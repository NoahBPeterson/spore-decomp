// src/game/UTFSpore_Win32/Expression.cpp
// Object file: UTFSpore_Win32/Expression.obj.

#include "game/types.h"
#include "EA/ArgScript/cExpression.h"
#include "EA/ArgScript/cError.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "EA/ArgScript/cExprFunction.h"
#include "SP/cHashFunction.h"
#include "EA/ArgScript/cIParser.h"
#include "EA/DateTime/DateTime.h"
#include "EA/LimitStopwatch.h"
#include "EA/Thread/Mutex.h"
#include "EA/Stopwatch.h"
#include "EA/Allocator/ZoneObject.h"
#include "eastl/hash_map.h"
#include "eastl/map.h"
#include "sse_helpers.h"
#include <string.h>
extern "C" char const kEastlAllocFile[];
extern wchar_t gEmptyString16[];
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
void DiscardWhiteSpace(char const **);
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0

using EA::ArgScript::cError;
using EA::ArgScript::cExpression;
using EA::ArgScript::cExprFunction;

extern "C" void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
extern "C" __declspec(dllimport) int           __cdecl isspace(int);
extern "C" __declspec(dllimport) int           __cdecl isdigit(int);
extern "C" __declspec(dllimport) int           __cdecl isalpha(int);
extern "C" __declspec(dllimport) int           __cdecl isalnum(int);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char* s, char** end, int base);
extern "C" __declspec(dllimport) void*         __cdecl memcpy(void* dst, const void* src, unsigned n);
extern "C" __declspec(dllimport) float         __cdecl ceil(double);
extern "C" double __cdecl floor(double);
extern "C" double __cdecl asin(double);
extern "C" double __cdecl acos(double);
extern "C" double __cdecl atan(double);
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl tan(double);
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl exp(double);
extern "C" double __cdecl log(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl pow(double, double);
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
#pragma intrinsic(asin, acos, atan, atan2, sin, cos, tan, sqrt, exp, log, fabs, pow)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" long double __cdecl CIpow();

typedef eastl::hash_map<eastl::string8, EA::AutoRefCount<cExprFunction>, eastl::hash<eastl::string8>, eastl::equal_to<eastl::string8>, eastl::allocator, 0>::node_type ExprMapNode;

extern "C" char g_141b18c[] = "ArgScript";        // 0x0141b18c "ArgScript"
extern "C" void*        g_TI_cError;        // 0x014f9174 (ThrowInfo of cError)
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern float gOne;               // 0x01485720
static const float gTwo = 2.0f;               // 0x01470f1c

__declspec(noreturn)
void __cdecl CxxThrowException(void* obj, void* throwInfo); // 0x011e0912
extern "C" void   __cdecl ErrorStringCtor(void* out, const char* fmt, ...) throw(...);                      // 0x0052df30
double __cdecl ParseReal(const char* s, const char** end);                        // 0x0092dc50
float  __cdecl ExpF(float x);                                                     // 0x00571cc0
bool   __cdecl StrEqual(const eastl::string8& a, const eastl::string8& b);        // 0x00554fb0
void   __cdecl StringRangeInit(eastl::string8* s, unsigned n);                    // 0x00475ab0

namespace eastl {
// The bodies are here, as in EASTL's header: cl then knows that the calls do not change or keep the strings.
template <class T> bool operator==(const basic_string<T>& a, const T* b) // 0x00555020
{
    const unsigned n = static_cast<unsigned>(strlen(b));
    return static_cast<unsigned>(a.mpEnd - a.mpBegin) == n && memcmp(a.mpBegin, b, n) == 0;
}
template <class T> bool operator==(const basic_string<T>& a, const basic_string<T>& b) // 0x00554fb0
{
    const unsigned n = static_cast<unsigned>(a.mpEnd - a.mpBegin);
    return n == static_cast<unsigned>(b.mpEnd - b.mpBegin) && memcmp(a.mpBegin, b.mpBegin, n) == 0;
}
}

float g_1548a1c = 3.1415927f; // 0x01548a1c
static const float kDegToRad = 0.0055555557f; // 1/180
static const float kRadToDeg = 180.0f;


struct cString8 { void RangeInitialize(int n); };  // 0x00475ab0, defined in SPGonzago/InteractionAgent.cpp
struct ExprString : public eastl::string8 {
    void RangeInitialize(int n) { ((cString8*)this)->RangeInitialize(n); }
};

static inline float sqrt(float x) { return static_cast<float>(sqrt(static_cast<double>(x))); }
static inline float exp(float x) { return static_cast<float>(exp(static_cast<double>(x))); }
static inline float log(float x) { return static_cast<float>(log(static_cast<double>(x))); }
static inline float fabs(float x) { return static_cast<float>(fabs(static_cast<double>(x))); }
static inline float sin(float x) { return static_cast<float>(sin(static_cast<double>(x))); }
static inline float cos(float x) { return static_cast<float>(cos(static_cast<double>(x))); }
static inline float tan(float x) { return static_cast<float>(tan(static_cast<double>(x))); }
static inline float asin(float x) { return static_cast<float>(asin(static_cast<double>(x))); }
static inline float acos(float x) { return static_cast<float>(acos(static_cast<double>(x))); }
static inline float atan(float x) { return static_cast<float>(atan(static_cast<double>(x))); }
static inline float floor(float x) { return static_cast<float>(floor(static_cast<double>(x))); }
static inline float pow(float x, float y) { return static_cast<float>(pow(static_cast<double>(x), static_cast<double>(y))); }
static inline float atan2(float x, float y) { return static_cast<float>(atan2(static_cast<double>(x), static_cast<double>(y))); }

// Support for ObjectMap::Register (0x0083df90).  These stand-ins reproduce the
// eastl::hash_map<string, AutoRefCount<RefObject>> layout the game's compiler saw;
// no header defines this instantiation, so it lives here as a named port.
namespace port_0083df90 {
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];   // "ArgScript"

static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, static_cast<unsigned>(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String() { mpBegin = ((char*)gEmptyString16); mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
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
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = static_cast<char*>(operator new[](n, kAllocatorName, 0, 0, ((const char*)kEastlAllocFile), 0xd1));
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = ((char*)gEmptyString16);
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = static_cast<unsigned>(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
struct RefObject {
    int mData;
    int mnRefCount;         // +0x04
};
struct ObjectPtr {
    RefObject* mpObject;
    ObjectPtr() : mpObject(0) {}
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) ++mpObject->mnRefCount; }
    ~ObjectPtr() { Release(mpObject); }
    static __forceinline void Release(RefObject* p)
    {
        if (p && --p->mnRefCount == 0)
            Deallocate(p);
    }
    ObjectPtr& operator=(RefObject* pNew)
    {
        RefObject* const pOld = mpObject;
        if (pNew != pOld) {
            ++pNew->mnRefCount;
            mpObject = pNew;
            Release(pOld);
        }
        return *this;
    }
};
// The body is here, as in the original template: cl then knows that it does not change the key.
__declspec(noinline) bool __cdecl operator==(const String& a, const String& b)
{
    const unsigned nLength = static_cast<unsigned>(a.mpEnd - a.mpBegin);
    return nLength == static_cast<unsigned>(b.mpEnd - b.mpBegin) && memcmp(a.mpBegin, b.mpBegin, nLength) == 0;
}
struct Pair {
    String mKey;            // +0x00
    ObjectPtr mValue;       // +0x10
    Pair(const String& key, const ObjectPtr& value) : mKey(key), mValue(value) {}
};
struct Node {
    Pair  mPair;            // +0x00
    Node* mpNext;           // +0x14
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
struct InsertTag { bool mbUnique; };
struct InsertResult {
    Node*  mpNode;
    Node** mpBucket;
    bool   mbInserted;
};
struct ObjectMap {
    int      mHash;
    Node**   mpBucketArray;     // +0x04
    unsigned mnBucketCount;     // +0x08
    unsigned mnElementCount;    // +0x0c
    Iterator end() const { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    Iterator find(const String& key) const;                     // 0x007e2ea0
    InsertResult insert(const Pair& value, InsertTag tag);      // 0x0083d140
    ObjectPtr& operator[](const String& key);                   // 0x0083ddb0
    unsigned erase(const String& key) throw();                  // 0x0083dea0
    void Register(const char* pName, RefObject* pObject);
};
static __forceinline unsigned HashString(const String& key)
{
    unsigned nHash = 0x811c9dc5;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(key.mpBegin); *p; ++p)
        nHash = (nHash * 0x01000193) ^ *p;
    return nHash;
}
__declspec(noinline) Iterator ObjectMap::find(const String& key) const
{
    Node** const pBucket = mpBucketArray + HashString(key) % mnBucketCount;
    for (Node* pNode = *pBucket; pNode; pNode = pNode->mpNext) {
        if (key == pNode->mPair.mKey)
            return Iterator(pNode, pBucket);
    }
    return end();
}
__declspec(noinline) ObjectPtr& ObjectMap::operator[](const String& key)
{
    const Iterator it = find(key);
    if (it.mpNode != end().mpNode)
        return it.mpNode->mPair.mValue;
    InsertTag tag;
    tag.mbUnique = false;
    return insert(Pair(key, ObjectPtr()), tag).mpNode->mPair.mValue;
}
__declspec(noinline) unsigned ObjectMap::erase(const String& key) throw()
{
    Node** pNode = mpBucketArray + HashString(key) % mnBucketCount;
    const unsigned nOldCount = mnElementCount;
    while (*pNode && !(key == (*pNode)->mPair.mKey))
        pNode = &(*pNode)->mpNext;
    while (*pNode && key == (*pNode)->mPair.mKey) {
        Node* const pErased = *pNode;
        *pNode = pErased->mpNext;
        pErased->mPair.~Pair();
        Deallocate(pErased);
        --mnElementCount;
    }
    return nOldCount - mnElementCount;
}
}  // namespace port_0083df90


struct ExprAlloc {
    const char* mpName;
    ExprAlloc() {}
};

struct ExprName : public eastl::string8 {
    __declspec(noalias) ExprName(const char* p, unsigned n, const ExprAlloc& a); // 0x005e96a0
    ~ExprName() throw() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    } // 0x00530670
};

struct ScopedString8 : public eastl::string8 {
    ScopedString8()
    {
        mpBegin    = ((char*)gEmptyString16);
        mpEnd      = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    // the parts of EASTL's (pointer, length) constructor, as EASTL splits them
    static __forceinline char* UninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, static_cast<unsigned>(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin    = static_cast<char*>(operator new[](n, g_141b18c, 0, 0, kEastlAllocFile, 0xd1));
            mpCapacity = mpBegin + n;
        } else {
            mpBegin    = ((char*)gEmptyString16);
            mpCapacity = ((char*)gEmptyString16) + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned n = static_cast<unsigned>(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = UninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    __forceinline ScopedString8(const char* first, unsigned nLength)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(first, first + nLength);
    }
    ~ScopedString8()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};

struct ExprFunctionRef {
    cExprFunction* mpObject;
    void ReleaseRefCount(); // 0x0083ced0
};

struct PairCtorStub {
    eastl::string8 mKey;  // +0x00
    int*           mpRef; // +0x10
    PairCtorStub* CtorA(const eastl::string8* s, int** ref); // 0x0083cef0
    PairCtorStub* CtorB(const void* src);                    // 0x0083d020
    void Dtor();                                             // 0x0083d080
};

struct ExprRefTmp {
    int* p;
    ExprRefTmp() : p(0) {}
    ~ExprRefTmp()
    {
        _ReadWriteBarrier();
    }
};

static inline int** AddrOf(const ExprRefTmp& t) { return const_cast<int**>(&t.p); }

struct ExprPairTmp : public eastl::string8 {
    int* mpRef;
    ExprPairTmp(const eastl::string8* s, int** ref); // 0x0083cef0
    ~ExprPairTmp()
    {
        if (mpRef) {
            int* obj = mpRef;
            if (--obj[1] == 0)
                EASTL_allocator_deallocate(obj);
        }
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};

struct TrueTag { bool b; TrueTag() : b(false) {} };

struct ExprNode {
    eastl::string8 mFirst; // +0x00
    int*           mpObj;  // +0x10
    ExprNode*      mpNext; // +0x14
};

struct ExprIterator {
    ExprNode*  mpNode;
    ExprNode** mpBucket;
    ExprIterator() {}
    ExprIterator(ExprNode* n, ExprNode** b) : mpNode(n), mpBucket(b) {}
};

struct ExprInsertResult {
    ExprIterator first;
    bool         second;
    ExprInsertResult(ExprNode* n, ExprNode** b, bool r)
    {
        first.mpNode   = n;
        first.mpBucket = b;
        second         = r;
    }
};

struct RehashRequest {
    bool     first;
    unsigned second;
};

struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    void GetRehashRequired(unsigned char* out, int buckets, int elems, int add);  // 0x00921440
};

struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    RehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd)
    {
        RehashRequest result;
        ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&result, nBucketCount, nElementCount, nElementAdd);
        return result;
    }
};

