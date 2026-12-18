// Slice s0083d3d0 (batch w2g7). ArgScript cExpression primitives and the
// cExprFunction hashtable helpers. /O2 /MD /Gy /EHsc /TP /GS-.

typedef unsigned int   uint32;
typedef unsigned char  uint8;
typedef int            int32;

extern "C" {
void* __cdecl EASTL_allocator_allocate(unsigned n, const char* name, int, int, const char* file, int line);
void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
void  __cdecl FUN_00f47380(void* p);                          // operator delete(void*)
long double __cdecl CIpow();
}
inline void* operator new(unsigned, void* p) { return p; }
inline void  operator delete(void*, void*) {}

static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";
extern char gEmptyString[];

namespace eastl {
class allocator { public: unsigned char pad[4]; };
struct sp_vector_allocator : allocator {};
struct string8 {
    char* mpBegin; char* mpEnd; char* mpCapacity; allocator mAllocator;
    string8() { mpBegin = gEmptyString; mpEnd = mpBegin; mpCapacity = mpBegin + 1; }
    void assign(const char* first, const char* last);   // 0x00454cb0
    void assign(const char* p);                         // 0x006a4380
    void RangeInitialize(unsigned n);                   // 0x00475ab0
    string8(const string8& x);                          // 0x0057cb10
    string8(const char* first, unsigned n, const allocator& a);   // 0x005e96a0
    ~string8() { if ((mpCapacity - mpBegin) > 1 && mpBegin) FUN_00f47380(mpBegin); }
};
}  // namespace eastl

void  __cdecl DiscardWhiteSpace(const char** p);            // 0x0083ce90
void  __cdecl ThrowCError(void* out, const char* fmt, ...); // 0x0052df30
void  __stdcall DoFreeNodesExpr(void* bucketArray, int n);  // 0x0083dd00
void* __cdecl HashFindExprNode(const void* key, void* node);// 0x007e2ea0
int   __cdecl ExprFind(int* out, const void* key);          // 0x007e2ea0
int   __cdecl EvalIntExpression(void* self, const char** p); // 0x0083eb00
void  __cdecl EvalExpectChar(const char** p, char c);       // 0x0083d240

// ===========================================================================
// 0x0083d3d0  EA::ArgScript::cExpression::EvalRealNumber
// ===========================================================================
// Real-number "factor": literal, parenthesised expression, constant or one of the
// built-in math functions (name matched against a fixed list), else a user function
// from mFunctions. Built with /fp:fast (inline fsin/fcos/fptan/fsqrt/f2xm1, _CIasin...).
extern "C" {
__declspec(dllimport) int __cdecl isdigit(int);
__declspec(dllimport) int __cdecl isalpha(int);
__declspec(dllimport) int __cdecl isalnum(int);
double __cdecl floor(double);
double __cdecl asin(double);
double __cdecl acos(double);
double __cdecl atan(double);
double __cdecl atan2(double, double);
double __cdecl sin(double);
double __cdecl cos(double);
double __cdecl tan(double);
double __cdecl sqrt(double);
double __cdecl exp(double);
double __cdecl log(double);
double __cdecl fabs(double);
double __cdecl pow(double, double);
}
#pragma intrinsic(asin, acos, atan, atan2, sin, cos, tan, sqrt, exp, log, fabs, pow)

double __cdecl ParseReal(const char* s, const char** end);     // 0x0092dc50 (strtod-style)
float  __cdecl CeilF(float x);                                  // 0x0083ce70
float  __cdecl ExpF(float x);                                   // 0x00571cc0

namespace EA { namespace ArgScript {
class cExprFunction { public: virtual float Eval(const char** p, void* expr) = 0; };
class cError { public:
    char mMessage[16];
    cError(const char* fmt, ...);                               // 0x0052df30
    cError(const cError& o);
};
class cExpression { public:
    struct Node { eastl::string8 key; cExprFunction* fn; Node* next; };
    void* mAlloc;                                               // +0
    Node** mpBucketArray;                                       // +4
    unsigned mnBucketCount;                                     // +8
    unsigned mnElementCount;                                    // +0xc
    Node** find(Node** out, const eastl::string8& key);         // 0x007e2ea0 (hashtable::find)
    float EvalRealParentheses2(const char** p);                 // 0x0083e560
    void  EvalRealParentheses(const char** p, float* a, float* b);  // 0x0083d2f0
    float EvalRealNumber(const char** p);                       // 0x0083d3d0
    int   EvalIntParentheses(const char** p);                   // 0x0083db70
    void  EvalString(const char** p, eastl::string8* out);      // 0x0083dc00
    long double EvalSignedRealNumber(const char** p);           // 0x0083dd70
    long double EvalRealFactor(const char** p);                 // 0x0083e160
};
}}
namespace eastl { bool operator==(const string8& a, const char* b); }   // 0x00555020

