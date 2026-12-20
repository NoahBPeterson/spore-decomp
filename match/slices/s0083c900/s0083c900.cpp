// Slice s0083c900 (batch w2g7). ArgScript hash_map/hashtable helpers, AppProps,
// AutoRefCount/pair helpers and cExpression primitives. /O2 /MD /Gy /EHsc /TP /GS-.

typedef unsigned int   uint32;
typedef unsigned char  uint8;
typedef int            int32;

extern "C" {
void* __cdecl EASTL_allocator_allocate(unsigned n, const char* name, int, int, const char* file, int line);
void  __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380
int   __cdecl isspace(int);
__declspec(dllimport) float __cdecl ceil(double);  // the original calls [__imp_ceil] and returns st0 untouched
void* __cdecl memcpy(void*, const void*, unsigned);
unsigned __cdecl strlen(const char*);
}
inline void* operator new(unsigned, void* p) { return p; }
inline void  operator delete(void*, void*) {}

static const char g_allocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
static const char g_allocName[] = "ArgScript";

extern char gEmptyString[];    // 0x01667bac (eastl::gEmptyString16)
extern float gAppPropsMin;
extern float gAppPropsMax;
extern void* gAppPropsBuckets[];
extern void* vtbl_AppProps;   // 0x0141b5e4 (equiv t3)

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
    ~string8();
};
template <typename T> struct vec {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;
    vec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
}  // namespace eastl

