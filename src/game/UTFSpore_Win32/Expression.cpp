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
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0

using EA::ArgScript::cError;
using EA::ArgScript::cExpression;
using EA::ArgScript::cExprFunction;

extern "C" void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
void __cdecl operator delete[](void* p); // 0x00f47380
extern "C" __declspec(noinline) void __cdecl EASTL_allocator_deallocate(void* p)
{
    operator delete[](p);
}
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
#pragma intrinsic(asin, acos, atan, atan2, sin, cos, tan, sqrt, exp, log, fabs, pow)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" long double __cdecl CIpow();

typedef eastl::hash_map<eastl::string8, EA::AutoRefCount<cExprFunction>, eastl::hash<eastl::string8>, eastl::equal_to<eastl::string8>, eastl::allocator, 0>::node_type ExprMapNode;

extern "C" char     g_1667bac[];        // 0x01667bac eastl empty-string sentinel
extern "C" char     kEastlAllocFile[];        // 0x013ebb38 allocator.h file name
extern "C" char g_141b18c[] = "ArgScript";        // 0x0141b18c "ArgScript"
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned n); // 0x011e0744 CRT memcpy
extern "C" void*        g_TI_cError;        // 0x014f9174 (ThrowInfo of cError)
extern ExprMapNode* gEmptyBucketArray[]; // 0x0154df28
extern float gOne;               // 0x01485720
static const float gTwo = 2.0f;               // 0x01470f1c

__declspec(noreturn)
void __cdecl CxxThrowException(void* obj, void* throwInfo); // 0x011e0912
extern "C" void   __cdecl ErrorStringCtor(void* out, const char* fmt, ...) throw(...);                      // 0x0052df30
namespace EA { namespace ArgScript {
__declspec(noinline) cError::cError(char const* fmt, ...)
{
    ErrorStringCtor(this, fmt);
}
}}
double __cdecl ParseReal(const char* s, const char** end);                        // 0x0092dc50
float  __cdecl ExpF(float x);                                                     // 0x00571cc0
bool   __cdecl StrEqual(const eastl::string8& a, const eastl::string8& b);        // 0x00554fb0
void   __cdecl StringRangeInit(eastl::string8* s, unsigned n);                    // 0x00475ab0

namespace eastl {
bool operator==(const string8& a, const char* b); // 0x00555020
}

float g_1548a1c = 3.1415927f; // 0x01548a1c
static const float kDegToRad = 0.0055555557f; // 1/180
static const float kRadToDeg = 180.0f;


