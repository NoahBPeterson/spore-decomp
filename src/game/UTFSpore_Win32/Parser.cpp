// src/game/UTFSpore_Win32/Parser.cpp -- EA::ArgScript::cParser and built-in commands/functions.
// Object file: UTFSpore_Win32/Parser.obj.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include <intrin.h>
#include "EA/AutoRefCount.h"
#include "EA/IO/IStream.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/hash_map.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cError.h"
#include "EA/ArgScript/cICommand.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/ArgScript/cCommandStateT.h"
#include "EA/ArgScript/cExpression.h"
#include "EA/ArgScript/cState.h"
#include "EA/ArgScript/cIBlockCommand.h"
#include "EA/ArgScript/cExprFunction.h"
extern wchar_t gEmptyString16[];
void operator delete[](void*);
extern "C" char const kEastlAllocFile[];
struct BasicString { BasicString* assign(const char* first, const char* last); };      // 0x00454cb0
struct Str8 { void resize(unsigned int n); };                                          // 0x00478930
struct PackStr { void Insert(char* pos, const char* first, const char* last); };        // 0x0068c9e0
struct SpUIntVector { void DoInsertValue(unsigned int* pos, const unsigned int& v); }; // 0x004558a0
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace eastl { int Compare(char const *, char const *, unsigned int); }
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { unsigned int ReadLine(::EA::IO::IStream*, char*, unsigned int); } }  // 0x0093a8b0

extern "C" {
__declspec(dllimport) int   __cdecl isalpha(int);
__declspec(dllimport) int   __cdecl isdigit(int);
__declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
__declspec(dllimport) int   __cdecl memcmp(const void*, const void*, unsigned int);
__declspec(dllimport) char* __cdecl _ltoa(long value, char* buffer, int radix);
__declspec(dllimport) void* __cdecl fopen(const char* path, const char* mode);
__declspec(dllimport) int   __cdecl feof(void* f);
__declspec(dllimport) char* __cdecl fgets(char* buf, int n, void* f);
__declspec(dllimport) int   __cdecl fclose(void* f);
struct FileStatus { int mData[12]; };
__declspec(dllimport) int   __cdecl _stat64i32(const char*, FileStatus*);
unsigned __cdecl strlen(const char*);
#pragma intrinsic(strlen)
int      __cdecl strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

char* __cdecl SearchBytes(const char* first, const char* last,
                          const char* pfirst, const char* plast);                    // 0x00609d90
extern char gTrueLiteral[];                                                          // 0x013fc77c ("true")
extern char gFalseLiteral[];                                                         // 0x013fc778 ("false")
}

void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                      // 0x00f473a0
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                    // 0x00f473a0
void operator delete(void* p) throw();                                               // 0x00f47380
void operator delete[](void* p) throw();                                             // 0x00f47380
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) throw() {}

extern "C" char g_141b18c[];              // 0x0141b18c ("ArgScript")

extern char gEmptyStrAlt[1];        // 0x01667bad
extern char gCurrentDirBegin[1];    // 0x0141b840 ("./")
extern char gCurrentDirEnd[1];      // 0x0141b842
extern char gNewline[1];            // 0x01401b70 ("\n")
extern "C" char g_TI_cError;  // 0x014f9174
extern void* gEmptyBucketArray[1];  // 0x0154df28

__forceinline char* EmptyString() { return (char*)gEmptyString16; }

static const char kAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

bool     __cdecl String8Equals(const void* a, const void* b);                        // 0x00554fb0
extern "C" void __cdecl Sprintf(void* out, const char* fmt, ...) throw(...);          // 0x00840c20
void     __cdecl Output(void* pOut, const char* fmt, ...);                           // 0x00841000
namespace EA { namespace Text { bool __cdecl WildcardMatch(const char* pStr, const char* pPattern, bool bCase); } } // 0x0093d5d0
extern "C" int* __cdecl ErrorStringCtor(void* pBuf, const char* fmt, ...) throw(...); // 0x0052df30
__declspec(noreturn) void __cdecl ThrowException(void* pObj, void* pThrowInfo);      // 0x011e0912
void*    __cdecl LogAppend(void* pDst, const char* pSrc);                            // 0x0061dea0
extern "C" bool __cdecl StripCommentsAndWhiteSpace(const char* pText, void* pOut, int* pDepth) throw(...); // 0x00840ec0
int      __cdecl Snprintf8(char* pOut, unsigned nSize, const char* pFmt, ...);       // 0x009384e0

inline unsigned CharStrlen(const char* p)
{
    const char* pCurrent = p;
    while (*pCurrent++) {}
    return static_cast<unsigned>(pCurrent - p - 1);
}

inline unsigned CharStrlenBase(const char* p)
{
    const char* pBase = p + 1;
    while (*p++) {}
    return static_cast<unsigned>(p - pBase);
}

template <typename T>
inline const T& min_alt(const T& a, const T& b) { return (a < b) ? a : b; }

template <typename T>
inline const T& eastl_min(const T& a, const T& b) { return (b < a) ? b : a; }

namespace eastl {

struct cString8 : public basic_string<char, allocator> {
    cString8()
    {
        mpBegin = EmptyString();
        mpEnd = EmptyString();
        mpCapacity = EmptyString() + 1;
    }

    __forceinline cString8(const char* b, const char* e)
    {
        unsigned n = static_cast<unsigned>(e - b);
        unsigned cap = n + 1;
        char* d;
        char* c;
        if (cap > 1) {
            d = static_cast<char*>(operator new(cap, "ArgScript", 0, 0, kAllocFile, 0xd1));
            c = d + cap;
        } else {
            d = EmptyString();
            c = EmptyString() + 1;
        }
        mpBegin = d;
        mpCapacity = c;
        memcpy(d, b, n);
        mpEnd = d + n;
        *mpEnd = 0;
    }

    __forceinline cString8(const cString8& x, int)
    {
        char* p = 0;
        const char* b = x.mpBegin;
        const char* e;
        unsigned n;
        if (reinterpret_cast<unsigned>(b) & 0x100) {
            e = x.mpEnd;
            n = static_cast<unsigned>(e - b);
        } else if (reinterpret_cast<unsigned>(b) & 0x200) {
            e = x.mpEnd;
            n = static_cast<unsigned>(e - b);
        } else {
            e = x.mpEnd;
            n = static_cast<unsigned>(e - b);
        }
        if (n + 1 > 1) {
            p = static_cast<char*>(operator new[](n + 1, "ArgScript", 0, 0, kAllocFile, 0xd1));
            mpCapacity = p + n + 1;
            mpBegin = p;
        } else {
            p = EmptyString();
            mpCapacity = EmptyString() + 1;
            mpBegin = p;
        }
        char* d = p;
        if (reinterpret_cast<unsigned>(b) & 0x1000) {
            mpEnd = CharStringUninitializedCopyInline(b, e, d);
        } else if (reinterpret_cast<unsigned>(b) & 0x2000) {
            mpEnd = CharStringUninitializedCopyInline(b, e, d);
        } else if (reinterpret_cast<unsigned>(b) & 0x4000) {
            mpEnd = CharStringUninitializedCopyInline(b, e, d);
        } else if (reinterpret_cast<unsigned>(b) & 0x8000) {
            mpEnd = CharStringUninitializedCopyInline(b, e, d);
        } else {
            mpEnd = CharStringUninitializedCopyInline(b, e, d);
        }
        *mpEnd = 0;
    }

    cString8(const char* p)
    {
        unsigned n = CharStrlenBase(p);
        AllocateSelf(n + 1);
        memcpy(mpBegin, p, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }

    __forceinline static char* CharStringUninitializedCopyInline(const char* pSource,
                                                                 const char* pSourceEnd,
                                                                 char* pDestination)
    {
        memcpy(pDestination, pSource, static_cast<unsigned>(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }

    __forceinline void AllocateSelfInline(unsigned n)
    {
        if (n > 1) {
            mpBegin = static_cast<char*>(operator new[](n, "ArgScript", 0, 0, kAllocFile, 0xd1));
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = EmptyString();
            mpCapacity = EmptyString() + 1;
        }
    }

    __forceinline void RangeInitializeInline(const char* pBegin, const char* pEnd)
    {
        unsigned n = static_cast<unsigned>(pEnd - pBegin);
        AllocateSelfInline(n + 1);
        mpEnd = CharStringUninitializedCopyInline(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }

    __forceinline cString8(const char* p, int)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitializeInline(p, p + strlen(p));
    }

    __forceinline cString8(const char* p, int, int)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitializeInline(p, p + strlen(p));
    }

    __forceinline cString8(const cString8& x)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        const char* e = x.mpEnd;
        const char* b = x.mpBegin;
        RangeInitialize(static_cast<unsigned>(e - b) + 1);
        char* d = mpBegin;
        memcpy(d, b, static_cast<unsigned>(e - b));
        mpEnd = d + (e - b);
        *mpEnd = 0;
    }

    ~cString8()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            ::operator delete(mpBegin);
    }

    cString8& operator=(const cString8& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }

    void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = static_cast<char*>(operator new[](n, "ArgScript", 0, 0, kAllocFile, 0xd1));
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = EmptyString();
            mpCapacity = EmptyString() + 1;
        }
    }

    void RangeInitialize(unsigned n);                                // 0x00475ab0
    cString8& append(const char* first, const char* last);           // 0x00455d60
    __forceinline cString8& append(const char* p) { return append(p, p + strlen(p)); }
    cString8& assign(const char* first, const char* last);           // 0x00454cb0
    __forceinline cString8& operator=(const char* p) { return assign(p, p + strlen(p)); }
    void push_back(char c);                                          // 0x005306c0
    static int CompareRange(const char* pBegin1, const char* pEnd1,
                            const char* pBegin2, const char* pEnd2)
    {
        const int n1 = static_cast<int>(pEnd1 - pBegin1);
        const int n2 = static_cast<int>(pEnd2 - pBegin2);
        const int nMin = eastl_min(n1, n2);
        const int nResult = eastl::Compare(pBegin1, pBegin2, static_cast<unsigned>(nMin));
        return nResult ? nResult : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
    int  comparei(unsigned pos, unsigned n, const char* s) const;     // 0x008417c0
    int  comparei(const char* s) const;                               // 0x005f79e0
    int  find(const char* p, unsigned pos) const;                    // 0x00841d00
    unsigned find(char c, unsigned pos) const;                       // 0x00607580
    int  find_last_of(const char* p, unsigned pos) const;            // 0x0091bec0
    void erase(unsigned position, unsigned n);                       // 0x0061e200
    void clearContents();                                            // 0x00478930
    __forceinline void resize(unsigned n) { reinterpret_cast<Str8*>(this)->resize(n); }  // 0x00478930
    __forceinline void InsertRange(char* pDst, const char* first, const char* last)      // 0x0068c9e0
    {
        reinterpret_cast<PackStr*>(this)->Insert(pDst, first, last);
    }
    cString8& insert(unsigned pos, const cString8& s);               // 0x00842760
    unsigned size() const { return static_cast<unsigned>(mpEnd - mpBegin); }

    inline void eraseInline(unsigned position, unsigned n = 0xffffffffu)
    {
        unsigned count = min_alt(size() - position, n);
        char* pDest = mpBegin + position;
        char* pSrc = pDest + count;
        if (pDest != pSrc) {
            memmove(pDest, pSrc, static_cast<unsigned>(mpEnd - pSrc) + 1);
            mpEnd = pDest + (mpEnd - pSrc);
        }
    }
};

// Out-of-line copy constructor wrapper for ParseFile (0x0057cb10)
struct cCopyString8 : public basic_string<char, allocator> {
    cCopyString8(const cString8& x);                                 // 0x0057cb10
    cCopyString8& append(const char* first, const char* last);       // 0x00455d60
    __forceinline BasicString *assign(char const *first, char const *last)          // 0x00454cb0
    {
        return reinterpret_cast<BasicString*>(this)->assign(first, last);
    }
    ~cCopyString8()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            ::operator delete(mpBegin);
    }
};

bool operator==(const cString8& a, const cString8& b);
bool operator==(const cString8& a, const char* pB);

inline void MakeRangeString(cString8* pOut, const char* first, const char* last)
{
    unsigned n = static_cast<unsigned>(last - first);
    pOut->AllocateSelf(n + 1);
    memcpy(pOut->mpBegin, first, n);
    pOut->mpEnd = pOut->mpBegin + n;
    pOut->mpBegin[n] = 0;
}

template <typename T>
struct cVector : public VectorBase<T, allocator> {
    cVector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
    void DoInsertValue(T* pos, const T& v);
    T* erase(T* first, T* last);
    void push_back(const T& v)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new(static_cast<void*>(this->mpEnd++)) T(v);
        else
            DoInsertValue(this->mpEnd, v);
    }
};

template <>
__forceinline void cVector<int>::DoInsertValue(int* pos, const int& v)                   // 0x004558a0
{
    reinterpret_cast<SpUIntVector*>(this)->DoInsertValue(reinterpret_cast<unsigned int*>(pos),
                                                         reinterpret_cast<const unsigned int&>(v));
}

template <typename T>
struct cOwningVector : public VectorBase<T, allocator> {
    cOwningVector() { this->mpBegin = 0; this->mpEnd = 0; this->mpCapacity = 0; }
    ~cOwningVector()
    {
        int* pHeader = static_cast<int*>(static_cast<void*>(this->mpBegin));
        if (pHeader && pHeader[-1] != 0)
            ::operator delete(this->mpBegin);
    }
};

template <typename T>
struct cParserVector : public cVector<T> {
    ~cParserVector()
    {
        int* pHeader = static_cast<int*>(static_cast<void*>(this->mpBegin));
        if (pHeader && pHeader[-1] != 0)
            ::operator delete(this->mpBegin);
    }
};

struct cFixedBoolVector {
    bool* mpBegin;        // +0x00
    bool* mpEnd;          // +0x04
    bool* mpCapacity;     // +0x08
    unsigned mAllocFlags; // +0x0c
    bool* mpBuffer;       // +0x10
    unsigned mAllocExtra; // +0x14
    bool mStorage[16];    // +0x18

    cFixedBoolVector()
    {
        mpBuffer = mStorage;
        mpEnd = mStorage;
        mpBegin = mStorage;
        mpCapacity = mpBuffer + 16;
    }

    ~cFixedBoolVector()
    {
        if (mpBegin && mpBegin != mpBuffer)
            ::operator delete(mpBegin);
    }

    void DoInsertValue(bool* pPosition, const bool* pValue);         // 0x00843bc0

    bool empty() const { return mpBegin == mpEnd; }
    bool& back() { return mpEnd[-1]; }
    void push_back(const bool& v)
    {
        bool* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(p, &v);
        }
    }
};

struct cPtrVector : public VectorBase<void*, allocator> {
    void DoInsertValue(void** pos, void* const& value);              // 0x00843ab0
};

struct cHashNode {
    cString8 key;              // +0x00
    void* mpValue;             // +0x10
    void* mpValue2;            // +0x14
    unsigned mReserved18;      // +0x18
    unsigned mHash;            // +0x1c
    cHashNode* mpNext;         // +0x20
};

struct cHashFindResult {
    cHashNode* mpNode;         // +0x00
    cHashNode** mppBucket;     // +0x04

    cHashFindResult() {}
    cHashFindResult(const cHashFindResult& r)
        : mpNode(r.mpNode), mppBucket(r.mppBucket) {}
};

struct cHashInsertResult {
    cHashNode* mpNode;         // +0x00
    cHashNode** mppBucket;     // +0x04
    bool mbInserted;           // +0x08

    cHashInsertResult() {}
    cHashInsertResult(cHashNode* pNode, cHashNode** ppBucket, bool bInserted)
        : mpNode(pNode), mppBucket(ppBucket), mbInserted(bInserted) {}
    cHashInsertResult(const cHashInsertResult& r)
        : mpNode(r.mpNode), mppBucket(r.mppBucket), mbInserted(r.mbInserted) {}
};

struct cRehashLocal {
    bool mbGrown;              // +0x00
    unsigned mnNewCount;       // +0x04
    cRehashLocal() {}
};

struct cRehashPolicy : public prime_rehash_policy {
    cRehashLocal GetRehashRequired(unsigned nBucketCount, unsigned nNodeCount, int bOne);
};

struct cHashTable {
    unsigned mFunctors;        // +0x00
    cHashNode** mpBucketArray; // +0x04
    unsigned mnBucketCount;    // +0x08
    unsigned mnNodeCount;      // +0x0c
    cRehashPolicy mRehashPolicy; // +0x10
    allocator mAllocator;      // +0x1c

    cHashNode* DoFindNode(cHashNode* pNode, const cString8& k) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (operator==(k, pNode->key))
                return pNode;
        }
        return 0;
    }

    cHashNode* ConstructMacroNode(const cString8* pKey);
    void FreeMacroBuckets(unsigned nCount);

    cHashFindResult find(const cString8* pKey) const;                // 0x007e2ea0
    cHashInsertResult insert(const cString8* pKey, cRehashLocal* pRehash); // 0x008439b0
};

void __cdecl AppendRange(char* pFirst, char* pLast, const char* pSrcFirst, const char* pSrcLast); // 0x008448f0
void __cdecl CharVecInsert(void* pVec, char* pWhere, unsigned nLength,
                           const char* pSrcFirst, const char* pSrcLast); // 0x00844ac0
void __cdecl DoFreeNodesTable(void* pTable, int nBucketCount);
void __cdecl ExprTableClear(void* pTable);

struct cStrHashNode {
    cString8 key;              // +0x00
    void* mpPayload;           // +0x10
    unsigned mHash;            // +0x14
    unsigned mReserved18;      // +0x18
    unsigned mReserved1c;      // +0x1c
    cStrHashNode* mpNext;      // +0x20
};

struct cStrFindResult {
    cStrHashNode* mpNode;
    cStrHashNode** mppBucket;
    cStrFindResult() {}
    cStrFindResult(const cStrFindResult& r) : mpNode(r.mpNode), mppBucket(r.mppBucket) {}
};

extern cStrHashNode** mpNewBucketArray_probe;
cStrHashNode** mpNewBucketArray_probe = 0;

struct cHashtableBase {
    unsigned mFunctors;        // +0x00
    void** mpBucketArray;      // +0x04
    unsigned mnBucketCount;    // +0x08
    unsigned mnElementCount;   // +0x0c
    float mfMaxLoad;           // +0x10
    float mfGrowth;            // +0x14
    unsigned mnNextResize;     // +0x18
    allocator mAllocator;      // +0x1c

    cHashtableBase()
    {
        mfMaxLoad = 1.0f;
        mfGrowth = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = gEmptyBucketArray;
        mnElementCount = 0;
        mnNextResize = 0;
    }

    ~cHashtableBase()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }

    void DoFreeNodes(void** pBucketArray, unsigned nBucketCount);
};

}  // namespace eastl

using eastl::cString8;