static const float kPi = 3.1415927f;
static const float kDegToRad = 0.0055555557f;                   // 1/180
static const float kRadToDeg = 180.0f;

// @ 0x0083d3d0
float EA::ArgScript::cExpression::EvalRealNumber(const char** p) {
    DiscardWhiteSpace(p);
    if (isdigit((unsigned char)**p) || **p == '.') {
        const char* end;
        double v = ParseReal(*p, &end);
        *p = end;
        return (float)v;
    }
    if (**p == '(')
        return EvalRealParentheses2(p);
    if (!isalpha((unsigned char)**p))
        throw cError("Bad real expression");
    const char* start = *p;
    ++*p;
    for (;;) {
        char c = **p;
        if (!isalnum((unsigned char)c) && c != '_') break;
        ++*p;
    }
    eastl::string8 name(start, *p - start, eastl::allocator());
    if (name == "pi") return kPi;
    if (name == "e") return (float)exp(1.0f);
    if (name == "sqrt") return (float)sqrt(EvalRealParentheses2(p));
    if (name == "exp") return ExpF(EvalRealParentheses2(p));
    if (name == "log") return (float)log(EvalRealParentheses2(p));
    if (name == "abs") return (float)fabs(EvalRealParentheses2(p));
    if (name == "sin") return (float)sin(EvalRealParentheses2(p));
    if (name == "cos") return (float)cos(EvalRealParentheses2(p));
    if (name == "tan") return (float)tan(EvalRealParentheses2(p));
    if (name == "asin") return (float)asin(EvalRealParentheses2(p));
    if (name == "acos") return (float)acos(EvalRealParentheses2(p));
    if (name == "atan") return (float)atan(EvalRealParentheses2(p));
    if (name == "sind") return (float)sin(EvalRealParentheses2(p) * kPi * kDegToRad);
    if (name == "cosd") return (float)cos(EvalRealParentheses2(p) * kPi * kDegToRad);
    if (name == "tand") return (float)tan(EvalRealParentheses2(p) * kPi * kDegToRad);
    if (name == "dasin") return (float)(asin(EvalRealParentheses2(p)) / kPi * kRadToDeg);
    if (name == "dacos") return (float)(acos(EvalRealParentheses2(p)) / kPi * kRadToDeg);
    if (name == "datan") return (float)(atan(EvalRealParentheses2(p)) / kPi * kRadToDeg);
    if (name == "floor") return (float)floor(EvalRealParentheses2(p));
    if (name == "ceil") return CeilF(EvalRealParentheses2(p));
    if (name == "sqr") { float x = EvalRealParentheses2(p); return x * x; }
    if (name == "pow") { float x, y; EvalRealParentheses(p, &x, &y); return (float)pow(x, y); }
    if (name == "atan2") { float x, y; EvalRealParentheses(p, &x, &y); return (float)atan2(x, y); }
    if (name == "datan2") { float x, y; EvalRealParentheses(p, &x, &y); return (float)(atan2(x, y) / kPi * kRadToDeg); }
    Node* it;
    Node** r = find(&it, name);
    if (*r == mpBucketArray[mnBucketCount])
        throw cError("Unknown function '%s'", name.mpBegin);
    return (*r)->fn->Eval(p, this);
}

// ===========================================================================
// 0x0083db70  EA::ArgScript::cExpression::EvalIntParentheses
// ===========================================================================
// 0x0083db70: not byte-exact; the byte-exact version is in src/game/UTFSpore_Win32/Expression.cpp
int EA::ArgScript::cExpression::EvalIntParentheses(const char** p) {
    DiscardWhiteSpace(p);
    if (**p != '(') {
        char buf[16];
        ThrowCError(buf, "Expected '%c'", 0x28);
    }
    ++*p;
    int v = EvalIntExpression(this, p);
    DiscardWhiteSpace(p);
    if (**p != ')') {
        char buf[16];
        ThrowCError(buf, "Expected '%c'", 0x29);
    }
    ++*p;
    return v;
}