struct ExprString : public eastl::string8 {
    void RangeInitialize(unsigned n); // 0x00475ab0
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
        mpBegin    = g_1667bac;
        mpEnd      = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    __forceinline ScopedString8(const char* first, unsigned nLength)
    {
        const char* last = first + nLength;
        unsigned n = static_cast<unsigned>(last - first) + 1;
        if (n <= 1) {
            mpBegin    = g_1667bac;
            mpCapacity = g_1667bac + 1;
        } else {
            mpBegin    = static_cast<char*>(operator new[](n, g_141b18c, 0, 0, kEastlAllocFile, 0xd1));
            mpCapacity = mpBegin + n;
        }
        FUN_011e0744(mpBegin, first, static_cast<unsigned>(last - first));
        mpEnd  = mpBegin + (last - first);
        *mpEnd = 0;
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

struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    RehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd); // 0x00921440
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

static inline ExprNode* FindExprNode(const cExpression* expr, const eastl::string8& key)
{
    const unsigned char* p = reinterpret_cast<const unsigned char*>(key.mpBegin);
    unsigned h = 0x811c9dc5;
    while (*p != 0)
        h = h * 0x1000193 ^ *p++;
    unsigned n = h % expr->mFunctions.mnBucketCount;
    ExprNode* node = reinterpret_cast<ExprNode*>(expr->mFunctions.mpBucketArray[n]);
    for (; node != 0; node = node->mpNext) {
        if (StrEqual(key, node->mFirst))
            return node;
    }
    return 0;
}

static inline char* CopyStringRange(const char* b, const char* e, char* dst)
{
    memcpy(dst, b, static_cast<size_t>(e - b));
    return dst + (e - b);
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
    const char* start = p;
    char c = *start;
    if (c == '"') {
        const char* q = start + 1;
        p = q;
        while (*q != 0 && *q != '"') {
            ++q;
            p = q;
        }
        out->assign(start + 1, p);
        EvalExpectCharThrow(&p, '"');
        return;
    }
    while (c != 0) {
        c = *p;
        if (c == ')' || c == ' ' || c == ',')
            break;
        ++p;
        c = *p;
    }
    out->assign(start, p);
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

// @ 0x0083e1c0
float cExpression::EvalRealTerm(const char*& p)
{
    float acc = EvalRealFactor(p);
    for (;;) {
        while (isspace(static_cast<unsigned char>(*p)))
            ++p;
        char c = *p;
        if (c == '%' || c == '*') {
            ++p;
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            float d;
            if (*p == '+') { ++p; d = EvalSignedRealNumber(p); }
            else if (*p == '-') { ++p; d = -EvalSignedRealNumber(p); }
            else d = EvalRealNumber(p);
            while (isspace(static_cast<unsigned char>(*p)))
                ++p;
            if (*p == '^') {
                ++p;
                d = static_cast<float>(pow(static_cast<double>(d), static_cast<double>(EvalRealFactor(p))));
            }
            if (c == '%') {
                double r = floor(static_cast<double>(acc) / static_cast<double>(d)) * static_cast<double>(d);
                acc = static_cast<float>(static_cast<double>(acc) - r);
            } else {
                acc = acc * d;
            }
        } else if (c == '/') {
            ++p;
            float d = EvalSignedRealNumber(p);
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

// @ 0x0083e430
cExpression::cExpression()
{
    mFunctions.mRehashPolicy.mfMaxLoadFactor = gOne;
    mFunctions.mRehashPolicy.mfGrowthFactor  = gTwo;
    _ReadWriteBarrier();
    mFunctions.mnBucketCount  = 1;
    mFunctions.mpBucketArray  = gEmptyBucketArray;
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
        ++p;
        while (isalnum(static_cast<unsigned char>(*p)) || *p == '_')
            ++p;
        ScopedString8 name(start, static_cast<unsigned>(p - start));

        if (name == "abs") {
            int v = EvalIntParentheses(p);
            return v < 0 ? -v : v;
        }
        if (name == "floor") {
            return SseFloorToInt(EvalRealParentheses(p));
        }
        if (name == "ceil") {
            return SseCeilToInt(EvalRealParentheses(p));
        }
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

        ExprNode* it = FindExprNode(this, name);
        if (it != 0)
            return reinterpret_cast<cExprFunction*>(it->mpObj)->EvalInt(p, this);
        char buf[16];
        ErrorStringCtor(buf, "Unknown int function '%s'", name.mpBegin);
        CxxThrowException(buf, &g_TI_cError);
    }
    char buf[16];
    ErrorStringCtor(buf, "Bad integer expression");
    CxxThrowException(buf, &g_TI_cError);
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

// @ 0x0083eb70
int cExpression::EvalBool(const char*& p)
{
    if (*p == '(')
        return EvalBoolParentheses(p);
    if (isalpha(static_cast<unsigned char>(*p))) {
        const char* start = p;
        const char* q = start + 1;
        while (isalnum(static_cast<unsigned char>(*q)) || *q == '_')
            ++q;
        ScopedString8 name(start, static_cast<unsigned>(q - start));
        if (name == "true" || name == "on") {
            p = q;
            return 1;
        }
        if (name == "false" || name == "off") {
            p = q;
            return 0;
        }
        ExprNode* it = FindExprNode(this, name);
        if (it != 0) {
            p = q;
            return reinterpret_cast<cExprFunction*>(it->mpObj)->EvalBool(p, this);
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
            int v = EvalBoolFactor(p);
            result = (v != 0) && (result != 0);
            continue;
        }
        p = start;
        break;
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
            int v = EvalBoolTerm(p);
            result = (v != 0) || (result != 0);
            continue;
        }
        p = start;
        break;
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