namespace EA {
namespace ArgScript {

class cParser;
struct cIMetaCommand;

struct cIGlobalVariableSet {
    virtual const char* Variable(const char* pName);
    virtual int AddRef();
    virtual int Release();
};

// cExpression subclass exposing 0x0083d240 (retail EvalExpectChar, misnamed in pdb_names.json).
struct cParserExpression : public cExpression {
    void EvalExpectChar(const char*& p, char c);                     // 0x0083d240
    void EvalExpectCharPtr(const char** p, char c);                  // 0x0083d240
};

extern "C" void __cdecl MakeCaseInsensitiveChars(const char* pText, void* pOut) throw(...); // 0x00840cc0
__forceinline void MakeCaseInsensitive(const char* s, cString8* out) { MakeCaseInsensitiveChars(s, out); }

struct cMacroLine { int offset; int line; };

struct cMacroDefinition {
    int mRefCount;                            // +0x00
    cString8 mName;                           // +0x04
    cArguments mParams;                       // +0x14
    eastl::cVector<char> mMacroText;          // +0x58
    eastl::cVector<cMacroLine> mMacroBody;    // +0x6c
    cString8 mPath;                           // +0x80
    int mStartLine;                           // +0x90

    cMacroDefinition();                       // 0x00844860
    ~cMacroDefinition();                      // 0x00841fd0
};

// Separate owning view of cMacroDefinition for ~cMacroDefinition (0x00841fd0) so vector dtors run
// while cMacroDefinition::cMacroDefinition (0x00844860) keeps its exact EH unwind states.
struct cMacroDefinitionBody {
    int mRefCount;                            // +0x00
    cString8 mName;                           // +0x04
    cArguments mParams;                       // +0x14
    eastl::cOwningVector<char> mMacroText;    // +0x58
    eastl::cOwningVector<cMacroLine> mMacroBody; // +0x6c
    cString8 mPath;                           // +0x80
    int mStartLine;                           // +0x90

    ~cMacroDefinitionBody();                  // 0x00841fd0
};

template <typename T>
struct cMacroRefPtr {
    T* mpObject;
    cMacroRefPtr() : mpObject(0) {}
    cMacroRefPtr(const cMacroRefPtr& r)
    {
        mpObject = r.mpObject;
        if (mpObject) ++mpObject->mRefCount;
    }
    void Release()
    {
        T* p = mpObject;
        if (p) {
            if (p->mRefCount == 1) { p->~T(); ::operator delete(p); }
            else --p->mRefCount;
        }
    }
    ~cMacroRefPtr() { Release(); }
    cMacroRefPtr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) ++p->mRefCount;
            mpObject = p;
            if (old) {
                if (old->mRefCount == 1) { old->~T(); ::operator delete(old); }
                else --old->mRefCount;
            }
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};

// Retail cIParser interface (vtable 0x0141c930): ParseFileNoThrow 0x00841220 is slot 18 (+0x48) and
// ParseStreamNoThrow 0x00841290 is slot 19 (+0x4c), as in EA/ArgScript/cIParser.h.
struct cRetailIParser {
    virtual int AddRef() = 0;                                                            // +0x00
    virtual int Release() = 0;                                                           // +0x04
    virtual bool Init() = 0;                                                             // +0x08
    virtual bool Shutdown() = 0;                                                         // +0x0c
    virtual void SetState(cState* pState) = 0;                                           // +0x10
    virtual void RegisterCommand(const char* pName, cICommand* pCommand) = 0;            // +0x14
    virtual bool UnregisterCommand(cICommand* pCommand) = 0;                             // +0x18
    virtual bool UnregisterCommand(const char* pName) = 0;                               // +0x1c
    virtual cICommand* Command(const char* pName) const = 0;                             // +0x20
    virtual void SetFlag(cIParser::tFlag flag, bool value) = 0;                          // +0x24
    virtual void SetMinMaxVersion(int nMin, int nMax) = 0;                               // +0x28
    virtual int Version() const = 0;                                                     // +0x2c
    virtual void ParseBegin() = 0;                                                       // +0x30
    virtual int ParseEnd(bool bUnwind) = 0;                                              // +0x34
    virtual void ParseFile(const char* pPath) = 0;                                       // +0x38
    virtual void ParseStream(EA::IO::IStream* pStream) = 0;                              // +0x3c
    virtual void ParseCommand(const char* pCommand) = 0;                                 // +0x40
    virtual void InstantiateMacro(const char* pName, cArguments* pArgs) = 0;             // +0x44
    virtual bool ParseFileNoThrow(const char* pPath) = 0;                                // +0x48
    virtual bool ParseStreamNoThrow(EA::IO::IStream* pStream) = 0;                       // +0x4c
    virtual bool ParseCommandNoThrow(const char* pCommand) = 0;                          // +0x50
    virtual bool InstantiateMacroNoThrow(const char* pName, cArguments* pArgs) = 0;      // +0x54
    virtual const char* LastErrorString() const = 0;                                     // +0x58
    virtual const char* LineLocationInfo() = 0;                                          // +0x5c
    virtual void GetLineLocationInfo(cString8* pInfo, int* pLine) const = 0;             // +0x60
    virtual bool CommandExists(const char* pName) const = 0;                             // +0x64
    virtual bool DefinitionExists(const char* pName) const = 0;                          // +0x68
    virtual void SetVariable(const char* pName, const char* pValue) = 0;                 // +0x6c
    virtual const char* Variable(const char* pName) const = 0;                           // +0x70
    virtual void SetGlobalVariable(const char* pName, const char* pValue) = 0;           // +0x74
    virtual void SetGlobalVariableSet(cIGlobalVariableSet* pSet) = 0;                    // +0x78
    virtual void PushNamespace(const char* pName) = 0;                                   // +0x7c
    virtual void PopNamespace() = 0;                                                     // +0x80
    virtual void PurgeNamespace(const char* pName) = 0;                                  // +0x84
    virtual const char* CurrentScope() const = 0;                                        // +0x88
    virtual void StartBlock(cIBlockCommand* pCommand) = 0;                               // +0x8c
    virtual void StartMetaBlock(cIMetaCommand* pCommand, const char* pEndName) = 0;      // +0x90
    virtual bool ParseBool(const char* pText) const = 0;                                 // +0x94
    virtual double ParseFloat(const char* pText) const = 0;                              // +0x98
    virtual int ParseInt(const char* pText) const = 0;                                   // +0x9c
    virtual unsigned ParseUint(const char* pText) const = 0;                             // +0xa0
    virtual float* ParseVector2(float* pOut, const char* pText) = 0;                     // +0xa4
    virtual float* ParseVector3(float* pOut, const char* pText) = 0;                     // +0xa8
    virtual float* ParseVector4(float* pOut, const char* pText) = 0;                     // +0xac
    virtual float* ParseRGB(float* pOut, const char* pText) = 0;                         // +0xb0
    virtual float* ParseRGBA(float* pOut, const char* pText) = 0;                        // +0xb4
    virtual cExpression& Expression() = 0;                                               // +0xb8
    virtual void SetOutStream(EA::IO::IStream* pStream) = 0;                             // +0xbc
    virtual void SetTraceStream(EA::IO::IStream* pStream) = 0;                           // +0xc0
    virtual EA::IO::IStream* OutStream() const = 0;                                      // +0xc4
    virtual EA::IO::IStream* TraceStream() const = 0;                                    // +0xc8
};

struct cIMetaCommand : public cICommand {
    virtual bool Parse(const cString8& line) = 0;                                        // +0x14
    virtual void EndMeta(bool bUnwind) = 0;                                              // +0x18
    virtual bool MatchName(const char* pName) = 0;                                       // +0x1c
};

struct cMetaCommandBase : public cIMetaCommand {
    cRetailIParser* mParser;      // +0x04
    int mRefCount;                // +0x08

    cMetaCommandBase();                                                              // 0x0083c840
    virtual ~cMetaCommandBase();                                                     // 0x0083c7c0
    virtual void OnRegister(cIParser* pParser, cState* pState) = 0;                      // 0x0083c7f0
};

struct cRetailCommandBase : public cICommand {
    cRetailIParser* mParser;      // +0x04
    int mRefCount;                // +0x08
};

struct cBlockCommandBase : public cIBlockCommand {
    cRetailIParser* mParser;      // +0x04
    int mRefCount;                // +0x08
    int mReserved0c;              // +0x0c
    eastl::hash_map<cString8, EA::AutoRefCount<cICommand> > mSubCommands; // +0x10..+0x2f
};

// c2force-locked string8 type for 0x008454e0 (equivalent/008454e0.c2force hardcodes its mangled name).
struct string8_s0084_5370 : public eastl::basic_string<char, eastl::allocator> {};

}}  // namespace EA::ArgScript
struct PairBObj {
    eastl::cString8 mKey;                // +0x00
    EA::ArgScript::cICommand* mpObject;          // +0x10
    ~PairBObj();                     // 0x0067e830
};

namespace EA { namespace ArgScript {

struct CommandNode : public PairBObj {
    CommandNode* mpNext;          // +0x14
};

// StringNode stores its key and value as flat strings without a base class.
struct cFlatString8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    eastl::allocator mAllocator;

    cFlatString8() { mpBegin = EmptyString(); mpEnd = EmptyString(); mpCapacity = EmptyString() + 1; }
    ~cFlatString8() { if (mpCapacity - mpBegin > 1 && mpBegin) ::operator delete(mpBegin); }
    __forceinline cFlatString8& assign(const char* first, const char* last)          // 0x00454cb0
    {
        reinterpret_cast<BasicString*>(this)->assign(first, last);
        return *this;
    }
};

struct PairSS {
    cFlatString8 mKey;            // +0x00
    cFlatString8 mValue;          // +0x10
    PairSS(const cString8& k, const cString8& v);                                    // 0x00841d60
};

struct StringNode : public PairSS {
    StringNode* mpNext;           // +0x20
};

bool String8Equal(const string8_s0084_5370& a, const cFlatString8& b);               // 0x00554fb0

struct HashBoolTag { bool value; HashBoolTag() : value(false) {} };

struct CmdIter {
    CommandNode* mpNode;
    CommandNode** mpBucketPtr;
    CmdIter() {}
    CmdIter(CommandNode* pNode, CommandNode** pBucket) : mpNode(pNode), mpBucketPtr(pBucket) {}
    CmdIter(const CmdIter& o) : mpNode(o.mpNode), mpBucketPtr(o.mpBucketPtr) {}
    bool operator!=(const CmdIter& o) const { return mpNode != o.mpNode; }
    CmdIter& operator++()
    {
        CommandNode* n = mpNode->mpNext;
        while (!n) { ++mpBucketPtr; n = *mpBucketPtr; }
        mpNode = n;
        return *this;
    }
};

struct CmdHashTable {
    uint32_t mFunctors;           // +0x00
    CommandNode** mpBucketArray;  // +0x04
    uint32_t mnBucketCount;       // +0x08
    uint32_t mnElementCount;      // +0x0c
    eastl::prime_rehash_policy mRehashPolicy; // +0x10
    eastl::allocator mAllocator;  // +0x1c

    CmdHashTable()
    {
        mRehashPolicy.mfMaxLoadFactor = 1.0f;
        float* const growth = &mRehashPolicy.mfGrowthFactor;
        *growth = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = reinterpret_cast<CommandNode**>(gEmptyBucketArray);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }

    ~CmdHashTable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        uint32_t n = mnBucketCount;
        mnElementCount = 0;
        void* p = mpBucketArray;
        _ReadWriteBarrier();
        if (n > 1)
            ::operator delete(p);
    }

    cICommand*& operator[](const cString8& key);                                     // 0x0083cb70
    CmdIter find(const cString8& key) const;                                         // 0x007e2ea0
    CmdIter erase(CmdIter pos);                                                      // 0x00845460
    void DoFreeNodes(void *pBucketArray, int nBucketCount);             // 0x0083cad0
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }

    CmdIter begin()
    {
        CmdIter it;
        it.mpBucketPtr = mpBucketArray;
        CommandNode* n = *it.mpBucketPtr;
        while (!n) { ++it.mpBucketPtr; n = *it.mpBucketPtr; }
        it.mpNode = n;
        return it;
    }

    CmdIter end()
    {
        CmdIter it;
        it.mpBucketPtr = mpBucketArray + mnBucketCount;
        it.mpNode = *it.mpBucketPtr;
        return it;
    }
};

}} namespace StringMap { using namespace ::EA::ArgScript; struct StrIter {
    StringNode* mpNode;
    StringNode** mpBucketPtr;
    StrIter() {}
    StrIter(StringNode* pNode, StringNode** pBucket) : mpNode(pNode), mpBucketPtr(pBucket) {}
    StrIter(const StrIter& o) : mpNode(o.mpNode), mpBucketPtr(o.mpBucketPtr) {}
    bool operator!=(const StrIter& o) const { return mpNode != o.mpNode; }
}; } namespace EA { namespace ArgScript { using ::StringMap::StrIter;

struct StrIterPod {
    StringNode* mpNode;
    StringNode** mpBucketPtr;
};

struct StringInsertResult { StrIterPod first; bool second; };

struct StringMap {
    uint32_t mFunctors;           // +0x00
    StringNode** mpBucketArray;   // +0x04
    uint32_t mnBucketCount;       // +0x08
    uint32_t mnElementCount;      // +0x0c
    eastl::prime_rehash_policy mRehashPolicy; // +0x10
    eastl::allocator mAllocator;  // +0x1c

    StringMap()
    {
        mRehashPolicy.mfMaxLoadFactor = 1.0f;
        float* const growth = &mRehashPolicy.mfGrowthFactor;
        *growth = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = reinterpret_cast<StringNode**>(gEmptyBucketArray);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }

    ~StringMap();

    cFlatString8& operator[](const cString8& key);                                   // 0x00845370
    StrIter find(const cString8& key) const;                                         // 0x007e2ea0
    __declspec(noalias) StringMap::StrIter findStr(char const *const &key);                  // 0x00842790
    StrIterPod findStrPod(const cString8& key) const;                                // 0x00842790
    __declspec(noalias) __declspec(noinline) StrIterPod findStrPodReadOnly(const eastl::basic_string<char, eastl::allocator>& __restrict key) const throw() // 0x00842790
    {
        unsigned h = 0x811c9dc5u;
        for (const char* p = key.mpBegin; p != key.mpEnd; ++p)
            h = (h * 0x01000193u) ^ static_cast<unsigned char>(*p);
        StringNode* n = mpBucketArray[h % mnBucketCount];
        unsigned len = static_cast<unsigned>(key.mpEnd - key.mpBegin);
        while (n) {
            if (static_cast<unsigned>(n->mKey.mpEnd - n->mKey.mpBegin) == len) {
                bool eq = true;
                for (unsigned k = 0; k < len; ++k) {
                    if (n->mKey.mpBegin[k] != key.mpBegin[k]) { eq = false; break; }
                }
                if (eq) {
                    StrIterPod it;
                    it.mpNode = n;
                    it.mpBucketPtr = mpBucketArray + (h % mnBucketCount);
                    return it;
                }
            }
            n = n->mpNext;
        }
        return endPod();
    }
    bool IsEnd(const StrIterPod& it) const { return it.mpNode == mpBucketArray[mnBucketCount]; }
    StrIter erase(StrIter pos);                                                      // 0x008455c0
    int erase(const string8_s0084_5370& key);                                        // 0x008454e0
    __declspec(noalias) StringInsertResult DoInsertValue(const PairSS* value, HashBoolTag tag); // 0x008439b0
    StringInsertResult insert(const PairSS& value) { return DoInsertValue(&value, HashBoolTag()); }

    __forceinline StrIterPod endPod() const
    {
        StrIterPod it;
        it.mpBucketPtr = mpBucketArray + mnBucketCount;
        it.mpNode = *it.mpBucketPtr;
        return it;
    }

    StrIter end()
    {
        StrIter it;
        it.mpBucketPtr = mpBucketArray + mnBucketCount;
        it.mpNode = *it.mpBucketPtr;
        return it;
    }
};

struct MacroPair {
    cString8 first;
    cMacroRefPtr<cMacroDefinition> second;
    __declspec(noinline) MacroPair(const cString8& k, const cMacroRefPtr<cMacroDefinition>& v); // 0x00844a00
    __declspec(noinline) MacroPair(const MacroPair& o);                              // 0x00844a60
    __declspec(noinline) ~MacroPair();                                               // 0x00844680
};

struct MacroHashNode {
    MacroPair mValue;
    MacroHashNode* mpNext;
};

struct MacroHashIterator {
    MacroHashNode* mpNode;
    MacroHashNode** mpBucket;

    MacroHashIterator() {}
    MacroHashIterator(MacroHashNode* n, MacroHashNode** b) : mpNode(n), mpBucket(b) {}
    explicit MacroHashIterator(MacroHashNode** b) : mpNode(*b), mpBucket(b) {}
    bool operator!=(const MacroHashIterator& o) const { return mpNode != o.mpNode; }
    MacroHashIterator(const MacroHashIterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void operator++() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
};

struct MacroInsertTag { bool b; MacroInsertTag() : b(false) {} };

struct MacroInsertResult {
    MacroHashNode*  mpNode;
    MacroHashNode** mpBucket;
    bool            mbInserted;
    MacroInsertResult(MacroHashNode* n, MacroHashNode** b, bool inserted) { mpNode = n; mpBucket = b; mbInserted = inserted; }
};

struct MacroRehashRequest { bool mbRehash; unsigned mnBucketCount; };

struct MacroRehashPolicy : eastl::prime_rehash_policy {
    MacroRehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd);  // 0x00921440
};

struct MacroHashtable {
    uint32_t mFunctors;           // +0x00
    MacroHashNode** mpBucketArray;// +0x04
    uint32_t mnBucketCount;       // +0x08
    uint32_t mnElementCount;      // +0x0c
    MacroRehashPolicy mRehashPolicy;           // +0x10
    eastl::allocator mAllocator;  // +0x1c

    MacroInsertResult insert(const MacroPair& value, MacroInsertTag);  // 0x00846530
    MacroHashNode* DoAllocateNode(const MacroPair& value);             // 0x00845660
    void DoRehash(unsigned nBucketCount);                              // 0x0083cf50

    MacroHashtable()
    {
        mRehashPolicy.mfMaxLoadFactor = 1.0f;
        float* const growth = &mRehashPolicy.mfGrowthFactor;
        *growth = 2.0f;
        mnBucketCount = 1;
        mpBucketArray = reinterpret_cast<MacroHashNode**>(gEmptyBucketArray);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }

    ~MacroHashtable()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        uint32_t n = mnBucketCount;
        mnElementCount = 0;
        void* p = mpBucketArray;
        _ReadWriteBarrier();
        if (n > 1)
            ::operator delete(p);
    }

    MacroHashIterator find(const cString8& key) const;                               // 0x007e2ea0
    __declspec(noinline) MacroHashIterator findReadOnly(const cString8& key) const throw() // 0x007e2ea0
    {
        unsigned h = 0x811c9dc5u;
        for (const char* p = key.mpBegin; p != key.mpEnd; ++p)
            h = (h * 0x01000193u) ^ static_cast<unsigned char>(*p);
        MacroHashNode** b = mpBucketArray + (h % mnBucketCount);
        for (MacroHashNode* n = *b; n; n = n->mpNext) {
            unsigned len = static_cast<unsigned>(key.mpEnd - key.mpBegin);
            if (n->mValue.first.size() == len && eastl::Compare(n->mValue.first.mpBegin, key.mpBegin, len) == 0)
                return MacroHashIterator(n, b);
        }
        return end();
    }
    MacroHashIterator end() const { return MacroHashIterator(mpBucketArray + mnBucketCount); }
    MacroHashIterator erase(MacroHashIterator i);                                    // 0x00846c00
    void DoFreeNodes(MacroHashNode** pBucketArray, unsigned nBucketCount);           // 0x00846630
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
};

struct cMetaEntry {
    cIMetaCommand* mCommand;
    const char* mpEndToken;

    cMetaEntry(cIMetaCommand* c, const char* endTok) : mCommand(c), mpEndToken(endTok) {}
    cMetaEntry(const cMetaEntry& o) : mCommand(o.mCommand), mpEndToken(o.mpEndToken) {}
};

class cParser : public cRetailIParser, public cState {
 public:
    int mRefCount;                                              // +0x008
    bool mInitialized;                                          // +0x00c
    unsigned mFlags;                                            // +0x010
    EA::AutoRefCount<EA::IO::IStream> mOutStream;               // +0x014
    EA::AutoRefCount<EA::IO::IStream> mTraceStream;             // +0x018
    int mMinVersion;                                            // +0x01c
    int mMaxVersion;                                            // +0x020
    int mScriptVersion;                                         // +0x024
    cState* mState;                                             // +0x028
    CmdHashTable mCommands;                                       // +0x02c
    cParserExpression mExpression;                              // +0x04c
    MacroHashtable mMacroDefinitions;                           // +0x06c
    StringMap mVariables;                                       // +0x08c
    StringMap mGlobalVariables;                                 // +0x0ac
    EA::AutoRefCount<cIGlobalVariableSet> mGlobalVariableSet;   // +0x0cc
    cString8 mIncludeBaseDir;                                   // +0x0d0
    cString8 mCurrentPath;                                      // +0x0e0
    int mCurrentLine;                                           // +0x0f0
    cString8 mLineLocation;                                     // +0x0f4
    int mBlockCommentDepth;                                     // +0x104
    eastl::cParserVector<cIBlockCommand*> mBlockCommandStack;   // +0x108
    eastl::cParserVector<cMetaEntry> mMetaCommandStack;         // +0x11c
    cString8 mScope;                                            // +0x130
    eastl::cParserVector<int> mScopeOffsets;                    // +0x140
    cString8 mLastErrorString;                                  // +0x154
    unsigned char mErrorStringHasFileQualification;             // +0x164
    int mTotalLinesParsed;                                      // +0x168
    cArguments mArgs;                                           // +0x16c
    cString8 mLCName;                                           // +0x1b0

    cParser();                                                  // 0x00847490
    virtual ~cParser();                                         // 0x00847200

    int Release();                                              // 0x008411c0
    bool ParseFileNoThrow(const char* pPath);                   // 0x00841220
    bool ParseStreamNoThrow(EA::IO::IStream* pStream);          // 0x00841290
    bool ParseCommandNoThrow(const char* pCommand);             // 0x00841300
    bool InstantiateMacroNoThrow(const char* pName, cArguments* pArgs); // 0x00841370
    void SetFlag(cIParser::tFlag flag, bool value);             // 0x00841490
    const char* LineLocationInfo();                             // 0x008414d0
    float* ParseVector2(float* pOut, const char* pText);        // 0x00841540
    float* ParseVector3(float* pOut, const char* pText);        // 0x00841590
    float* ParseRGBA(float* pOut, const char* pText);           // 0x00841610
    float* ParseRGB(float* pOut, const char* pText);            // 0x008416b0
    cICommand* Command(const char* pName) const;                // 0x00842c10
    void ParseFile(const char* pPath);                          // 0x00842c60
    void ParseStream(EA::IO::IStream* pStream);                 // 0x00842f50
    void GetLineLocationInfo(cString8* pInfo, int* pLine) const;// 0x00843240
    bool CommandExists(const char* pName) const;                // 0x00843280
    bool DefinitionExists(const char* pName) const;             // 0x008432d0
    const char* Variable(const char* pName) const;              // 0x00843320
    void SubstituteVariables(cString8* pLine, int bFlag);       // 0x00843650
    cIMetaCommand* CommandLookup(const char* pName);            // 0x00843920
    void ParseCommand(const char* pText);                       // 0x008440d0
    int ParseEnd(bool bUnwind);                                 // 0x00844ec0
    void InstantiateMacro(const char* name, cArguments* args);  // 0x00844fb0
    void PushNamespace(const char* name);                       // 0x00845260
    void StartMetaBlock(cIMetaCommand* c, const char* endTok);     // 0x00845320
    void RegisterCommand(const char* name, cICommand* cmd);     // 0x00846000
    bool UnregisterCommand(cICommand* cmd);                     // 0x00846070
    bool UnregisterCommand(const char* name);                   // 0x008460f0
    void SetVariableNoSubstitution(const char* name, const char* value); // 0x00846160
    void DefineMacro(const char* pName, const char* pBody);     // 0x00846280
    void LookupMacroText(const char* pName);                    // 0x00846420
    void DefineMacroLine(const char* pName, const char* pLine); // 0x00846b00
    bool Shutdown();                                            // 0x00846db0
    void ParseBegin();                                          // 0x00846f10
};

// c2force-locked subclass for 0x00841c90 (equivalent/00841c90.c2force hardcodes its mangled name).
struct cParser_s0084_1370 : public cParser {
    virtual void PopNamespace();                                // 0x00841c90
};

struct cSetCommandBase : public cRetailCommandBase {
    cParser* mFullParser;       // +0x0c
    cArguments mArgs;           // +0x10
};

struct cSetCommand : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x00846680
};

