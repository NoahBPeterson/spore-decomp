// src/game/UTFSpore_Win32/EAAddressRep.cpp -- migrated from slice(s) s0091a680, s00919620 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EAAddressRep.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/IStream.h"
#include <intrin.h>
extern wchar_t gEmptyString16[];
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
namespace eastl {
struct String8 {  // defined in UTFSpore_Win32/HTTPClient.cpp
    eastl::String8& assignRange(char const*, char const*);  // 0x00942e50
}; }
namespace EA { namespace Text { char const* GetTextLine(char const*, char const*, char const**); } }  // 0x0093d0b0
namespace EA { namespace IO { void FUN_00930dd0(wchar_t const*, wchar_t const**, wchar_t const**, wchar_t const**); } }  // 0x00930dd0
struct Range;
Range* NormalizeSeparators(Range*);  // 0x00920f00
wchar_t* SkipComponent(wchar_t*, wchar_t*);  // 0x00920c60
namespace EA { namespace Text { extern "C" unsigned int GetCharacterAsUTF16(wchar_t*, unsigned int, char const*, int) throw(...); } }  // 0x0093cf60
namespace EA { namespace IO { namespace File { bool Exists(wchar_t const*); } } }  // 0x00931fa0

// unnamed retail callees and globals (address in the comment)
extern char g_emptyString[];       // 0x01667bac shared empty buffer

// ---- items of slice s00919620 begin (TODO(rewrite): local stubs, replace by canonical classes)
int Vsnprintf8(char* buf, unsigned cap, const char* fmt, char* args);   // EASprintf.cpp
static __forceinline int Vsnprintf8(char* buf, unsigned cap, const char* fmt, void* args)
{ return Vsnprintf8(buf, cap, fmt, (char*)args); }
extern char g_emptyString[];       // 0x01667bac shared empty buffer
struct VString {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    void reserve(unsigned n);                          // 0x00886560
    VString* AppendVSprintf(const char* fmt, void* args);
};
template <class T> inline const T& vmax(const T& a, const T& b) { return b < a ? a : b; }
// ---- items of slice s00919620 end