struct ExprHashtable {
    uint32_t     mFunctors;      // +0x00
    ExprNode**   mpBucketArray;  // +0x04
    unsigned     mnBucketCount;  // +0x08
    unsigned     mnElementCount; // +0x0c
    RehashPolicy mRehashPolicy;  // +0x10

    ExprIterator     find(const eastl::string8& key);                         // 0x007e2ea0
    int**            IndexRef(const eastl::string8& key);                       // 0x0083ddb0
    ExprNode*        DoAllocateNode(const eastl::string8& value);               // 0x0083d0c0
    void             DoRehash(unsigned nBucketCount);                           // 0x0083cf50
    ExprIterator     end() { ExprNode** b = mpBucketArray + mnBucketCount; return ExprIterator(*b, b); }
    ExprInsertResult insert(const eastl::string8& value, TrueTag);              // 0x0083d140
    ExprInsertResult insert_pair(const eastl::string8& value) { return insert(value, TrueTag()); }
    int              erase(const eastl::string8& key);                          // 0x0083dea0
    static unsigned  bucket_index(const eastl::string8& k, unsigned c, unsigned n)
    {
        (void)k;
        return c % n;
    }
};

void  __cdecl DiscardWhiteSpace(const char** p);                         // 0x0083ce90
void  __stdcall EvalExpectCharThrow(const char** p, char c);             // 0x0083d240
unsigned char __stdcall EvalContinueChar(const char** p, char c);        // 0x0083d290
void  __stdcall DoFreeNodesExpr(void* bucketArray, int bucketCount);     // 0x0083dd00
float __cdecl CeilToFloat(float x);                                      // 0x0083ce70