struct cSetECommandBody : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x008466b0
};

struct cSetBCommand : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x00846770
};

struct cSetICommand : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x008467c0
};

struct cSetFCommand : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x00846810
};

struct cSetCCommand : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x00846870
};

struct cSetV2Command : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x008468f0
};

struct cSetV3Command : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x00846960
};

struct cSetV4Command : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x008469d0
};

struct cUndefineCommand : public cSetCommandBase {
    void ExecuteBody(cArguments* pArgs);                        // 0x00846c80
};

struct cIncludeCommand : public cCommandStateT<cParser, cCommandBase> {
    void ExecuteBody(cArguments* pArgs);                        // 0x00843cc0
};

struct cIncludeIfExistsCommand : public cCommandStateT<cParser, cCommandBase> {
    void ExecuteBody(cArguments* pArgs);                        // 0x00843e50
};

struct cEndCommand : public cCommandStateT<cParser, cMetaCommandBase> {
    void Execute(cArguments* pArgs);                            // 0x00842910
};

struct cStrHashtable {
    unsigned mFunctors;           // +0x00
    eastl::cStrHashNode** mpBucketArray; // +0x04
    unsigned mnBucketCount;       // +0x08
    unsigned mnNodeCount;         // +0x0c
    eastl::allocator mAllocator;  // +0x10

    __declspec(noalias) eastl::cStrFindResult find(const cString8* pKey) const;     // 0x007e2ea0
    void DoRehash(unsigned nNewBucketCount);                    // 0x00847120
};

struct cStrHashMap {
    cStrHashtable mTable;
    void* operator[](const cString8* pKey);                     // 0x00847060
};

}  // namespace ArgScript
}  // namespace EA

using EA::ArgScript::cArguments;
using EA::ArgScript::cBlockCommandBase;
using EA::ArgScript::cCommandBase;
using EA::ArgScript::cCommandStateT;
using EA::ArgScript::cError;
using EA::ArgScript::cExpression;
using EA::ArgScript::cExprFunction;
using EA::ArgScript::cIBlockCommand;
using EA::ArgScript::cICommand;
using EA::ArgScript::cIMetaCommand;
using EA::ArgScript::cIParser;
using EA::ArgScript::cMacroLine;
using EA::ArgScript::cMacroRefPtr;
using EA::ArgScript::cMetaCommandBase;
using EA::ArgScript::cParser;
using EA::ArgScript::cParserExpression;
using EA::ArgScript::cRetailCommandBase;
using EA::ArgScript::cRetailIParser;
using EA::ArgScript::cState;
using EA::ArgScript::CommandNode;
using EA::ArgScript::MacroHashIterator;
using EA::ArgScript::MacroHashNode;
using EA::ArgScript::MacroHashtable;
using EA::ArgScript::MacroPair;
using EA::ArgScript::StringNode;

struct StrFreeNode {
    cString8 key;
    cString8 value;
    StrFreeNode* mpNext;
};

struct StrHashtable {
    void DoFreeNodes(StrFreeNode** pNodeArray, unsigned n);     // 0x00844700
};

namespace {

struct cCommandStateMeta : public cCommandStateT<cParser, cMetaCommandBase> {
    void OnRegister(cIParser* pParser, cState* pState);         // 0x00841410
};

struct cCommandStateBlock : public cCommandBase {
    int mReserved0c;              // +0x0c
    eastl::hash_map<cString8, EA::AutoRefCount<cICommand> > mSubCommands; // +0x10..+0x2f
    cParser* mBlockState;         // +0x30 (matches cCommandStateT<cParser, cBlockCommandBase>)
    void OnRegister(cIParser* pParser, cState* pState);         // 0x00841440
};

struct cOutputCommand : public cRetailCommandBase {
};

struct cEvalCommand : public cRetailCommandBase {
    void Execute(cArguments* pArgs);                            // 0x008418b0
};

struct cSetECommand : public cCommandStateT<cParser, cCommandBase> {
    cArguments mArguments;        // +0x10
    cSetECommand();                                             // 0x00841900
};

struct cNamespaceCommand : public cBlockCommandBase {
    void Execute(cArguments* pArgs);                            // 0x008419d0
    void OnEndBlock(bool bEnd);                                 // 0x00841a10
};

struct cCreateCommand : public cCommandStateMeta {
    void Execute(cArguments* pArgs);                            // 0x00841a50
};

struct cSCreateCommand : public cCommandStateMeta {
    void Execute(cArguments* pArgs);                            // 0x00841ae0
};

struct cShowArgumentsCommand : public cOutputCommand {
    void Execute(cArguments* pArgs);                            // 0x00841b70
};

struct cTraceCommand : public cOutputCommand {
    void Execute(cArguments* pArgs);                            // 0x00841bf0
};

struct cHelpCommand : public cCommandStateT<cParser, cRetailCommandBase> {
    void Execute(cArguments* pArgs);                            // 0x00842080
};

struct cArrayCreateCommand : public cRetailCommandBase {
    void Execute(cArguments* pArgs);                            // 0x00842230
};

struct cPurgeCommand : public cRetailCommandBase {
    void Execute(cArguments* pArgs);                            // 0x00842980
};

struct cVersionCommand : public cCommandStateT<cParser, cRetailCommandBase> {
    void Execute(cArguments* pArgs);                            // 0x00842a00
};

struct cIntExprFunctionBase : public cExprFunction {
    float EvalReal(const char*& p, cExpression* pExpr);         // 0x00841130
};

struct cParserExprFunction : public cExprFunction {
    cParser* mParser;             // +0x08
};

struct cMinVersionFunction : public cParserExprFunction {
    int EvalInt(const char** p, cParserExpression* pExpr);      // 0x00841150
};

struct cMaxVersionFunction : public cParserExprFunction {
    int EvalInt(const char** p, cParserExpression* pExpr);      // 0x00841190
};

struct cVariableExistsFunction : public cParserExprFunction {
    int EvalInt(const char** p, cParserExpression* pExpr);      // 0x00842310
};

struct cDefinitionExistsFunction : public cParserExprFunction {
    int EvalInt(const char** p, cParserExpression* pExpr);      // 0x008423c0
};

struct cCommandExistsFunction : public cParserExprFunction {
    int EvalInt(const char** p, cParserExpression* pExpr);      // 0x00842470
};

struct cEqFunction : public cExprFunction {
    int EvalInt(const char** p, cParserExpression* pExpr);      // 0x00842520
};

struct cMatchFunction : public cExprFunction {
    int  EvalInt(const char** p, cParserExpression* pExpr);     // 0x00842620
    void EvalReal();                                            // 0x00842a90
};

struct StringPair {
    cString8 first;               // +0x00
    cString8 second;              // +0x10

    StringPair(const cString8& a, const cString8& b);           // 0x00841d60
    StringPair(const StringPair& x);                            // 0x00841f00
};

struct StringStringPair {
    const cString8 first;         // +0x00
    cString8 second;              // +0x10

    ~StringStringPair();                                        // 0x00842720
};

struct cIfCommand : public cCommandStateT<cParser, cMetaCommandBase> {
    eastl::cFixedBoolVector mConditions; // +0x10
    eastl::cFixedBoolVector mTaken;      // +0x38
    cArguments mArgs;                    // +0x60

    cIfCommand();                                               // 0x00842ac0
    virtual void Execute(cArguments* pArgs) = 0;
    virtual bool Parse(const cString8& line);                   // 0x00843ff0
    virtual void EndMeta(bool bEnd);                            // 0x00842b50
    void ExecuteRef(cArguments& args);                          // 0x00844780
};

struct cDefineCommand : public cCommandStateT<cParser, cMetaCommandBase> {
    cMacroRefPtr<EA::ArgScript::cMacroDefinition> mpMacro; // +0x10

    void ExecuteRef(cArguments& args);                          // 0x00844c40
    bool ParseMacroLine(const cString8* pName);                 // 0x00846a50
};

}  // namespace

void FindParentDir(const char* pPath, cString8* pOut);          // 0x008428b0
void SubstituteParameters(cArguments* params, cArguments* values, cString8* text); // 0x00844270

// @ 0x00841130
float cIntExprFunctionBase::EvalReal(const char*& p, cExpression* pExpr)
{
    return static_cast<float>(EvalInt(p, pExpr));
}

// @ 0x00841150
int cMinVersionFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    pExpr->EvalExpectCharPtr(p, '(');
    pExpr->EvalExpectCharPtr(p, ')');
    return mParser->mMinVersion;
}

// @ 0x00841190
int cMaxVersionFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    pExpr->EvalExpectCharPtr(p, '(');
    pExpr->EvalExpectCharPtr(p, ')');
    return mParser->mMaxVersion;
}

// @ 0x008411c0
int cParser::Release()
{
    int r = --mRefCount;
    if (r == 0) {
        delete this;
        r = 0;
    }
    return r;
}

// @ 0x00841220
bool cParser::ParseFileNoThrow(const char* pPath)
{
    try {
        ParseFile(pPath);
    } catch (...) {
        return false;
    }
    return true;
}

// @ 0x00841290
bool cParser::ParseStreamNoThrow(EA::IO::IStream* pStream)
{
    try {
        ParseStream(pStream);
    } catch (...) {
        return false;
    }
    return true;
}

// @ 0x00841300
bool cParser::ParseCommandNoThrow(const char* pCommand)
{
    try {
        ParseCommand(pCommand);
    } catch (...) {
        return false;
    }
    return true;
}

// @ 0x00841370
bool cParser::InstantiateMacroNoThrow(const char* pName, cArguments* pArgs)
{
    try {
        InstantiateMacro(pName, pArgs);
    } catch (...) {
        return false;
    }
    return true;
}

// @ 0x00841410
void cCommandStateMeta::OnRegister(cIParser* pParser, cState* pState)
{
    mState = static_cast<cParser*>(pState);
    cMetaCommandBase::OnRegister(pParser, pState);
}

// @ 0x00841440
void cCommandStateBlock::OnRegister(cIParser* pParser, cState* pState)
{
    mBlockState = static_cast<cParser*>(pState);
    cCommandBase::OnRegister(pParser, pState);
}

extern void RW_0x83c750();   // 0x0083c750
extern void RW_0x83c7c0();   // 0x0083c7c0

// @ 0x00841470
void FUN_00841470() { RW_0x83c750(); }

// @ 0x00841480
void FUN_00841480() { RW_0x83c7c0(); }

// @ 0x00841490
void cParser::SetFlag(cIParser::tFlag flag, bool value)
{
    if (static_cast<unsigned>(flag) >= static_cast<unsigned>(cIParser::kMaxFlags))
        return;
    if (value)
        mFlags |= 1u << (flag & 0x1f);
    else
        mFlags &= ~(1u << (flag & 0x1f));
}

// @ 0x008414d0
const char* cParser::LineLocationInfo()
{
    Sprintf(&mLineLocation, "%s:%d", mCurrentPath.mpBegin, mCurrentLine);
    return mLineLocation.mpBegin;
}

// @ 0x00841540
float* cParser::ParseVector2(float* pOut, const char* pText)
{
    cParserExpression* pExpr = &mExpression;
    pOut[0] = pExpr->EvalRealExpression(pText);
    if (pExpr->EvalContinueChar(pText, ','))
        pOut[1] = pExpr->EvalRealExpression(pText);
    else
        pOut[1] = pOut[0];
    return pOut;
}

// @ 0x00841590
float* cParser::ParseVector3(float* pOut, const char* pText)
{
    cParserExpression* pExpr = &mExpression;
    pOut[0] = pExpr->EvalRealExpression(pText);
    if (pExpr->EvalContinueChar(pText, ',')) {
        pOut[1] = pExpr->EvalRealExpression(pText);
        pExpr->EvalExpectChar(pText, ',');
        pOut[2] = pExpr->EvalRealExpression(pText);
    } else {
        pOut[1] = pOut[0];
        pOut[2] = pOut[0];
    }
    return pOut;
}

// @ 0x00841610
float* cParser::ParseRGBA(float* pOut, const char* pText)
{
    cParserExpression* pExpr = &mExpression;
    pOut[0] = pExpr->EvalRealExpression(pText);
    if (pExpr->EvalContinueChar(pText, ',')) {
        pOut[1] = pExpr->EvalRealExpression(pText);
        pExpr->EvalExpectChar(pText, ',');
        pOut[2] = pExpr->EvalRealExpression(pText);
        pExpr->EvalExpectChar(pText, ',');
        pOut[3] = pExpr->EvalRealExpression(pText);
    } else {
        pOut[1] = pOut[0];
        pOut[2] = pOut[0];
        pOut[3] = pOut[0];
    }
    return pOut;
}

// @ 0x008416b0
float* cParser::ParseRGB(float* pOut, const char* pText)
{
    cParserExpression* pExpr = &mExpression;
    pOut[0] = pExpr->EvalRealExpression(pText);
    pExpr->EvalExpectChar(pText, ',');
    pOut[1] = pExpr->EvalRealExpression(pText);
    pExpr->EvalExpectChar(pText, ',');
    pOut[2] = pExpr->EvalRealExpression(pText);
    if (pExpr->EvalContinueChar(pText, ','))
        pOut[3] = pExpr->EvalRealExpression(pText);
    else
        pOut[3] = 1.0f;
    return pOut;
}

// @ 0x008417c0
namespace eastl {
int cString8::comparei(unsigned pos, unsigned n, const char* p) const
{
    return CompareRange(mpBegin + pos,
                        mpBegin + pos + eastl_min(n, static_cast<unsigned>(mpEnd - mpBegin) - pos),
                        p, p + static_cast<unsigned>(strlen(p)));
}
}  // namespace eastl

// @ 0x008418b0
void cEvalCommand::Execute(cArguments* pArgs)
{
    mParser->ParseCommand(*pArgs->MainArguments(1));
}