// ---- items of slice s0091a680 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* pDst, int nValue, size_t nLen);
extern "C" wchar_t* __cdecl wcscpy(wchar_t* pDst, const wchar_t* pSrc);
static const char gEastlAllocatorFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";    // 0x013ebb38 ".../EASTL/allocator.h"
extern const void* gWideTokenTable = 0;         // 0x01667b34
extern "C" void __stdcall FUN_00406540(void* pDst, void* pSrc, int nElemSize, int nCount, void* pCtor); // 0x00406540
extern "C" void FUN_0057cb10();                                    // 0x0057cb10 string copy ctor
int __cdecl GetSymbolInfoTypeFromDatabase(const void* pDatabase);   // 0x0091a200
struct cWString {
    uint16_t* mpBegin;                  // +0x00
    uint16_t* mpCapacityEnd;            // +0x04
    uint16_t* mpEnd;                    // +0x08
    uint16_t* mpSSOBuffer;              // +0x0c
};
struct cLookupNode {
    cLookupNode* mpNext;                // +0x00
    cLookupNode* mpPrev;                // +0x04
    void* mpValue;                      // +0x08
};
struct cStrNode {
    cStrNode* mpNext;                   // +0x00
    cStrNode* mpPrev;                   // +0x04
    cWString mString;                   // +0x08
};
struct cStrList {
    cStrNode* mpListNext;               // +0x00 (sentinel head)
    cStrNode* mpListPrev;               // +0x04
    void DoClear();                     // 0x0091a750
};
struct cEntryFlags {
    union {
        struct {
            int      mKind   : 4;       // +0x40, bits 0..3
            int      mInfo   : 12;      // +0x40, bits 4..15
            uint32_t mUnused : 16;      // +0x42
        };
        struct {
            uint16_t mPadLow;           // +0x40
            uint16_t mExtra;            // +0x42
        };
    };
};
struct cAddressRepEntry {
    cWString mBlocks[4];                // +0x00..0x3f
    cEntryFlags mFlags;                 // +0x40
};
struct cHashNode {
    const void* mpKey;                  // +0x00
    cAddressRepEntry mValue;            // +0x04
    cHashNode* mpNext;                  // +0x48
    cHashNode(const void* const& pKey, const cAddressRepEntry& value);   // 0x0091a6d0
    cHashNode* CopyFrom(const cHashNode* src);                            // 0x0091a620
};
struct cRehashPolicy {
    void DoRebuild(uint32_t* pOut, uint32_t nBucketCount, uint32_t nElements, int bFlag); // 0x00921440
};
struct IAddressRepLookup {
    virtual void v00(int bDelete);                          // +0x00
    virtual bool v04(const void* pDatabase, int bFlag);       // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0C(void* pArg1, void* pArg2);             // +0x0c
};
struct cAddressRepLookupSet {
    bool mbEnableAutoDatabaseFind;      // +0x00
    bool mbLookedForDBFiles;            // +0x01
    uint8_t mPad02[2];                  // +0x02
    cLookupNode mListHead;              // +0x04 (sentinel)
    cStrList mSourceDirList;            // +0x10 (sentinel)
    uint32_t mPad18;                    // +0x18
    uint32_t mnSourceCodeFailureCount;  // +0x1c
    uint32_t mnSourceContextLineCount;  // +0x20
    void PushBack(void* pValue);                                        // 0x0091a680
    bool AddDatabaseFile(const void* pDatabase, void* pA, void* pB, int bFlag); // 0x0091a7a0
    void AutoDatabaseAdd();                                             // 0x0091a8a0
    int  GetAddressRepSource(cAddressRepEntry* pEntry, int* pLine);      // 0x0091a970
    uint32_t GetAddressRepFromSet(uint32_t nFlags, const void* pAddress,
                                  cAddressRepEntry* pEntry, int* pLine); // 0x0091a490
    uint32_t GetAddressRep(uint32_t nFlags, const void* pAddress,
                           cAddressRepEntry* pEntry, int* pLine);        // 0x0091ae20
    void Shutdown();                                                    // 0x0091a430
};
struct cAddressRepCache {
    uint32_t mField00;                  // +0x00
    cHashNode** mpBucketArray;          // +0x04
    uint32_t mnBucketCount;             // +0x08
    uint32_t mnElementCount;            // +0x0c
    float mfMaxLoadFactor;              // +0x10
    float mfGrowthFactor;               // +0x14
    uint32_t mField18;                  // +0x18
    uint8_t mPad1C[4];                  // +0x1c
    cAddressRepLookupSet mLookupSet;    // +0x20
    cAddressRepCache();                                                 // 0x0091b2f0
    ~cAddressRepCache();                                                // 0x0091b090
    cAddressRepEntry* operator[](const void* const& pKey);              // 0x0091af40
    void FUN_00ce0bf0(void** ppIter, const void* const& pKey) const;    // 0x00ce0bf0
    void DoFreeNodes(cHashNode** ppBuckets, uint32_t nBucketCount);     // 0x0091aeb0
    void DoInsert(void** ppIter, const cHashNode* pSource, uint32_t bFlag); // 0x0091ad30
    void DoRehash(uint32_t nBucketCount);                               // 0x0091a380
    void SetAddressRep(int nIndex, const void* const& pKey, const char* pText,
                       int nLen, int nValue);                           // 0x0091b000
    uint32_t GetAddressRep(uint32_t nMask, const void* const& pKey, int* pRep,
                           int* pLine, char bBuild);                    // 0x0091b0f0
};
struct cStrStub {
    void Sprintf(const char* pFormat, ...);                   // 0x0091a730
};
extern "C" void* FUN_006abeb0(int nSize) throw(...);                                        // 0x006abeb0
void* __fastcall FUN_0091d480(void* pMem);                            // 0x0091d480
extern "C" void* __fastcall MapCtorBig(void* pMem) throw(...);                            // 0x0091c210
struct SymbolEngine { char mData[0x10]; SymbolEngine(); };            // _at_00910000.cpp
struct DWARF2File { char mData[0x2e8]; DWARF2File(); };               // DWARF2File.cpp
void GetApplicationPath(wchar_t* buf);  // 0x00935d30
extern "C" void* FUN_00921150(const wchar_t* pText, const wchar_t* pToken,
                   const void* pTable);                               // 0x00921150