static inline char* CopyStringRange(const char* b, const char* e, char* dst)
{
    memcpy(dst, b, static_cast<size_t>(e - b));
    return dst + (e - b);
}

ExprIterator ExprHashtable::find(const eastl::string8& key)
{
    unsigned nHash = 0x811c9dc5;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(key.mpBegin); *p; ++p)
        nHash = (nHash * 0x01000193) ^ *p;
    ExprNode** const pBucket = mpBucketArray + nHash % mnBucketCount;
    for (ExprNode* pNode = *pBucket; pNode; pNode = pNode->mpNext) {
        if (key == pNode->mFirst)
            return ExprIterator(pNode, pBucket);
    }
    return end();
}

// @ 0x0083ce70
float __cdecl CeilToFloat(float x)
{
    return static_cast<float>(ceil(static_cast<double>(x)));
}

// @ 0x0083ce90
void DiscardWhiteSpace(const char** p)
{
    while (isspace(static_cast<unsigned char>(**p)))
        ++*p;
}

// @ 0x0083ced0
void ExprFunctionRef::ReleaseRefCount()
{
    cExprFunction* obj = mpObject;
    if (obj) {
        if (--obj->mRefCount == 0)
            EASTL_allocator_deallocate(obj);
    }
}

// @ 0x0083cef0
PairCtorStub* PairCtorStub::CtorA(const eastl::string8* s, int** ref)
{
    ExprString* str = static_cast<ExprString*>(&mKey);
    str->mpBegin    = 0;
    str->mpEnd      = 0;
    str->mpCapacity = 0;
    const char* e = s->mpEnd;
    const char* b = s->mpBegin;
    str->RangeInitialize(static_cast<unsigned>(e - b) + 1);
    str->mpEnd  = CopyStringRange(b, e, str->mpBegin);
    *str->mpEnd = 0;
    int* obj    = *ref;
    mpRef       = obj;
    if (obj)
        ++obj[1];
    return this;
}

