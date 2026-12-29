// Variant-op table, name-cache and socket helpers for the EA internet/socket
// layer, plus a few URL and string utilities.
//
// Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1667bad[];

#include "game/types.h"
#include <string.h>
#include <stdlib.h>
#include "EA/Sockets/Address.h"
#include "EA/Sockets/NameLookup.h"
#include "EA/Thread/Mutex.h"
extern wchar_t gEmptyString16[];
unsigned int Sockets_LookupName(char const*, unsigned int);  // 0x0094c1b0

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" void* g_variantOps[0x400];        // 0x016699C0
extern "C" char g_variantTableInit = 0;         // 0x0166A9C0
// 0x0093E5F0 default variant op (C++ linkage, defined in _at_00930000.cpp)
namespace EA {
struct Variant_s0093_e5f0;
bool __cdecl VariantDefaultTypeProc(int, Variant_s0093_e5f0*, Variant_s0093_e5f0**, int, Variant_s0093_e5f0**, int); // 0x0093E5F0
}
extern "C" void* g_opSetFn;                  // 0x0154EB40
extern "C" void* g_opGetFn;                  // 0x0154EB44
extern "C" void* g_opInvokeFn;               // 0x0154EB48
extern "C" int g_opField = 0;                  // 0x0154EB58

void* GetVariantOp(int a, uint16_t b);       // 0x009413D0
void* SetVariantOp(int a, uint16_t b, void* op);  // 0x00941440
void  InvokeVariantOp(int a, void* b, void* c, void* d, void* e, void* f); // 0x009414B0
bool  InitVariantTable();                    // 0x009414F0
void* GetVariantOpChecked(int a, uint16_t b);              // 0x00941560
void* SetVariantOpChecked(int a, uint16_t b, void* op);    // 0x00941580
void  InvokeVariantOpChecked(int a, void* b, void* c, void* d, void* e, void* f); // 0x009415A0

// Variant ops for (a, b) with a or b >= 0x20 live in a sparse map keyed by
// the 6-byte pair; the dense table covers the common small pairs.
struct HashTableIter {                       // eastl::hashtable iterator
    int*           mpNode;
    unsigned int*  mpBucket;
    HashTableIter(int* pNode, unsigned int* pBucket);
    HashTableIter(unsigned int* pBucket);
    HashTableIter(const HashTableIter& x);
};
struct HashTable {
    HashTableIter Find(const void* key);     // 0x0093E3F0
};
struct VariantMap {
    int   m00;       // +0x00
    int*  mpBegin;   // +0x04
    int   mnCount;   // +0x08
    void* Insert(int* key);
    void  Clear(int* begin, int count);
};
extern "C" VariantMap g_variantMap;          // 0x0154EB4C

void  __cdecl operator delete(void*) throw();
struct StrVec {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    void PushEmpty();                            // 0x009473a0
    void DoInsertValue(char* pos, void* value);  // 0x00554820
};

namespace eastl {
class allocator_s0094_9cc0 { public: int mAlloc; };

template <class T> struct EmptyString { static T s[8]; };
template <class T> T EmptyString<T>::s[8];

template <class T>
struct basic_string_s0094_9cc0 {
    T* mpBegin;                 // +0
    T* mpEnd;                   // +4
    T* mpCapacity;              // +8
    allocator_s0094_9cc0 mAllocator;       // +0xc

    basic_string_s0094_9cc0() {
        mpBegin = EmptyString<T>::s;
        mpEnd = mpBegin;
        mpCapacity = EmptyString<T>::s + 1;
    }
    basic_string_s0094_9cc0& operator=(const basic_string_s0094_9cc0& o) {
        if (&o != this) assign(o.mpBegin, o.mpEnd);
        return *this;
    }
    basic_string_s0094_9cc0& assign(const T* first, const T* last);
    const T* c_str() const { return mpBegin; }
};
typedef basic_string_s0094_9cc0<char>    string;
}
using eastl::string;

// Local stand-in for EA::Internet::URL used only to place GetPort's receiver;
// the canonical header declares url layout identically (see EA/Internet/URL.h).
namespace EA {
namespace Internet {
class URL_s0094_9cc0 {
public:
    bool   mbStrictConformance;      // +0x00
    int    mnMaxComponentLength;     // +0x04
    bool   mbParsed;                 // +0x08
    int    mURLType;                 // +0x0c
    string msURL;                    // +0x10
    string msComponent[9];           // +0x20