void  __fastcall FUN_0091a4f0(cAddressRepEntry* pEntry);              // 0x0091a4f0
void  __stdcall vector_ctor_iterator_00401930(cAddressRepEntry* pDst, int nSize, int nCount,
                             void* pCtor);                            // 0x00401930
void  __fastcall FUN_00919a60(cAddressRepEntry* pEntry);              // 0x00919a60 (element constructor)
// ---- items of slice s0091a680 end

// @ 0x0091a530
VString* VString::AppendVSprintf(const char* fmt, void* args)
{
    int len = mpEnd - mpBegin;
    int n;
    if (mpBegin == g_emptyString) {
        n = Vsnprintf8(mpEnd, 0, fmt, args);
    } else {
        unsigned cap = mpCapacity - mpEnd;
        n = Vsnprintf8(mpEnd, cap, fmt, args);
    }
    if (n >= (mpCapacity - mpEnd)) {
        reserve(n + len);
        char* dst = mpBegin + len;
        n = Vsnprintf8(dst, n + 1, fmt, args);
    } else if (n < 0) {
        unsigned seven = 7;
        unsigned cur = (mpEnd - mpBegin) * 2;
        unsigned cap = vmax(cur, seven);
        do {
            if (cap >= 1000000)
                break;
            reserve(cap);
            char* dst = mpBegin + len;
            n = Vsnprintf8(dst, (cap - len) + 1, fmt, args);
            cap *= 2;
        } while (n < 0);
    }
    if (n >= 0)
        mpEnd = mpBegin + n + len;
    return this;
}

inline void* __cdecl operator new(unsigned int, void* p)
{ return p; }

// @ 0x0091a620
cHashNode* cHashNode::CopyFrom(const cHashNode* src)
{
    mpKey = src->mpKey;
    cAddressRepEntry* dst = &mValue;
    const cAddressRepEntry* value = &src->mValue;
    FUN_00406540((void*)dst->mBlocks, (void*)value->mBlocks, 0x10, 4,
                 (void*)FUN_0057cb10);
    dst->mFlags.mKind = value->mFlags.mKind;
    dst->mFlags.mInfo = value->mFlags.mInfo;
    dst->mFlags.mExtra = value->mFlags.mExtra;
    return this;
}

// @ 0x0091a680
void cAddressRepLookupSet::PushBack(void* pValue)
{
    cLookupNode* pHead = &mListHead;
    cLookupNode* pNode = (cLookupNode*)operator new[](0x0c, "EASTL", 0, 0, gEastlAllocatorFile, 0xd1);
    if (&pNode->mpValue) pNode->mpValue = pValue;
    pNode->mpNext = pHead;
    pNode->mpPrev = pHead->mpPrev;
    pHead->mpPrev->mpNext = pNode;
    pHead->mpPrev = pNode;
}

// @ 0x0091a6d0
cHashNode::cHashNode(const void* const& pKey, const cAddressRepEntry& value)
{
    mpKey = pKey;
    cAddressRepEntry* pOut = &mValue;
    FUN_00406540((void*)&pOut->mBlocks[0], (void*)&value.mBlocks[0], 0x10, 4,
                 (void*)FUN_0057cb10);
    pOut->mFlags.mKind = value.mFlags.mKind;
    pOut->mFlags.mInfo = value.mFlags.mInfo;
    pOut->mFlags.mExtra = value.mFlags.mExtra;

}