// @ 0x0083d020
PairCtorStub* PairCtorStub::CtorB(const void* src)
{
    ExprString* str = static_cast<ExprString*>(&mKey);
    str->mpBegin    = 0;
    str->mpEnd      = 0;
    str->mpCapacity = 0;
    const eastl::string8* s = static_cast<const eastl::string8*>(src);
    const char* e = s->mpEnd;
    const char* b = s->mpBegin;
    str->RangeInitialize(static_cast<unsigned>(e - b) + 1);
    str->mpEnd  = CopyStringRange(b, e, str->mpBegin);
    *str->mpEnd = 0;
    int* obj    = static_cast<const PairCtorStub*>(src)->mpRef;
    mpRef       = obj;
    if (obj)
        ++obj[1];
    return this;
}

// @ 0x0083d080
void PairCtorStub::Dtor()
{
    int* obj = mpRef;
    if (obj) {
        if (--obj[1] == 0)
            EASTL_allocator_deallocate(obj);
    }
    eastl::string8* str = &mKey;
    if ((str->mpCapacity - str->mpBegin) > 1 && str->mpBegin)
        EASTL_allocator_deallocate(str->mpBegin);
}

// @ 0x0083d140
ExprInsertResult ExprHashtable::insert(const eastl::string8& value, TrueTag)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(value.mpBegin);
    unsigned c = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        c = c * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned nBucketCount = mnBucketCount;
    _ReadWriteBarrier();
    unsigned n = bucket_index(value, c, nBucketCount);
    ExprNode*  pNode   = mpBucketArray[n];
    ExprNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (StrEqual(value, pNode->mFirst))
            break;
    }
    if (pNode == 0) {
        unsigned elemCount = mnElementCount;
        _ReadWriteBarrier();
        RehashRequest bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, elemCount, 1);
        ExprNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = bucket_index(value, c, bRehash.second);
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return ExprInsertResult(pNodeNew, mpBucketArray + n, true);
    }
    return ExprInsertResult(pNode, pBucket, false);
}

// @ 0x0083d240
void __stdcall EvalExpectCharThrow(const char** p, char c)
{
    DiscardWhiteSpace(p);
    if (**p != c) {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", static_cast<int>(c));
        CxxThrowException(buf, &g_TI_cError);
    }
    ++*p;
}

// @ 0x0083d290
unsigned char __stdcall EvalContinueChar(const char** p, char c)
{
    DiscardWhiteSpace(p);
    char ch = **p;
    if (ch == 0)
        return 0;
    if (ch != c) {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", static_cast<int>(c));
        CxxThrowException(buf, &g_TI_cError);
    }
    ++*p;
    return 1;
}

// @ 0x0083d2f0
void cExpression::EvalRealParentheses2(const char*& p, float& a, float& b)
{
    EvalExpectCharThrow(&p, '(');
    a = EvalRealExpression(p);
    EvalExpectCharThrow(&p, ',');
    b = EvalRealExpression(p);
    EvalExpectCharThrow(&p, ')');
}

// @ 0x0083d3d0
float cExpression::EvalRealNumber(const char*& p)
{
    DiscardWhiteSpace(&p);
    if (isdigit(static_cast<unsigned char>(*p)) || *p == '.') {
        const char* end;
        double v = ::ParseReal(p, &end);
        p = end;
        return static_cast<float>(v);
    }
    if (*p == '(')
        return EvalRealParentheses(p);
    if (isalpha(static_cast<unsigned char>(*p))) {
    const char* start = p;
    p = start + 1;
    char c = *p;
    while (isalnum(static_cast<unsigned char>(c)) || c == '_') {
        ++p;
        c = *p;
    }
    ExprName name(start, static_cast<unsigned>(p - start), ExprAlloc());
    for (int _w = 1; _w; _w = 0) {}
    if (name == "pi")    return g_1548a1c;
    else if (name == "e")     return exp(1.0f);
    else if (name == "sqrt")  return sqrt(EvalRealParentheses(p));
    else if (name == "exp")   return ExpF(EvalRealParentheses(p));
    else if (name == "log")   return log(EvalRealParentheses(p));
    else if (name == "abs")   return fabs(EvalRealParentheses(p));
    else if (name == "sin")   return sin(EvalRealParentheses(p));
    else if (name == "cos")   return cos(EvalRealParentheses(p));
    else if (name == "tan")   return tan(EvalRealParentheses(p));
    else if (name == "asin")  return asin(EvalRealParentheses(p));
    else if (name == "acos")  return acos(EvalRealParentheses(p));
    else if (name == "atan")  return atan(EvalRealParentheses(p));
    else if (name == "sind")  return sin(EvalRealParentheses(p) * g_1548a1c * kDegToRad);
    else if (name == "cosd")  return cos(EvalRealParentheses(p) * g_1548a1c * kDegToRad);
    else if (name == "tand")  return tan(EvalRealParentheses(p) * g_1548a1c * kDegToRad);
    else if (name == "dasin") return asin(EvalRealParentheses(p)) / g_1548a1c * kRadToDeg;
    else if (name == "dacos") return acos(EvalRealParentheses(p)) / g_1548a1c * kRadToDeg;
    else if (name == "datan") return atan(EvalRealParentheses(p)) / g_1548a1c * kRadToDeg;
    else if (name == "floor") return floor(EvalRealParentheses(p));
    else if (name == "ceil")  return CeilToFloat(EvalRealParentheses(p));
    else if (name == "sqr")   { float x = EvalRealParentheses(p); return x * x; }
    else if (name == "pow")   { float x, y; EvalRealParentheses2(p, x, y); return pow(x, y); }
    else if (name == "atan2") { float x, y; EvalRealParentheses2(p, x, y); return atan2(x, y); }
    else if (name == "datan2"){ float x, y; EvalRealParentheses2(p, x, y); return atan2(x, y) / g_1548a1c * kRadToDeg; }

    ExprHashtable* tbl = reinterpret_cast<ExprHashtable*>(&mFunctions);
    ExprNode* it = tbl->find(name).mpNode;
    if (it != tbl->mpBucketArray[tbl->mnBucketCount])
        return reinterpret_cast<cExprFunction*>(it->mpObj)->EvalReal(p, this);
    {
        char buf[16];
        ErrorStringCtor(buf, "Unknown function '%s'", name.mpBegin);
        CxxThrowException(buf, &g_TI_cError);
    }
    } else {
        char buf[16];
        ErrorStringCtor(buf, "Bad real expression");
        CxxThrowException(buf, &g_TI_cError);
    }
}