// @ 0x00841c30 (compiler-generated scalar deleting destructor of cSetECommand)
// @ 0x00841900
cSetECommand::cSetECommand()
{
}

// @ 0x008419d0
void cNamespaceCommand::Execute(cArguments* pArgs)
{
    mParser->StartBlock(this);
    mParser->PushNamespace(*pArgs->MainArguments(1));
}

// @ 0x00841a10
void cNamespaceCommand::OnEndBlock(bool bEnd)
{
    mParser->PopNamespace();
}

// @ 0x00841a50
void cCreateCommand::Execute(cArguments* pArgs)
{
    const char* const* pMain = pArgs->MainArguments(2);
    cArguments args(pMain[1]);
    mState->InstantiateMacro(pMain[0], &args);
}

// @ 0x00841ae0
void cSCreateCommand::Execute(cArguments* pArgs)
{
    const char* const* pMain = pArgs->MainArguments(2);
    cArguments args(pMain[1]);
    mState->InstantiateMacroNoThrow(pMain[0], &args);
}

// @ 0x00841b70
void cShowArgumentsCommand::Execute(cArguments* pArgs)
{
    Output(mParser, "Arguments:\n");
    for (int i = 0; i < pArgs->NumArguments(); ++i)
        Output(mParser, "%d: %s\n", i, (*pArgs)[i]);
}

// @ 0x00841bf0
void cTraceCommand::Execute(cArguments* pArgs)
{
    const char* pArg = *pArgs->MainArguments(1);
    Output(mParser, "%s\n", pArg);
}

// @ 0x00841c90
void EA::ArgScript::cParser_s0084_1370::PopNamespace()
{
    mScope.eraseInline(mScopeOffsets.mpEnd[-1]);
    mScopeOffsets.mpEnd -= 1;
}

// @ 0x00841d00
namespace eastl {
int cString8::find(const char* p, unsigned pos) const
{
    const unsigned plen = strlen(p);
    char* const pBegin = mpBegin;
    char* const pEnd = mpEnd;
    if ((plen + pos) <= static_cast<unsigned>(pEnd - pBegin)) {
        const char* const pFound = SearchBytes(pBegin + pos, pEnd, p, p + plen);
        if ((pFound != pEnd) || (plen == 0))
            return static_cast<int>(pFound - pBegin);
    }
    return -1;
}
}  // namespace eastl

// @ 0x00841d60
StringPair::StringPair(const cString8& a, const cString8& b)
    : first(a), second(b)
{
}

// @ 0x00841f00
StringPair::StringPair(const StringPair& x)
    : first(x.first), second(x.second)
{
}

// @ 0x00841fd0
EA::ArgScript::cMacroDefinitionBody::~cMacroDefinitionBody()
{
}
namespace EA { namespace Text { bool WildcardMatch(char const *, char const *, bool); } }

struct il2c_vc0_s00842080 {
    virtual void s0();
    virtual int s1(int);
};
extern "C" unsigned char g_01401b2c[];
extern "C" unsigned char g_01401b38[];
extern "C" unsigned char g_01401b48[];
extern "C" unsigned char g_01401b50[];
extern "C" unsigned char g_01401b58[];
extern "C" unsigned char g_0141c334[];
extern "C" void __cdecl FUN_00841000(...);
// @ 0x00842080
void cHelpCommand::Execute(cArguments* pArgs)
{
    int v_l4;
    int t1006, t1008, t1042, t1012, t1013, t1014, t1015, t1019, t1020, t1023, t1025, t1024, t1026, t1027, t1049,
    t1029, t1030, t1033, t1034, t1037, t1038, t1039, t1043, t1044, t1051, t1055, t1059, t1061, t1060, t1062;
    t1006 = (int)(this);
    t1008 = (int)((EA::ArgScript::cArguments*)((int)(((int)pArgs))))->MainArguments((int *)(((int)((int)&v_l4))), 0, 1);
    t1042 = (int)g_01401b58;
    if (v_l4 > 0) {
        t1042 = *(int*)t1008;
    }
    t1012 = *(int*)&mState;
    t1013 = *(int*)((char*)t1012 + 48);
    t1014 = *(int*)t1013;
    t1015 = 0;
    if (t1014 == 0) {
        t1013 = t1013 + 4;
        if ((int)*(int*)t1013 == t1015) {
            do {
                t1013 = t1013 + 4;
            } while ((int)*(int*)t1013 == t1015);
        }
        t1014 = *(volatile int*)t1013;
    }
    int* vq1892 = (int*)((char*)t1012 + 48);
    if (t1014 != (int)*(int*)((char*)(((int)(*vq1892))) + (((int)(*(int*)((char*)t1012 + 52))))*4)) {
        do {
            t1019 = *(int*)t1014;
            t1020 = (int)EA::Text::WildcardMatch((char const *)t1019, (char const *)t1042, false);
            if ((unsigned char)(t1020) != (unsigned char)0) {
                t1015 = t1015 + 1;
            }
            t1014 = *(int*)((char*)t1014 + 20);
            if (t1014 == 0) {
                do {
                    t1014 = *(int*)((char*)t1013 + 4);
                    t1013 = t1013 + 4;
                } while (t1014 == 0);
            }
            t1023 = *(int*)&mState;
            t1025 = t1023 + 44;
            t1026 = *(int*)((char*)t1025 + 4);
            t1024 = *(int*)((char*)t1025 + 8);
        } while (t1014 != (int)*(int*)((char*)t1026 + t1024*4));
        if (t1015 > 0) {
            t1027 = 1;
            t1049 = 0;
            if (t1015 == t1027) {
                t1049 = t1027;
            }
            t1029 = (int)(((int)pArgs));
            t1030 = (int)((EA::ArgScript::cArguments*)(t1029))->HasFlag((char const *)g_01401b50);
            if ((unsigned char)(t1030) != (unsigned char)0) {
                t1049 = t1027;
            }
            t1033 = (int)(((int)pArgs));
            t1034 = (int)((EA::ArgScript::cArguments*)(t1033))->HasFlag((char const *)g_01401b48);
            if ((unsigned char)(t1034) != (unsigned char)0) {
                t1049 = 2;
            }
            t1037 = *(int*)&mState;
            t1038 = *(int*)((char*)t1037 + 48);
            t1039 = *(int*)t1038;
            if (t1039 == 0) {
                t1038 = t1038 + 4;
                if ((int)*(int*)t1038 == t1039) {
                    do {
                        t1038 = t1038 + 4;
                    } while ((int)*(int*)t1038 == 0);
                }
                t1039 = *(volatile int*)t1038;
            }
            int* vq4137 = (int*)((char*)t1037 + 48);
            if (t1039 == (int)*(int*)((char*)(((int)(*vq4137))) + (((int)(*(int*)((char*)t1037 + 52))))*4)) {
                return;
            }
            do {
                t1043 = *(int*)t1039;
                t1044 = (int)EA::Text::WildcardMatch((char const *)t1043, (char const *)t1042, false);
                if ((unsigned char)(t1044) != (unsigned char)0) {
                    t1051 = (int)((il2c_vc0_s00842080*)(((int)(*(int*)((char*)t1039 + 16)))))->s1(t1049);
                    if (t1051 == 0) {
                        t1051 = (int)g_01401b38;
                    }
                    t1055 = *(int*)t1039;
                    FUN_00841000((unsigned int)(((int)(mParser))), (unsigned int)((int)g_01401b2c), (unsigned int)(t1055), (unsigned int)(t1051));
                }
                t1039 = *(int*)((char*)t1039 + 20);
                if (t1039 == 0) {
                    do {
                        t1039 = *(int*)((char*)t1038 + 4);
                        t1038 = t1038 + 4;
                    } while (t1039 == 0);
                }
                t1059 = *(int*)&mState;
                t1061 = t1059 + 44;
                t1062 = *(int*)((char*)t1061 + 4);
                t1060 = *(int*)((char*)t1061 + 8);
            } while (t1039 != (int)*(int*)((char*)t1062 + t1060*4));
            return;
        }
    }
    FUN_00841000((unsigned int)(((int)(mParser))), (unsigned int)((int)g_0141c334));
    return;
}

// @ 0x00842230
void cArrayCreateCommand::Execute(cArguments* pArgs)
{
    const char* const* pMain = pArgs->MainArguments(2);
    int numArrays = mParser->ParseInt(pMain[1]);
    for (int i = 0; i < numArrays; ++i) {
        cString8 name;
        Sprintf(&name, "%s %s(%d %d)", "create", pMain[0], i, numArrays);
        mParser->ParseCommand(name.mpBegin);
    }
}

// @ 0x00842310
int cVariableExistsFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    cString8 name;
    pExpr->EvalExpectChar(*p, '(');
    pExpr->EvalString(*p, &name);
    pExpr->EvalExpectChar(*p, ')');
    return mParser->Variable(name.mpBegin) != 0;
}

// @ 0x008423c0
int cDefinitionExistsFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    cString8 name;
    pExpr->EvalExpectChar(*p, '(');
    pExpr->EvalString(*p, &name);
    pExpr->EvalExpectChar(*p, ')');
    return mParser->DefinitionExists(name.mpBegin) != 0;
}

// @ 0x00842470
int cCommandExistsFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    cString8 name;
    pExpr->EvalExpectChar(*p, '(');
    pExpr->EvalString(*p, &name);
    pExpr->EvalExpectChar(*p, ')');
    return mParser->CommandExists(name.mpBegin) != 0;
}

// @ 0x00842520
int cEqFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    cString8 a;
    cString8 b;
    pExpr->EvalExpectChar(*p, '(');
    pExpr->EvalString(*p, &a);
    pExpr->EvalExpectChar(*p, ',');
    pExpr->EvalString(*p, &b);
    pExpr->EvalExpectChar(*p, ')');
    return String8Equals(&a, &b) != 0;
}

// @ 0x00842620
int cMatchFunction::EvalInt(const char** p, cParserExpression* pExpr)
{
    cString8 a;
    cString8 b;
    pExpr->EvalExpectChar(*p, '(');
    pExpr->EvalString(*p, &a);
    pExpr->EvalExpectChar(*p, ',');
    pExpr->EvalString(*p, &b);
    pExpr->EvalExpectChar(*p, ')');
    bool bMatch = EA::Text::WildcardMatch(a.mpBegin, b.mpBegin, false);
    return bMatch != false;
}

// @ 0x00842720
StringStringPair::~StringStringPair()
{
}

// @ 0x00842760
cString8& eastl::cString8::insert(unsigned pos, const cString8& s)
{
    InsertRange(mpBegin + pos, s.mpBegin, s.mpEnd);
    return *this;
}

// @ 0x008428b0
void FindParentDir(const char* pPath, cString8* pOut)
{
    pOut->assign(pPath, pPath + strlen(pPath));
    int pos = pOut->find_last_of("\\/", 0xffffffffu);
    if (pos != -1)
        pOut->erase(static_cast<unsigned>(pos + 1), 0xffffffffu);
    else
        pOut->assign(gCurrentDirBegin, gCurrentDirEnd);
}

// @ 0x00842910
void EA::ArgScript::cEndCommand::Execute(cArguments* pArgs)
{
    pArgs->MainArguments(0);
    eastl::cVector<cIBlockCommand*>& stack = mState->mBlockCommandStack;
    if (stack.mpBegin == stack.mpEnd) {
        char buf[16];
        ErrorStringCtor(buf, "Not inside a block");
        ThrowException(buf, &g_TI_cError);
    }
    _ReadWriteBarrier();
    cParser* state = mState;
    cIBlockCommand* pBlock = state->mBlockCommandStack.mpEnd[-1];
    _ReadWriteBarrier();
    --state->mBlockCommandStack.mpEnd;
    pBlock->OnEndBlock(false);
}

struct il2c_gm0_s00842980 { int m(unsigned int); };
typedef int (il2c_gm0_s00842980::*il2c_gp0_s00842980)(unsigned int);
extern "C" unsigned char g_0141c398[];
extern "C" unsigned char g_014f9174[];
struct C_011e0912_s00842980 { __declspec(noreturn) void FUN_011e0912(unsigned int, unsigned int); };
// @ 0x00842980
void cPurgeCommand::Execute(cArguments* pArgs)
{
    int t1005, t1006, t1007, t1010, t1011, t1013, t1014, t1015, t1016, t1017, t1020, t1022, t1029;
    int v_l16[4];
    int t1033;
    t1005 = (int)(this);
    t1006 = (int)(((int)pArgs));
    t1007 = (int)((EA::ArgScript::cArguments*)(t1006))->MainArguments(1);
    t1010 = *(int*)t1007;
    t1011 = t1010;
    t1013 = (int)strlen((const char*)(t1011));
    if ((unsigned int)(t1013) > (unsigned int)1) {
        if ((unsigned char)*(unsigned char*)((char*)t1013 + t1010 - 1) == (unsigned char)58) {
            t1014 = *(int*)&mParser;
            t1015 = *(int*)t1014;
            t1016 = (int)(((int)pArgs));
            t1017 = (int)((EA::ArgScript::cArguments*)(t1016))->MainArguments(1);
            t1020 = *(int*)t1017;
            t1022 = *(int*)&mParser;
            (((il2c_gm0_s00842980*)(t1022))->*(*(il2c_gp0_s00842980*)&(*(int*)((char*)t1015 + 132))))((unsigned int)(t1020));
            return;
        }
    }
    t1029 = (int)&v_l16;
    ErrorStringCtor((void*)t1029, (const char*)g_0141c398, t1010);
    t1033 = (int)&v_l16;
    ((C_011e0912_s00842980*)(t1033))->FUN_011e0912((unsigned int)(t1033), (unsigned int)((int)g_014f9174));
}

// @ 0x00842a00
void cVersionCommand::Execute(cArguments* pArgs)
{
    const char* const* ppVer = pArgs->MainArguments(1);
    int version = mParser->ParseInt(*ppVer);
    mState->mScriptVersion = version;
    if (version < mState->mMinVersion) {
        char buf[16];
        ErrorStringCtor(buf,
                       "Script version no longer supported: have %d, need at least %d",
                       version, mState->mMinVersion);
        ThrowException(buf, &g_TI_cError);
    }
    if (version > mState->mMaxVersion) {
        char buf[16];
        ErrorStringCtor(buf,
                       "Script version more recent than code: have %d, can only handle up to %d",
                       version, mState->mMaxVersion);
        ThrowException(buf, &g_TI_cError);
    }
}

// @ 0x00842a90
void cMatchFunction::EvalReal()
{
    char buf[16];
    ErrorStringCtor(buf, "boolean function");
    ThrowException(buf, &g_TI_cError);
}

// @ 0x00842ac0
cIfCommand::cIfCommand()
{
}

// @ 0x00842b50
void cIfCommand::EndMeta(bool bEnd)
{
    if (mConditions.mpBegin != mConditions.mpEnd) {
        bool* volatile& firstEnd = mConditions.mpEnd;
        firstEnd -= 1;
        mTaken.mpEnd -= 1;
    }
}

// @ 0x00842c10
cICommand* cParser::Command(const char* pName) const
{
    MakeCaseInsensitive(pName, const_cast<cString8*>(&mLCName));
    const CmdHashTable& cmds = mCommands;
    CmdIter r = cmds.find(mLCName);
    if (r.mpNode != cmds.mpBucketArray[cmds.mnBucketCount])
        return r.mpNode->mpObject;
    return 0;
}

struct SavedText_00842c60 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    __declspec(noalias) SavedText_00842c60(const eastl::cString8& other);   // 0x0057cb10
    __forceinline ~SavedText_00842c60()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
static __forceinline void AssignText_00842c60(eastl::cString8& target, const eastl::cString8& text)
{
    if (&text != &target)
        target.assign(text.mpBegin, text.mpEnd);
}
static __forceinline bool GetFlag_00842c60(const unsigned int& flags, unsigned int flag) { return (flags & flag) != 0; }
static __forceinline bool IsOdd_00842c60(unsigned int flags) { return (flags & 1) != 0; }
struct ParserFlags_00842c60 {
    unsigned int mbNoThrow : 1;
    unsigned int mRest : 31;
};
static __forceinline void LogError_00842c60(EA::IO::IStream* stream, const char* text)
{
    LogAppend(LogAppend(LogAppend(stream, gNewline), text), gNewline);
}
// @ 0x00842c60
void cParser::ParseFile(const char* pPath)
{
    void* const file = fopen(pPath, "r");
    if (file == 0) {
        Sprintf(&mLastErrorString, "File not found: '%s'", pPath);
        throw cError(mLastErrorString.mpBegin);
    }
    const SavedText_00842c60 savedBaseDir(mIncludeBaseDir);
    FindParentDir(pPath, &mIncludeBaseDir);
    const int blockCount = (int)(mBlockCommandStack.mpEnd - mBlockCommandStack.mpBegin);
    const int metaCount = (int)(mMetaCommandStack.mpEnd - mMetaCommandStack.mpBegin);
    int line = 1;
    while (!feof(file)) {
        char buffer[0x800];
        buffer[0] = 0;
        fgets(buffer, sizeof(buffer), file);
        try {
            mCurrentPath.assign(pPath, pPath + strlen(pPath));
            mCurrentLine = line;
            ParseCommand(buffer);
        } catch (const cError&) {
            if (!mErrorStringHasFileQualification) {
                cString8 location;
                Sprintf(&location, "%s(%d): error: ", pPath, line);
                mLastErrorString.insert(0, location);
            }
            const unsigned int flags = mFlags;
                const bool noThrow = (flags & 1) != 0;
                if (!noThrow) {
                mErrorStringHasFileQualification = 1;
                fclose(file);
                throw cError(mLastErrorString.mpBegin);
            }
            if (mOutStream.mpObject)
                LogError_00842c60(mOutStream.mpObject, mLastErrorString.mpBegin);
        }
        ++line;
    }
    fclose(file);
    if ((int)(mBlockCommandStack.mpEnd - mBlockCommandStack.mpBegin) != blockCount)
        throw cError("Unbalanced block command in '%s': too many or two few 'end's.\n", pPath);
    if ((int)(mMetaCommandStack.mpEnd - mMetaCommandStack.mpBegin) != metaCount)
        throw cError("Unbalanced meta command in '%s': look for missing close tag (e.g. endif/enddef)\n", pPath);
    AssignText_00842c60(mIncludeBaseDir, (const eastl::cString8&)savedBaseDir);
}