// @ 0x0091a7a0
bool cAddressRepLookupSet::AddDatabaseFile(const void* pDatabase, void* pA, void* pB, int bFlag)
{
    int nType = GetSymbolInfoTypeFromDatabase(pDatabase);
    if (nType != 0) {
        IAddressRepLookup* p0 = 0;
        switch (nType - 1) {
        case 0: {
            void* pMem = FUN_006abeb0(0x90);
            IAddressRepLookup* pTmp = pMem ? (IAddressRepLookup*)FUN_0091d480(pMem) : 0;
            p0 = pTmp;
            break;
        }
        case 1: {
            void* pMem = FUN_006abeb0(0x58);
            IAddressRepLookup* pTmp = pMem ? (IAddressRepLookup*)MapCtorBig(pMem) : 0;
            p0 = pTmp;
            break;
        }
        case 2:
        case 3: {
            void* pMem = FUN_006abeb0(0x10);
            IAddressRepLookup* pTmp = pMem ? (IAddressRepLookup*)new (pMem) SymbolEngine : 0;
            p0 = pTmp;
            break;
        }
        case 4: {
            void* pMem = FUN_006abeb0(0x2e8);
            IAddressRepLookup* pTmp = pMem ? (IAddressRepLookup*)new (pMem) DWARF2File : 0;
            p0 = pTmp;
            break;
        }
        default:
            return false;
        }
        IAddressRepLookup* pRepo = p0;
        if (pRepo) {
            pRepo->v0C(pA, pB);
            if (pRepo->v04(pDatabase, bFlag)) {
                PushBack(pRepo);
                return true;
            }
            pRepo->v00(1);
        }
    }
    return false;
}

// @ 0x0091a8a0
void cAddressRepLookupSet::AutoDatabaseAdd()
{
    if (mbLookedForDBFiles) return;
    mbLookedForDBFiles = true;

    wchar_t aPath[0x104];
    const wchar_t* pA;
    const wchar_t* pB;
    wchar_t* pName;

    GetApplicationPath(aPath);
    pName = 0;
    EA::IO::FUN_00930dd0((wchar_t const*)aPath, (wchar_t const**)((wchar_t**)&pB), (wchar_t const**)((wchar_t**)&pA), (wchar_t const**)&pName);
    wchar_t* pExtension = pName;
    wcscpy(pExtension, L".map");
    if (EA::IO::File::Exists(aPath)) AddDatabaseFile(aPath, 0, 0, 1);
    wcscpy(pExtension, L".pdb");
    if (EA::IO::File::Exists(aPath)) AddDatabaseFile(aPath, 0, 0, 1);
}