// ===========================================================================
// 0x0083dc00  EA::ArgScript::cExpression::EvalString
// ===========================================================================
// @ 0x0083dc00
void EA::ArgScript::cExpression::EvalString(const char** p, eastl::string8* out) {
    DiscardWhiteSpace(p);
    DiscardWhiteSpace(p);
    if (**p == '(') {
        ++*p;
        EvalString(p, out);
        DiscardWhiteSpace(p);
        if (**p != ')') {
            char buf[16];
            ThrowCError(buf, "Expected '%c'", 0x29);
        }
        ++*p;
        return;
    }
    DiscardWhiteSpace(p);
    const char* start = *p;
    char c = *start;
    if (c == '"') {
        const char* q = start + 1;
        *p = q;
        while (*q != 0 && *q != '"') { ++q; *p = q; }
        out->assign(start + 1, *p);
        // consume closing quote via EvalBoolParentheses(p,'"')
        EvalExpectChar(p, '"');
        return;
    }
    while (c != 0) {
        c = **p;
        if (c == ')' || c == ' ' || c == ',') break;
        *p = *p + 1;
        c = **p;
    }
    out->assign(start, *p);
}

// ===========================================================================
// 0x0083dd00  hashtable<...cExprFunction...>::DoFreeNodes
// ===========================================================================
// @ 0x0083dd00
void __stdcall DoFreeNodesExpr(void* bucketArray, int bucketCount) {
    for (int i = 0; i < bucketCount; ++i) {
        char* node = *(char**)((char*)bucketArray + i * 4);
        while (node) {
            char* next = *(char**)(node + 0x14);
            int* ref = *(int**)(node + 0x10);
            if (ref) { if (--ref[1] == 0) EASTL_allocator_deallocate(ref); }
            eastl::string8* s = (eastl::string8*)node;
            if ((s->mpCapacity - s->mpBegin) > 1 && s->mpBegin)
                EASTL_allocator_deallocate(s->mpBegin);
            EASTL_allocator_deallocate(node);
            node = next;
        }
        *(void**)((char*)bucketArray + i * 4) = 0;
    }
}

// ===========================================================================
// 0x0083dd70  EA::ArgScript::cExpression::EvalSignedRealNumber
// ===========================================================================
// @ 0x0083dd70
long double EA::ArgScript::cExpression::EvalSignedRealNumber(const char** p) {
    char c;
    for (;;) {
        DiscardWhiteSpace(p);
        c = **p;
        if (c != '+') break;
        *p = *p + 1;
    }
    if (c != '-')
        return (long double)EvalRealNumber(p);
    ++*p;
    long double v = EvalSignedRealNumber(p);
    return -v;
}

// ===========================================================================
// ExprTable: the hash_map<string8, AutoRefCount<cExprFunction>> inside cExpression
// ===========================================================================
struct ExprNode { eastl::string8 key; int* fn; ExprNode* next; };
struct AutoRef {
    int* p;
    AutoRef() : p(0) {}
    ~AutoRef() { if (p && --p[1] == 0) FUN_00f47380(p); }
};
struct ExprPair {                                               // pair<const string8, AutoRefCount<cExprFunction> >
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc; int* fn;   // string8 layout, no ctor
    ExprPair* Ctor(const eastl::string8* k, int** ref);         // 0x0083cef0
    ~ExprPair() {
        if (fn && --fn[1] == 0) FUN_00f47380(fn);
        if ((mpCapacity - mpBegin) > 1 && mpBegin) FUN_00f47380(mpBegin);
    }
};
bool __cdecl StrEqS(const eastl::string8& a, const eastl::string8& b);    // 0x00554fb0
void* __cdecl MemMoveS(void* dst, const void* src, unsigned n);           // 0x011e0744
extern char gEmptyBuf[];                                                  // 0x01667bac

