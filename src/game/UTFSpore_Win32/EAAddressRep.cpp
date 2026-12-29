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
extern "C" size_t __cdecl strlen(const char* pText);
extern "C" wchar_t* __cdecl wcscpy(wchar_t* pDst, const wchar_t* pSrc);
static const char gEastlAllocatorFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";    // 0x013ebb38 ".../EASTL/allocator.h"
extern const void* gWideTokenTable = 0;         // 0x01667b34
extern "C" void __stdcall FUN_00406540(void* pDst, void* pSrc, int nElemSize, int nCount, void* pCtor); // 0x00406540
extern "C" void FUN_0057cb10();                                    // 0x0057cb10 string copy ctor
int __cdecl GetSymbolInfoTypeFromDatabase(const void* pDatabase);   // 0x0091a200
struct cWString {
    uint16_t* mpBegin;                  // +0x00
    uint16_t* mpEnd;                    // +0x04
    uint16_t* mpCapacity;               // +0x08
    uint16_t* mpSSOBuffer;              // +0x0c
    bool empty() const { return mpBegin == mpEnd; }
    const char* c_str() const { return (const char*)mpBegin; }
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
            int16_t  mExtra;            // +0x42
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
    virtual unsigned int GetAddressRep(unsigned int nFlags, const void* pAddress,
                                       cAddressRepEntry* pEntry, int* pLine);   // +0x10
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
    bool Shutdown();                                                    // 0x0091a430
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
    struct cInsertResult { void* mpNode; void* mpSlot; unsigned char mbInserted;
        cInsertResult(int n, int slot, unsigned char f) : mpNode((void*)n), mpSlot((void*)slot), mbInserted(f) {} };
    cInsertResult DoInsert(const cHashNode* pSource, uint32_t bFlag); // 0x0091ad30
    void DoRehash(uint32_t nBucketCount);                               // 0x0091a380
    void SetAddressRep(int nIndex, const void* pKey, const char* pText,
                       int nLen, int nValue);                           // 0x0091b000
    uint32_t GetAddressRep(uint32_t nMask, const void* pKey, const char** pRep,
                           int* pLine, bool bBuild);                    // 0x0091b0f0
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
// A string that starts out in its own 0x100-byte buffer (constructor in DWARF2File.cpp).
struct FixedString2048 {
    char* mpBegin;                      // +0x00
    char* mpEnd;                        // +0x04
    char* mpCapacity;                   // +0x08
    uint32_t mAllocator;                // +0x0c
    char* mpPoolBegin;                  // +0x10
    char mBuffer[0x100];                // +0x14
    FixedString2048();                                                  // 0x00919a60
    bool empty() const { const char* pEnd = mpEnd; return mpBegin == pEnd; }
    const char* c_str() const { return mpBegin; }
    int size() const { return mpEnd - mpBegin; }
    ~FixedString2048()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
    }
};
// ---- items of slice s0091a680 end

extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);
extern "C" __declspec(dllimport) char* __cdecl strstr(const char*, const char*);
void SplitPathPtrs(unsigned short* path, void** pFile, void** pExt, void** pEnd);  // 0x00930070

// @ 0x0091a200
int __cdecl GetSymbolInfoTypeFromDatabase(const void* pDatabase)
{
    const wchar_t* path = (const wchar_t*)pDatabase;
    EA::IO::FileStream fs(path);
    if (fs.Open(1, 6, 1, 0)) {
        char buf[256];
        memset(buf, 0, 0x100);
        if (fs.Read(buf, 0xff) != (unsigned)-1) {
            const wchar_t* dir;
            const wchar_t* name;
            const wchar_t* ext = 0;
            SplitPathPtrs((unsigned short*)path, (void**)&dir, (void**)&name, (void**)&ext);
            const wchar_t* e = ext;
            if (_wcsicmp(e, L".map") == 0) {
                if (strstr(buf, "Timestamp is"))
                    return 1;
                return 2;
            }
            if (_wcsicmp(e, L".pdb") == 0) {
                if (strstr(buf, "Microsoft C/C++ MSF 7.00") == buf)
                    return 3;
                if (strstr(buf, "Microsoft C/C++ MSF 8.00") == buf)
                    return 4;
            }
        }
    }
    return 0;
}

// @ 0x0091a430
bool cAddressRepLookupSet::Shutdown()
{
    cLookupNode* end = &mListHead;
    for (cLookupNode* n = mListHead.mpNext; n != end; n = n->mpNext) {
        IAddressRepLookup* p = (IAddressRepLookup*)n->mpValue;
        p->v08();
        if (p) p->v00(1);
    }
    cLookupNode* nn = end->mpNext;
    while (nn != end) {
        cLookupNode* cur = nn;
        nn = nn->mpNext;
        operator delete[](cur);
    }
    end->mpNext = end;
    end->mpPrev = end;
    mnSourceCodeFailureCount = 0;
    return true;
}