// @ 0x0091a970
int cAddressRepLookupSet::GetAddressRepSource(cAddressRepEntry* pEntry, int* pLine)
{
    int nResult = 0;
    if (mnSourceCodeFailureCount >= 0x40) {
        mnSourceCodeFailureCount++;
        return 0;
    }
    cStrStub* pOut = (cStrStub*)((char*)pEntry + 0x228);

    wchar_t aPath[0x104];
    EA::Text::GetCharacterAsUTF16(aPath, 0x104, *(const char**)pEntry, -1);
    aPath[0x103] = 0;
    bool bFound = EA::IO::File::Exists(aPath) != 0;
    if (!bFound) {
        const wchar_t* pEnd = aPath;
        while (*pEnd) ++pEnd;
        wchar_t aTemp[0x108];
        cStrNode* pDir = mSourceDirList.mpListNext;
        do {
            if (pDir == (cStrNode*)&mSourceDirList) break;
            const wchar_t* pCur = aPath;
            while (pCur != pEnd) {
                aTemp[0] = 0;
                FUN_00921150(aTemp, pCur, gWideTokenTable);
                NormalizeSeparators((Range*)aTemp);
                if (EA::IO::File::Exists(aTemp)) {
                    bFound = true;
                    wcscpy(aPath, aTemp);
                    aPath[0x103] = 0;
                    break;
                }
                pCur = (const wchar_t*)SkipComponent((wchar_t*)pCur, (wchar_t*)gWideTokenTable);
            }
            pDir = pDir->mpNext;
        } while (!bFound);
    }

    EA::IO::FileStream stream(aPath);
    if (stream.Open(1, 6, 1, 0)) {
        int nSize = stream.GetSize();
        char* pText;
        char* pTextEnd;
        if ((uint32_t)(nSize + 1) > 1) {
            pText = (char*)operator new[](nSize + 1, "EASTL", 0, 0, gEastlAllocatorFile, 0xd1);
            pTextEnd = pText + nSize + 1;
        } else {
            pText = (char*)gEmptyString16;
            pTextEnd = (char*)gEmptyString16 + 1;
        }
        memset(pText, 0, nSize);
        pText[nSize] = 0;
        stream.Read(pText, nSize);
        stream.Close();

        int nLine = *pLine;
        int nHalf = (int)(mnSourceContextLineCount >> 1);
        int nFirst = nLine - nHalf;
        int nLast = nLine + nHalf;
        char* pCur = pText;
        for (int nIndex = 1; pCur < pTextEnd && nIndex <= nLast; nIndex++) {
            char* pNext;
            char* pLineStart = (char*)EA::Text::GetTextLine((char const*)pCur, (char const*)pTextEnd, (char const**)&pNext);
            if (nIndex >= nFirst) {
                *pLineStart = 0;
                if (nIndex == nLine)
                    ((eastl::String8*)pOut)->assignRange("> => ", "> => " + 5);
                else
                    ((eastl::String8*)pOut)->assignRange(">    ", ">    " + 5);
                ((eastl::String8*)pOut)->assignRange(pCur, pNext);
                ((eastl::String8*)pOut)->assignRange("\r\n", "\r\n" + 2);
                nResult = 4;
                nFirst = nLine - nHalf;
            }
            pCur = pNext;
        }
        if (pTextEnd - pText > 1 && pText) operator delete[](pText);
    }
    if (nResult == 0) {
        mnSourceCodeFailureCount++;
        return 0;
    }
    return nResult;
}

// @ 0x0091ad30
void cAddressRepCache::DoInsert(void** ppIter, const cHashNode* pSource, uint32_t bFlag)
{
    uint32_t nKey = (uint32_t)ppIter[0];
    uint32_t nSlot = nKey % mnBucketCount;
    cHashNode** ppSlot = &mpBucketArray[nSlot];
    cHashNode* pNode = *ppSlot;
    while (pNode) {
        if (pNode->mpKey == ppIter[0]) {
            ppIter[0] = pNode;
            *((uint8_t*)ppIter + 8) = 0;
            ppIter[1] = ppSlot;
            return;
        }
        pNode = pNode->mpNext;
    }

    uint32_t aRebuild[2];
    ((cRehashPolicy*)&mfMaxLoadFactor)->DoRebuild(aRebuild, mnBucketCount, mnElementCount, 1);
    cHashNode* pNew = (cHashNode*)operator new[](0x4c, "EASTL", 0, 0, gEastlAllocatorFile, 0xd1);
    if (pNew) pNew->CopyFrom(pSource);
    pNew->mpNext = 0;
    (void)bFlag;
    if (*(uint8_t*)aRebuild) {
        uint32_t nBucketCount = aRebuild[1];
        nSlot = nKey % nBucketCount;
        DoRehash(nBucketCount);
    }
    pNew->mpNext = mpBucketArray[nSlot];
    mpBucketArray[nSlot] = pNew;
    mnElementCount++;
    ppIter[0] = pNew;
    ppIter[1] = &mpBucketArray[nSlot];
    *((uint8_t*)ppIter + 8) = 1;
}