    URL_s0094_9cc0();
    URL_s0094_9cc0(const char* p);
    URL_s0094_9cc0& operator=(const URL_s0094_9cc0& o);
    unsigned int GetPort();
};

inline URL_s0094_9cc0::URL_s0094_9cc0()
    : mbStrictConformance(true), mnMaxComponentLength(0x80), mbParsed(false), mURLType(0) {
}

inline URL_s0094_9cc0::URL_s0094_9cc0(const char* p)
    : mbStrictConformance(true), mnMaxComponentLength(0x80), mbParsed(false), mURLType(0) {
    if (p) msURL.assign(p, p + strlen(p));
}

inline URL_s0094_9cc0& URL_s0094_9cc0::operator=(const URL_s0094_9cc0& o) {
    if (&o != this) {
        mbStrictConformance = o.mbStrictConformance;
        mnMaxComponentLength = o.mnMaxComponentLength;
        mbParsed = o.mbParsed;
        mURLType = o.mURLType;
        msURL = o.msURL;
        for (int i = 0; i < 9; ++i)
            msComponent[i] = o.msComponent[i];
    }
    return *this;
}
}
}

// inet_addr and closesocket are the wsock32 entry points; tolower is msvcr90.
extern "C" __declspec(dllimport) unsigned long __stdcall inet_addr(const char* cp);          // wsock32!inet_addr
extern "C" __declspec(dllimport) int   __cdecl tolower(int c);                        // msvcr90
extern "C" __declspec(dllimport) int __stdcall closesocket(unsigned s);               // wsock32
struct CacheNode {
    CacheNode* left;      // +0x00
    CacheNode* right;     // +0x04
    CacheNode* parent;    // +0x08
    unsigned   color;     // +0x0c
    char*      str;       // +0x10  (key: string begin)
    char*      strEnd;    // +0x14
    char*      strCap;    // +0x18
    unsigned   mAlloc;    // +0x1c
    unsigned   value;     // +0x20
    unsigned   deadline;  // +0x24
};
namespace EA { namespace Thread {
class Mutex_s0092_15c0 {                             // constructor view of EA::Thread::Mutex (eathread_mutex.cpp)
public:
    EAMutexData mMutexData;
    Mutex_s0092_15c0(const MutexParameters* p, bool bDefault);    // 0x009222a0
};
}}
struct MutexLike : public EA::Thread::Mutex_s0092_15c0 {
    MutexLike(const EA::Thread::MutexParameters* p, bool bDefault) : Mutex_s0092_15c0(p, bDefault) {}
    __forceinline ~MutexLike() { ((EA::Thread::Mutex*)this)->~Mutex(); }         // 0x00922130
    int Lock(unsigned int const& timeout) { return ((EA::Thread::Mutex*)this)->Lock(timeout); }  // 0x009221b0
    int Unlock() { return ((EA::Thread::Mutex*)this)->Unlock(); }                // 0x00922270
};
// NameLookup owns its cache tree before its mutex. The tree cleanup helper
// is kept inline so destruction retains the member's receiver boundary.
struct NameLookupCacheMap_s0094cac0 : eastl::map<eastl::basic_string<char, eastl::allocator>,
    EA::Sockets::NameLookup::CacheEntry> {
    void DoNukeSubtree(node_type* node);  // 0x00e84940
    NameLookupCacheMap_s0094cac0() {
        memset(&mAnchor, 0, sizeof(mAnchor));
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    __forceinline ~NameLookupCacheMap_s0094cac0() {
        DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
    }
};
struct LayoutTree;
struct NameLookupResolve {
    int        m0;               // +0x00
    unsigned   mDefaultTimeout;  // +0x04
    unsigned   mSetTimeout;      // +0x08
    NameLookupCacheMap_s0094cac0 mCacheEntryMap; // +0x0c, 0x1c bytes
    MutexLike  mMutex;           // +0x28

    NameLookupResolve();                                                                // 0x0094d230
    ~NameLookupResolve();                                                               // 0x0094cf40
    unsigned int  Resolve(const char* name);                                       // 0x0094d270
    unsigned int* FindCached(const char* name);                            // 0x0094d0e0 cached address of name, or 0
    bool          AddToCache(const char* name, unsigned int address, unsigned int timeout);    // 0x0094cf60 add to the cache
    LayoutTree*   Tree() { return reinterpret_cast<LayoutTree*>(&mCacheEntryMap); }
};
extern "C" const unsigned int g_mutexTimeout_143f9c4[];                                   // 0x0143f9c4
struct RBTreeIter1 {
    void* mpNode;
    RBTreeIter1(void* pNode) : mpNode(pNode) {}
    RBTreeIter1(const RBTreeIter1& other) : mpNode(other.mpNode) {}
};
struct RBTree1 {
    RBTreeIter1 eraseSys(RBTreeIter1 position);              // 0x00812310
};
struct LayoutKey { const char* mpBegin; const char* mpEnd; };   // the key's string view (begin, end)
// eastl::rbtree<string,...> embedded at NameLookupResolve+0x0c.
struct LayoutTree {
    struct InsertResult { CacheNode* mpNode; bool mbInserted;
        InsertResult(CacheNode* p, bool b) : mpNode(p), mbInserted(b) {} };
    struct Iterator { CacheNode* mpNode; Iterator(CacheNode* pNode) : mpNode(pNode) {} };
    struct TrueType {};

    unsigned    m0;            // +0x00
    CacheNode*  mpHeader[1];   // +0x04 header node (left/right/parent follow)
    CacheNode*  mpBegin;       // +0x08 leftmost node
    CacheNode*  mpRoot;        // +0x0c root node
    unsigned    m10[3];        // +0x10 .. +0x18

    InsertResult FindInsert(const LayoutKey* pKey, TrueType bUnique); // 0x0094ce40
    template <class Value> InsertResult insert(const Value& value) { return FindInsert((const LayoutKey*)&value, TrueType()); }
    Iterator DoInsertValueImpl(CacheNode* pPosition, const LayoutKey* pKey, bool bRight); // 0x0094cdb0
};
void* __cdecl EAThread_GetThreadTime();                     // 0x0094d340
struct Owner {                   // the owning Socket seen from -8
    virtual void o00();
    virtual void DoError(int err);          // slot 1 (+0x4)
};

// Mutex used by the SSL stream helpers (EA::Thread::Mutex at 0x9221b0/0x922270).
// Unlock (0x922270) is inherited from the real EA::Thread::Mutex; this derived
// name is kept for the exported Fn0094eb50 signature and its by-pointer Lock.
extern "C" int g_lockArg;                           // 0x0143fe18

// @ 0x009413d0
// Look up the op for (a, b). Small pairs sit in the dense 0x20x0x20 table; the
// rest are keyed by the 6-byte (int a, uint16 b) pair in g_variantMap, with the
// op stored at map-node + 8. A miss returns the default op.
void* GetVariantOp(int a, uint16_t b)
{
    if (a < 0x20 && b < 0x20)
        return g_variantOps[a * 0x20 + b];
    int key[2];
    key[0] = a;
    *(uint16_t*)&key[1] = b;
    HashTableIter out = ((HashTable*)&g_variantMap)->Find(key);
    if ((int)out.mpNode != g_variantMap.mpBegin[g_variantMap.mnCount])
        return (void*)out.mpNode[2];
    return (void*)&EA::VariantDefaultTypeProc;
}

// @ 0x00941440
void* SetVariantOp(int a, uint16_t b, void* op)
{
    void* old = GetVariantOp(a, b);
    if (a < 0x20 && b < 0x20) {
        g_variantOps[a * 0x20 + b] = op;
        return old;
    }
    int key[2];
    key[0] = a;
    *(uint16_t*)&key[1] = b;
    *(void**)g_variantMap.Insert(key) = op;
    return old;
}

// @ 0x009414b0
void InvokeVariantOp(int a, void* b, void* c, void* d, void* e, void* f)
{
    typedef void (__cdecl *Op)(int, void*, void*, void*, void*, void*);
    Op op = (Op)GetVariantOp(a, *(uint16_t*)((char*)b + 0x12));
    op(a, b, c, d, e, f);
}

// @ 0x009414f0
bool InitVariantTable()
{
    if (g_variantTableInit == 0) {
        for (int i = 0; i < 0x400; i++)
            g_variantOps[i] = (void*)&EA::VariantDefaultTypeProc;
        g_variantMap.Clear(g_variantMap.mpBegin, g_variantMap.mnCount);
        g_opField = 0;
        g_opSetFn = (void*)SetVariantOp;
        g_opGetFn = (void*)GetVariantOp;
        g_opInvokeFn = (void*)InvokeVariantOp;
        g_variantTableInit = true;
    }
    return true;
}

// @ 0x00941560
void* GetVariantOpChecked(int a, uint16_t b)
{
    if (g_variantTableInit == 0)
        InitVariantTable();
    return GetVariantOp(a, b);
}

// @ 0x00941580
void* SetVariantOpChecked(int a, uint16_t b, void* op)
{
    if (g_variantTableInit == 0)
        InitVariantTable();
    return SetVariantOp(a, b, op);
}

// @ 0x009415a0
void InvokeVariantOpChecked(int a, void* b, void* c, void* d, void* e, void* f)
{
    if (g_variantTableInit == 0)
        InitVariantTable();
    InvokeVariantOp(a, b, c, d, e, f);
}

// @ 0x00941bb0
extern "C" __int64 GetTime64() throw(...)
{
    return _time64(0);
}

// @ 0x009473a0
void StrVec::PushEmpty()
{
    // 0x1667bac is eastl's global empty string (g_eastlEmptyString): an empty
    // string's begin and end point at it, its capacity one past.
    char* end = mpEnd;
    if (end < mpCapacity) {
        mpEnd = end + 0x10;
        if (end) {
            *(char**)end = (char*)((char*)gEmptyString16);
            *(char**)(end + 4) = (char*)((char*)gEmptyString16);
            *(char**)(end + 8) = (char*)g_1667bad;
        }
        return;
    }
    {
        char tmp[16];
        *(char**)tmp = (char*)((char*)gEmptyString16);
        *(char**)(tmp + 4) = (char*)((char*)gEmptyString16);
        *(char**)(tmp + 8) = (char*)g_1667bad;
        DoInsertValue(end, tmp);
        if (*(char**)(tmp + 8) - *(char**)tmp > 1 && *(char**)tmp)
            operator delete(*(char**)tmp);
    }
}

// @ 0x0094a4a0
namespace EA { namespace Internet {
unsigned int URL_s0094_9cc0::GetPort()
{
    return (unsigned int)strtoul(msComponent[4].c_str(), 0, 10);
}
}}  // namespace EA::Internet

// @ 0x0094c130
unsigned int Sockets_ParseAddress(char* s)
{    char* p = s;
    while (*p != 0) {
        char c = *p;
        if (c == '.')
            return inet_addr(s);
        if (c < '0')
            return (unsigned int)-1;
        if (c > '9')
            return (unsigned int)-1;
        ++p;
    }
    unsigned int v = (unsigned int)atoi(s);
    return ((v & 0x00ff0000u | v >> 0x10) >> 8) | ((v & 0x0000ff00u | v << 0x10) << 8);
}

// @ 0x0094c190
__declspec(noinline) bool Sockets_IPIsValid(const char* cp)   // retail calls it, never inlines it
{
    return inet_addr(cp) != (unsigned long)-1;
}

// eastl::Compare for char strings (0x005f7870) and the inlined string ordering.
#pragma intrinsic(memcmp)
__declspec(noinline) int __cdecl CompareChars(const char* p1, const char* p2, unsigned n)
{
    return memcmp(p1, p2, n);
}
template <typename T> static inline const T& MinAlt(const T& a, const T& b) { return (b < a) ? b : a; }
static inline int CompareStrings(const char* pBegin1, const char* pEnd1, const char* pBegin2, const char* pEnd2)
{
    const int n1 = (int)(pEnd1 - pBegin1);
    const int n2 = (int)(pEnd2 - pBegin2);
    const int nMin = MinAlt(n1, n2);
    const int cmp = CompareChars(pBegin1, pBegin2, (unsigned)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
}
namespace eastl { rbtree_node_base* __cdecl RBTreeDecrement(const rbtree_node_base* pNode); }      // 0x009215c0
extern "C" bool __cdecl CompareStringSlices(const void* a, const void* b);   // 0x00812210

// @ 0x0094ce40
// eastl rbtree's find-or-insert lower_bound walk: compare the string key with
// each node, then either step to the predecessor or insert at the lower bound.
LayoutTree::InsertResult LayoutTree::FindInsert(const LayoutKey* pKey, TrueType)
{
    CacheNode* pCurrent = mpRoot;
    CacheNode* pLowerBound = reinterpret_cast<CacheNode*>(&mpHeader[0]);
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = CompareStrings(pKey->mpBegin, pKey->mpEnd, pCurrent->str, pCurrent->strEnd) < 0;
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->right : pCurrent->left;
    }

    CacheNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mpBegin)
            pLowerBound = (CacheNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
        else {
            const Iterator it(DoInsertValueImpl(pLowerBound, pKey, false));
            return InsertResult(it.mpNode, true);
        }
    }
    if (CompareStringSlices(&pLowerBound->str, const_cast<LayoutKey*>(pKey))) {
        const Iterator it(DoInsertValueImpl(pParent, pKey, false));
        return InsertResult(it.mpNode, true);
    }
    return InsertResult(pLowerBound, false);
}