struct Text_00842f50 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mAllocator;
    __forceinline Text_00842f50(const char* text) { RangeInitialize(text, text + strlen(text)); }
    __forceinline ~Text_00842f50()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    __forceinline void AllocateSelf(unsigned int size)
    {
        if (size > 1) {
            mpBegin = (char*)operator new[](size, "ArgScript", 0, 0, kAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + size;
        } else {
            mpBegin = EmptyString();
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* first, const char* last)
    {
        const unsigned int size = (unsigned int)(last - first);
        AllocateSelf(size + 1);
        memcpy(mpBegin, first, size);
        mpEnd = mpBegin + size;
        *mpEnd = 0;
    }
};
static __forceinline void AssignText_00842f50(eastl::cString8& target, const eastl::cString8& text)
{
    if (&text != &target)
        target.assign(text.mpBegin, text.mpEnd);
}
static __forceinline bool GetFlag_00842f50(const unsigned int& flags, unsigned int flag) { return (flags & flag) != 0; }
static __forceinline bool IsOdd_00842f50(unsigned int flags) { return (flags & 1) != 0; }
struct ParserFlags_00842f50 {
    unsigned int mbNoThrow : 1;
    unsigned int mRest : 31;
};
static __forceinline void LogError_00842f50(EA::IO::IStream* stream, const char* text)
{
    LogAppend(LogAppend(LogAppend(stream, gNewline), text), gNewline);
}
// @ 0x00842f50
void cParser::ParseStream(EA::IO::IStream* pStream)
{
    if (pStream && (pStream->GetAccessFlags() & 1)) {
        const Text_00842f50 streamName("stream");
        const int blockCount = (int)(mBlockCommandStack.mpEnd - mBlockCommandStack.mpBegin);
        const int metaCount = (int)(mMetaCommandStack.mpEnd - mMetaCommandStack.mpBegin);
        int line = 1;
        while (pStream->GetState() == 0 && pStream->GetAvailable()) {
            char buffer[0x800];
            buffer[0] = 0;
            EA::IO::ReadLine(pStream, buffer, sizeof(buffer));
            try {
                AssignText_00842f50(mCurrentPath, (const eastl::cString8&)streamName);
                mCurrentLine = line;
                ParseCommand(buffer);
            } catch (const cError&) {
                if (!mErrorStringHasFileQualification) {
                    cString8 location;
                    Sprintf(&location, "%s(%d): error: ", streamName.mpBegin, line);
                    mLastErrorString.insert(0, location);
                }
                const unsigned int flags = mFlags;
                const bool noThrow = (flags & 1) != 0;
                if (!noThrow) {
                    mErrorStringHasFileQualification = 1;
                    throw cError(mLastErrorString.mpBegin);
                }
                if (mOutStream.mpObject)
                    LogError_00842f50(mOutStream.mpObject, mLastErrorString.mpBegin);
            }
            ++line;
        }
        if ((int)(mBlockCommandStack.mpEnd - mBlockCommandStack.mpBegin) != blockCount)
            throw cError("Unbalanced block command in '%s': too many or two few 'end's.\n", streamName.mpBegin);
        if ((int)(mMetaCommandStack.mpEnd - mMetaCommandStack.mpBegin) != metaCount)
            throw cError("Unbalanced meta command in '%s': look for missing close tag (e.g. endif/enddef)\n", streamName.mpBegin);
    } else {
        mLastErrorString.assign("Bad input stream", "Bad input stream" + 16);
        throw cError(mLastErrorString.mpBegin);
    }
}

// @ 0x00843240
void cParser::GetLineLocationInfo(cString8* pInfo, int* pLine) const
{
    if (pInfo) {
        const cString8* src = &mCurrentPath;
        if (src != pInfo)
            pInfo->assign(src->mpBegin, src->mpEnd);
    }
    if (pLine)
        *pLine = mCurrentLine;
}

// @ 0x00843280
bool cParser::CommandExists(const char* pName) const
{
    MakeCaseInsensitive(pName, const_cast<cString8*>(&mLCName));
    const CmdHashTable& t = mCommands;
    CommandNode* pEnd = t.mpBucketArray[t.mnBucketCount];
    return t.find(mLCName).mpNode != pEnd;
}

// @ 0x008432d0
bool cParser::DefinitionExists(const char* pName) const
{
    MakeCaseInsensitive(pName, const_cast<cString8*>(&mLCName));
    const MacroHashtable& t = mMacroDefinitions;
    MacroHashNode* pEnd = t.mpBucketArray[t.mnBucketCount];
    return t.find(mLCName).mpNode != pEnd;
}

// @ 0x00843320
const char* cParser::Variable(const char* pName) const
{
    StrIterPod it;
    if (*pName == ':') {
        ++pName;
        it = mVariables.findStrPodReadOnly(cString8(pName, 0, 0));
    } else {
        const unsigned len = strlen(pName);
        eastl::cCopyString8 name(mScope);
        name.append(pName, pName + len);
        int i = static_cast<int>(mScopeOffsets.mpEnd - mScopeOffsets.mpBegin) - 1;
        while ((it = mVariables.findStrPodReadOnly(name)).mpNode == mVariables.endPod().mpNode && i >= 0) {
            unsigned off = static_cast<unsigned>(mScopeOffsets.mpBegin[i]);
            const cString8& scope = mScope;
            unsigned n = eastl_min(off, scope.size());
            const char* pScope = scope.mpBegin;
            name.assign(pScope, pScope + n);
            name.append(pName, pName + len);
            i--;
        }
    }
    if (!mVariables.IsEnd(it))
        return it.mpNode->mValue.mpBegin;

    it = mGlobalVariables.findStrPodReadOnly(cString8(pName, 0, 0));
    if (!mGlobalVariables.IsEnd(it))
        return it.mpNode->mValue.mpBegin;

    if (cIGlobalVariableSet* pSet = mGlobalVariableSet.mpObject) {
        const char* pVal = pSet->Variable(pName);
        if (pVal)
            return pVal;
    }
    return 0;
}

// @ 0x00843650
void cParser::SubstituteVariables(cString8* pLine, int bFlag)
{
    unsigned total = static_cast<unsigned>(pLine->mpEnd - pLine->mpBegin);
    char* pText = pLine->mpBegin;
    if (total == 0)
        return;

    char* pDollar = pText;
    char* const pEnd = pText + total;
    while (pDollar != pEnd && *pDollar != '$')
        ++pDollar;
    unsigned start = static_cast<unsigned>(pDollar - pText);
    if (start == total)
        return;

    if (total > 0x7ff) {
        char errBuf[16];
        ErrorStringCtor(errBuf, "buffer overflow");
        ThrowException(errBuf, &g_TI_cError);
    }

    char buf[2048];
    memcpy(buf, pText, total + 1);
    pLine->resize(0);

    unsigned idx = 0;
    while (idx < total) {
        const char* pChunk = buf + idx;
        pLine->append(pChunk, pChunk + (start - idx));
        if (start == total)
            return;

        ++start;
        bool bBrace = buf[start] == '{';
        if (bBrace)
            ++start;
        if (start >= total) {
            char errBuf[16];
            ErrorStringCtor(errBuf, "missing variable name");
            ThrowException(errBuf, &g_TI_cError);
        }
        unsigned char ch = static_cast<unsigned char>(buf[start]);
        if ((isalpha(ch) || isdigit(ch) || ch == '_' || ch == ':') &&
            !isdigit(static_cast<unsigned char>(buf[start]))) {
            unsigned k = start + 1;
            while (k < total) {
                unsigned char d = static_cast<unsigned char>(buf[k]);
                if (!(isalpha(d) || isdigit(d) || d == '_' || d == ':'))
                    break;
                ++k;
            }
            if (bBrace && (k >= total || buf[k] != '}')) {
                char errBuf[16];
                ErrorStringCtor(errBuf, "missing '}'");
                ThrowException(errBuf, &g_TI_cError);
            }

            char saved = buf[k];
            buf[k] = 0;
            const char* pValue = Variable(buf + start);
            if (pValue != 0) {
                buf[k] = saved;

                if (!bBrace && static_cast<unsigned char>(bFlag) != 0)
                    pLine->append("\"", "\"" + 1);
                pLine->append(pValue, pValue + strlen(pValue));
                if (!bBrace) {
                    if (static_cast<unsigned char>(bFlag) != 0)
                        pLine->append("\"", "\"" + 1);
                } else if ((k & 0x100) != 0) {
                    ++k;
                } else {
                    ++k;
                }

                char* pNext = buf + k;
                while (pNext != buf + total && *pNext != '$')
                    ++pNext;
                start = static_cast<unsigned>(pNext - buf);
                if (k >= total)
                    return;
                idx = k;
            } else {
                char errBuf[16];
                ErrorStringCtor(errBuf, "Unknown variable: '%s'", buf + start);
                ThrowException(errBuf, &g_TI_cError);
            }
        } else {
            char errBuf[16];
            ErrorStringCtor(errBuf, "bad variable name");
            ThrowException(errBuf, &g_TI_cError);
        }
    }
}

// @ 0x00843920
cIMetaCommand* cParser::CommandLookup(const char* pName)
{
    MakeCaseInsensitive(pName, &mLCName);
    int i = static_cast<int>(mBlockCommandStack.mpEnd - mBlockCommandStack.mpBegin) - 1;
    for (; i >= 0; --i) {
        cIBlockCommand* pBlock = mBlockCommandStack.mpBegin[i];
        const char* pLC = mLCName.mpBegin;
        cICommand* pCmd = pBlock->Command(pLC);
        if (pCmd)
            return static_cast<cIMetaCommand*>(pCmd);
    }
    const CmdHashTable& cmds = mCommands;
    CmdIter r = cmds.find(mLCName);
    if (r.mpNode != cmds.mpBucketArray[cmds.mnBucketCount])
        return static_cast<cIMetaCommand*>(r.mpNode->mpObject);
    return 0;
}

// @ 0x008439b0
eastl::cHashInsertResult eastl::cHashTable::insert(const cString8* pKey, eastl::cRehashLocal*)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(pKey->mpBegin);
    unsigned c = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        c = c * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned n = c % nBucketCount;
    cHashNode*  pNode   = mpBucketArray[n];
    cHashNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (operator==(*pKey, pNode->key))
            break;
    }
    if (pNode == 0) {
        unsigned elemCount = mnNodeCount;
        _ReadWriteBarrier();
        cRehashLocal bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, elemCount, 1);
        cHashNode* pNodeNew = ConstructMacroNode(pKey);
        if (bRehash.mbGrown) {
            n = c % bRehash.mnNewCount;
            FreeMacroBuckets(bRehash.mnNewCount);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnNodeCount;
        return cHashInsertResult(pNodeNew, mpBucketArray + n, true);
    }
    return cHashInsertResult(pNode, pBucket, false);
}

namespace eastl {
template <typename T>
inline T* copy_backward_trivial(const T* first, const T* last, T* result)
{
    return static_cast<T*>(::memmove(result - (last - first), first, static_cast<unsigned>(reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first))));
}

template <typename T>
inline T* uninitialized_copy_trivial(const T* first, const T* last, T* result)
{
    return static_cast<T*>(::memcpy(result, first, static_cast<unsigned>(reinterpret_cast<const char*>(last) - reinterpret_cast<const char*>(first)))) + (last - first);
}
}

// @ 0x00843ab0
void eastl::cPtrVector::DoInsertValue(void** pos, void* const& value)
{
    if (mpEnd != mpCapacity) {
        void* const* pSource = &value;
        if (pSource >= pos && pSource < mpEnd)
            ++pSource;
        ::new (static_cast<void*>(mpEnd)) (void*)(*(mpEnd - 1));
        eastl::copy_backward_trivial(pos, mpEnd - 1, mpEnd);
        *pos = *pSource;
        ++mpEnd;
        return;
    }

    unsigned nPrev = static_cast<unsigned>(mpEnd - mpBegin);
    unsigned nNew = nPrev > 0 ? nPrev * 2 : 1;
    void** pNew = nNew != 0
        ? static_cast<void**>(operator new[](nNew * sizeof(void*), "ArgScript", 0, 0, kAllocFile, 0xd1))
        : 0;
    void** pNewEnd = eastl::uninitialized_copy_trivial(mpBegin, pos, pNew);
    ::new (static_cast<void*>(pNewEnd)) (void*)(value);
    pNewEnd = eastl::uninitialized_copy_trivial(pos, mpEnd, ++pNewEnd);
    if (mpBegin != 0 && reinterpret_cast<int*>(mpBegin)[-1] != 0)
        ::operator delete(mpBegin);
    mpBegin = pNew;
    mpEnd = pNewEnd;
    mpCapacity = pNew + nNew;
}

// @ 0x00843bc0
void eastl::cFixedBoolVector::DoInsertValue(bool* pPosition, const bool* pValue)
{
    bool* pEnd = mpEnd;
    if (pEnd != mpCapacity) {
        const bool* pSource = pValue;
        if (pValue >= pPosition && pValue < pEnd)
            ++pSource;
        if (pEnd != 0)
            *pEnd = pEnd[-1];
        bool* pLast = mpEnd - 1;
        ::memmove(pPosition + (mpEnd - pLast), pPosition, static_cast<unsigned>(pLast - pPosition));
        *pPosition = *pSource;
        ++mpEnd;
        return;
    }

    unsigned nPrev = static_cast<unsigned>(pEnd - mpBegin);
    unsigned nNew = nPrev != 0 ? nPrev * 2 : 1;
    bool* pNew = nNew != 0
        ? static_cast<bool*>(operator new[](nNew, "ArgScript", 0, 0, kAllocFile, 0xd1))
        : 0;
    unsigned nHead = static_cast<unsigned>(pPosition - mpBegin);
    bool* pMid = static_cast<bool*>(memcpy(pNew, mpBegin, nHead));
    pMid += nHead;
    if (pMid != 0)
        *pMid = *pValue;
    unsigned nTail = static_cast<unsigned>(mpEnd - pPosition);
    bool* pNewEnd = static_cast<bool*>(memcpy(pMid + 1, pPosition, nTail));
    pNewEnd += nTail;
    if (mpBegin != 0 && mpBegin != mpBuffer)
        ::operator delete(mpBegin);
    mpBegin = pNew;
    mpEnd = pNewEnd;
    mpCapacity = pNew + nNew;
}

// @ 0x00843cc0
void EA::ArgScript::cIncludeCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* const pName = pArgs->MainArguments(1);
    cString8 path;
    bool bRelative;
    {
        cString8 test(*pName, 0);
        if (test.size() >= 2 && test.mpBegin[1] == ':' && isalpha(static_cast<unsigned char>(test.mpBegin[0])))
            bRelative = false;
        else
            bRelative = test.find("\\/", 0) != 0;
    }
    if (bRelative)
        path = mState->mIncludeBaseDir;
    path.append(*pName);
    mParser->ParseFile(path.mpBegin);
}

// @ 0x00843e50
void EA::ArgScript::cIncludeIfExistsCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* const pName = pArgs->MainArguments(1);
    cString8 path;
    bool bRelative;
    {
        cString8 test(*pName, 0);
        if (test.size() >= 2 && test.mpBegin[1] == ':' && isalpha(static_cast<unsigned char>(test.mpBegin[0])))
            bRelative = false;
        else
            bRelative = test.find("\\/", 0) != 0;
    }
    if (bRelative)
        path = mState->mIncludeBaseDir;
    path.append(*pName);
    FileStatus status;
    if (_stat64i32(path.mpBegin, &status) == 0)
        mParser->ParseFile(path.mpBegin);
}

// @ 0x00843ff0
bool cIfCommand::Parse(const cString8& line)
{
    if (line.comparei(0, 2, "if") == 0)
        return false;

    if (eastl::operator==(line, "else")) {
        if (mTaken.mpEnd[-1] == 0) {
            mConditions.mpEnd[-1] = true;
            mTaken.mpEnd[-1] = true;
        } else {
            mConditions.mpEnd[-1] = false;
        }
        return true;
    }

    if (line.comparei(0, 6, "elseif") == 0) {
        if (mTaken.mpEnd[-1] == 0) {
            mState->SubstituteVariables(const_cast<cString8*>(&line), 1);
            mArgs.SplitIntoArguments(line.mpBegin);
            mArgs.Chomp();
            const char* const* pArg = mArgs.MainArguments(1);
            bool bResult = mParser->ParseBool(*pArg);
            mConditions.mpEnd[-1] = bResult;
            mTaken.mpEnd[-1] = bResult;
        } else {
            mConditions.mpEnd[-1] = false;
        }
        return true;
    }

    return mConditions.mpEnd[-1] == 0;
}

// @ 0x008440d0
void cParser::ParseCommand(const char* pText)
{
    ++mTotalLinesParsed;
    cString8 line;
    try {
        if (StripCommentsAndWhiteSpace(pText, &line, &mBlockCommentDepth)) {
            bool bShouldParse = true;
            if (mMetaCommandStack.mpBegin != mMetaCommandStack.mpEnd) {
                _ReadWriteBarrier();
                EA::ArgScript::cMetaEntry* pEnd = mMetaCommandStack.mpEnd;
                if (line.comparei(pEnd[-1].mpEndToken) == 0) {
                    pEnd[-1].mCommand->EndMeta(false);
                    mMetaCommandStack.mpEnd -= 1;
                    bShouldParse = false;
                } else {
                    bShouldParse = !pEnd[-1].mCommand->Parse(line);
                }
            }
            if (bShouldParse) {
                SubstituteVariables(&line, 1);
                mArgs.SplitIntoArguments(line.mpBegin);
                if (mArgs.NumArguments() != 0) {
                    cIMetaCommand* pCmd = CommandLookup(mArgs[0]);
                    if (pCmd == 0)
                        throw cError("Unknown command");
                    mArgs.Chomp();
                    pCmd->Execute(&mArgs);
                    mArgs.CheckForUnhandledOptions();
                }
            }
        }
    } catch (cError& err) {
        Sprintf(&mLastErrorString, "%s\n      in command '%s'", err.mMessage.mpBegin, line.mpBegin);
        throw cError(mLastErrorString.mpBegin);
    }
}

// @ 0x00844270
void SubstituteParameters(cArguments* params, cArguments* values, cString8* text)
{
    unsigned size = text->size();
    if (size == 0) return;
    const char* p = text->mpBegin;
    while (p != text->mpEnd && *p != '&') ++p;
    if (p == text->mpEnd) return;
    unsigned amp = static_cast<unsigned>(p - text->mpBegin);
    if (amp == ~0u) return;

    cString8 result;
    unsigned start = 0;
    do {
        unsigned total = text->size() - start;
        unsigned len = amp - start;
        const char* b = text->mpBegin;
        result.append(b + start, b + start + (total < len ? total : len));
        if (amp == ~0u) break;
        ++amp;
        bool brace = text->mpBegin[amp] == '{';
        if (brace) ++amp;
        if (amp >= text->size()) throw cError("missing parameter name");
        unsigned char c = text->mpBegin[amp];
        if (!(isalpha(c) || isdigit(c) || c == '_') || isdigit(static_cast<unsigned char>(text->mpBegin[amp])))
            throw cError("bad parameter name");
        start = amp + 1;
        while (start < text->size()) {
            unsigned char d = text->mpBegin[start];
            if (!(isalpha(d) || isdigit(d) || d == '_')) break;
            ++start;
        }
        if (brace && (start >= text->size() || text->mpBegin[start] != '}'))
            throw cError("missing '}'");
        int i = 0;
        if (params->NumArguments() > 0) {
            unsigned nameLen = start - amp;
            do {
                if (text->comparei(amp, nameLen, (*params)[i]) == 0) {
                    if (!brace) result.push_back('(');
                    const char* v = (*values)[i];
                    const char* e = v + CharStrlen(v);
                    result.append(v, e);
                    if (!brace) result.push_back(')');
                    break;
                }
                ++i;
            } while (i < params->NumArguments());
        }
        if (i == params->NumArguments()) {
            cString8 msg;
            msg.append("Unknown parameter: ", "Unknown parameter: " + 19);
            unsigned totalLeft = text->size() - amp;
            unsigned lenLeft = start - amp;
            msg.append(text->mpBegin + amp, text->mpBegin + amp + (totalLeft < lenLeft ? totalLeft : lenLeft));
            throw cError(msg.mpBegin);
        }
        if (brace) ++start;
        amp = text->find('&', start);
    } while (start < text->size());

    if (&result != text) text->assign(result.mpBegin, result.mpEnd);
}