// @ 0x0091ae20
uint32_t cAddressRepLookupSet::GetAddressRep(uint32_t nFlags, const void* pAddress, cAddressRepEntry* pEntry, int* pLine)
{
    if (nFlags & 2) nFlags |= 1;
    if (mListHead.mpNext == &mListHead && mbEnableAutoDatabaseFind && !mbLookedForDBFiles)
        AutoDatabaseAdd();

    uint32_t nResult = GetAddressRepFromSet(nFlags, pAddress, pEntry, pLine);
    if (nFlags & 8) {
        ((cStrStub*)((char*)pEntry + 0x33c))->Sprintf("0x%08x", (uint32_t)pAddress);
        nResult |= 8;
    }
    if ((nFlags & 4) && pEntry->mBlocks[0].mpBegin != pEntry->mBlocks[0].mpCapacityEnd)
        nResult |= (uint32_t)GetAddressRepSource(pEntry, pLine);
    return nResult;
}

// @ 0x0091aeb0
void cAddressRepCache::DoFreeNodes(cHashNode** ppBuckets, uint32_t nBucketCount)
{
    for (uint32_t i = 0; i < nBucketCount; i++) {
        cHashNode* pNode = ppBuckets[i];
        while (pNode) {
            cHashNode* pCurrent = pNode;
            pNode = pNode->mpNext;
            cWString* pBlock = &pCurrent->mValue.mBlocks[4];
            int k = 3;
            do {
                --pBlock;
                int nBytes = (int)((char*)pBlock->mpEnd - (char*)pBlock->mpBegin);
                if (nBytes > 1 && pBlock->mpBegin) operator delete[](pBlock->mpBegin);
                --k;
            } while (k >= 0);
            operator delete[](pCurrent);
        }
        ppBuckets[i] = 0;
    }
}

// @ 0x0091af40
cAddressRepEntry* cAddressRepCache::operator[](const void* const& pKey)
{
    void* aIter[3];
    FUN_00ce0bf0(aIter, pKey);
    if (aIter[0] != (void*)mpBucketArray[mnBucketCount])
        return &((cHashNode*)aIter[0])->mValue;

    cAddressRepEntry value;
    uint16_t* pEmpty = (uint16_t*)gEmptyString16;
    uint16_t* pEmptyEnd = (uint16_t*)((const char*)gEmptyString16 + 1);
    value.mBlocks[0].mpBegin = pEmpty;
    value.mBlocks[0].mpCapacityEnd = pEmpty;
    value.mBlocks[1].mpBegin = pEmpty;
    value.mBlocks[1].mpCapacityEnd = pEmpty;
    value.mBlocks[2].mpBegin = pEmpty;
    value.mBlocks[2].mpCapacityEnd = pEmpty;
    value.mBlocks[3].mpBegin = pEmpty;
    value.mBlocks[3].mpCapacityEnd = pEmpty;
    value.mBlocks[0].mpEnd = pEmptyEnd;
    value.mBlocks[1].mpEnd = pEmptyEnd;
    value.mBlocks[2].mpEnd = pEmptyEnd;
    value.mBlocks[3].mpEnd = pEmptyEnd;
    *(uint32_t*)&value.mFlags = 0;

    cHashNode node(pKey, value);
    *((uint8_t*)aIter + 8) = 0;
    DoInsert(aIter, &node, *((uint8_t*)aIter + 8));
    FUN_0091a4f0(&node.mValue);
    FUN_0091a4f0(&value);
    return &((cHashNode*)aIter[0])->mValue;
}