// @ 0x0083db70
int cExpression::EvalIntParentheses(const char*& p)
{
    DiscardWhiteSpace(&p);
    if (*p != '(') {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", '(');
        CxxThrowException(buf, &g_TI_cError);
    }
    ++p;
    int v = EvalIntExpression(p);
    DiscardWhiteSpace(&p);
    if (*p != ')') {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", ')');
        CxxThrowException(buf, &g_TI_cError);
    }
    ++p;
    return v;
}

struct ExprAccess : EA::ArgScript::cExpression { void EvalExpectCharPtr(const char** p, char c); };
// @ 0x0083dc00
void cExpression::EvalString(const char*& p, eastl::string8* out)
{
    DiscardWhiteSpace(&p);
    DiscardWhiteSpace(&p);
    if (*p == '(') {
        ++p;
        EvalString(p, out);
        DiscardWhiteSpace(&p);
        if (*p != ')') {
            char buf[16];
            ErrorStringCtor(buf, "Expected '%c'", ')');
            CxxThrowException(buf, &g_TI_cError);
        }
        ++p;
        return;
    }
    DiscardWhiteSpace(&p);
    if (*p == '"') {
        ++p;
        const char* begin = p;
        while (*p != 0 && *p != '"')
            ++p;
        out->assign(begin, p);
        static_cast<ExprAccess*>(this)->EvalExpectCharPtr(&p, '"');
        return;
    }
    const char* begin = p;
    while (*p != 0) {
        if (*p == ')' || *p == ' ' || *p == ',')
            break;
        ++p;
    }
    out->assign(begin, p);
}

// @ 0x0083dd00
void __stdcall DoFreeNodesExpr(void* bucketArray, int bucketCount)
{
    ExprNode** buckets = static_cast<ExprNode**>(bucketArray);
    for (unsigned int i = 0; i < static_cast<unsigned int>(bucketCount); ++i) {
        ExprNode* pNode = buckets[i];
        while (pNode) {
            ExprNode* pTempNode = pNode;
            pNode = pNode->mpNext;
            int* ref = pTempNode->mpObj;
            if (ref) {
                if (--ref[1] == 0)
                    EASTL_allocator_deallocate(ref);
            }
            if ((pTempNode->mFirst.mpCapacity - pTempNode->mFirst.mpBegin) > 1 && pTempNode->mFirst.mpBegin)
                EASTL_allocator_deallocate(pTempNode->mFirst.mpBegin);
            EASTL_allocator_deallocate(pTempNode);
        }
        buckets[i] = 0;
    }
}

// @ 0x0083dd70
#pragma inline_depth(0)
float cExpression::EvalSignedRealNumber(const char*& p)
{
    for (;;) {
        DiscardWhiteSpace(&p);
        switch (*p) {
        case '+':
            ++p;
            break;
        case '-':
            ++p;
            return -EvalSignedRealNumber(p);
        default:
            return EvalRealNumber(p);
        }
    }
}
#pragma inline_depth()

// @ 0x0083ddb0
int** ExprHashtable::IndexRef(const eastl::string8& key)
{
    {
        ExprIterator it = find(key);
        if (it.mpNode != end().mpNode)
            return &it.mpNode->mpObj;
    }
    return &insert_pair(ExprPairTmp(&key, AddrOf(ExprRefTmp()))).first.mpNode->mpObj;
}