struct cMacroDefinition {
    int mRefs;
    ~cMacroDefinition();     // 0x00841fd0
};

// @ 0x00844650
void __fastcall FUN_00844650(cMacroDefinition** pp, int)
{
    cMacroDefinition* p = *pp;
    if (p) {
        if (p->mRefs == 1) {
            p->~cMacroDefinition();
            operator delete(p);
        } else {
            --p->mRefs;
        }
    }
}

// @ 0x00844680
MacroPair::~MacroPair()
{
}

// @ 0x00844700
void StrHashtable::DoFreeNodes(StrFreeNode** pNodeArray, unsigned n)
{
    for (unsigned i = 0; i < n; ++i) {
        StrFreeNode* pNode = pNodeArray[i];
        while (pNode) {
            StrFreeNode* pTemp = pNode;
            pNode = pNode->mpNext;
            pTemp->~StrFreeNode();
            operator delete(pTemp);
        }
        pNodeArray[i] = 0;
    }
}

struct ExprFunctionTable {
    uint32_t mFunctors;
    void** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    void DoFreeNodes(void** pBucketArray, unsigned nBucketCount);                    // 0x0083dd00
};

inline EA::ArgScript::cExpression::~cExpression()
{
    ExprFunctionTable* t = reinterpret_cast<ExprFunctionTable*>(&mFunctions);
    t->DoFreeNodes(t->mpBucketArray, t->mnBucketCount);
    uint32_t n = t->mnBucketCount;
    t->mnElementCount = 0;
    void* p = t->mpBucketArray;
    _ReadWriteBarrier();
    if (n > 1)
        ::operator delete(p);
}

inline EA::ArgScript::StringMap::~StringMap()
{
    reinterpret_cast<StrHashtable*>(this)->DoFreeNodes(
        reinterpret_cast<StrFreeNode**>(mpBucketArray), mnBucketCount);
    uint32_t n = mnBucketCount;
    mnElementCount = 0;
    void* p = mpBucketArray;
    _ReadWriteBarrier();
    if (n > 1)
        ::operator delete(p);
}

// @ 0x00844780
void cIfCommand::ExecuteRef(cArguments& args)
{
    mParser->StartMetaBlock(this, "endif");
    const char* const* a = args.MainArguments(1);
    bool value = mParser->ParseBool(*a);
    bool parentActive = mConditions.empty() || mConditions.mpEnd[-1] != 0;
    mConditions.push_back(value && parentActive);
    mTaken.push_back(value || !parentActive);
}

// @ 0x00844860
EA::ArgScript::cMacroDefinition::cMacroDefinition()
    : mRefCount(0)
{
    mStartLine = -1;
}

// @ 0x00844a00
MacroPair::MacroPair(const cString8& k, const cMacroRefPtr<EA::ArgScript::cMacroDefinition>& v)
    : first(k), second(v)
{
}

// @ 0x00844a60
MacroPair::MacroPair(const MacroPair& o)
    : first(o.first), second(o.second)
{
}

// @ 0x00844ac0
namespace eastl {
struct false_type_ { false_type_() {} };
struct string_insert {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void insert(char* p, const char* first, const char* last, const false_type_&);
};

void string_insert::insert(char* p, const char* first, const char* last, const false_type_&)
{
    if (first == last) return;
    const unsigned n = static_cast<unsigned>(last - first);
    if (n <= static_cast<unsigned>(mpCapacity - mpEnd)) {
        const unsigned nExtra = static_cast<unsigned>(mpEnd - p);
        char* const pEnd = mpEnd;
        if (nExtra > n) {
            memcpy(pEnd, pEnd - n, n);
            mpEnd += n;
            memmove(p + n, p, static_cast<unsigned>((pEnd - n) - p));
            memcpy(p, first, n);
        } else {
            const char* middle = first;
            middle += nExtra;
            memcpy(pEnd, middle, static_cast<unsigned>(last - middle));
            mpEnd += n - nExtra;
            memcpy(mpEnd, p, nExtra);
            mpEnd += nExtra;
            memmove(p, first, static_cast<unsigned>(middle - first));
        }
    } else {
        const unsigned nOldSize = static_cast<unsigned>(mpEnd - mpBegin);
        unsigned nNewSize = nOldSize ? 2 * nOldSize : 1;
        if (nNewSize < nOldSize + n) nNewSize = nOldSize + n;
        char* const pNewData = nNewSize ? static_cast<char*>(operator new[](nNewSize, g_141b18c, 0, 0, kEastlAllocFile, 0xd1)) : 0;
        char* pNewEnd = static_cast<char*>(memcpy(pNewData, mpBegin, static_cast<unsigned>(p - mpBegin))) + (p - mpBegin);
        pNewEnd = static_cast<char*>(memcpy(pNewEnd, first, n)) + n;
        pNewEnd = static_cast<char*>(memcpy(pNewEnd, p, static_cast<unsigned>(mpEnd - p))) + (mpEnd - p);
        int* pHeader = static_cast<int*>(static_cast<void*>(mpBegin));
        if (pHeader && pHeader[-1]) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// @ 0x00844c40
void cDefineCommand::ExecuteRef(cArguments& args)
{
    const char* const* a = args.MainArguments(2);
    const char* name = a[0];
    const char* nameEnd = name + CharStrlen(name);
    MacroHashIterator it;
    {
        cString8 key(name, nameEnd);
        it = mState->mMacroDefinitions.find(key);
    }
    MacroHashtable& t = mState->mMacroDefinitions;
    if (it.mpNode != t.mpBucketArray[t.mnBucketCount])
        throw cError("Already defined");
    mParser->StartMetaBlock(this, "enddef");
    EA::ArgScript::cMacroDefinition* m = new ("ArgScript", 0, 0, 0, 0) EA::ArgScript::cMacroDefinition;
    EA::ArgScript::cMacroDefinition* old = mpMacro.mpObject;
    if (m != old) {
        if (m) ++m->mRefCount;
        mpMacro.mpObject = m;
        if (old) {
            if (old->mRefCount == 1) { old->~cMacroDefinition(); operator delete(old); }
            else --old->mRefCount;
        }
    }
    const char* s = a[0];
    const char* e = s + CharStrlen(s);
    mpMacro.mpObject->mName.assign(s, e);
    mpMacro.mpObject->mParams.SplitIntoArguments(a[1]);
    cString8* cur = &mState->mCurrentPath;
    if (cur != &mpMacro.mpObject->mPath)
        mpMacro.mpObject->mPath.assign(cur->mpBegin, cur->mpEnd);
    mpMacro.mpObject->mStartLine = mState->mCurrentLine;
}

// @ 0x00844e50
void __fastcall cDefineCommand_dtor(cDefineCommand* p) { p->cDefineCommand::~cDefineCommand(); }

// @ 0x00844ec0
int cParser::ParseEnd(bool bUnwind)
{
    if (bUnwind) {
        while (mMetaCommandStack.mpBegin != mMetaCommandStack.mpEnd) {
            mMetaCommandStack.mpEnd[-1].mCommand->EndMeta(bUnwind);
            mMetaCommandStack.mpEnd -= 1;
        }
        while (mBlockCommandStack.mpBegin != mBlockCommandStack.mpEnd) {
            mBlockCommandStack.mpEnd[-1]->OnEndBlock(bUnwind);
            mBlockCommandStack.mpEnd -= 1;
        }
    }
    if (mScope.mpBegin != mScope.mpEnd) {
        *mScope.mpBegin = 0;
        mScope.mpEnd = mScope.mpBegin;
    }
    int* last = mScopeOffsets.mpEnd;
    int* first = mScopeOffsets.mpBegin;
    const char* pEndBytes = static_cast<const char*>(static_cast<const void*>(mScopeOffsets.mpEnd));
    const char* pLastBytes = static_cast<const char*>(static_cast<const void*>(last));
    memcpy(first, last, static_cast<unsigned>(pEndBytes - pLastBytes));
    int* volatile& scopeEnd = mScopeOffsets.mpEnd;
    scopeEnd += -(last - first);
    volatile int& totalLines = mTotalLinesParsed;
    int r = totalLines;
    mBlockCommentDepth = 0;
    return r;
}

// @ 0x00844fb0
void cParser::InstantiateMacro(const char* name, cArguments* args)
{
    EA::ArgScript::MakeCaseInsensitive(name, &mLCName);
    const char* nameEnd = name + CharStrlen(name);
    MacroHashtable& t = mMacroDefinitions;
    MacroHashIterator it;
    {
        cString8 key(name, nameEnd);
        it = t.find(key);
    }
    if (it.mpNode == t.mpBucketArray[t.mnBucketCount])
        throw cError("Unknown definition: '%s'", name);
    EA::ArgScript::cMacroDefinition* m = it.mpNode->mValue.second.mpObject;
    if (m->mParams.NumArguments() != args->NumArguments())
        throw cError("Wrong number of arguments");
    cString8 line;
    cMacroLine* end = m->mMacroBody.mpEnd;
    for (cMacroLine* p = m->mMacroBody.mpBegin; p != end; ++p) {
        int lineNo = p->line;
        int relLine = lineNo - m->mStartLine;
        const char* s = m->mMacroText.mpBegin + p->offset;
        const char* e = s + CharStrlen(s);
        line.assign(s, e);
        SubstituteParameters(&m->mParams, args, &line);
        if (m->mStartLine) {
            if (&m->mPath != &mCurrentPath)
                mCurrentPath.assign(m->mPath.mpBegin, m->mPath.mpEnd);
            mCurrentLine = lineNo;
        }
        try {
            ParseCommand(line.mpBegin);
        } catch (cError& err) {
            if (m->mStartLine)
                throw cError("\n%s(%d): %s\n      in definition '%s', line %d",
                             m->mPath.mpBegin, lineNo, err.mMessage.mpBegin, name, relLine);
            throw cError("%s\n  in definition '%s', line %d", err.mMessage.mpBegin, name, relLine);
        }
    }
}

// @ 0x00845260
void cParser::PushNamespace(const char* name)
{
    int offset = mScope.mpEnd - mScope.mpBegin;
    mScopeOffsets.push_back(offset);
    const char* e = name + strlen(name);
    mScope.append(name, e);
    mScope.append(":", ":" + 1);
}

struct C_008448f0_s00845320 { void FUN_008448f0(unsigned int, unsigned int); };
// @ 0x00845320
void cParser::StartMetaBlock(cIMetaCommand* c, const char* endTok)
{
    int v_l8[2];
    int t1003 = (int)this + 284;
    int t1001 = *(int*)((char*)t1003 + 4);
    (v_l8[0]) = (int)c;
    (v_l8[1]) = (int)endTok;
    if ((unsigned int)t1001 < (unsigned int)*(int*)((char*)t1003 + 8)) {
        *(int*)((char*)t1003 + 4) = (t1001 + 8);
        if (t1001 == 0) {
            return;
        }
        *(int*)((char*)t1001 + 4) = (int)endTok;
        *(int*)t1001 = (int)c;
        return;
    }
    ((C_008448f0_s00845320*)t1003)->FUN_008448f0(t1001, (unsigned int)&v_l8);
}

namespace EA { namespace ArgScript {
__declspec(noinline) PairSS::PairSS(const cString8& k, const cString8& v)
{
    mKey.assign(k.mpBegin, k.mpEnd);
    mValue.assign(v.mpBegin, v.mpEnd);
}

// @ 0x00845370
cFlatString8& StringMap::operator[](const cString8& key)
{
    struct Helper {
        static __forceinline cFlatString8& DoInsert(StringMap& m, const PairSS& v)
        {
            StringInsertResult res = m.DoInsertValue(&v, HashBoolTag());
            return res.first.mpNode->mValue;
        }
    };
    {
        StrIter it = findStr((const char *const &)key);
        if (it != end())
            return it.mpNode->mValue;
    }
    cString8 def;
    return Helper::DoInsert(*this, PairSS(key, def));
}
}}  // namespace EA::ArgScript

// @ 0x00845460
namespace EA { namespace ArgScript {
CmdIter CmdHashTable::erase(CmdIter pos)
{
    CmdIter next(pos);
    next.mpNode = next.mpNode->mpNext;
    while (!next.mpNode) {
        ++next.mpBucketPtr;
        next.mpNode = *next.mpBucketPtr;
    }
    CommandNode* const pNode = pos.mpNode;
    CommandNode** const pBucket = pos.mpBucketPtr;
    CommandNode* p = *pBucket;
    if (p == pNode) {
        *pBucket = p->mpNext;
    } else {
        CommandNode* pNext = p->mpNext;
        while (pNext != pNode) {
            p = pNext;
            pNext = p->mpNext;
        }
        p->mpNext = pNext->mpNext;
    }
    static_cast<PairBObj*>(pNode)->~PairBObj();
    ::operator delete(pNode);
    --mnElementCount;
    return next;
}
}}  // namespace EA::ArgScript

// @ 0x008454e0
namespace EA { namespace ArgScript {
int StringMap::erase(const string8_s0084_5370& key)
{
    uint32_t h = 0x811c9dc5;
    const unsigned char* p = (const unsigned char*)key.mpBegin;
    uint32_t c = *p;
    while (c) {
        h *= 0x1000193;
        ++p;
        h ^= c;
        c = *p;
    }
    uint32_t oldCount = mnElementCount;
    StringNode** link = mpBucketArray + h % mnBucketCount;
    if (*link) {
        do {
            StringNode* n = *link;
            if (String8Equal(key, n->mKey))
                break;
            link = &n->mpNext;
        } while (*link);
        while (*link) {
            StringNode* node = *link;
            if (!String8Equal(key, node->mKey))
                break;
            *link = node->mpNext;
            delete node;
            --mnElementCount;
        }
    }
    return (int)(oldCount - mnElementCount);
}
}}  // namespace EA::ArgScript

// @ 0x008455c0
namespace EA { namespace ArgScript {
StrIter StringMap::erase(StrIter pos)
{
    StrIter next(pos);
    next.mpNode = next.mpNode->mpNext;
    while (!next.mpNode) {
        ++next.mpBucketPtr;
        next.mpNode = *next.mpBucketPtr;
    }
    StringNode* const pNode = pos.mpNode;
    StringNode** const pBucket = pos.mpBucketPtr;
    StringNode* p = *pBucket;
    if (p == pNode) {
        *pBucket = p->mpNext;
    } else {
        StringNode* pNext = p->mpNext;
        while (pNext != pNode) {
            p = pNext;
            pNext = p->mpNext;
        }
        p->mpNext = pNext->mpNext;
    }
    static_cast<PairSS*>(pNode)->~PairSS();
    ::operator delete(pNode);
    --mnElementCount;
    return next;
}
}}  // namespace EA::ArgScript

// Stand-ins for the built-in command registration in cParser::Init (0x008456e0).  The retail
// registration loop fixes the vtable slot order (AddCommand at +0x14, Reset at +0xbc) and the
// allocated command-object sizes, so those are reproduced exactly here.
namespace {
struct cParser_s008456e0;
struct cParserIsState_s008456e0 { uint32_t m[2]; };

struct cICommand_s008456e0 {
    virtual void v0() {}
    virtual void v1() {}
    virtual void Attach(cParser_s008456e0*, void*) {}
    virtual int  AddRef() { return 0; }
    virtual int  Release() { return 0; }
    virtual void ParseLine(const cArguments&) {}
};

struct cCommandBase_s008456e0 : public cICommand_s008456e0 {
    void* mParser;                                  // +0x04
    int mRefCount;                                  // +0x08
    int mState;                                     // +0x0c
    cCommandBase_s008456e0();                       // 0x0083c800
};
struct cCommandBase2_s008456e0 : public cICommand_s008456e0 {
    void* mParser;                                  // +0x04
    int mRefCount;                                  // +0x08
    int mState;                                     // +0x0c
    int mExtra;                                     // +0x10
    cCommandBase2_s008456e0();                      // 0x0083c840
};
struct cBlockCommandBase_s008456e0 : public cICommand_s008456e0 {
    char pad[0x30];
    cBlockCommandBase_s008456e0();                  // 0x0083cdd0
};
struct cIf_s008456e0 : public cICommand_s008456e0 {
    char pad[0xa0];
    cIf_s008456e0();                                // 0x00842ac0
};
struct cSetE_s008456e0 : public cICommand_s008456e0 {
    char pad[0x50];
    cSetE_s008456e0();                              // 0x00841900
};

#define CMD_S008456E0(N) struct N : public cCommandBase_s008456e0 {};
CMD_S008456E0(cInclude_s008456e0) CMD_S008456E0(cSinclude_s008456e0)
CMD_S008456E0(cEnd_s008456e0) CMD_S008456E0(cHelp_s008456e0)
CMD_S008456E0(cEval_s008456e0) CMD_S008456E0(cSet_s008456e0)
CMD_S008456E0(cSetB_s008456e0) CMD_S008456E0(cSetI_s008456e0)
CMD_S008456E0(cSetF_s008456e0) CMD_S008456E0(cSetC_s008456e0)
CMD_S008456E0(cSetV2_s008456e0) CMD_S008456E0(cSetV3_s008456e0)
CMD_S008456E0(cSetV4_s008456e0) CMD_S008456E0(cPurge_s008456e0)
CMD_S008456E0(cUndefine_s008456e0) CMD_S008456E0(cCreate_s008456e0)
CMD_S008456E0(cSCreate_s008456e0) CMD_S008456E0(cArrayCreate_s008456e0)
CMD_S008456E0(cShowArguments_s008456e0) CMD_S008456E0(cVersion_s008456e0)
CMD_S008456E0(cTrace_s008456e0)
#undef CMD_S008456E0
struct cNamespace_s008456e0 : public cBlockCommandBase_s008456e0 {};
struct cDefine_s008456e0 : public cCommandBase2_s008456e0 {
    cDefine_s008456e0() { mExtra = 0; }
};

struct cExprFunction_s008456e0 {
    virtual void Eval() {}
    int mRefCount;
    cExprFunction_s008456e0() : mRefCount(0) {}
};
struct cVarExists_s008456e0 : public cExprFunction_s008456e0 {
    cParser_s008456e0* mParser;
    cVarExists_s008456e0(cParser_s008456e0* p) { mParser = p; }
};
struct cDefExists_s008456e0 : public cExprFunction_s008456e0 {
    cParser_s008456e0* mParser;
    cDefExists_s008456e0(cParser_s008456e0* p) { mParser = p; }
};
struct cCommandExists_s008456e0 : public cExprFunction_s008456e0 {
    cParser_s008456e0* mParser;
    cCommandExists_s008456e0(cParser_s008456e0* p) { mParser = p; }
};
struct cEq_s008456e0 : public cExprFunction_s008456e0 {};
struct cMatch_s008456e0 : public cExprFunction_s008456e0 {};
struct cMinVersion_s008456e0 : public cExprFunction_s008456e0 {
    cParser_s008456e0* mParser;
    cMinVersion_s008456e0(cParser_s008456e0* p) { mParser = p; }
};
struct cMaxVersion_s008456e0 : public cExprFunction_s008456e0 {
    cParser_s008456e0* mParser;
    cMaxVersion_s008456e0(cParser_s008456e0* p) { mParser = p; }
};

struct cExpression_s008456e0 {
    void AddFunction(const char* name, cExprFunction_s008456e0* fn);      // 0x0083df90
};

struct cParser_s008456e0 {
    virtual void pv00(); virtual void pv01(); virtual void pv02(); virtual void pv03(); virtual void pv04();
    virtual void AddCommand(const char* name, cICommand_s008456e0* cmd);  // slot 5 (+0x14)
#define PVS008456E0(n) virtual void pv##n();
    PVS008456E0(06) PVS008456E0(07) PVS008456E0(08) PVS008456E0(09)
    PVS008456E0(10) PVS008456E0(11) PVS008456E0(12) PVS008456E0(13) PVS008456E0(14)
    PVS008456E0(15) PVS008456E0(16) PVS008456E0(17) PVS008456E0(18) PVS008456E0(19)
    PVS008456E0(20) PVS008456E0(21) PVS008456E0(22) PVS008456E0(23) PVS008456E0(24)
    PVS008456E0(25) PVS008456E0(26) PVS008456E0(27) PVS008456E0(28) PVS008456E0(29)
    PVS008456E0(30) PVS008456E0(31) PVS008456E0(32) PVS008456E0(33) PVS008456E0(34)
    PVS008456E0(35) PVS008456E0(36) PVS008456E0(37) PVS008456E0(38) PVS008456E0(39)
    PVS008456E0(40) PVS008456E0(41) PVS008456E0(42) PVS008456E0(43) PVS008456E0(44)
    PVS008456E0(45) PVS008456E0(46)
#undef PVS008456E0
    virtual void Reset(int arg);                                          // slot 47 (+0xbc)

    cParserIsState_s008456e0 mStateDefault;     // +0x04
    bool mInitialized;                          // +0x0c
    char pad1[0x1b];                            // +0x0d..+0x27
    cParserIsState_s008456e0* mState;           // +0x28
    char mCommands[0x20];                       // +0x2c..+0x4b
    cExpression_s008456e0 mExpression;          // +0x4c

    bool Init();                                // 0x008456e0
};
}  // namespace

// @ 0x008456e0
bool cParser_s008456e0::Init()
{
    if (!mInitialized) {
    mInitialized = true;
    Reset(0);
    AddCommand("include", new("ArgScript/Include", 0, 0, 0, 0) cInclude_s008456e0());
    AddCommand("sinclude", new("ArgScript/Sinclude", 0, 0, 0, 0) cSinclude_s008456e0());
    AddCommand("end", new("ArgScript/End", 0, 0, 0, 0) cEnd_s008456e0());
    AddCommand("help", new("ArgScript/Help", 0, 0, 0, 0) cHelp_s008456e0());
    AddCommand("eval", new("ArgScript/Eval", 0, 0, 0, 0) cEval_s008456e0());
    AddCommand("set", new("ArgScript/Set", 0, 0, 0, 0) cSet_s008456e0());
    AddCommand("sete", new("ArgScript/SetE", 0, 0, 0, 0) cSetE_s008456e0());
    AddCommand("setb", new("ArgScript/SetB", 0, 0, 0, 0) cSetB_s008456e0());
    AddCommand("seti", new("ArgScript/SetI", 0, 0, 0, 0) cSetI_s008456e0());
    AddCommand("setf", new("ArgScript/SetF", 0, 0, 0, 0) cSetF_s008456e0());
    AddCommand("setc", new("ArgScript/SetC", 0, 0, 0, 0) cSetC_s008456e0());
    AddCommand("setv2", new("ArgScript/SetV2", 0, 0, 0, 0) cSetV2_s008456e0());
    AddCommand("setv3", new("ArgScript/SetV3", 0, 0, 0, 0) cSetV3_s008456e0());
    AddCommand("setv4", new("ArgScript/SetV4", 0, 0, 0, 0) cSetV4_s008456e0());
    AddCommand("namespace", new("ArgScript/Namespace", 0, 0, 0, 0) cNamespace_s008456e0());
    AddCommand("purge", new("ArgScript/Purge", 0, 0, 0, 0) cPurge_s008456e0());
    AddCommand("if", new("ArgScript/If", 0, 0, 0, 0) cIf_s008456e0());
    AddCommand("define", new("ArgScript/Define", 0, 0, 0, 0) cDefine_s008456e0());
    AddCommand("undefine", new("ArgScript/Undefine", 0, 0, 0, 0) cUndefine_s008456e0());
    AddCommand("create", new("ArgScript/Create", 0, 0, 0, 0) cCreate_s008456e0());
    AddCommand("screate", new("ArgScript/SCreate", 0, 0, 0, 0) cSCreate_s008456e0());
    AddCommand("arrayCreate", new("ArgScript/ArrayCreate", 0, 0, 0, 0) cArrayCreate_s008456e0());
    AddCommand("showArguments", new("ArgScript/ShowArguments", 0, 0, 0, 0) cShowArguments_s008456e0());
    AddCommand("version", new("ArgScript/Version", 0, 0, 0, 0) cVersion_s008456e0());
    AddCommand("trace", new("ArgScript/Trace", 0, 0, 0, 0) cTrace_s008456e0());
    mExpression.AddFunction("varExists", new("ArgScript", 0, 0, 0, 0) cVarExists_s008456e0(this));
    mExpression.AddFunction("defExists", new("ArgScript", 0, 0, 0, 0) cDefExists_s008456e0(this));
    mExpression.AddFunction("commandExists", new("ArgScript", 0, 0, 0, 0) cCommandExists_s008456e0(this));
    mExpression.AddFunction("eq", new("ArgScript", 0, 0, 0, 0) cEq_s008456e0());
    mExpression.AddFunction("match", new("ArgScript", 0, 0, 0, 0) cMatch_s008456e0());
    mExpression.AddFunction("minVersion", new("ArgScript", 0, 0, 0, 0) cMinVersion_s008456e0(this));
    mExpression.AddFunction("maxVersion", new("ArgScript", 0, 0, 0, 0) cMaxVersion_s008456e0(this));
    return true;
    }
    return false;
}

// @ 0x00846000
void cParser::RegisterCommand(const char* name, cICommand* cmd)
{
    MakeCaseInsensitive(name, &mLCName);
    reinterpret_cast<EA::AutoRefCount<cICommand>&>(mCommands[mLCName]) = cmd;
    if (mState)
        cmd->OnRegister(reinterpret_cast<cIParser*>(this), mState);
    else
        cmd->OnRegister(reinterpret_cast<cIParser*>(this), this);
}

// @ 0x00846070
bool cParser::UnregisterCommand(cICommand* cmd)
{
    int v_l8[2];
    int t1001 = *(int*)((char*)this + 48);
    int t1002 = *(int*)t1001;
    if (t1002 == 0) {
        t1001 = t1001 + 4;
        if (*(int*)t1001 == t1002) {
            do {
                t1001 = t1001 + 4;
            } while (*(int*)t1001 == 0);
        }
        t1002 = *(volatile int*)t1001;
    }
    int t1007 = (int)this + 44;
    int t1005 = *(int*)((char*)t1007 + 8);
    int t1006 = *(volatile int*)((char*)t1007 + 4);
    if (t1002 != *(int*)((char*)t1006 + t1005*4)) {
        int t1008 = *(volatile int*)((char*)t1006 + t1005*4);
        do {
            if (*(int*)((char*)t1002 + 16) == (int)cmd) {
                *(CmdIter*)(unsigned int)&v_l8 = ((EA::ArgScript::CmdHashTable*)t1007)->erase(EA::ArgScript::CmdIter((EA::ArgScript::CommandNode*)t1002, (EA::ArgScript::CommandNode**)t1001));
                return true;
            }
            t1002 = *(int*)((char*)t1002 + 20);
            if (t1002 == 0) {
                do {
                    t1002 = *(int*)((char*)t1001 + 4);
                    t1001 = t1001 + 4;
                } while (t1002 == 0);
            }
        } while (t1002 != t1008);
    }
    return false;
}

struct HT_007e2ea0 {
    struct iterator {
        CommandNode* mpNode;
        CommandNode** mpBucketPtr;
        iterator() {}
        iterator(const iterator& o) : mpNode(o.mpNode), mpBucketPtr(o.mpBucketPtr) {}
        iterator(CommandNode** b) : mpNode(*b), mpBucketPtr(b) {}
        bool operator!=(const iterator& o) const { return mpNode != o.mpNode; }
    };
    uint32_t mFunctors;
    CommandNode** mpBucketArray;
    uint32_t mnBucketCount;
    __declspec(noalias) HT_007e2ea0::iterator find(char const *const &key);       // 0x007e2ea0
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
};

// @ 0x008460f0 ?UnregisterCommand@cParser@ArgScript@EA@@UAE_NPBD@Z
bool cParser::UnregisterCommand(const char* name)
{
    MakeCaseInsensitive(name, &mLCName);
    HT_007e2ea0* cmds = reinterpret_cast<HT_007e2ea0*>(&mCommands);
    HT_007e2ea0::iterator it = cmds->find((const char *const &)mLCName);
    if (it != cmds->end()) {
        mCommands.erase(*reinterpret_cast<EA::ArgScript::CmdIter*>(&it));
        return true;
    }
    return false;
}

// @ 0x00846160
void cParser::SetVariableNoSubstitution(const char* name, const char* value)
{
    cString8 key(mScope, 0);
    key.append(name, name + strlen(name));
    EA::ArgScript::cFlatString8& slot = mVariables[key];
    slot.assign(value, value + strlen(value));
}

// @ 0x00846280
void cParser::DefineMacro(const char* pName, const char* pBody)
{
    if (pBody)
        mGlobalVariables[cString8(pName, 0)].assign(pBody, pBody + strlen(pBody));
    else
        mGlobalVariables.erase(reinterpret_cast<const string8_s0084_5370&>(cString8(pName, 0)));
}

// @ 0x00846420
void cParser::LookupMacroText(const char* pName)
{
    int length;
    int nameLength;
    int t1010;
    int node;
    int bucket;
    int pVars;
    int found;
    int foundBucket;
    int t1017;
    int t1020;
    int t1021;
    unsigned char t1023;
    unsigned char t1024;
    unsigned char t1025;
    int v_l8[2];
    int il2c_f1;
    length = (int)strlen((const char*)((int)(pName)));
    nameLength = (int)(length);
    t1010 = (int)(*(int*)((char*)((int)(this)) + 144));
    node = (int)(*(int*)((char*)(t1010)));
    bucket = (int)(t1010);
    if (node == (int)0) {
        bucket = (int)(t1010 + (int)4);
        if ((int)*(int*)((char*)(t1010) + 4) == node) {
            do {
                bucket = (int)(bucket + (int)4);
            } while ((int)*(int*)((char*)(bucket)) == (int)0);
        }
        node = (int)(*(int*)((char*)(bucket)));
    }
    pVars = (int)((int)(this) + (int)140);
    int* vq1177 = (int*)((char*)(pVars) + 4);
    if (node != (int)*(int*)((char*)(((int)(*vq1177))) + (((int)(*(int*)((char*)(pVars) + 8))))*4)) {
        do {
            found = (int)(node);
            node = (int)(*(int*)((char*)(node) + 32));
            foundBucket = (int)(bucket);
            while (node == (int)0) {
                bucket = (int)(bucket + (int)4);
                node = (int)(*(int*)((char*)(bucket)));
            }
            if ((unsigned int)(((int)(((int)(*(int*)((char*)(found) + 4))) - ((int)(*(int*)((char*)(found))))))) >= (unsigned int)(nameLength)) {
                t1017 = (int)(*(int*)((char*)(found)));
                t1020 = (int)((int)(pName));
                t1021 = (int)(nameLength);
                il2c_f1 = 0;
                if ((unsigned int)(nameLength) >= (unsigned int)4) {
                    do {
                        if (((int)(*(int*)((char*)(t1017)))) != (int)*(int*)((char*)(t1020))) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1021 = (int)(t1021 - (int)4);
                        t1020 = (int)(t1020 + (int)4);
                        t1017 = (int)(t1017 + (int)4);
                    } while ((unsigned int)(t1021) >= (unsigned int)4);
                }
                if (il2c_f1 == 0) {
                    if (t1021 == (int)0 || (t1023 = (unsigned char)(*(unsigned char*)((char*)(t1020))), !(t1023 != (unsigned char)*(unsigned char*)((char*)(t1017)) || ((unsigned int)(t1021) > (unsigned int)1 && (t1024 = (unsigned char)(*(unsigned char*)((char*)(t1020) + 1)), (t1024 != (unsigned char)*(unsigned char*)((char*)(t1017) + 1) || ((unsigned int)(t1021) > (unsigned int)2 && (t1025 = (unsigned char)(*(unsigned char*)((char*)(t1020) + 2)), t1025 != (unsigned char)*(unsigned char*)((char*)(t1017) + 2))))))))) {
                        *(StrIter*)v_l8 = ((StringMap*)pVars)->erase(StrIter((StringNode*)found, (StringNode**)foundBucket));
                    }
                }
            }
        } while (node != (int)*(int*)((char*)(((int)(*(int*)((char*)(pVars) + 4)))) + (((int)(*(int*)((char*)(pVars) + 8))))*4));
    }
    return;
}

// @ 0x00846530  eastl::hash_map insert
EA::ArgScript::MacroInsertResult EA::ArgScript::MacroHashtable::insert(const EA::ArgScript::MacroPair& value, MacroInsertTag)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(value.first.mpBegin);
    unsigned hash = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        hash = hash * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned n = hash % nBucketCount;
    EA::ArgScript::MacroHashNode*  pNode   = mpBucketArray[n];
    EA::ArgScript::MacroHashNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (String8Equals(&value.first, &pNode->mValue.first))
            break;
    }
    if (pNode == 0) {
        unsigned nElementCount = mnElementCount;
        _ReadWriteBarrier();
        EA::ArgScript::MacroRehashRequest rehash = mRehashPolicy.GetRehashRequired(mnBucketCount, nElementCount, 1);
        EA::ArgScript::MacroHashNode* pNodeNew = DoAllocateNode(value);
        if (rehash.mbRehash) {
            n = hash % rehash.mnBucketCount;
            DoRehash(rehash.mnBucketCount);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return EA::ArgScript::MacroInsertResult(pNodeNew, mpBucketArray + n, true);
    }
    return EA::ArgScript::MacroInsertResult(pNode, pBucket, false);
}

// @ 0x00846630
void MacroHashtable::DoFreeNodes(MacroHashNode** pBucketArray, unsigned nBucketCount)
{
    for (unsigned i = 0; i < nBucketCount; ++i) {
        MacroHashNode* pNode = pBucketArray[i];
        while (pNode) {
            MacroHashNode* pTemp = pNode;
            pNode = pNode->mpNext;
            pTemp->mValue.~MacroPair();
            operator delete[](pTemp);
        }
        pBucketArray[i] = 0;
    }
}

// @ 0x00846680
void EA::ArgScript::cSetCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    mFullParser->SetVariableNoSubstitution(pArg[0], pArg[1]);
}

// @ 0x008466b0
void EA::ArgScript::cSetECommandBody::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(3);
    mArgs.SplitIntoArguments(pArg[2]);
    int nCount;
    const char* const* ppNames = mArgs.MainArguments(&nCount, 1, 0x7fffffff);