struct KeyBuf {                                                           // string8 layout without its ctor
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc;
    __forceinline KeyBuf(const char* first, const char* last) {
        unsigned n = last - first;
        if (n + 1 > 1) {
            mpBegin = (char*)EASTL_allocator_allocate(n + 1, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + n + 1;
        } else {
            mpBegin = gEmptyBuf; mpCapacity = gEmptyBuf + 1;
        }
        MemMoveS(mpBegin, first, n);
        mpEnd = mpBegin + n;
        *mpEnd = 0;
    }
    ~KeyBuf() { if ((mpCapacity - mpBegin) > 1 && mpBegin) FUN_00f47380(mpBegin); }
};
__forceinline const char* StrEndS(const char* s) { const char* p = s; do {} while (*p++); return p - 1; }
struct InsTag { bool b; };                                                 // eastl bool tag, passed by value
struct ExprTable {
    void* mAlloc;
    ExprNode** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    void find(ExprNode** out, const eastl::string8& key);                 // 0x007e2ea0
    void insert(ExprNode** out, ExprPair* v, InsTag tag);                     // 0x0083d140
    int** IndexRef(const eastl::string8& key);                            // 0x0083ddb0
    int   erase(const eastl::string8& key);                               // 0x0083dea0
    void  Register(const char* name, int* ref);                           // 0x0083df90
};

// @ 0x0083ddb0
int** ExprTable::IndexRef(const eastl::string8& key) {
    ExprNode* it;
    find(&it, key);
    if (it != mpBucketArray[mnBucketCount])
        return &it->fn;
    int* dflt = 0;
    ExprPair v;
    ExprPair* pv = v.Ctor(&key, &dflt);
    InsTag tag;
    tag.b = false;
    insert(&it, pv, tag);
    return &it->fn;
}

// ===========================================================================
// 0x0083dea0  hashtable<...cExprFunction...>::erase(key)
// ===========================================================================
// @ 0x0083dea0
int ExprTable::erase(const eastl::string8& key) {
    const unsigned char* p = (const unsigned char*)key.mpBegin;
    uint32 h = 0x811c9dc5;
    uint32 c = *p;
    while (c) { ++p; h = h * 0x1000193 ^ c; c = *p; }
    unsigned n = h % mnBucketCount;
    unsigned saved = mnElementCount;
    ExprNode** slot = &mpBucketArray[n];
    if (*slot) {
        ExprNode* node;
        do {
            node = *slot;
            if (StrEqS(key, node->key)) break;
            slot = &node->next;
        } while (node->next);
        while (*slot) {
            ExprNode* nd = *slot;
            if (!StrEqS(key, nd->key)) break;
            *slot = nd->next;
            int* r = nd->fn;
            if (r && --r[1] == 0) FUN_00f47380(r);
            char* sb = nd->key.mpBegin;
            if ((nd->key.mpCapacity - sb) > 1 && sb)
                FUN_00f47380(sb);
            FUN_00f47380(nd);
            --mnElementCount;
        }
    }
    return saved - mnElementCount;
}

// ===========================================================================
// 0x0083e140  hashtable<...cExprFunction...> node/dtor reset
// ===========================================================================
// 0x0083e140: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083e140/s0083e140.cpp
void __fastcall ExprTableClear(void* self) {
    DoFreeNodesExpr(*(void**)((char*)self + 4), *(int*)((char*)self + 8));
    *(int*)((char*)self + 0xc) = 0;
}

// ===========================================================================
// 0x0083e160  EA::ArgScript::cExpression::EvalRealFactor
// ===========================================================================
// 0x0083e160: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083e160/s0083e160.cpp
long double EA::ArgScript::cExpression::EvalRealFactor(const char** p) {
    long double base = EvalSignedRealNumber(p);
    DiscardWhiteSpace(p);
    if (**p == '^') {
        ++*p;
        long double exp = EvalRealFactor(p);
        return CIpow();
    }
    (void)base;
    return base;
}

// ---------------------------------------------------------------------------
// 0x0083df90: the same code as 0x0083ca00, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0083df90 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned n);
extern "C" unsigned __cdecl strlen(const char* p);
#pragma intrinsic(strlen)
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern char gEmptyString[2];
static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
{
    memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
}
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
// The bodies of these functions are here, as in the original templates: cl then knows that they do not change the key.
__declspec(noinline) bool __cdecl operator==(const String& a, const String& b)
{
    const unsigned nLength = (unsigned)(a.mpEnd - a.mpBegin);
    return nLength == (unsigned)(b.mpEnd - b.mpBegin) && memcmp(a.mpBegin, b.mpBegin, nLength) == 0;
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
// eastl::hash_map<string, ...>
struct ObjectMap {
    int      mHash;
    Node**   mpBucketArray;     // +0x04
    unsigned mnBucketCount;     // +0x08
    unsigned mnElementCount;    // +0x0c
    Iterator end() const { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    Iterator find(const String& key) const;                     // 0x007e2ea0
    InsertResult insert(const Pair& value, InsertTag tag);      // 0x0083d140
    ObjectPtr& operator[](const String& key);                   // 0x0083ddb0
    unsigned erase(const String& key) throw();                          // 0x0083dea0
    void Register(const char* pName, RefObject* pObject);
};
static __forceinline unsigned HashString(const String& key)
{
    unsigned nHash = 0x811c9dc5;
    for (const unsigned char* p = (const unsigned char*)key.mpBegin; *p; ++p)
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

// @ 0x0083df90
void ObjectMap::Register(const char* pName, RefObject* pObject)
{
    if (pObject)
        (*this)[String(pName)] = pObject;
    else
        erase(String(pName));
}
}  // namespace port_0083df90