// @ 0x0091a490
uint32_t cAddressRepLookupSet::GetAddressRepFromSet(uint32_t nFlags, const void* pAddress, cAddressRepEntry* pEntry, int* pLine)
{
    unsigned int result = 0;
    nFlags &= 0xfffffff3;
    for (cLookupNode* n = mListHead.mpNext; nFlags != 0 && n != &mListHead; n = n->mpNext) {
        unsigned int r = ((IAddressRepLookup*)n->mpValue)->GetAddressRep(nFlags, pAddress, pEntry, pLine);
        result |= r;
        nFlags &= ~result;
    }
    return result;
}

// @ 0x0091a4f0: destroy the entry's four strings in reverse
void __fastcall FUN_0091a4f0(cAddressRepEntry* pEntry)
{
    cWString* p = &pEntry->mBlocks[4];
    int i = 3;
    do {
        --p;
        if (((char*)p->mpCapacity - (char*)p->mpBegin) > 1 && p->mpBegin)
            operator delete[](p->mpBegin);
    } while (--i >= 0);
}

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

extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t* pDst, const wchar_t* pSrc, size_t n);
struct Str16 {  // defined in SPEditors/MoreSmallFunctions.cpp
    Str16& f(const wchar_t* pBegin, const wchar_t* pEnd);               // 0x00672750 append
};
// A path that starts out in its own 96-character buffer.
struct FixedPath96 {
    wchar_t* mpBegin;                   // +0x00
    wchar_t* mpEnd;                     // +0x04
    wchar_t* mpCapacity;                // +0x08
    uint32_t mAllocator;                // +0x0c
    wchar_t* mpPoolBegin;               // +0x10
    wchar_t mBuffer[96];                // +0x14
    FixedPath96(const wchar_t* pText)
    {
        mpPoolBegin = mBuffer;
        mpEnd = mpPoolBegin;
        mpBegin = mpEnd;
        mpCapacity = mpBegin + 96;
        *mpBegin = 0;
        ((Str16*)this)->f(pText, pText + TextLength(pText));
    }
    static int TextLength(const wchar_t* pText)
    {
        const wchar_t* p = pText;
        while (*p != 0)
            p++;
        return (int)(p - pText);
    }
    const wchar_t* c_str() const { return mpBegin; }
    ~FixedPath96()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
    }
};
// eastl::string(n, c): the text of a source file.
struct FileText {
    char* mpBegin;                      // +0x00
    char* mpEnd;                        // +0x04
    char* mpCapacity;                   // +0x08
    uint32_t mAllocator;                // +0x0c
    FileText(uint32_t n, char c)
    {
        AllocateSelf(n + 1);
        memset(mpBegin, c, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    void AllocateSelf(uint32_t n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, "EASTL", 0, 0, gEastlAllocatorFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    ~FileText()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin);
    }
};
inline void AppendText(FixedString2048& s, const char* pBegin, const char* pEnd)
{
    ((eastl::String8*)&s)->assignRange(pBegin, pEnd);
}
inline void AppendText(FixedString2048& s, const char* pText)
{
    AppendText(s, pText, pText + strlen(pText));
}
#pragma intrinsic(strlen, wcslen)

// Reads the source lines around *pLine of the file named by the first representation into the third one.
// @ 0x0091a970
int cAddressRepLookupSet::GetAddressRepSource(cAddressRepEntry* pEntry, int* pLine)
{
    FixedString2048* const pReps = (FixedString2048*)pEntry;
    int nResult = 0;
    if ((int)mnSourceCodeFailureCount < 0x40) {
        wchar_t aPath[0x104];
        EA::Text::GetCharacterAsUTF16(aPath, 0x104, pReps[0].c_str(), -1);
        aPath[0x103] = 0;
        bool bFound = EA::IO::File::Exists(aPath);
        if (!bFound) {
            const size_t nLen = wcslen(aPath);
            for (cStrNode* pDir = mSourceDirList.mpListNext; !bFound && pDir != (cStrNode*)&mSourceDirList; pDir = pDir->mpNext) {
                const wchar_t* const pEnd = &aPath[nLen];
                for (const wchar_t* p = aPath; p != pEnd; p = SkipComponent((wchar_t*)p, (wchar_t*)gWideTokenTable)) {
                    FixedPath96 sPath((const wchar_t*)pDir->mString.mpBegin);
                    FUN_00921150((const wchar_t*)&sPath, p, gWideTokenTable);
                    NormalizeSeparators((Range*)&sPath);
                    if (EA::IO::File::Exists(sPath.c_str())) {
                        bFound = true;
                        wcsncpy(aPath, sPath.c_str(), 0x104);
                        aPath[0x103] = 0;
                        break;
                    }
                }
            }
        }
        if (bFound) {
            EA::IO::FileStream stream(aPath);
            if (stream.Open(1, 6, 1, 0)) {
                const uint32_t nSize = stream.GetSize();
                FileText sText(nSize, 0);
                stream.Read(sText.mpBegin, nSize);
                stream.Close();

                const char* pNext = sText.mpBegin;
                const int nLine = *pLine;
                const int nHalf = (int)(mnSourceContextLineCount >> 1);
                const int nFirst = nLine - nHalf;
                const int nLast = nLine + nHalf;
                for (int i = 1; pNext < sText.mpEnd && i <= nLast; ++i) {
                    const char* const pText = pNext;
                    char* const pTextEnd = (char*)EA::Text::GetTextLine(pText, sText.mpEnd, &pNext);
                    if (i >= nFirst) {
                        *pTextEnd = 0;
                        if (i == nLine)
                            AppendText(pReps[2], "> => ");
                        else
                            AppendText(pReps[2], ">    ");
                        AppendText(pReps[2], pText);
                        AppendText(pReps[2], "\r\n");
                        nResult |= 4;
                    }
                }
            }
        }
    }
    if (nResult == 0)
        ++mnSourceCodeFailureCount;
    return nResult;
}

struct PoolRehashPolicy { void GetRehashRequired(unsigned char* out, int a, int b, int c); };   // 0x00921440
// @ 0x0091ad30
cAddressRepCache::cInsertResult cAddressRepCache::DoInsert(const cHashNode* pSource, uint32_t bFlag)
{
    int a8 = (int)pSource;
    int v_l8[2];
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    int t1028;
    int t1032;
    int t1034;
    unsigned int t1036;
    int t1037;
    int t1041;
    int t22;
    int t1042;
    int t1043;
    int t1044;
    int t1046;
    int t1049;
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    t1006 = (int)((int)(this));
    t1009 = (int)(*(int*)((char*)(t1006) + 8));
    t1010 = (int)(t1002);
    t1012 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1013 = (int)(*(int*)((char*)(t1006) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    if (t1016 != (int)0) {
        do {
            if (t1002 == (int)*(int*)((char*)(t1016))) {
                return cInsertResult(t1016, t1015, 0);
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 72));
        } while (t1016 != (int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1006) + 12));
    t1018 = (int)((int)&v_l8);
    t1019 = (int)(t1006 + (int)16);
    ((PoolRehashPolicy*)(t1019))->GetRehashRequired((unsigned char*)(t1018), (unsigned int)(t1009), (unsigned int)(t1017), (unsigned int)((int)1));
    t1023 = (int)operator new[](76, "EASTL", 0, 0, gEastlAllocatorFile, 209);
    t1026 = (int)(t1023);
    if (t1026 != (int)0) {
        t1028 = (int)(t1026);
        ((cHashNode*)(t1028))->CopyFrom((const cHashNode*)a8);
    }
    *(int*)((char*)(t1026) + 72) = (int)((int)0);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1032 = (int)((*(int*)&v_l8[1]));
        t1034 = (int)(t1002);
        t1036 = (unsigned int)((unsigned int)(t1034) % (unsigned int)(t1032));
        t1037 = (int)(t1006);
        t1014 = (int)((int)(t1036));
        ((cAddressRepCache*)t1037)->DoRehash(t1032);
    }
    t1041 = (int)(*(int*)((char*)(t1006) + 4));
    t22 = (int)(t1014 * (int)4);
    t1042 = (int)(t22);
    t1043 = (int)(*(int*)((char*)(t1042) + t1041));
    *(int*)((char*)(t1026) + 72) = (int)(t1043);
    t1044 = (int)(*(int*)((char*)(t1006) + 4));
    *(int*)((char*)(t1042) + t1044) = (int)(t1026);
    *(int*)((char*)(t1006) + 12) += (int)1;
    t1046 = (int)(*(int*)((char*)(t1006) + 4));
    t1049 = (int)(t1046 + t1042);
    return cInsertResult(t1026, t1049, 1);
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
    if ((nFlags & 4) && pEntry->mBlocks[0].mpBegin != pEntry->mBlocks[0].mpEnd)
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
                int nBytes = (int)((char*)pBlock->mpCapacity - (char*)pBlock->mpBegin);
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
    value.mBlocks[0].mpEnd = pEmpty;
    value.mBlocks[1].mpBegin = pEmpty;
    value.mBlocks[1].mpEnd = pEmpty;
    value.mBlocks[2].mpBegin = pEmpty;
    value.mBlocks[2].mpEnd = pEmpty;
    value.mBlocks[3].mpBegin = pEmpty;
    value.mBlocks[3].mpEnd = pEmpty;
    value.mBlocks[0].mpCapacity = pEmptyEnd;
    value.mBlocks[1].mpCapacity = pEmptyEnd;
    value.mBlocks[2].mpCapacity = pEmptyEnd;
    value.mBlocks[3].mpCapacity = pEmptyEnd;
    *(uint32_t*)&value.mFlags = 0;

    cHashNode node(pKey, value);
    *((uint8_t*)aIter + 8) = 0;
    (this->*reinterpret_cast<void (cAddressRepCache::*)(void**, const cHashNode*, uint32_t)>(&cAddressRepCache::DoInsert))(aIter, &node, *((uint8_t*)aIter + 8));
    FUN_0091a4f0(&node.mValue);
    FUN_0091a4f0(&value);
    return &((cHashNode*)aIter[0])->mValue;
}

// @ 0x0091b000
void cAddressRepCache::SetAddressRep(int nIndex, const void* pKey, const char* pText, int nLen, int nValue)
{
    cAddressRepEntry* pEntry = (*this)[pKey];
    pEntry->mFlags.mKind |= 1 << nIndex;
    if (nIndex == 1) {
        pEntry->mFlags.mInfo = nValue;
    } else if (nIndex == 0) {
        pEntry->mFlags.mExtra = (int16_t)nValue;
    }
    if (nLen < 0) {
        nLen = (int)strlen(pText);
    }
    ((BasicString*)((char*)pEntry + (nIndex << 4)))->assign(pText, pText + nLen);
}

// @ 0x0091b090
cAddressRepCache::~cAddressRepCache()
{
    int t1004 = (int)this + 32;
    ((cAddressRepLookupSet*)t1004)->Shutdown();
    ((cStrList*)(t1004 + 16))->DoClear();
    int t1014 = t1004 + 4;
    int t1015 = *(int*)t1014;
    if (t1015 != t1014) {
        do {
            int t1016 = t1015;
            t1015 = *(int*)t1015;
            operator delete[]((void *)t1016);
        } while (t1015 != t1014);
    }
    ((cAddressRepCache*)this)->DoFreeNodes((cHashNode **)(*(int*)&mpBucketArray), (unsigned int)mnBucketCount);
    mnElementCount = 0;
    if ((unsigned int)mnBucketCount > 1) {
        operator delete[]((void *)(*(int*)&mpBucketArray));
    }
}

// @ 0x0091b0f0
uint32_t cAddressRepCache::GetAddressRep(uint32_t nMask, const void* pKey, const char** pRep, int* pLine, bool bBuild)
{
    uint32_t nResult = 0;
    cAddressRepEntry* pEntry = (*this)[pKey];
    if (bBuild && (pEntry->mFlags.mKind & nMask) != nMask) {
        FixedString2048 aText[4];
        int aLine[4] = { 0 };
        mLookupSet.GetAddressRep(nMask, pKey, (cAddressRepEntry*)aText, aLine);
        for (uint32_t nIndex = 0; nIndex < 4; nIndex++) {
            if ((nMask & (1 << nIndex)) && !aText[nIndex].empty())
                SetAddressRep(nIndex, pKey, aText[nIndex].c_str(), aText[nIndex].size(), aLine[nIndex]);
        }
    }

    const cAddressRepEntry& entry = *pEntry;
    const cWString* pText = entry.mBlocks;
    uint32_t nHave = pEntry->mFlags.mKind & nMask;
    if ((nHave & 1) && !pEntry->mBlocks[0].empty()) {
        pRep[0] = pText[0].c_str();
        pLine[0] = pEntry->mFlags.mExtra;
        nResult |= 1;
    } else {
        pRep[0] = 0;
        pLine[0] = 0;
    }
    if ((nHave & 2) && !pEntry->mBlocks[1].empty()) {
        pRep[1] = pText[1].c_str();
        pLine[1] = pEntry->mFlags.mInfo;
        nResult |= 2;
    } else {
        pRep[1] = 0;
        pLine[1] = 0;
    }
    if ((nHave & 4) && !pEntry->mBlocks[2].empty()) {
        pRep[2] = pText[2].c_str();
        pLine[2] = 0;
        nResult |= 4;
    } else {
        pRep[2] = 0;
        pLine[2] = 0;
    }
    if ((nHave & 8) && !pEntry->mBlocks[3].empty()) {
        pRep[3] = pText[3].c_str();
        pLine[3] = 0;
        nResult |= 8;
    } else {
        pRep[3] = 0;
        pLine[3] = 0;
    }
    return nResult;
}