// @ 0x0083dea0
int ExprHashtable::erase(const eastl::string8& key)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(key.mpBegin);
    uint32_t h = 0x811c9dc5;
    uint32_t c = *p;
    while (c) {
        ++p;
        h = h * 0x1000193 ^ c;
        c = *p;
    }
    unsigned n = h % mnBucketCount;
    unsigned saved = mnElementCount;
    ExprNode** slot = &mpBucketArray[n];
    if (*slot) {
        ExprNode* node;
        do {
            node = *slot;
            if (StrEqual(key, node->mFirst))
                break;
            slot = &node->mpNext;
        } while (node->mpNext);
        while (*slot) {
            ExprNode* nd = *slot;
            if (!StrEqual(key, nd->mFirst))
                break;
            *slot = nd->mpNext;
            int* r = nd->mpObj;
            if (r && --r[1] == 0)
                EASTL_allocator_deallocate(r);
            char* sb = nd->mFirst.mpBegin;
            if ((nd->mFirst.mpCapacity - sb) > 1 && sb)
                EASTL_allocator_deallocate(sb);
            EASTL_allocator_deallocate(nd);
            --mnElementCount;
        }
    }
    return saved - mnElementCount;
}

// @ 0x0083df90
void port_0083df90::ObjectMap::Register(const char* pName, RefObject* pObject)
{
    if (pObject)
        (*this)[String(pName)] = pObject;
    else
        erase(String(pName));
}

// Support for the member-pointer call in FUN_0083e140 (0x0083e140).  The retail
// call goes through the hashtable's member-pointer slot; keep that calling
// sequence while referencing the real DoFreeNodesExpr symbol.
struct C_0083dd00 { int member(unsigned int, unsigned int); };
typedef int (__thiscall C_0083dd00::*CallExpr)(unsigned int, unsigned int);

// @ 0x0083e140
extern "C" void __fastcall FUN_0083e140(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    t1005 = (int)(t1002);
    void* addr = (void*)&DoFreeNodesExpr;
    CallExpr p = *(CallExpr*)&addr;
    (((C_0083dd00*)(t1005))->*p)((unsigned int)(t1004), (unsigned int)(t1003));
    *(int*)((char*)(t1002) + 12) = (int)((int)0);
    return;
}

// @ 0x0083e1c0
#pragma inline_depth(0)
float cExpression::EvalRealTerm(const char*& p)
{
    float acc = static_cast<float>(EvalRealFactor(p));
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        char c = *p;
        if (c == '%') {
            ++p;
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            float d;
            if (*p == '+') { ++p; d = static_cast<float>(EvalSignedRealNumber(p)); }
            else if (*p == '-') { ++p; d = -static_cast<float>(EvalSignedRealNumber(p)); }
            else d = static_cast<float>(EvalRealNumber(p));
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            if (*p == '^') {
                ++p;
                d = static_cast<float>(pow(static_cast<double>(d), static_cast<double>(EvalRealFactor(p))));
            }
            float q = acc / d;
            float r = static_cast<float>(floor(static_cast<double>(q)) * static_cast<double>(d));
            acc = acc - r;
        } else if (c == '*') {
            ++p;
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            float d;
            if (*p == '+') { ++p; d = static_cast<float>(EvalSignedRealNumber(p)); }
            else if (*p == '-') { ++p; d = -static_cast<float>(EvalSignedRealNumber(p)); }
            else d = static_cast<float>(EvalRealNumber(p));
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            if (*p == '^') {
                ++p;
                d = static_cast<float>(pow(static_cast<double>(d), static_cast<double>(EvalRealFactor(p))));
            }
            acc = acc * d;
        } else if (c == '/') {
            ++p;
            float d = static_cast<float>(EvalSignedRealNumber(p));
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            if (*p == '^') {
                ++p;
                d = static_cast<float>(pow(static_cast<double>(d), static_cast<double>(EvalRealFactor(p))));
            }
            acc = acc / d;
        } else {
            return acc;
        }
    }
}
#pragma inline_depth()

// @ 0x0083e160
float cExpression::EvalRealFactor(const char*& p)
{
    float value = EvalSignedRealNumber(p);
    DiscardWhiteSpace(&p);
    if (*p == '^') {
        double base = value;
        ++p;
        return static_cast<float>(pow(base, static_cast<double>(EvalRealFactor(p))));
    }
    return value;
}

// @ 0x0083e430
cExpression::cExpression()
{
    mFunctions.mRehashPolicy.mfMaxLoadFactor = gOne;
    mFunctions.mRehashPolicy.mfGrowthFactor  = gTwo;
    _ReadWriteBarrier();
    mFunctions.mnBucketCount  = 1;
    mFunctions.mpBucketArray  = ((ExprMapNode**)eastl::gpEmptyBucketArray);
    mFunctions.mnElementCount = 0;
    mFunctions.mRehashPolicy.mnNextResize = 0;
}

// @ 0x0083e470
float cExpression::EvalRealExpression(const char*& p)
{
    float result = EvalRealTerm(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        switch (*p) {
        case '+':
            ++p;
            result = result + EvalRealTerm(p);
            break;
        case '-':
            ++p;
            result = result - EvalRealTerm(p);
            break;
        default:
            return result;
        }
    }
}

// @ 0x0083e4f0
float cExpression::ParseReal(const char* s)
{
    if (*s == 0)
        throw cError("empty expression");
    float v = EvalRealExpression(s);
    if (*s != 0)
        throw cError("Garbage at end of real expression");
    return v;
}

// @ 0x0083e560
float cExpression::EvalRealParentheses(const char*& p)
{
    DiscardWhiteSpace(&p);
    if (*p != '(') {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", '(');
        CxxThrowException(buf, &g_TI_cError);
    }
    ++p;
    float v = EvalRealExpression(p);
    DiscardWhiteSpace(&p);
    if (*p != ')') {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", ')');
        CxxThrowException(buf, &g_TI_cError);
    }
    ++p;
    return v;
}