    int i = 0;
    for (; i < nCount; ++i) {
        if (strcmp(ppNames[i], pArg[1]) == 0)
            break;
    }
    if (i == nCount) {
        char buf[16];
        ErrorStringCtor(buf, "Unknown enum");
        ThrowException(buf, &g_TI_cError);
    }
    mFullParser->SetVariableNoSubstitution(pArg[0], pArg[1]);
}

// @ 0x00846770
void EA::ArgScript::cSetBCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    const char* const* pArgFast = pArg;
    mFullParser->SetVariableNoSubstitution(pArgFast[0], mParser->ParseBool(pArg[1]) ? gTrueLiteral : gFalseLiteral);
}

// @ 0x008467c0
void EA::ArgScript::cSetICommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    char buf[12];
    _ltoa(mParser->ParseInt(pArg[1]), buf, 10);
    mFullParser->SetVariableNoSubstitution(pArg[0], buf);
}

// @ 0x00846810
void EA::ArgScript::cSetFCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    double f = mParser->ParseFloat(pArg[1]);
    char buf[0x20];
    Snprintf8(buf, 0x20, "%f", f);
    mFullParser->SetVariableNoSubstitution(pArg[0], buf);
}

// @ 0x00846870
void EA::ArgScript::cSetCCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    float v[4];
    mParser->ParseRGBA(v, pArg[1]);
    char buf[0x58];
    Snprintf8(buf, 0x20, "%f,%f,%f,%f", v[0], v[1], v[2], v[3]);
    mFullParser->SetVariableNoSubstitution(pArg[0], buf);
}

// @ 0x008468f0
void EA::ArgScript::cSetV2Command::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    float v[2];
    mParser->ParseVector2(v, pArg[1]);
    double d0 = v[0];
    double d1 = v[1];
    char buf[0x2c];
    Snprintf8(buf, 0x20, "%f,%f", d0, d1);
    mFullParser->SetVariableNoSubstitution(pArg[0], buf);
}

// @ 0x00846960
void EA::ArgScript::cSetV3Command::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    float v[3];
    mParser->ParseVector3(v, pArg[1]);
    char buf[0x44];
    Snprintf8(buf, 0x20, "%f,%f,%f", v[0], v[1], v[2]);
    mFullParser->SetVariableNoSubstitution(pArg[0], buf);
}

// @ 0x008469d0
void EA::ArgScript::cSetV4Command::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(2);
    float v[4];
    mParser->ParseVector4(v, pArg[1]);
    char buf[0x58];
    Snprintf8(buf, 0x20, "%f,%f,%f,%f", v[0], v[1], v[2], v[3]);
    mFullParser->SetVariableNoSubstitution(pArg[0], buf);
}

// Declarations the functions below use (from s00846280.cpp).
namespace port_00846280 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
}

namespace port_00846280 {
void __cdecl Deallocate(void* p) throw();
}

namespace port_00846280 {
extern const char kAllocatorName[];
}

namespace port_00846280 {
extern const char kAllocatorFile[];
}

namespace port_00846280 {
extern char gEmptyString[2];
}

namespace port_00846280 {
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
}