// The inlined key-copy ctor used by the hashtable lookups in this slice. It has
// no destructor (the original deallocates the buffer explicitly), so building
// one does not create an exception frame.
struct KeyStr {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc;
    __forceinline KeyStr(const char* s) {
        const char* p = s;
        while (*p) ++p;
        unsigned n = (unsigned)(p - s) + 1;
        if (n > 1) {
            mpBegin = (char*)EASTL_allocator_allocate(n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
        memcpy(mpBegin, s, (unsigned)(p - s));
        mpEnd = mpBegin + (unsigned)(p - s);
        *mpEnd = 0;
    }
};
// Same key buffer but with a destructor, for call sites where the original keeps
// the buffer alive across a throwing call and so registers an exception cleanup.
struct KeyGuard {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc;
    __forceinline KeyGuard(const char* s) {
        const char* p = s;
        while (*p) ++p;
        unsigned n = (unsigned)(p - s) + 1;
        if (n > 1) {
            mpBegin = (char*)EASTL_allocator_allocate(n, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
        memcpy(mpBegin, s, (unsigned)(p - s));
        mpEnd = mpBegin + (unsigned)(p - s);
        *mpEnd = 0;
    }
    ~KeyGuard() {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};

// helpers from neighbouring slices
void  __stdcall DoFreeNodesTable(void* bucketArray, int bucketCount);     // 0x0083cad0 (this)
void  __cdecl HashNodeAlloc(void* out, int nBuckets, int nElem, int flag); // 0x00921440
void* __cdecl NewHashCommandNode(const void** key);                        // 0x0083c880
void  __cdecl HashDoRehash(void* self, int n);                             // 0x0083cf50
int   __cdecl StrEqInsensitive(const char* a, const char* b);              // 0x00554fb0
void  __cdecl MakeCaseInsensitive(eastl::string8* s);                     // 0x008409b0
void  __cdecl ThrowCError(void* out, const char* fmt, ...);                // 0x0052df30
float __cdecl EvalRealExpression(void* self, const char** p);              // 0x0083e470

// The hashtable inside cExpression: find() returns the bucket pair through a
// hidden pointer and the node pointer through outIt.
struct ExprFindIt { void* mpNode; void* mpBucket; };
// eastl::hashtable<...>::find(outIt, key): thiscall (table in ecx).
struct ExprHashTable {
    void find(ExprFindIt* outIt, const void* key);          // 0x007e2ea0
};
struct CmdNode {
    eastl::string8 mKey;                    // +0x00
    void*          mpValue;                 // +0x10
    CmdNode*       mpNext;                  // +0x14
};
// The hash_map object: mpBucketArray @+0x04, mnBucketCount @+0x08.
struct HashCmdMap {
    void*        mpAlloc;                   // +0x00
    CmdNode**    mpBucketArray;             // +0x04
    unsigned     mnBucketCount;             // +0x08
    unsigned     mnElementCount;            // +0x0c
    void* Lookup(const void* key);          // 0x0083cb70 (thiscall)
};
// Destructs one hashtable node in place: releases the AutoRefCount<cICommand>
// (vtable slot +0x10), frees the key buffer, then the node itself.
inline void FreeCmdNode(CmdNode* p) {
    int* ref = (int*)p->mpValue;
    if (ref)
        (*(void(__fastcall**)(int*))(*(int*)ref + 0x10))(ref);
    if ((p->mKey.mpCapacity - p->mKey.mpBegin) > 1 && p->mKey.mpBegin)
        EASTL_allocator_deallocate(p->mKey.mpBegin);
    EASTL_allocator_deallocate(p);
}
// 0x0067ee60  pair<const string8, AutoRefCount<cICommand>>::pair(const string8&)
// Layout: string8 @0x0, AutoRefCount<cICommand> ptr @0x10. The destructor is
// out of line (0x67e830); having it on a local is what gives the caller an
// exception-cleanup state for the insert path.
struct CmdPair {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc; void* mpRef;
    CmdPair* ctor(const eastl::string8* key, int** ref);    // 0x0067ee60
    ~CmdPair();                                            // 0x0067e830
};

// ===========================================================================
// 0x0083c900  hashtable<...cICommand...>::insert(key)
// ===========================================================================
// @ 0x0083c900
struct HashCmdTable { void* Insert(void* outIt, const void** keyPtr, bool tag); };
void* HashCmdTable::Insert(void* outIt, const void** keyPtr, bool tag) {
    (void)tag;
    void* self = this;
    const unsigned char* p = (const unsigned char*)*keyPtr;
    uint32 h = 0x811c9dc5;
    unsigned char c = *p;
    while (c) { ++p; h = h * 0x1000193 ^ c; c = *p; }
    unsigned n = h % *(unsigned*)((char*)self + 8);
    char* node = *(char**)(*(char**)((char*)self + 4) + n * 4);
    int* slot = (int*)(*(char**)((char*)self + 4) + n * 4);
    for (;;) {
        if (node == 0) {
            int changed = 0;
            HashNodeAlloc(&changed, *(int*)((char*)self + 8), *(int*)((char*)self + 0xc), 1);
            node = (char*)NewHashCommandNode(keyPtr);
            if ((char)changed) {
                n = h % *(unsigned*)((char*)self + 0xc);
                HashDoRehash(*(void**)((char*)self + 4), *(int*)((char*)self + 0xc));
            }
            *(char**)(node + 0x14) = *(char**)(*(char**)((char*)self + 4) + n * 4);
            *(char**)(*(char**)((char*)self + 4) + n * 4) = node;
            ++*(int*)((char*)self + 0xc);
            *(void**)outIt = node;
            *((void**)outIt + 1) = (char*)*(void**)((char*)self + 4) + n * 4;
            *((unsigned char*)outIt + 8) = 1;
            return node;
        }
        if (StrEqInsensitive((const char*)*keyPtr, (const char*)node))
            break;
        node = *(char**)(node + 0x14);
    }
    *(void**)outIt = node;
    *((void**)outIt + 1) = slot;
    *((unsigned char*)outIt + 8) = 0;
    return node;
}

// ===========================================================================
// 0x0083ca00  hashtable<...cExprFunction...>::find(key) -> value ptr or 0
// ===========================================================================
// The expression object: its function hash_map starts at +0x10.
struct CmdExprTable {
    char        pad00[0x10];                // +0x00
    HashCmdMap  mFunctions;                 // +0x10
    void* FindExprValue(const char* key);   // 0x0083ca00 (thiscall)
};

// ===========================================================================
// 0x0083cad0  hashtable<...cICommand...>::DoFreeNodes
// ===========================================================================
// @ 0x0083cad0
void __stdcall DoFreeNodesTable(void* bucketArray, int bucketCount) {
    CmdNode** buckets = (CmdNode**)bucketArray;
    unsigned i = 0;
    if ((unsigned)bucketCount > 0) {
        do {
            CmdNode* node = buckets[i];
            while (node) {
                CmdNode* next = node->mpNext;
                FreeCmdNode(node);
                node = next;
            }
            buckets[i] = 0;
            ++i;
        } while (i < (unsigned)bucketCount);
    }
}

// ===========================================================================
// 0x0083cc30  install a command under (case-insensitive) name
// ===========================================================================
// The command installer object: the two values handed to each command's vtable
// slot +0x08 live at +0x04 and +0x0c; the command hash_map starts at +0x10.
// The command's lower-cased name: a string built from a C string, freed at the end of the scope.
struct CommandName {
    char* mpBegin; char* mpEnd; char* mpCapacity; unsigned mAlloc;
    __forceinline CommandName(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { Assign(p, p + strlen(p)); }
    static __forceinline char* CopyChars(const char* first, const char* last, char* dest)
    {
        memcpy(dest, first, (unsigned)(last - first));
        return dest + (last - first);
    }
    __forceinline void Assign(const char* b, const char* e)
    {
        const unsigned n = (unsigned)(e - b);
        const unsigned cap = n + 1;
        if (cap > 1) {
            mpBegin = (char*)EASTL_allocator_allocate(cap, g_allocName, 0, 0, g_allocFile, 0xd1);
            mpCapacity = mpBegin + cap;
        } else {
            mpBegin = gEmptyString;
            mpCapacity = gEmptyString + 1;
        }
        mpEnd = CopyChars(b, e, mpBegin);
        *mpEnd = 0;
    }
    ~CommandName()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            EASTL_allocator_deallocate(mpBegin);
    }
};
struct ICommand {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Install(void* commands, int count);   // +0x08
    virtual void AddRef();                             // +0x0c
    virtual void Release();                            // +0x10
};
struct CommandRef {
    ICommand* mpObject;
    CommandRef& operator=(ICommand* p)
    {
        if (p != mpObject) {
            ICommand* const pOld = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct CmdInstaller {
    void*       pad00;                      // +0x00
    void*       mpCommands;                 // +0x04
    void*       pad08;                      // +0x08
    int         mnCommandCount;             // +0x0c
    HashCmdMap  mCommandMap;                // +0x10
    void SetCommand(const char* name, ICommand* cmd);   // 0x0083cc30 (thiscall)
};
// @ 0x0083cc30
void CmdInstaller::SetCommand(const char* name, ICommand* cmd)
{
    CommandName key(name);
    MakeCaseInsensitive((eastl::string8*)&key);
    *(CommandRef*)mCommandMap.Lookup(&key) = cmd;
    cmd->Install(mpCommands, mnCommandCount);
}

// ===========================================================================
// 0x0083cd90  EA::ArgScript::cBlockCommandBase::~cBlockCommandBase
// ===========================================================================
struct CmdHashTable {
    void*    mpAlloc;         // +0x00
    void*    mpBucketArray;   // +0x04
    unsigned mnBucketCount;   // +0x08
    int      mnElementCount;  // +0x0c
};
struct CmdDtor {
    void*        vtbl;        // +0x00
    int          pad04[3];    // +0x04
    CmdHashTable mTable;      // +0x10
    int          pad20[4];
    void Dtor();
};
// 0x0083cd90: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083cd90/s0083cd90.cpp
void CmdDtor::Dtor() {
    vtbl = (void*)&vtbl_AppProps;
    DoFreeNodesTable(mTable.mpBucketArray, mTable.mnBucketCount);
    if (mTable.mnBucketCount > 1)
        EASTL_allocator_deallocate(mTable.mpBucketArray);
    mTable.mnElementCount = 0;
}

// ===========================================================================
// 0x0083cdd0  ArgScript::AppProps::AppProps
// ===========================================================================
struct AppPropsFields {
    void* vtbl;          // +0x00
    int   mParser;       // +0x04
    int   mRefCount;     // +0x08
    int   pad0c;         // +0x0c
    int   pad10;         // +0x10
    void* mpBucketArray; // +0x14
    int   mnBucketCount; // +0x18
    int   mnElementCount;// +0x1c
    float mMin;          // +0x20
    float mMax;          // +0x24
    int   pad28;         // +0x28
    AppPropsFields();                        // 0x0083cdd0
    AppPropsFields* VectorDtor(unsigned char flags); // 0x0083ce20
};
// @ 0x0083cdd0
AppPropsFields::AppPropsFields() {
    vtbl = vtbl_AppProps;
    mParser = 0;
    mRefCount = 0;
    pad0c = 0;
    mpBucketArray = gAppPropsBuckets;
    mnBucketCount = 1;
    mnElementCount = 0;
    mMin = gAppPropsMin;
    mMax = gAppPropsMax;
    pad28 = 0;
}

// ===========================================================================
// 0x0083ce20  AppProps deleting destructor
// ===========================================================================
// 0x0083ce20: not byte-exact; the byte-exact version is the lifted one in match/slices/s0083ce20/s0083ce20.cpp
AppPropsFields* AppPropsFields::VectorDtor(unsigned char flags) {
    vtbl = vtbl_AppProps;
    DoFreeNodesTable(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if ((unsigned)mnBucketCount > 1)
        EASTL_allocator_deallocate(mpBucketArray);
    if (flags & 1)
        EASTL_allocator_deallocate(this);
    return this;
}

// ===========================================================================
// 0x0083ce70  ceil helper
// ===========================================================================
// @ 0x0083ce70
float CeilToFloat(float x) {
    return (float)ceil((double)x);
}

// ===========================================================================
// 0x0083ce90  `anonymous namespace'::DiscardWhiteSpace
// ===========================================================================
// @ 0x0083ce90
void DiscardWhiteSpace(const char** p) {
    while (isspace((unsigned char)**p))
        ++*p;
}

// ===========================================================================
// 0x0083ced0  EA::AutoRefCount<...>::~AutoRefCount
// ===========================================================================
// @ 0x0083ced0
void ReleaseRefCount(int** p) {
    int* obj = *p;
    if (obj) {
        if (--obj[1] == 0)
            EASTL_allocator_deallocate(obj);
    }
}

// ===========================================================================
// 0x0083cef0  pair<string, AutoRefCount>::pair(const string&, const AutoRefCount&)
// ===========================================================================
struct PairCtorStub {
    char*    mpBegin;     // +0x00  eastl::string8
    char*    mpEnd;       // +0x04
    char*    mpCapacity;  // +0x08
    unsigned mAlloc;      // +0x0c
    int*     mpRef;       // +0x10  AutoRefCount payload
    PairCtorStub(const eastl::string8* s, int** ref);
    PairCtorStub(const void* src);
};
// @ 0x0083cef0
PairCtorStub::PairCtorStub(const eastl::string8* s, int** ref) {
    eastl::string8* str = (eastl::string8*)this;
    str->mpBegin = 0; str->mpEnd = 0; str->mpCapacity = 0;
    int len = (int)(s->mpEnd - s->mpBegin);
    str->RangeInitialize((unsigned)(len + 1));
    memcpy(str->mpBegin, s->mpBegin, (unsigned)len);
    str->mpEnd = str->mpBegin + (s->mpEnd - s->mpBegin);
    *str->mpEnd = 0;
    int* obj = *ref;
    mpRef = obj;
    if (obj) ++obj[1];
}

// ===========================================================================
// 0x0083d020  pair<string, AutoRefCount>::pair(const pair&)
// ===========================================================================
// @ 0x0083d020
PairCtorStub::PairCtorStub(const void* src) {
    eastl::string8* str = (eastl::string8*)this;
    const eastl::string8* s = (const eastl::string8*)src;
    str->mpBegin = 0; str->mpEnd = 0; str->mpCapacity = 0;
    int len = (int)(s->mpEnd - s->mpBegin);
    str->RangeInitialize((unsigned)(len + 1));
    memcpy(str->mpBegin, s->mpBegin, (unsigned)len);
    str->mpEnd = str->mpBegin + (s->mpEnd - s->mpBegin);
    *str->mpEnd = 0;
    int* obj = ((const PairCtorStub*)src)->mpRef;
    mpRef = obj;
    if (obj) ++obj[1];
}

// ===========================================================================
// 0x0083d080  eastl::pair<const string, AutoRefCount<cExprFunction>>::~pair
// ===========================================================================
// @ 0x0083d080
void __cdecl PairStringExprDtor(void* self) {
    int* obj = *(int**)((char*)self + 0x10);
    if (obj) {
        if (--obj[1] == 0)
            EASTL_allocator_deallocate(obj);
    }
    eastl::string8* str = (eastl::string8*)self;
    if ((str->mpCapacity - str->mpBegin) > 1 && str->mpBegin)
        EASTL_allocator_deallocate(str->mpBegin);
}

// ===========================================================================
// 0x0083d140  hashtable<string, pair<string, AutoRefCount<cExprFunction>>>::insert(value, true_type)
// ===========================================================================
struct TrueTag {};                       // eastl::true_type (an empty by-value argument still takes a stack slot)

struct ExprNode {
    eastl::string8 mFirst;               // +0x00  key
    int*           mpObj;                // +0x10  AutoRefCount<cExprFunction>
    ExprNode*      mpNext;               // +0x14
};
struct ExprIterator { ExprNode* mpNode; ExprNode** mpBucket; };
struct ExprInsertResult {                // 12 bytes, returned through a hidden pointer
    ExprIterator first; bool second;
    ExprInsertResult(ExprNode* n, ExprNode** b, bool r) { first.mpNode = n; first.mpBucket = b; second = r; }
};
struct RehashRequest { bool first; unsigned second; };
struct RehashPolicy {
    unsigned pad[2];
    RehashRequest GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd);  // 0x00921440
};
bool __cdecl StrEqual(const eastl::string8& a, const eastl::string8& b);   // 0x00554fb0

struct ExprHashtable {
    unsigned     pad0;                   // +0x00
    ExprNode**   mpBucketArray;          // +0x04
    unsigned     mnBucketCount;          // +0x08
    unsigned     mnElementCount;         // +0x0c
    RehashPolicy mRehashPolicy;          // +0x10
    ExprNode* DoAllocateNode(const eastl::string8& value);       // 0x0083d0c0
    void      DoRehash(unsigned nBucketCount);                   // 0x0083cf50
    ExprInsertResult insert(const eastl::string8& value, TrueTag);   // 0x0083d140
    static unsigned bucket_index(const eastl::string8& k, unsigned c, unsigned n) { (void)k; return (unsigned)(c % n); }
};

// @ 0x0083d140
ExprInsertResult ExprHashtable::insert(const eastl::string8& value, TrueTag) {
    const unsigned char* p = (const unsigned char*)value.mpBegin;
    unsigned c = 0x811c9dc5;
    unsigned ch = *p;
    while (ch != 0) {
        ++p;
        c = c * 0x1000193 ^ ch;
        ch = *p;
    }
    unsigned n = bucket_index(value, c, (unsigned)mnBucketCount);
    ExprNode* pNode = mpBucketArray[n];
    ExprNode** pBucket = mpBucketArray + n;
    for (; pNode; pNode = pNode->mpNext) {
        if (StrEqual(value, pNode->mFirst))
            break;
    }
    if (pNode == 0) {
        RehashRequest bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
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

// ===========================================================================
// 0x0083d240  EvalBoolParentheses (expect char, throw on mismatch)
// ===========================================================================
// @ 0x0083d240
void EvalExpectCharThrow(const char** p, char c) {
    DiscardWhiteSpace(p);
    if (**p != c) {
        char buf[16];
        ThrowCError(buf, "Expected '%c'", (int)c);
        _CxxThrowException(buf, (_ThrowInfo*)0);
    }
    ++*p;
}

// ===========================================================================
// 0x0083d290  EvalContinueChar
// ===========================================================================
// @ 0x0083d290
unsigned char EvalContinueChar(const char** p, char c) {
    DiscardWhiteSpace(p);
    char ch = **p;
    if (ch == 0)
        return 0;
    if (ch != c) {
        char buf[16];
        ThrowCError(buf, "Expected '%c'", (int)c);
        _CxxThrowException(buf, (_ThrowInfo*)0);
    }
    ++*p;
    return 1;
}

// ===========================================================================
// 0x0083d2f0  EvalRealParentheses(self, p, out1, out2)
// ===========================================================================
// @ 0x0083d2f0
struct ExprStub { void EvalRealParentheses4(const char** p, float* a, float* b); };
void ExprStub::EvalRealParentheses4(const char** p, float* a, float* b) {
    void* self = this;
    EvalExpectCharThrow(p, '(');
    *a = EvalRealExpression(self, p);
    EvalExpectCharThrow(p, ',');
    *b = EvalRealExpression(self, p);
    EvalExpectCharThrow(p, ')');
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// ---------------------------------------------------------------------------
// 0x0083ca00: the same code as 0x006a5fd0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_0083ca00 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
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
// The bodies of these two are here, as in the original templates: cl then knows that the lookup does not change the key.
__declspec(noinline) bool __cdecl operator==(const String& a, const String& b)
{
    const unsigned nLength = (unsigned)(a.mpEnd - a.mpBegin);
    return nLength == (unsigned)(b.mpEnd - b.mpBegin) && memcmp(a.mpBegin, b.mpBegin, nLength) == 0;
}
struct Node {
    String mKey;            // +0x00
    void*  mpValue;         // +0x10
    Node*  mpNext;          // +0x14
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
// eastl::hash_map<string, void*>
struct NameMap {
    int      mHash;
    Node**   mpBucketArray;     // +0x04
    unsigned mnBucketCount;     // +0x08
    Iterator end() const { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    Iterator find(const String& key) const;
};
__declspec(noinline) Iterator NameMap::find(const String& key) const
{
    unsigned nHash = 0x811c9dc5;
    for (const unsigned char* p = (const unsigned char*)key.mpBegin; *p; ++p)
        nHash = (nHash * 0x01000193) ^ *p;
    Node** const pBucket = mpBucketArray + nHash % mnBucketCount;
    for (Node* pNode = *pBucket; pNode; pNode = pNode->mpNext) {
        if (key == pNode->mKey)
            return Iterator(pNode, pBucket);
    }
    return end();
}
struct Owner {
    int     mData[4];
    NameMap mNames;         // +0x10
    void* FindValue(const char* pName);
};

// @ 0x0083ca00
void* Owner::FindValue(const char* pName)
{
    const Iterator it = mNames.find(String(pName));
    if (it.mpNode != mNames.end().mpNode)
        return it.mpNode->mpValue;
    return 0;
}
}  // namespace port_0083ca00

// ---------------------------------------------------------------------------
// 0x0083cb70: the same code as 0x0083cb70, for the type used here.
// ---------------------------------------------------------------------------
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
namespace port_0083cb70 {
struct FileChangeNotificationRef {
    virtual ~FileChangeNotificationRef();
    char         mNotificationData[0x23c];
    volatile int mRefCount; // +0x240

    int Release()
    {
        int count = --mRefCount;
        if (count == 0) {
            mRefCount = 1;
            delete this;
        }
        return count;
    }
};

struct FileNotifyRefPtr {
    FileChangeNotificationRef* p;
    __forceinline ~FileNotifyRefPtr()
    {
        if (p) p->Release();
    }
};

struct FileNotifyKeyBuf {
    int mBegin, mEnd, mCap;
    __forceinline ~FileNotifyKeyBuf()
    {
        if ((mCap - mBegin) > 1 && mBegin)
            operator delete[]((void*)mBegin);
    }
};

struct FileNotifyHashNode {
    FileNotifyKeyBuf mKey;       // +0x00
    int              mReserved;  // +0x0c
    FileNotifyRefPtr mValue;     // +0x10
    FileNotifyHashNode(const void* key, FileNotifyRefPtr* val);   // 0x0067ee60 thiscall, ret 8
    __declspec(noinline) ~FileNotifyHashNode();
};
struct FileNotifyIter_83ff30 {
    int node;
    int bucket;
    FileNotifyIter_83ff30() {}
    FileNotifyIter_83ff30(int n, int b) : node(n), bucket(b) {}
};
struct FileNotifyPair_83ff30 {
    FileNotifyIter_83ff30 first;
    bool second;
};
struct HashTag_83ff30 {};
struct HashmapFileNotifyThis_83ff30 {
    int  mPad0;       // +0x00
    int* mpBuckets;   // +0x04
    int  mnBuckets;   // +0x08
    FileNotifyIter_83ff30 FUN_007e2ea0(const void* key);                                   // 0x007e2ea0 thiscall, ret 8
    __declspec(noalias) FileNotifyPair_83ff30 FUN_0083c900(const FileNotifyHashNode& value, HashTag_83ff30 tag);  // 0x0083c900 thiscall, ret 0xc
    FileNotifyIter_83ff30 end() {
        int* b = mpBuckets + mnBuckets;
        return FileNotifyIter_83ff30(*b, (int)b);
    }
    FileNotifyPair_83ff30 insert(const FileNotifyHashNode& value) {
        return FUN_0083c900(value, HashTag_83ff30());
    }
};

// @ 0x0083cb70
int __fastcall HashmapFileNotifyLookup(int* self, int, int key)
{
    struct ZeroRef { FileChangeNotificationRef* p; ZeroRef() : p(0) {} ~ZeroRef() { _ReadWriteBarrier(); } };
    HashmapFileNotifyThis_83ff30* m = (HashmapFileNotifyThis_83ff30*)self;
    {
        FileNotifyIter_83ff30 it = m->FUN_007e2ea0((const void*)key);
        if (it.node != m->end().node)
            return it.node + 0x10;
    }
    ZeroRef zero;
    return m->insert(FileNotifyHashNode((const void*)key, (FileNotifyRefPtr*)&zero)).first.node + 0x10;
}
}  // namespace port_0083cb70