// @ 0x0083e5f0
int cExpression::EvalIntNumber(const char*& p)
{
    DiscardWhiteSpace(&p);
    if (isdigit(static_cast<unsigned char>(*p))) {
        while (*p == '0' && isdigit(static_cast<unsigned char>(p[1])))
            ++p;
        char* end;
        unsigned long v = strtoul(p, &end, 0);
        p = end;
        return static_cast<int>(v);
    }
    if (*p == '(')
        return EvalIntParentheses(p);
    if (isalpha(static_cast<unsigned char>(*p))) {
        const char* start = p;
        char c;
        for (++p; c = *p, isalnum(static_cast<unsigned char>(c)) || c == '_'; ++p) {
        }
        ScopedString8 name(start, static_cast<unsigned>(p - start));

        if (name == "abs")
            return abs(EvalIntParentheses(p));
        if (name == "floor")
            return SseFloorToInt(EvalRealParentheses(p));
        if (name == "ceil")
            return SseCeilToInt(EvalRealParentheses(p));
        if (name == "round")
            return SseRoundToInt(EvalRealParentheses(p));
        if (name == "sqr") {
            int v = EvalIntParentheses(p);
            return v * v;
        }
        if (name == "true" || name == "on")
            return 1;
        if (name == "false" || name == "off")
            return 0;

        ExprHashtable* const pFunctions = reinterpret_cast<ExprHashtable*>(&mFunctions);
        ExprNode* const pNode = pFunctions->find(name).mpNode;
        if (pNode != pFunctions->end().mpNode)
            return reinterpret_cast<cExprFunction*>(pNode->mpObj)->EvalInt(p, this);
        throw cError("Unknown int function '%s'", name.mpBegin);
    }
    throw cError("Bad integer expression");
}

// @ 0x0083e9d0
#pragma inline_depth(0)
int cExpression::EvalSignedIntNumber(const char*& p)
{
    for (;;) {
        DiscardWhiteSpace(&p);
        switch (*p) {
        case '+':
            ++p;
            break;
        case '-':
            ++p;
            return -EvalSignedIntNumber(p);
        default:
            return EvalIntNumber(p);
        }
    }
}
#pragma inline_depth()

// @ 0x0083ea10
int cExpression::EvalIntFactor(const char*& p)
{
    int base = EvalSignedIntNumber(p);
    DiscardWhiteSpace(&p);
    if (*p == '^') {
        ++p;
        int exp = EvalIntFactor(p);
        int x = base;
        int result = 1;
        for (; exp > 0; exp >>= 1) {
            if (exp & 1)
                result *= x;
            x *= x;
        }
        return result;
    }
    return base;
}

// @ 0x0083ea70
int cExpression::EvalIntTerm(const char*& p)
{
    int result = EvalIntFactor(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        switch (*p) {
        case '%':
            ++p;
            result %= EvalIntFactor(p);
            break;
        case '*':
            ++p;
            result *= EvalIntFactor(p);
            break;
        case '/':
            ++p;
            result /= EvalIntFactor(p);
            break;
        default:
            return result;
        }
    }
}

// @ 0x0083eb00
int cExpression::EvalIntExpression(const char*& p)
{
    int result = EvalIntTerm(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        switch (*p) {
        case '+':
            ++p;
            result += EvalIntTerm(p);
            break;
        case '-':
            ++p;
            result -= EvalIntTerm(p);
            break;
        default:
            return result;
        }
    }
}

// Slice-shaped helpers for EvalBool (0x0083eb70): the original builds an
// eastl::string8 from a pointer range and dispatches through hash_map::find.
namespace port_0083eb70 {
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, static_cast<unsigned>(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
struct String {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAllocator;
    __forceinline String(const char* pBegin, const char* pEnd) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(pBegin, pEnd); }
    ~String()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = static_cast<char*>(operator new[](n, g_141b18c, 0, 0, kEastlAllocFile, 0xd1));
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = ((char*)gEmptyString16);
            mpCapacity = mpBegin + 1;
        }
    }
    __forceinline void RangeInitialize(const char* pBegin, const char* pEnd)
    {
        const unsigned nLength = static_cast<unsigned>(pEnd - pBegin);
        AllocateSelf(nLength + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
};
__declspec(noinline) bool __cdecl operator==(const String& a, const String& b)
{
    const unsigned nLength = static_cast<unsigned>(a.mpEnd - a.mpBegin);
    return nLength == static_cast<unsigned>(b.mpEnd - b.mpBegin) && memcmp(a.mpBegin, b.mpBegin, nLength) == 0;
}
__declspec(noinline) bool __cdecl operator==(const String& a, const char* p)
{
    const unsigned nLength = strlen(p);
    return nLength == static_cast<unsigned>(a.mpEnd - a.mpBegin) && memcmp(a.mpBegin, p, nLength) == 0;
}
struct Expression;
struct Function {
    virtual void Method0();
    virtual void Method1();
    virtual bool EvaluateBool(const char*& pText, Expression* pExpression);
};
struct Node {
    String mKey;
    Function* mpFunction;
    Node* mpNext;
};
struct Iterator {
    Node* mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
};
struct NameMap {
    int mHash;
    Node** mpBucketArray;
    unsigned mnBucketCount;
    Iterator end() const { return Iterator(mpBucketArray + mnBucketCount); }
    Iterator find(const String& key) const;
};
__declspec(noinline) Iterator NameMap::find(const String& key) const
{
    unsigned nHash = 0x811c9dc5;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(key.mpBegin); *p; ++p)
        nHash = (nHash * 0x01000193) ^ *p;
    Node** const pBucket = mpBucketArray + nHash % mnBucketCount;
    for (Node* pNode = *pBucket; pNode; pNode = pNode->mpNext) {
        if (key == pNode->mKey)
            return Iterator(pNode, pBucket);
    }
    return end();
}
}  // namespace port_0083eb70