namespace port_00846280 {
// eastl::string
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    String(const String& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline String(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(p, p + strlen(p));
    }
    __forceinline ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            Deallocate(mpBegin);
    }
    __forceinline String& assign(const char* pBegin, const char* pEnd)          // 0x00454cb0
    {
        reinterpret_cast<BasicString*>(this)->assign(pBegin, pEnd);
        return *this;
    }
    __forceinline String& operator=(const char* p) { return assign(p, p + strlen(p)); }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)Allocate(n, kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = (unsigned)(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
}

namespace port_00846a50 {
struct Offset {
    unsigned mnOffset;
    int      mnOwner;
    static void* operator new(unsigned, void* p) { return p; }
    Offset(unsigned nOffset, int nOwner) : mnOffset(nOffset), mnOwner(nOwner) {}
};
}

namespace port_00846a50 {
// eastl::vector<Offset>
struct OffsetVector {
    Offset* mpBegin;
    Offset* mpEnd;
    Offset* mpCapacity;
    int     mnAllocator[2];
    void DoInsertValue(Offset* position, const Offset& value);      // 0x008448f0
    void push_back(const Offset& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) Offset(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}

namespace port_00846a50 {
struct Tag { Tag() {} };
}

namespace port_00846a50 {
// eastl::vector<char>
struct CharVector {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mnAllocator[2];
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void insert(char* position, const char* pFirst, const char* pLast)
    {
        reinterpret_cast<eastl::string_insert*>(this)->insert(position, pFirst, pLast, eastl::false_type_());
    }
};
}

namespace port_00846a50 {
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mnAllocator;
    const char* c_str() const { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
}

namespace port_00846a50 {
struct Owner { int mnData00[0x3c]; int mnCurrent; };
}

namespace port_00846a50 {
struct StringTable {
    int          mnData00[0x16];
    CharVector   mText;             // +0x58
    OffsetVector mOffsets;          // +0x6c
};
}

namespace port_00846a50 {
struct StringCommand {
    int          mnData00[3];
    Owner*       mpOwner;           // +0x0c
    StringTable* mpTable;           // +0x10
    bool AddString(const String& text);
};
}

namespace port_00846a50 {
// @ 0x00846a50
bool StringCommand::AddString(const String& text)
{
    const char* const pText = text.c_str();
    StringTable* const pTable = mpTable;
    pTable->mOffsets.push_back(Offset(pTable->mText.size(), mpOwner->mnCurrent));
    mpTable->mText.insert(mpTable->mText.mpEnd, pText, pText + text.size() + 1);
    return true;
}
}

// @ 0x00846b00
void cParser::DefineMacroLine(const char* pName, const char* pLine)
{
    cString8 key(pLine, 0);
    SubstituteVariables(&key, 0);
    SetVariableNoSubstitution(pName, key.mpBegin);
}

// @ 0x00846c00
MacroHashIterator MacroHashtable::erase(MacroHashIterator i)
{
    MacroHashIterator iNext(i.mpNode, i.mpBucket);
    ++iNext;
    MacroHashNode* const pNode = i.mpNode;
    MacroHashNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode)
        *i.mpBucket = pNodeCurrent->mpNext;
    else {
        MacroHashNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    pNode->mValue.~MacroPair();
    operator delete[](pNode);
    --mnElementCount;
    return iNext;
}

// @ 0x00846c80
void EA::ArgScript::cUndefineCommand::ExecuteBody(cArguments* pArgs)
{
    const char* const* pArg = pArgs->MainArguments(1);
    MacroHashIterator r = mFullParser->mMacroDefinitions.findReadOnly(cString8(pArg[0], 0));
    if (r.mpNode == mFullParser->mMacroDefinitions.end().mpNode) {
        char err[16];
        ErrorStringCtor(err, "Unknown definition %s", pArg[0]);
        ThrowException(err, &g_TI_cError);
    }
    mFullParser->mMacroDefinitions.erase(r);
}

// @ 0x00846db0
bool cParser::Shutdown()
{
    if (mInitialized) {
        mInitialized = false;
        mCommands.clear();
        mExpression.ClearFunctions();
        if (mOutStream.mpObject) {
            EA::IO::IStream* p = mOutStream.mpObject;
            mOutStream.mpObject = 0;
            p->Release();
        }
        if (mTraceStream.mpObject) {
            EA::IO::IStream* p = mTraceStream.mpObject;
            mTraceStream.mpObject = 0;
            p->Release();
        }
        mMetaCommandStack.erase(mMetaCommandStack.mpBegin, mMetaCommandStack.mpEnd);
        {
            cIBlockCommand** last = mBlockCommandStack.mpEnd;
            cIBlockCommand** first = mBlockCommandStack.mpBegin;
            const char* pEndBytes = static_cast<const char*>(static_cast<const void*>(mBlockCommandStack.mpEnd));
            const char* pLastBytes = static_cast<const char*>(static_cast<const void*>(last));
            memcpy(first, last, static_cast<unsigned>(pEndBytes - pLastBytes));
            cIBlockCommand** volatile& blockEnd = mBlockCommandStack.mpEnd;
            blockEnd += -(last - first);
        }
        if (mScope.mpBegin != mScope.mpEnd) {
            *mScope.mpBegin = 0;
            mScope.mpEnd = mScope.mpBegin;
        }
        {
            int* last = mScopeOffsets.mpEnd;
            int* first = mScopeOffsets.mpBegin;
            const char* pEndBytes = static_cast<const char*>(static_cast<const void*>(mScopeOffsets.mpEnd));
            const char* pLastBytes = static_cast<const char*>(static_cast<const void*>(last));
            memcpy(first, last, static_cast<unsigned>(pEndBytes - pLastBytes));
            int* volatile& scopeEnd = mScopeOffsets.mpEnd;
            scopeEnd += -(last - first);
        }
        mBlockCommentDepth = 0;
        mMacroDefinitions.clear();
        {
            StringMap* pVars = &mVariables;
            reinterpret_cast<StrHashtable*>(pVars)->DoFreeNodes(
                reinterpret_cast<StrFreeNode**>(pVars->mpBucketArray), pVars->mnBucketCount);
            pVars->mnElementCount = 0;
        }
        {
            StringMap* pGVars = &mGlobalVariables;
            reinterpret_cast<StrHashtable*>(pGVars)->DoFreeNodes(
                reinterpret_cast<StrFreeNode**>(pGVars->mpBucketArray), pGVars->mnBucketCount);
            pGVars->mnElementCount = 0;
        }
        if (mGlobalVariableSet.mpObject) {
            cIGlobalVariableSet* p = mGlobalVariableSet.mpObject;
            mGlobalVariableSet.mpObject = 0;
            p->Release();
        }
        return true;
    }
    return false;
}

// @ 0x00846f10
void cParser::ParseBegin()
{
    mBlockCommentDepth = 0;
    mMacroDefinitions.clear();
    {
        cIBlockCommand** last = mBlockCommandStack.mpEnd;
        cIBlockCommand** first = mBlockCommandStack.mpBegin;
        const char* pEndBytes = static_cast<const char*>(static_cast<const void*>(mBlockCommandStack.mpEnd));
        const char* pLastBytes = static_cast<const char*>(static_cast<const void*>(last));
        memcpy(first, last, static_cast<unsigned>(pEndBytes - pLastBytes));
        cIBlockCommand** volatile& blockEnd = mBlockCommandStack.mpEnd;
        blockEnd += -(last - first);
    }
    eastl::cVector<cMetaEntry>* pMeta = &mMetaCommandStack;
    pMeta->erase(pMeta->mpBegin, pMeta->mpEnd);
    {
        StringMap* pVars = &mVariables;
        reinterpret_cast<StrHashtable*>(pVars)->DoFreeNodes(
            reinterpret_cast<StrFreeNode**>(pVars->mpBucketArray), pVars->mnBucketCount);
        pVars->mnElementCount = 0;
    }
    if (mScope.mpBegin != mScope.mpEnd) {
        *mScope.mpBegin = 0;
        mScope.mpEnd = mScope.mpBegin;
    }
    {
        int* last = mScopeOffsets.mpEnd;
        int* first = mScopeOffsets.mpBegin;
        const char* pEndBytes = static_cast<const char*>(static_cast<const void*>(mScopeOffsets.mpEnd));
        const char* pLastBytes = static_cast<const char*>(static_cast<const void*>(last));
        memcpy(first, last, static_cast<unsigned>(pEndBytes - pLastBytes));
        int* volatile& scopeEnd = mScopeOffsets.mpEnd;
        scopeEnd += -(last - first);
    }
    if (mLastErrorString.mpBegin != mLastErrorString.mpEnd) {
        *mLastErrorString.mpBegin = 0;
        mLastErrorString.mpEnd = mLastErrorString.mpBegin;
    }
    mErrorStringHasFileQualification = 0;
    _ReadWriteBarrier();
    if (mCurrentPath.mpBegin != mCurrentPath.mpEnd) {
        *mCurrentPath.mpBegin = 0;
        mCurrentPath.mpEnd = mCurrentPath.mpBegin;
    }
    mCurrentLine = 0;
    mScriptVersion = -1;
    mTotalLinesParsed = 0;
    SetVariable("build", "Release");
    SetVariable("platform", "Windows");
}

// @ 0x00847060 ??AcStrHashMap@ArgScript@EA@@QAEPAXPBUcString8@eastl@@@Z
void* EA::ArgScript::cStrHashMap::operator[](const cString8* pKey)
{
    struct Helper {
        static __forceinline void* DoInsert(cStrHashtable& t, const MacroPair& v)
        {
            EA::ArgScript::MacroInsertResult res =
                reinterpret_cast<EA::ArgScript::MacroHashtable&>(t).insert(v, EA::ArgScript::MacroInsertTag());
            return &res.mpNode->mValue.second;
        }
    };
    {
        eastl::cStrFindResult it = mTable.find(pKey);
        eastl::cStrHashNode** ppEnd = mTable.mpBucketArray + mTable.mnBucketCount;
        eastl::cStrHashNode* pEnd = *ppEnd;
        if (it.mpNode != pEnd)
            return &it.mpNode->mpPayload;
    }
    cMacroRefPtr<EA::ArgScript::cMacroDefinition> def;
    return Helper::DoInsert(mTable, MacroPair(*pKey, def));
}

struct C_00841fd0_s00847120 { void FUN_00841fd0(); };
// @ 0x00847120
void EA::ArgScript::cStrHashtable::DoRehash(unsigned nNewBucketCount)
{
    if ((unsigned char)nNewBucketCount == (unsigned char)0) {
        int t1008 = (int)((EA::ArgScript::cStrHashMap*)(((int)((int)mnNodeCount + 108))))->operator[]((eastl::cString8 const *)(((int)(((int)(*(int*)((char*)this + 16))) + 4))));
        int t1011 = *(int*)((char*)this + 16);
        int t1012 = *(int*)t1008;
        if (t1011 != t1012) {
            if (t1011 != 0) {
                *(int*)t1011 += 1;
            }
            *(int*)t1008 = t1011;
            if (t1012 != 0) {
                int t1013 = *(int*)t1012;
                if (t1013 == 1) {
                    ((C_00841fd0_s00847120*)t1012)->FUN_00841fd0();
                    operator delete[]((void *)t1012);
                } else {
                    *(int*)t1012 = (int)(((int)(t1013 - 1)));
                }
            }
        }
    }
    int t1022 = *(int*)((char*)this + 16);
    if (t1022 != 0) {
        *(int*)((char*)this + 16) = 0;
        int t1023 = *(int*)t1022;
        if (t1023 == 1) {
            ((C_00841fd0_s00847120*)t1022)->FUN_00841fd0();
            operator delete[]((void *)t1022);
            return;
        }
        *(int*)t1022 = (int)(((int)(t1023 - 1)));
    }
}

struct Obj71a0 {
    void* f0;
    void* f4;
    int f8;
    int f12;
    void FUN_0083dd00(int a, int b);         // 0x0083dd00
    void __thiscall FUN_008471a0();          // @ 008471a0
};

// @ 0x008471a0
void __thiscall Obj71a0::FUN_008471a0()
{
    Obj71a0* self = this;
    self->FUN_0083dd00((int)self->f4, self->f8);
    self->f12 = 0;
    if ((unsigned)self->f8 > 1u)
        operator delete[](self->f4);
}

// @ 0x00847200
cParser::~cParser()
{
    if (mInitialized)
        Shutdown();
}

// @ 0x00847490
cParser::cParser()
    : cState(0x8ba83acb)
    , mRefCount(0)
    , mInitialized(false)
    , mFlags(0)
    , mMinVersion(-1)
    , mMaxVersion(-1)
    , mScriptVersion(-1)
    , mState(0)
    , mCurrentLine(0)
    , mBlockCommentDepth(0)
    , mErrorStringHasFileQualification(0)
    , mTotalLinesParsed(0)
{
}

// The 0x00842b70 destructor needs the slice's exact single-layer base plus fixed-buffer
// shape: routing it through cCommandStateT changes the emitted destructor.  Stand-in names
// keep this local type distinct from the real cIfCommand/cArguments/cMetaCommandBase.
struct cArguments_s00842b70 {
    char pad[0x28];
    ~cArguments_s00842b70();                                    // 0x00837fa0
};

struct cMetaCommandBase_s00842b70 {
    virtual ~cMetaCommandBase_s00842b70();                      // 0x0083c7c0
    char pad[0xc];
};

struct FixedBuf_s00842b70 {
    void* mpBegin;
    char pad[0xc];
    void* mpInline;
    char pad2[0x14];
    ~FixedBuf_s00842b70()
    {
        if (mpBegin && mpBegin != mpInline)
            operator delete[](mpBegin);                                  // 0x00f47380
    }
};

struct If_s00842b70 : cMetaCommandBase_s00842b70 {
    FixedBuf_s00842b70 mCondition;                              // +0x10
    FixedBuf_s00842b70 mBody;                                   // +0x38
    cArguments_s00842b70 mArgs;                                 // +0x60
    virtual ~If_s00842b70();
};

// @ 0x00842b70
If_s00842b70::~If_s00842b70()
{
}

// Description strings for the built-in commands and expression functions.  Kept at the end
// of the translation unit: adding front-end symbols before an existing function renumber the
// frame elements its recorded c2force directives name (0x00843320).
// @ 0x00841100
const char* __stdcall FUN_00841100(int) { return "Returns true if the given variable exists (has a value)"; }

// @ 0x00841110
const char* __stdcall FUN_00841110(int) { return "returns true if the given command exists"; }

// @ 0x00841120
const char* __stdcall FUN_00841120(int) { return "returns minimum accepted script version."; }

// @ 0x00841180
const char* __stdcall FUN_00841180(int) { return "returns maximum accepted script version."; }

// @ 0x008411e0
const char* __stdcall FUN_008411e0(int) { return "string comparison."; }

// @ 0x008411f0
const char* __stdcall FUN_008411f0(int) { return "returns true on a wildcard match."; }

// @ 0x00841850
const char* __stdcall FUN_00841850(int) { return "Includes the given file"; }

// @ 0x00841860
const char* __stdcall FUN_00841860(int) { return "Includes the given file, with no error if the file does not exist"; }

// @ 0x00841870
const char* __stdcall FUN_00841870(int) { return "end a block"; }

// @ 0x008418e0
const char* __stdcall FUN_008418e0(int) { return "Parse the given argument as a command"; }

// @ 0x008418f0
const char* __stdcall FUN_008418f0(int) { return "Set the value of a variable"; }

// @ 0x00841950
const char* __stdcall FUN_00841950(int) { return "Sets a variable with a value restricted to a set of enumerations"; }

// @ 0x00841960
const char* __stdcall FUN_00841960(int) { return "Sets a variable with a boolean value"; }

// @ 0x00841970
const char* __stdcall FUN_00841970(int) { return "Sets a variable with an integer value"; }

// @ 0x00841980
const char* __stdcall FUN_00841980(int) { return "Sets a variable with a floating point value"; }

// @ 0x00841990
const char* __stdcall FUN_00841990(int) { return "Sets a variable with a RGB or ARGB color value"; }

// @ 0x008419a0
const char* __stdcall FUN_008419a0(int) { return "Sets a vector2 variable"; }

// @ 0x008419b0
const char* __stdcall FUN_008419b0(int) { return "Sets a vector3 variable"; }

// @ 0x008419c0
const char* __stdcall FUN_008419c0(int) { return "Sets a vector4 variable"; }

// @ 0x00841a20
const char* __stdcall FUN_00841a20(int) { return "Begins a new namespace scope"; }

// @ 0x00841a30
const char* __stdcall FUN_00841a30(int) { return "Purge variable definitions from the given namespace scope"; }

// @ 0x00841a40
const char* __stdcall FUN_00841a40(int) { return "Undefine a previously defined macro"; }

// @ 0x00841ad0
const char* __stdcall FUN_00841ad0(int) { return "Instantiate the given definition"; }

// @ 0x00841b60
const char* __stdcall FUN_00841b60(int) { return "instantiate the named definition a given number of times"; }

// @ 0x00841bd0
const char* __stdcall FUN_00841bd0(int) { return "Output the arguments of this command"; }

// @ 0x00841be0
const char* __stdcall FUN_00841be0(int) { return "Set version of the current script"; }

// @ 0x00841c20
const char* __stdcall FUN_00841c20(int) { return "output the given string"; }

// @ 0x00842b40
const char* __stdcall FUN_00842b40(int) { return "Start a conditional block"; }

// @ 0x00844850
const char* __stdcall FUN_00844850(int) { return "Create a definition block up until enddef"; }

// globals this file uses, with the values the game starts with
extern "C" char gFalseLiteral[4] = { 48, 0, 0, 0 };  // 0x013fc778
extern "C" char gTrueLiteral[212] = { 49, 0, 0, 0, 95, 37, 100, 0, 44, 32, 48, 120, 37, 48, 56, 120, 0, 0, 0, 0, 37, 108, 108, 117, 0, 0, 0, 0, 48, 120, 37, 48, 56, 120, 0, 0, 37, 108, 108, 100, 0, 0, 0, 0, 114, 97, 116, 105, 110, 103, 0, 0, 65, 100, 100, 79, 110, 75, 101, 121, 115, 0, 0, 0, 44, 48, 120, 37, 48, 56, 120, 61, 37, 108, 115, 0, 48, 120, 37, 48, 56, 120, 61, 37, 108, 115, 0, 0, 83, 112, 111, 114, 101, 45, 80, 114, 111, 100, 117, 99, 116, 67, 111, 100, 101, 0, 0, 0, 71, 97, 109, 101, 45, 83, 101, 115, 115, 105, 111, 110, 45, 73, 68, 0, 97, 112, 112, 108, 105, 99, 97, 116, 105, 111, 110, 47, 111, 99, 116, 101, 116, 45, 115, 116, 114, 101, 97, 109, 0, 0, 0, 0, 67, 97, 110, 99, 101, 108, 108, 101, 100, 32, 98, 121, 32, 80, 111, 108, 108, 105, 110, 97, 116, 111, 114, 0, 65, 117, 116, 104, 61, 37, 115, 10, 89, 111, 117, 84, 117, 98, 101, 85, 115, 101, 114, 61, 37, 115, 0, 0, 47, 37, 115, 47, 117, 112, 108, 111, 97, 100, 115, 0 };  // 0x013fc77c
char gNewline[1] = { 10 };  // 0x01401b70
char gCurrentDirBegin[1] = { 46 };  // 0x0141b840
char gCurrentDirEnd[1];  // 0x0141b842
void* gEmptyBucketArray[1];  // 0x0154df28

// @ 0x01217850 __unwindfunclet$?Init@cParser_s008456e0@?A0x97128acc@@QAE_NXZ$0
// (the unwind funclet the compiler emits for the function at 0x008456e0)