// @ 0x0094cf40
NameLookupResolve::~NameLookupResolve()
{
}

extern "C" char kEastlAllocFile[];          // 0x013ebb38
extern char kEastlTag[];                     // 0x013f2150 "EASTL"
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void operator delete[](void*);              // 0x00f47380
extern "C" unsigned FUN_0094d340() throw(...);    // 0x0094d340 the thread clock

// eastl::string as the cache lookup builds it, and the lock on the cache's mutex.
struct CacheKeyString {
    static __forceinline char CharToLower(unsigned char c) { return (char)tolower(c); }
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mnAllocator;
    static __forceinline char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination)
    {
        memcpy(pDestination, pSource, (unsigned)(pSourceEnd - pSource));
        return pDestination + (pSourceEnd - pSource);
    }
    __forceinline void AllocateSelf(unsigned n)
    {
        if (n > 1) {
            mpBegin = (char*)operator new[](n, kEastlTag, 0, 0, kEastlAllocFile, 0xd1);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + n;
        } else {
            mpBegin = (char*)gEmptyString16;
            mpEnd = mpBegin;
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
    __forceinline CacheKeyString(const char* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p, p + strlen(p)); }
    __forceinline CacheKeyString(const CacheKeyString& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    __forceinline ~CacheKeyString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void make_lower()
    {
        for (char* p = mpBegin; p < mpEnd; ++p)
            *p = CharToLower((unsigned char)*p);
    }
};
struct CacheLock {
    MutexLike* mpMutex;
    CacheLock(MutexLike& mutex) : mpMutex(&mutex) { mpMutex->Lock(g_mutexTimeout_143f9c4[0]); }
    ~CacheLock() { mpMutex->Unlock(); }
};
// eastl::map's find for a string key (0x00b20930), a template instance this file has as well: with its body in view
// the compiler knows that the key's address is not kept.
namespace port_00b20930 {
struct Node { Node* mpNodeRight; Node* mpNodeLeft; Node* mpNodeParent; char mColor; };
// eastl's operator< for two strings (0x00812210)
__declspec(noinline) bool __cdecl operator<(const CacheKeyString& a, const CacheKeyString& b)
{
    return CompareStrings(a.mpBegin, a.mpEnd, b.mpBegin, b.mpEnd) < 0;
}
struct ValueNode : Node { CacheKeyString mKey; };
struct Iterator { CacheNode* mpNode; Iterator(Node* p) : mpNode((CacheNode*)p) {} Iterator(const Iterator& x) : mpNode(x.mpNode) {} };
struct StringMap {
    unsigned m00;
    Node     mAnchor;
    unsigned mnSize;
    Iterator end() { return Iterator(&mAnchor); }
    __declspec(noinline) Iterator find(const CacheKeyString& key)
    {
        Node* pCurrent = mAnchor.mpNodeParent;
        Node* pRangeEnd = &mAnchor;
        while (pCurrent) {
            const CacheKeyString& x = ((ValueNode*)pCurrent)->mKey;
            if (!(CompareStrings(x.mpBegin, x.mpEnd, key.mpBegin, key.mpEnd) < 0)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            } else {
                pCurrent = pCurrent->mpNodeRight;
            }
        }
        if (pRangeEnd != &mAnchor && !(key < ((ValueNode*)pRangeEnd)->mKey))
            return Iterator(pRangeEnd);
        return Iterator(&mAnchor);
    }
};
}

// The value type of eastl::map<string, 8 bytes>. Its constructor (0x00e847f0) is a template instance this file has as
// well, like the find above.
namespace port_00e847f0 {
struct Entry { unsigned int value; unsigned int deadline; };
struct Pair {
    CacheKeyString first;                               // +0x00
    Entry          second;                              // +0x10
    Pair(const CacheKeyString& key, const Entry& entry);
};
__declspec(noinline) Pair::Pair(const CacheKeyString& key, const Entry& entry) : first(key), second(entry) {}
}

// @ 0x0094cf60
// Insert (or refresh) the lower-cased name in the cache with a deadline.
bool NameLookupResolve::AddToCache(const char* name, unsigned int address, unsigned int timeout)
{
    CacheLock lock(mMutex);
    if (timeout == 0)
        timeout = mSetTimeout;
    timeout += FUN_0094d340();                           // from here on the deadline
    CacheKeyString key(name);
    key.make_lower();

    const port_00b20930::Iterator it = ((port_00b20930::StringMap*)&mCacheEntryMap)->find(key);
    if (it.mpNode == (CacheNode*)&mCacheEntryMap.mAnchor) {
        port_00e847f0::Entry entry;
        entry.value = address;
        entry.deadline = timeout;
        Tree()->insert(port_00e847f0::Pair(key, entry));
    } else {
        it.mpNode->value = address;
        it.mpNode->deadline = timeout;
    }
    return true;
}

// @ 0x0094d0e0
// Look up a live cache entry; expired entries are erased.
unsigned int* NameLookupResolve::FindCached(const char* name)
{
    CacheLock lock(mMutex);
    CacheKeyString key(name);
    key.make_lower();

    const port_00b20930::Iterator it = ((port_00b20930::StringMap*)&mCacheEntryMap)->find(key);
    if (it.mpNode != (CacheNode*)&mCacheEntryMap.mAnchor) {
        unsigned int* const entry = &it.mpNode->value;       // the address, and behind it the deadline
        const unsigned now = FUN_0094d340();
        if (now < entry[1])
            return entry;
        ((RBTree1*)&mCacheEntryMap)->eraseSys(it.mpNode);
    }
    return 0;
}

// @ 0x0094d230
NameLookupResolve::NameLookupResolve()
    : m0(0), mDefaultTimeout(0x2710), mSetTimeout(0x1b7740), mCacheEntryMap(), mMutex(0, true)
{
}

// @ 0x0094d270
// a dotted address is parsed directly; a host name is looked up once and then served from the cache
unsigned int NameLookupResolve::Resolve(const char* name)
{
    if (Sockets_IPIsValid(name))
        return Sockets_ParseAddress((char*)name);
    mMutex.Lock(g_mutexTimeout_143f9c4[0]);
    unsigned int* cached = FindCached(name);
    if (cached != 0) {
        unsigned int addr = *cached;
        mMutex.Unlock();
        return addr;
    }
    unsigned int addr = Sockets_LookupName(name, mDefaultTimeout);
    if (addr != (unsigned int)-1)
        AddToCache(name, addr, 0);
    mMutex.Unlock();
    return addr;
}

// Retail ISocket subobject prefix. The generated Socket hierarchy has different
// slot/field offsets here; keep the native receiver at this interface boundary.
class SocketBindingView_s0094_d2f0 {
public:
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9();
    virtual bool Bind();
    virtual bool BindAddress(const EA::Sockets::Address&);
    unsigned mSocketId;                         // interface +0x04
    EA::Sockets::Address mAddress;               // interface +0x08
};

// @ 0x0094d2f0
bool SocketBindingView_s0094_d2f0::Bind()
{
    return BindAddress(mAddress);
}

// @ 0x0094d310
struct SockOwner_s0094d310 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2c();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3c();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4c();
    virtual void f50();
    virtual void OnError(int code);                 // +0x54
};
struct SockIface_s0094d310 {
    virtual void f00();
    virtual void f04();
    virtual void f08();
    virtual void f0c();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1c();
    virtual void f20();
    virtual void f24();
    virtual void ForwardError(int a, int b);        // +0x28
    void Forward(int code, int a, int b);
};
void SockIface_s0094d310::Forward(int code, int a, int b)
{
    ((SockOwner_s0094d310*)((char*)this - 0x78))->OnError(code);
    ForwardError(a, b);
}

// @ 0x0094d350
extern "C" void __cdecl Socket_CloseRaw(unsigned s) throw(...)
{
    closesocket(s);
}

// @ 0x0094eb50
// Lock the mutex when flag has bit 0 set, otherwise unlock it.
int __cdecl Fn0094eb50(int flag, EA::Thread::Mutex* m)
{
    if (flag & 1)
        return m->Lock(*(const unsigned int*)&g_lockArg);
    return m->Unlock();
}

// globals this file uses, with the values the game starts with
extern "C" { char g_1667bad[1]; }  // 0x01667bad
extern "C" { void* g_variantOps[1024]; }  // 0x016699c0

// Globals this file owns
extern "C" VariantMap g_variantMap;   // 0x0154eb4c
extern "C" { void* g_opSetFn = (void*)SetVariantOpChecked; }        // 0x0154eb40
extern "C" { void* g_opGetFn = (void*)GetVariantOpChecked; }        // 0x0154eb44
extern "C" { void* g_opInvokeFn = (void*)InvokeVariantOpChecked; }  // 0x0154eb48