// @ 0x0091b000
void cAddressRepCache::SetAddressRep(int nIndex, const void* const& pKey, const char* pText, int nLen, int nValue)
{
    cAddressRepEntry* pEntry = (*this)[pKey];
    uint32_t nKind = pEntry->mFlags.mKind;
    nKind = (nKind | (1 << (nIndex & 0x1f)));
    pEntry->mFlags.mKind = nKind;
    if (nIndex == 1) {
        pEntry->mFlags.mInfo = nValue;
    } else if (nIndex == 0) {
        pEntry->mFlags.mExtra = (uint16_t)nValue;
    }
    if (nLen < 0) {
        const char* pEnd = pText;
        while (*pEnd) ++pEnd;
        nLen = (int)(pEnd - pText);
    }
    ((BasicString*)((char*)pEntry + (nIndex << 4)))->assign(pText, pText + nLen);
}

// @ 0x0091b090
cAddressRepCache::~cAddressRepCache()
{
    mLookupSet.Shutdown();
    mLookupSet.mSourceDirList.DoClear();
    cLookupNode* pNode = mLookupSet.mListHead.mpNext;
    while (pNode != &mLookupSet.mListHead) {
        cLookupNode* pNext = pNode->mpNext;
        operator delete[](pNode);
        pNode = pNext;
    }
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
}

// @ 0x0091b0f0
uint32_t cAddressRepCache::GetAddressRep(uint32_t nMask, const void* const& pKey, int* pRep, int* pLine, char bBuild)
{
    cAddressRepEntry* pEntry = (*this)[pKey];
    if (bBuild && ((pEntry->mFlags.mKind & nMask) != nMask)) {
        cAddressRepEntry aTemp[4];
        vector_ctor_iterator_00401930(&aTemp[0], 0x114, 4, (void*)FUN_00919a60);
        mLookupSet.GetAddressRep(nMask, pKey, aTemp, pLine);
        for (uint32_t nIndex = 0, nBit = 1; nIndex < 4; nIndex++, nBit <<= 1) {
            if (nMask & nBit) {
                cWString* s = &aTemp[nIndex].mBlocks[0];
                if (s->mpBegin != s->mpCapacityEnd)
                    SetAddressRep((int)nIndex, pKey, (const char*)s->mpBegin,
                                  (int)((char*)s->mpCapacityEnd - (char*)s->mpBegin),
                                  *(int*)&aTemp[nIndex].mFlags);
            }
        }
        for (int k = 3; k >= 0; k--) {
            cWString* s = &aTemp[k].mBlocks[0];
            int nBytes = (int)((char*)s->mpEnd - (char*)s->mpBegin);
            if (nBytes > 1 && s->mpBegin) operator delete[](s->mpBegin);
        }
    }

    uint32_t nResult = 0;
    uint32_t nHave = pEntry->mFlags.mKind & nMask;
    if (!(nHave & 1) || pEntry->mBlocks[0].mpBegin == pEntry->mBlocks[0].mpEnd) {
        pRep[0] = 0;
        pLine[0] = 0;
    } else {
        pRep[0] = (int)pEntry->mBlocks[0].mpBegin;
        pLine[0] = (int)pEntry->mFlags.mExtra;
        nResult = 1;
    }
    if (!(nHave & 2) || pEntry->mBlocks[1].mpBegin == pEntry->mBlocks[1].mpEnd) {
        pRep[1] = 0;
        pLine[1] = 0;
    } else {
        pRep[1] = (int)pEntry->mBlocks[1].mpBegin;
        pLine[1] = pEntry->mFlags.mInfo;
        nResult |= 2;
    }
    if (!(nHave & 4) || pEntry->mBlocks[2].mpBegin == pEntry->mBlocks[2].mpEnd) {
        pRep[2] = 0;
    } else {
        pRep[2] = (int)pEntry->mBlocks[2].mpBegin;
        nResult |= 4;
    }
    pLine[2] = 0;
    if ((nHave & 8) && pEntry->mBlocks[3].mpBegin != pEntry->mBlocks[3].mpEnd) {
        pRep[3] = (int)pEntry->mBlocks[3].mpBegin;
        pLine[3] = 0;
        return nResult | 8;
    }
    pRep[3] = 0;
    pLine[3] = 0;
    return nResult;
}