// @ 0x0083eb70
int cExpression::EvalBool(const char*& p)
{
    if (*p == '(')
        return EvalBoolParentheses(p);
    if (isalpha(static_cast<unsigned char>(*p))) {
        const char* const pStart = p;
        const char* pEnd = pStart + 1;
        for (;; ++pEnd) {
            const char c = *pEnd;
            if (!isalnum(static_cast<unsigned char>(c)) && c != '_')
                break;
        }
        const port_0083eb70::String name(pStart, pEnd);
        if (name == "true" || name == "on") {
            p = pEnd;
            return 1;
        }
        if (name == "false" || name == "off") {
            p = pEnd;
            return 0;
        }
        port_0083eb70::NameMap* map = reinterpret_cast<port_0083eb70::NameMap*>(&mFunctions);
        const port_0083eb70::Node* const pNode = map->find(name).mpNode;
        if (pNode != map->end().mpNode) {
            p = pEnd;
            return pNode->mpFunction->EvaluateBool(p, reinterpret_cast<port_0083eb70::Expression*>(this));
        }
    }
    return EvalIntExpression(p);
}

// @ 0x0083edc0
int cExpression::ParseInt(const char* s)
{
    if (*s == 0)
        throw cError("empty expression");
    int v = EvalIntExpression(s);
    if (*s != 0)
        throw cError("Garbage at end of integer expression");
    return v;
}

// @ 0x0083ee30
int cExpression::EvalRelExpression(const char*& p)
{
    int v = EvalBool(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        switch (*p) {
        case '>':
            ++p;
            if (*p == '=') {
                ++p;
                v = (v >= EvalRelExpression(p));
            } else {
                v = (v > EvalRelExpression(p));
            }
            break;
        case '<':
            ++p;
            if (*p == '=') {
                ++p;
                v = (v <= EvalRelExpression(p));
            } else {
                v = (v < EvalRelExpression(p));
            }
            break;
        case '!':
            ++p;
            if (*p != '=')
                throw cError("Illegal operator %c%c", '!', *p);
            ++p;
            v = (v != EvalRelExpression(p));
            break;
        case '=':
            ++p;
            if (*p != '=')
                throw cError("Illegal operator %c%c", '=', *p);
            ++p;
            v = (v == EvalRelExpression(p));
            break;
        default:
            return v;
        }
    }
}

// @ 0x0083efd0
int cExpression::EvalBoolFactor(const char*& p)
{
    DiscardWhiteSpace(&p);
    if (isalpha(static_cast<unsigned char>(*p))) {
        const char* start = p;
        ++p;
        while (isalpha(static_cast<unsigned char>(*p)))
            ++p;
        ScopedString8 name(start, static_cast<unsigned>(p - start));
        if (name == "not") {
            int v = EvalBoolFactor(p);
            return (v == 0);
        }
        p = start;
    }
    return EvalRelExpression(p);
}

// @ 0x0083f140
int cExpression::EvalBoolTerm(const char*& p)
{
    int result = EvalBoolFactor(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        if (!isalpha(static_cast<unsigned char>(*p)))
            break;
        const char* start = p;
        ++p;
        while (isalpha(static_cast<unsigned char>(*p)))
            ++p;
        ScopedString8 name(start, static_cast<unsigned>(p - start));
        if (name == "and") {
            result = EvalBoolFactor(p) && result;
        } else {
            p = start;
            break;
        }
    }
    return result;
}

// @ 0x0083f2e0
int cExpression::EvalBoolExpression(const char*& p)
{
    int result = EvalBoolTerm(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        if (!isalpha(static_cast<unsigned char>(*p)))
            break;
        const char* start = p;
        ++p;
        while (isalpha(static_cast<unsigned char>(*p)))
            ++p;
        ScopedString8 name(start, static_cast<unsigned>(p - start));
        if (name == "or") {
            result = EvalBoolTerm(p) || result;
        } else {
            p = start;
            break;
        }
    }
    return result;
}

// @ 0x0083f480
int cExpression::EvalBoolParentheses(const char*& p)
{
    DiscardWhiteSpace(&p);
    if (*p != '(') {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", '(');
        CxxThrowException(buf, &g_TI_cError);
    }
    ++p;
    int v = EvalBoolExpression(p);
    DiscardWhiteSpace(&p);
    if (*p != ')') {
        char buf[16];
        ErrorStringCtor(buf, "Expected '%c'", ')');
        CxxThrowException(buf, &g_TI_cError);
    }
    ++p;
    return v;
}

// @ 0x0083f510
bool cExpression::ParseBool(const char* s)
{
    if (*s == 0) {
        char buf[16];
        ErrorStringCtor(buf, "empty expression");
        CxxThrowException(buf, &g_TI_cError);
    }
    int v = EvalBoolExpression(s);
    if (*s != 0) {
        char buf[16];
        ErrorStringCtor(buf, "Garbage at end of bool expression");
        CxxThrowException(buf, &g_TI_cError);
    }
    return v != 0;
}
