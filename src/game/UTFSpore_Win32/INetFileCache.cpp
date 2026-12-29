// src/game/UTFSpore_Win32/INetFileCache.cpp -- migrated from slice(s) s00949cc0, s00948de0, s00947d50 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/INetFileCache.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Internet/INetFileCache.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/EAString.h"

// unnamed retail callees and globals (address in the comment)
static const float kMemStreamOpt2 = 2.0f;        // 0x01470F1C
#include <wchar.h>
#include <string.h>
#include <stdlib.h>
#include <intrin.h>
#include "EA/Internet/URL.h"
#include "SP/EditorBaseHelpers.h"
struct BasicString8;
struct cString8 {  // defined in SPGonzago/InteractionAgent.cpp
    void RangeInitialize(int);  // 0x00475ab0
};
namespace eastl {
class allocator_s0057_bfb0;
template <typename T, typename A> class basic_string_s0057_bfb0 {  // defined in SPEditors/SPAppModeEditorBase.cpp
public:
    void RangeInitialize(const T*);  // 0x0057cc10
};
struct DequeEntry48;
struct core_allocator_adapter;
template <typename T, typename A, unsigned int N> struct DequeBase_s005f_7da0 {  // defined in SPEngine/SPID.cpp
    void DoInit(unsigned int);  // 0x005f8840
};
}
bool CreateDirectoryPath(wchar_t const *);
bool CreateTempFileW(wchar_t *, wchar_t const *, wchar_t const *, wchar_t const *);
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    void AllocateSelf(unsigned int);  // 0x00429760
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
void operator delete[](void*);  // 0x00f47380
struct WStr6;
namespace EA { namespace IO {
struct MemoryStreamOps {  // defined in UTFSpore_Win32/_at_00930000.cpp
    void SetResize(int, float);  // 0x0093bb40
}; } }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct WStr6;
bool EnsureTrailingBackslash(WStr6*);  // 0x00931770
extern "C" __int64 GetTime64() throw(...);  // 0x00941bb0
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const*); } } }  // 0x00931fd0
namespace EA { namespace IO { namespace File { bool Exists(wchar_t const*); } } }  // 0x00931fa0
namespace EA { namespace IO { namespace Directory { bool Exists(wchar_t const*); } } }  // 0x009322b0
int GetTempDirectoryPath(wchar_t*);  // 0x00932190

// ---- items of slice s00947d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(unsigned int, void* p) { return p; }
#define kEastlFile "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void* __cdecl operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // EASTL form
extern "C" int __cdecl Sprintf16(wchar_t* buf, const wchar_t* fmt, ...) throw(...);   // 0x009399c0
extern wchar_t gEmptyString16[];
#pragma intrinsic(strlen)
struct str8 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int   mAlloc;
    str8() {}
    str8(const str8& o);
    str8(const char* s);
    ~str8() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void AllocateSelf(unsigned n) { ((cString8*)this)->RangeInitialize(n); }
    void RangeInitialize(const char* pBegin, const char* pEnd);
};
struct wstr16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mAlloc;
    wstr16() {}
    const wchar_t* c_str() const { return mpBegin; }
    wstr16(const wstr16& o);
    ~wstr16() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd);
    void clear() {
        if (mpBegin != mpEnd) {
            *mpBegin = 0;
            mpEnd = mpBegin;
        }
    }
};
__forceinline str8::str8(const str8& o) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    RangeInitialize(o.mpBegin, o.mpEnd);
}
__forceinline void str8::RangeInitialize(const char* pBegin, const char* pEnd) {
    AllocateSelf((unsigned)(pEnd - pBegin) + 1);
    char* dst = mpBegin;
    memcpy(dst, pBegin, (unsigned)(pEnd - pBegin));
    mpEnd = dst + (pEnd - pBegin);
    *mpEnd = 0;
}
__forceinline void wstr16::RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
    ((WStr_s0042_92a0*)this)->AllocateSelf((unsigned)(pEnd - pBegin) + 1);
    wchar_t* dst = mpBegin;
    memcpy(dst, pBegin, (unsigned)(pEnd - pBegin) * 2);
    mpEnd = dst + (pEnd - pBegin);
    *mpEnd = 0;
}
__forceinline str8::str8(const char* s) {
    const char* end = s + strlen(s);
    unsigned n = end - s;
    unsigned cap = n + 1;
    char* b;
    char* c;
    if (cap > 1) {
        b = (char*)operator new(cap, "EASTL", 0, 0, kEastlFile, 0xd1);
        c = b + cap;
    } else {
        b = ((char*)gEmptyString16);
        c = b + 1;
    }
    mpBegin = b;
    mpEnd = b;
    mpCapacity = c;
    memcpy(b, s, n);
    mpEnd = b + (end - s);
    *mpEnd = 0;
}
__forceinline wstr16::wstr16(const wstr16& o) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    const wchar_t* pBegin = o.mpBegin;
    const wchar_t* pEnd = o.mpEnd;
    RangeInitialize(pBegin, pEnd);
}
bool __cdecl StrEqual(const str8* a, const str8* b);   // eastl::operator==<char>
bool __cdecl StrEqualC(const str8* a, const char* b);  // 0x555020 eastl::operator==<char>(const basic_string&, const char*)
namespace EA {
namespace IO {
extern "C" bool __cdecl ConcatenatePathComponents(wchar_t* out, const wchar_t* dir, const wchar_t* name) throw(...);  // 0x92fe60
}
}
namespace EA {
namespace IO {
}
}
namespace EA {
namespace IO {
}
}
namespace EA {
namespace IO {
}
}
namespace EA {
namespace IO {
}
}
namespace EA {
namespace IO {
struct IStreamV {
    virtual void s0();
    virtual int  AddRef();
    virtual int  Release();
};
}
}
namespace EA {
namespace IO {
struct FileStreamObj : IStreamV {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18();
    virtual bool Open(int, int, int, int);        // slot 19 (+0x4c)
};
}
}
namespace EA {
namespace IO {
struct FileStream_s0094_7d50 : FileStreamObj {
    uint32_t pad[(0x22c - 4) / 4];
    FileStream_s0094_7d50(const wchar_t* path);   // 0x931e10
    ~FileStream_s0094_7d50();                     // 0x931e70
    int  AddRef();                     // 0x9317b0 (non-virtual entry used for stack streams)
    bool Open(int access, int create, int share, int hint);   // 0x9318f0
    bool Write(const void* p, unsigned n);                    // 0x931d30
    unsigned Read(void* p, unsigned n);                       // 0x931ce0
    void Close();                                             // 0x931a70
};
}
}
namespace EA {
namespace IO {
class IniFile { public:
    uint32_t pad[0x47c / 4];
    IniFile(const wchar_t* path, int flag);    // 0x935450
    ~IniFile();                                // 0x935040
    void WriteEntry(const wchar_t* section, const wchar_t* key, const wchar_t* value);  // 0x9344b0
};
}
}
struct MemoryStream {
    virtual void s0();
    virtual int  AddRef();           // 1
    virtual int  Release();          // 2
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void SetSize(unsigned);  // 8 (+0x20)
    virtual void s9();
    virtual bool Open(int, int);     // 10 (+0x28)
    uint32_t pad[8];
    MemoryStream(const char* name);  // 0x93bd50
};
namespace EA {
namespace Internet {
struct CacheEntryInfo {
    str8   msMIMEContentType;       // +0
    wstr16 msCachedFileName;        // +0x10
    MemoryStream* mpMemoryStream;   // +0x20
    unsigned mnDataSize;            // +0x24
    unsigned mnLocation;            // +0x28
    unsigned mnTimeoutSeconds;      // +0x2c
    unsigned mnTimeCreated;         // +0x30
    unsigned mnTimeLastUsed;        // +0x34
    unsigned mnTimeTimeout;         // +0x38

    CacheEntryInfo(const CacheEntryInfo& o);            // 0x00948230 (out of line)
    ~CacheEntryInfo() {}
};
}
}
namespace EA {
namespace Internet {
struct Pair {                       // pair<const string, Info>, 0x4c bytes
    str8 first;
    CacheEntryInfo second;
    Pair(const str8& k, const CacheEntryInfo& v);   // 0x009483a0
    Pair(const Pair& o);                  // 0x00948800
    ~Pair();                              // 0x00948020
};
}
}
namespace EA {
namespace Internet {
struct Node : Pair {                // + next at +0x4c
    Node* mpNext;
    Node(const Pair& p) : Pair(p) {}
};
}
}
namespace EA {
namespace Internet {
struct Iter {
    Node*  mpNode;
    Node** mpBucket;
    Iter() {}
    Iter(Node* n, Node** b) : mpNode(n), mpBucket(b) {}
    Iter(const Iter& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    void IncrementBucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
}
}
namespace EA {
namespace Internet {
struct InsertResult : Iter {
    bool bInserted;
};
}
}
namespace EA {
namespace Internet {
struct RehashResult {               // pair<bool, unsigned>
    bool bNeedRehash;
    unsigned nNewBuckets;
};
}
}
namespace EA {
namespace Internet {
struct HashTable {                  // object at INetFileCache+0x34
    int     mUnused;
    Node**  mpBucketArray;          // +4
    unsigned mnBucketCount;         // +8
    unsigned mnElementCount;        // +0xc
    struct PoolRehashPolicy {
        char pad[0xc];
        void GetRehashRequired(RehashResult* out, unsigned buckets, unsigned elems, unsigned ins);   // 0x921440
    } mRehashPolicy;                // +0x10
    void DoRehash(unsigned n);                      // 0x947f50
    Iter* Find(Iter* out, const str8* key);         // 0x9486e0
    Iter begin() const
    {
        Iter first(*mpBucketArray, mpBucketArray);
        if (first.mpNode == 0)
            first.IncrementBucket();
        return first;
    }
    Iter end() const { return Iter(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    struct Tag1 {};
    struct Tag2 : Tag1 {};
    Iter FindAs(const char* const& key, Tag1, Tag2);   // 0x948300 (find_as<const char*>)
    InsertResult* DoInsert(InsertResult* out, const Pair* v, Tag1 tag);   // 0x948cb0
};
}
}
namespace EA {
namespace Internet {
struct StreamListNode {
    StreamListNode* next;
    StreamListNode* prev;
    EA::IO::IStreamV* stream;
};
}
}
namespace EA {
namespace Internet {
class INetFileCache_s0094_7d50 {
public:
    bool    mbInitialized;              // +0
    int     mRefCount;                  // +4
    wstr16  msCacheDirectory;           // +8
    wstr16  msIniFileName;              // +0x18
    StreamListNode* mpOpenStreams;      // +0x28
    int     pad2c[2];                   // +0x2c
    HashTable mDataMap;                 // +0x34
    char    pad48[0x58 - 0x34 - sizeof(HashTable)];
    unsigned mnEnabledLocations;        // +0x58

    bool CreateMemoryStream(MemoryStream** out);  // 0x00947d50 (EA::Internet::INetFileCache::CreateMemoryStream)
    bool RemoveCachedFile(const wstr16* name);  // 0x00947de0 (EA::Internet::INetFileCache::RemoveCachedFile)
    bool UpdateCacheIniFile();  // 0x00948080 (EA::Internet::INetFileCache::UpdateCacheIniFile)
    Iter* FindOldest(Iter* out, unsigned mask);
    bool SetCacheDirectory(const wchar_t* dir);
    bool SetCacheIniFileName(const wchar_t* name);
    bool CreateNewCachedDataStream(EA::IO::IStreamV** out);  // 0x009484e0 (EA::Internet::INetFileCache::CreateNewCachedDataStream)
    bool GetNewCacheFileName(int a, int b, wstr16* out);  // 0x009485f0 (EA::Internet::INetFileCache::GetNewCacheFileName)
    bool IsEntryValid(const char* key);
    bool MoveEntryToLocation(CacheEntryInfo* info, unsigned want);
    bool ForceAllDataToLocation(unsigned int loc);  // 0x00948aa0 (EA::Internet::INetFileCache::ForceAllDataToLocation)
    bool RemoveUnusedCachedFiles();  // 0x00948b30 (EA::Internet::INetFileCache::RemoveUnusedCachedFiles)
};
}
}
namespace EA {
namespace Internet {
extern const wchar_t kCacheExt[] = L".cache";   // L".cache" @ 0x0143F638
}
}
namespace EA {
namespace Internet {
int __cdecl MIMEStringToMIMETypes(const char* b, int* a, int* c, int len);   // 0x94a3f0
}
}
namespace EA {
namespace Internet {
extern "C" bool __cdecl MIMETypesToFileExtension(int a, int b, wchar_t* out, unsigned cap) throw(...);   // 0x94a1b0
}
}
namespace EA {
namespace Internet {
}
}
namespace EA {
namespace Internet {
}
}
// ---- items of slice s00947d50 end

// ---- items of slice s00948de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
namespace EA {
namespace IO {
namespace File {
        bool __cdecl Exists(const wchar_t*);                          // 0x931fa0
}
}
}
namespace EA {
namespace IO {
namespace File {
        bool __cdecl Remove(const wchar_t*);                          // 0x931fd0
}
}
}
namespace EA {
namespace IO {
namespace File {
        bool __cdecl Move(const wchar_t*, const wchar_t*, bool);      // 0x931ff0
}
}
}
struct String : eastl::string8 {
    uint size() const { return (uint)(mpEnd - mpBegin); }
    String(const char* p) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; RangeInitialize(p); }
    void RangeInitialize(const char* p)
    {
        ((eastl::basic_string_s0057_bfb0<char, eastl::allocator_s0057_bfb0>*)this)->RangeInitialize(p);
    }
    struct NoInit {};
    String(NoInit) {}
    String(const String& o); // (string copy ctor, not defined here)
    String() { mpBegin = ((char*)gEmptyString16); mpEnd = ((char*)gEmptyString16); mpCapacity = ((char*)gEmptyString16) + 1; }
    ~String() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
};
struct WStr6 : eastl::string16 {
    const wchar_t* c_str() const { return mpBegin; }
    uint size() const { return (uint)(mpEnd - mpBegin); }
    struct NoInit {};
    WStr6(NoInit) {}
    WStr6(const wchar_t* pSrc) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; ((cWString*)this)->RangeInitialize(pSrc); }
    WStr6() { mpBegin = (wchar_t*)((char*)gEmptyString16); mpEnd = (wchar_t*)((char*)gEmptyString16); mpCapacity = (wchar_t*)((char*)gEmptyString16) + 1; }
    ~WStr6() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    // noalias: changes no local but the string it is given
    __declspec(noalias) WStr6& Erase(unsigned int, unsigned int);  // 0x4228e0
};
BasicString8 *StrSprintf(BasicString8 *s, char const *fmt, ...);                              // 0x472fe0
inline void FreeStr(String& s)   { if (s.mpCapacity - s.mpBegin > 1 && s.mpBegin) operator delete[](s.mpBegin); }
inline void FreeWStr(WStr6& s) { if (s.mpCapacity - s.mpBegin > 1 && s.mpBegin) operator delete[](s.mpBegin); }
struct IStream {
    virtual void v0();
    virtual int  AddRef();                      // +4
    virtual int  Release();                     // +8
    virtual int  GetType();                     // +0xc
    virtual void v4();
    virtual void v5();
    virtual int  v6();                          // +0x18
    virtual int  GetSize();                     // +0x1c
    virtual void v8();
    virtual void v9();
    virtual bool Close(int, int);               // +0x28
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void SetPath(const wchar_t*);       // +0x3c
    virtual void v16();
    virtual int  GetPath(wchar_t*, int);        // +0x44
    virtual void v18();
    virtual bool Open(int, int, int, int);      // +0x4c
};
struct Info {
    String   msMIMEContentType;    // +0x00
    WStr6  msCachedFileName;     // +0x10
    IStream* mpMemoryStream;       // +0x20
    uint     mnDataSize;           // +0x24
    uint     mnLocation;           // +0x28
    uint     mnTimeoutSeconds;     // +0x2c
    uint     mnTimeCreated;        // +0x30
    uint     mnTimeLastUsed;       // +0x34
    uint     mnTimeTimeout;        // +0x38
    Info() {}
    Info(const Info& o);          // 0x948230 (not defined here)
};
struct CacheMapPair {                      // eastl::pair<const string, Info>
    String first;
    Info   second;
    CacheMapPair(const String& k, const Info& i);   // 0x9483a0 (not defined here)
    CacheMapPair(const CacheMapPair& o);                    // 0x948800 (not defined here)
    ~CacheMapPair();                                // 0x948020 (not defined here)
};
struct CacheMapNode {                      // hashtable node
    CacheMapPair  mValue;
    CacheMapNode* mpNext;                  // +0x4c
};
namespace StringMap { struct StrIter {
    CacheMapNode*  mpNode;
    CacheMapNode** mpBucket;
    StrIter() {}
    StrIter(CacheMapNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    StrIter(CacheMapNode* pNode, CacheMapNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (!mpNode)
            mpNode = *++mpBucket;
    }
    void increment_bucket() {
        ++mpBucket;
        while (!*mpBucket)
            ++mpBucket;
        mpNode = *mpBucket;
    }
}; } using ::StringMap::StrIter;
struct ConstIter {
    CacheMapNode*  mpNode;
    CacheMapNode** mpBucket;
    ConstIter(const StrIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};
struct IterBool { StrIter first; bool second; };
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct PoolRehashPolicy {
    float mfMaxLoadFactor; float mfGrowthFactor; uint mnNextResize;
    void GetRehashRequired(unsigned char* out, int buckets, int elems, int ins);   // 0x00921440
};
__forceinline void EA::Internet::HashTable::PoolRehashPolicy::GetRehashRequired(EA::Internet::RehashResult* out, unsigned buckets, unsigned elems, unsigned ins)
{
    ((::PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)out, buckets, elems, ins);
}
struct Tag {};
struct HT_009486e0 {
    int    mPad;                   // +0 (this+0x34 in INetFileCache)
    CacheMapNode** mpBucketArray;          // +4
    uint   mnBucketCount;          // +8
    uint   mnElementCount;         // +0xc
    PoolRehashPolicy mRehashPolicy;    // +0x10 (max load, growth, next resize)
    int    mAllocator;             // +0x1c
    HT_009486e0() { mRehashPolicy.mfMaxLoadFactor = 1.0f; mRehashPolicy.mfGrowthFactor = 2.0f; reset(); }
    void reset() { mnBucketCount = 1; mpBucketArray = ((CacheMapNode**)eastl::gpEmptyBucketArray); mnElementCount = 0; mRehashPolicy.mnNextResize = 0; }

    void  DoFreeNodes(CacheMapNode** pNodeArray, uint nBucketCount);   // 0x948de0
    ::StringMap::StrIter  erase(ConstIter i);                          // 0x948e80
    struct StrIter {   // findStr's result, as SmallFunctions.cpp declares it
        CacheMapNode*  mpNode;
        CacheMapNode** mpBucket;
    };
    StrIter findStr(char const *const &key);                             // 0x9486e0
    ::StringMap::StrIter begin() { ::StringMap::StrIter i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    ::StringMap::StrIter end()   { return ::StringMap::StrIter(mpBucketArray + mnBucketCount); }
    IterBool insert(const CacheMapPair& value)
    {
        IterBool result;
        ((EA::Internet::HashTable*)this)->DoInsert((EA::Internet::InsertResult*)&result, (const EA::Internet::Pair*)&value, EA::Internet::HashTable::Tag1());
        return result;
    }
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
    ~HT_009486e0() { clear(); if (mnBucketCount > 1) operator delete[](mpBucketArray); }
};
struct MemBuf {                    // object held in Info::mpMemoryStream when cached in RAM
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int  GetSize();                  // +0x1c
    void* mpData;                            // +4 (after vptr)
};
struct ListNode { ListNode* mpNext; ListNode* mpPrev; IStream* mValue; };
struct ListIter {
    ListNode* mpNode;
    explicit ListIter(ListNode* pNode) : mpNode(pNode) {}
    IStream*& operator*() const { return mpNode->mValue; }
    ListIter& operator++() { mpNode = mpNode->mpNext; return *this; }
    ListIter& operator--() { mpNode = mpNode->mpPrev; return *this; }
    bool operator!=(const ListIter& x) const { return mpNode != x.mpNode; }
};
struct ListReverseIter {               // refers to the node before mIterator
    ListIter mIterator;
    explicit ListReverseIter(ListIter i) : mIterator(i) {}
    ListIter base() const { return mIterator; }
    IStream*& operator*() const { ListIter i(mIterator); return *--i; }
    ListReverseIter& operator++() { --mIterator; return *this; }
    bool operator!=(const ListReverseIter& x) const { return mIterator != x.mIterator; }
};
struct ListAnchor {
    ListNode* mpNext; ListNode* mpPrev;
    ListIter begin() { return ListIter(mpNext); }
    ListIter end() { return ListIter((ListNode*)this); }
    ListReverseIter rbegin() { return ListReverseIter(end()); }
    ListReverseIter rend() { return ListReverseIter(begin()); }
    ListIter erase(ListIter position) {
        ++position;
        ListNode* const pNode = position.mpNode->mpPrev;
        pNode->mpPrev->mpNext = pNode->mpNext;
        pNode->mpNext->mpPrev = pNode->mpPrev;
        operator delete[](pNode);
        return position;
    }
    ListReverseIter erase(ListReverseIter position) { return ListReverseIter(erase((++position).base())); }
    ListAnchor() { mpNext = (ListNode*)this; mpPrev = (ListNode*)this; }
    ~ListAnchor() {
        ListNode* pNode = mpNext;
        while (pNode != (ListNode*)this) {
            ListNode* pCurrent = pNode;
            pNode = pNode->mpNext;
            operator delete[](pCurrent);
        }
    }
};
struct IniFileImpl {
    uint32_t mData[0x11f];
    IniFileImpl(const wchar_t* path, int flags);        // 0x935450
    ~IniFileImpl();                                     // 0x935040
    void EnumEntries(const wchar_t* section, bool (__cdecl* cb)(const wchar_t*, const wchar_t*, void*), void* user);   // 0x935560
};
namespace EA {
namespace Internet {
class INetFileCache_s0094_8de0 {
public:
    bool     mbInitialized;                 // +0x00
    int      mRefCount;                     // +0x04
    WStr6  msCacheDirectory;              // +0x08
    WStr6  msIniFileName;                 // +0x18
    ListAnchor mStreamList;                 // +0x28 (anchor: next, prev)
    uint32_t mPad30;                        // +0x30
    HT_009486e0       mDataMap;                      // +0x34
    bool     mbKeepExpired;                 // +0x54
    uint     mnEnabledLocations;            // +0x58
    uint     mnMaxRAMCacheSize;             // +0x5c
    uint     mnMaxFileCacheSize;            // +0x60
    uint     mnDefaultExpirationTimeSeconds;// +0x64
    uint     mnCacheAccessCount;            // +0x68
    uint     mnCacheAccessCountSinceLastMaintenance;   // +0x6c

    INetFileCache_s0094_8de0();
    __declspec(noinline) ~INetFileCache_s0094_8de0();
    void ClearCacheMap();  // 0x00948f00 (EA::Internet::INetFileCache::ClearCacheMap)
    void DoPeriodicCacheMaintenance();  // 0x009492e0 (EA::Internet::INetFileCache::DoPeriodicCacheMaintenance)
    bool RemoveCachedData(const char* pURL);  // 0x00949530 (EA::Internet::INetFileCache::RemoveCachedData)
    bool CommitNewCachedDataStream(IStream* pStream, const char* pURL, uint nLocations, bool bClose,
                                   const char* pMIMEType, uint nTimeoutSeconds);
    bool GetCachedDataStream(const char* pURL, IStream** ppStream, const char** ppMIMEType);  // 0x009498c0 (EA::Internet::INetFileCache::GetCachedDataStream)
    bool ReadCacheIniFile();  // 0x00949b00 (EA::Internet::INetFileCache::ReadCacheIniFile)

    // other-slice members
    void RemoveCachedFile(WStr6* pFileName)
    {
        ((INetFileCache*)this)->RemoveCachedFile(*(const eastl::basic_string<wchar_t, eastl::allocator>*)pFileName);
    }
    void ForceAllDataToLocation(uint nLocation)
    {
        ((INetFileCache_s0094_7d50*)this)->ForceAllDataToLocation(nLocation);
    }
    void GetNewCacheFileName(uint a, uint b, WStr6* pOut)
    {
        ((INetFileCache_s0094_7d50*)this)->GetNewCacheFileName(a, b, (wstr16*)pOut);
    }
    bool ForceCachedDataToLocation(Info* pInfo, uint nLocations)
    {
        return ((INetFileCache_s0094_7d50*)this)->MoveEntryToLocation((CacheEntryInfo*)pInfo, nLocations);
    }
};
}
}
using EA::Internet::INetFileCache_s0094_8de0;
bool __cdecl IniFileCallbackFunction(const wchar_t* pKey, const wchar_t* pValue, void* pCache);
struct RawMem {                                                      // raw storage, constructed via thiscall ctors
    IStream* MemoryStream_Ctor(void* pData, int size, const char* pName); // 0x93c270
};
// eastl::find over the reverse iterators.
inline ListReverseIter FindReverse(ListReverseIter first, ListReverseIter last, IStream* const& value) {
    while (first != last && !(*first == value))
        ++first;
    return first;
}
// ---- items of slice s00948de0 end

// ---- items of slice s00949cc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00949cc0 end

// ---- eastl::operator==<char>(const basic_string<char>&, const char*) @ 0x00555020 (slice s00554c30)
// Uses the canonical eastl::basic_string from src/game/include/eastl/string.h; its inline members
// expand under /Ob1 just like the slice's own copy (mpEnd - mpBegin, mpBegin, strlen).
// slice s00554c30 spells these without dllimport so /Ob1 expands them as intrinsics even at /Od
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(strlen, memcmp)

// @ 0x00555020  eastl::operator==<char>(const basic_string<char>&, const char*)
namespace eastl {
template <class T>
bool operator==(const basic_string<T>& a, const T* p) {
    const uint32_t n = (uint32_t)strlen(p);
    return (a.length() == n) && (memcmp(a.c_str(), p, n) == 0);
}
template bool operator==<char>(const basic_string<char>& a, const char* p);
}  // namespace eastl

bool __cdecl StrEqualC(const str8* a, const char* b)
{
    return eastl::operator==(*(const eastl::basic_string<char>*)a, b);
}

// ---- helpers for RemoveUnusedCachedFiles (VA 0x00948b30, slice s00947d50) ----
struct CacheDirEntry {
    int      pad0;
    wchar_t* nameBegin;     // +4
    wchar_t* nameEnd;       // +8
    char     pad[0x30 - 0xc];
};
struct CacheDirEntryDequeIterator {
    CacheDirEntry*  mpCurrent;       // +0
    CacheDirEntry*  mpBegin;         // +4
    CacheDirEntry*  mpEnd;           // +8
    CacheDirEntry** mpCurrentArrayPtr;   // +0xc
};
struct CacheDirEntryDeque {          // 0x30 bytes
    CacheDirEntry** mpPtrArray;      // +0
    unsigned   mnPtrArraySize;  // +4
    CacheDirEntryDequeIterator    mItBegin;        // +8
    CacheDirEntryDequeIterator    mItEnd;          // +0x18
    void*      mpAllocator;     // +0x28
    int        pad2c;
    void DoInit(unsigned n)
    {
        ((eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*)this)->DoInit(n);
    }
    ~CacheDirEntryDeque(); // 0x5f96c0
};
struct CacheDirFinder {
    int a, b, c, d;
    int Find(const wchar_t* dir, CacheDirEntryDeque* out, const wchar_t* pattern, int flags, int maxSize, int zero);   // 0x92ef40
};
extern "C" void* GetDefaultAllocatorX() throw(...);   // 0x00925cb0 EA::Allocator::ICoreAllocator::GetDefaultAllocator

// @ 0x00947d50
namespace EA { namespace Internet {
bool INetFileCache_s0094_7d50::CreateMemoryStream(MemoryStream** out)
{
    MemoryStream* p = new("UTFInternet/INetFileCache/MemoryStream", 0, 0, 0, 0) MemoryStream("UTFInternet/INetFileCache/MemoryStream");
    if (p) {
        p->AddRef();
        ((EA::IO::MemoryStreamOps*)p)->SetResize(1, 1.0f);
        ((EA::IO::MemoryStreamOps*)p)->SetResize(2, kMemStreamOpt2);
        p->Open(0, 0);
        *out = p;
        p->AddRef();
        p->Release();
        return true;
    }
    return false;
}
}}  // namespace EA::Internet

// @ 0x00947de0
__declspec(noinline) bool EA::Internet::INetFileCache::RemoveCachedFile(eastl::basic_string<wchar_t, eastl::allocator> const & name)
{
    wchar_t buf[260];
    if (name.mpEnd - name.mpBegin != 0) {
        EA::IO::ConcatenatePathComponents(buf, msCacheDirectory.mpBegin, name.mpBegin);
        return EA::IO::File::Remove(buf);
    }
    return false;
}

// @ 0x00947e30
bool EA::Internet::INetFileCache::WriteDataToFile(wchar_t const * name, unsigned char * data, unsigned int size)
{
    wchar_t path[260];
    bool ok = false;
    EA::IO::ConcatenatePathComponents(path, msCacheDirectory.mpBegin, name);
    EA::IO::FileStream fs(path);
    fs.AddRef();
    if (fs.Open(2, 4, 1, 0)) {
        ok = fs.Write(data, size);
        fs.Close();
    }
    return ok;
}

// @ 0x00947ec0
bool EA::Internet::INetFileCache::ReadDataFromFile(wchar_t const * name, unsigned char * buf, unsigned int size)
{
    wchar_t path[260];
    bool ok = false;
    EA::IO::ConcatenatePathComponents(path, msCacheDirectory.mpBegin, name);
    EA::IO::FileStream fs(path);
    fs.AddRef();
    if (fs.Open(1, 6, 1, 0)) {
        ok = fs.Read(buf, size) == size;
        fs.Close();
    }
    return ok;
}

// @ 0x00948020
namespace EA { namespace Internet {
Pair::~Pair()
{}
}}  // namespace EA::Internet

// @ 0x00948080
namespace EA { namespace Internet {
bool INetFileCache_s0094_7d50::UpdateCacheIniFile()
{
    wchar_t iniPath[260];
    wchar_t section[64];
    wchar_t value[2048];
    if (mnEnabledLocations & 2) {
        EA::IO::ConcatenatePathComponents(iniPath, msCacheDirectory.mpBegin, msIniFileName.mpBegin);
        EA::IO::File::Remove(iniPath);
        EA::IO::IniFile ini(iniPath, 1);
        int idx = 0;
        Node* n = mDataMap.mpBucketArray[0];
        Node** p = &mDataMap.mpBucketArray[0];
        if (!n) {
            ++p;
            if (*p == 0) {
                do {
                    ++p;
                } while (*p == 0);
            }
            n = *p;
        }
        while (n != mDataMap.mpBucketArray[mDataMap.mnBucketCount]) {
            if (n->second.mnLocation & 2) {
                Sprintf16(section, L"CacheEntry%05d", idx);
                Sprintf16(value, L"%hs,%ls,%hs,%u,%u,%u,%u,%u",
                          n->first.mpBegin, n->second.msCachedFileName.mpBegin,
                          n->second.msMIMEContentType.mpBegin,
                          n->second.mnDataSize, n->second.mnTimeoutSeconds,
                          n->second.mnTimeCreated, n->second.mnTimeLastUsed,
                          n->second.mnTimeTimeout);
                ini.WriteEntry(L"Cache Entries", section, value);
                ++idx;
            }
            n = n->mpNext;
            if (!n) {
                do {
                    n = p[1];
                    ++p;
                } while (!n);
            }
        }
    }
    return true;
}
}}  // namespace EA::Internet

// @ 0x009481b0
namespace EA { namespace Internet {
Iter* INetFileCache_s0094_7d50::FindOldest(Iter* out, unsigned mask)
{
    Node** p = mDataMap.mpBucketArray;
    Node* n = *p;
    if (n == 0) {
        ++p;
        if (*p == 0) {
            do {
                ++p;
            } while (*p == 0);
        }
        n = *p;
    }
    Node* endNode = mDataMap.mpBucketArray[mDataMap.mnBucketCount];
    Node** endBucket = &mDataMap.mpBucketArray[mDataMap.mnBucketCount];
    unsigned oldest = (unsigned)-1;
    out->mpNode = endNode;
    out->mpBucket = endBucket;
    while (n != endNode) {
        if (n->second.mnLocation & mask) {
            unsigned t = n->second.mnTimeLastUsed;
            if (t < oldest) {
                out->mpNode = n;
                out->mpBucket = p;
                oldest = t;
            }
        }
        n = n->mpNext;
        if (!n) {
            do {
                n = p[1];
                ++p;
            } while (!n);
        }
    }
    return out;
}
}}  // namespace EA::Internet

// @ 0x00948230
namespace EA { namespace Internet {
CacheEntryInfo::CacheEntryInfo(const CacheEntryInfo& o)
: msMIMEContentType(o.msMIMEContentType), msCachedFileName(o.msCachedFileName) {
    mpMemoryStream = o.mpMemoryStream;
    mnDataSize = o.mnDataSize;
    mnLocation = o.mnLocation;
    mnTimeoutSeconds = o.mnTimeoutSeconds;
    mnTimeCreated = o.mnTimeCreated;
    mnTimeLastUsed = o.mnTimeLastUsed;
    mnTimeTimeout = o.mnTimeTimeout;
}
}}  // namespace EA::Internet

// @ 0x00948300
namespace EA { namespace Internet {
Iter HashTable::FindAs(const char* const& key, Tag1, Tag2)
{
    const char* k = key;
    unsigned h = 0x811c9dc5;
    const char* cp = k;
    unsigned c = (unsigned char)*cp;
    while (c) {
        h = h * 0x1000193;
        ++cp;
        h ^= c;
        c = (unsigned char)*cp;
    }
    unsigned nb = mnBucketCount;
    Node** buckets = mpBucketArray;
    unsigned n = h % nb;
    Node** bucket = &buckets[n];
    Node* e;
    for (e = *bucket; e; e = e->mpNext) {
        if (StrEqualC((const str8*)e, k))
            break;
    }
    return e ? Iter(e, bucket) : Iter(buckets[nb], &buckets[nb]);
}
}}  // namespace EA::Internet

// @ 0x009483a0
namespace EA { namespace Internet {
Pair::Pair(const str8& k, const CacheEntryInfo& v)
: first(k), second(v) {}
}}  // namespace EA::Internet

// @ 0x00948400
namespace EA { namespace Internet {
bool INetFileCache_s0094_7d50::SetCacheDirectory(const wchar_t* dir)
{
    bool r = false;
    if (*dir != 0) {
        const wchar_t* e = dir;
        while (*++e) {
        }
        ((eastl::basic_string<wchar_t, eastl::allocator>*)&msCacheDirectory)->assign(dir, dir + (e - dir));
        EnsureTrailingBackslash((WStr6*)&msCacheDirectory);
        const wchar_t* path = msCacheDirectory.mpBegin;
        if (EA::IO::Directory::Exists(path))
            r = true;
        else {
            path = msCacheDirectory.mpBegin;
            r = CreateDirectoryPath(path);
        }
    }
    return r;
}
}}  // namespace EA::Internet
bool CreateTempFileW(wchar_t *, wchar_t const *, wchar_t const *, wchar_t const *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Deque;
namespace EA { namespace IO { namespace File { bool Remove(wchar_t const *); } } }
namespace EA { namespace IO { struct DirectoryIterator { unsigned int Read(wchar_t const *, Deque *, wchar_t const *, unsigned int, unsigned int, bool); }; } }

// @ 0x00948460
namespace EA { namespace Internet {
bool INetFileCache_s0094_7d50::SetCacheIniFileName(const wchar_t* name)
{
    wchar_t buf[260];
    EA::IO::ConcatenatePathComponents(buf, msCacheDirectory.mpBegin, msIniFileName.mpBegin);
    if (EA::IO::File::Exists(buf))
        EA::IO::File::Remove(buf);
    const wchar_t* e = name;
    while (*e)
        ++e;
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&msIniFileName)->assign(name, name + (e - name));
    return true;
}
}}  // namespace EA::Internet

struct il2c_vc0_s009484e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s009484e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19(int, int, int, int);
};
struct il2c_vc2_s009484e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s009484e0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_0143f658[];
extern "C" unsigned char g_0143f6e4[];
// @ 0x009484e0
namespace EA { namespace Internet {
bool INetFileCache_s0094_7d50::CreateNewCachedDataStream(EA::IO::IStreamV** out)
{
    int v_l520[130];
    int t1004 = mnEnabledLocations;
    bool t1006 = false;
    do {
        if ((unsigned char)((unsigned char)t1004 & 1) != 0) {
            t1006 = ((INetFileCache_s0094_7d50*)this)->CreateMemoryStream((MemoryStream**)out);
        } else {
            if ((unsigned char)((unsigned char)t1004 & 2) == 0) {
                break;
            }
            int t1012 = *(int*)((char*)this + 8);
            if ((unsigned char)(int)CreateTempFileW((wchar_t *)((unsigned int)&v_l520), (wchar_t const *)t1012, (wchar_t const *)0, (wchar_t const *)g_0143f658) == 0) {
                break;
            }
            int t1017 = (int)operator new[](556, (char const *)g_0143f6e4, 0, 0, (char const *)0, 0);
            if (t1017 == 0) {
                break;
            }
            int t1022 = (int)(int)&((EA::IO::FileStream*)t1017)->EA::IO::FileStream::FileStream((wchar_t const *)((unsigned int)&v_l520));
            if (t1022 == 0) {
                break;
            }
            ((il2c_vc0_s009484e0*)t1022)->s1();
            if ((unsigned char)((int)((il2c_vc1_s009484e0*)t1022)->s19(2, 2, 1, 0)) != (unsigned char)0) {
                *(int*)(char*)out = t1022;
                t1006 = true;
            }
            ((il2c_vc2_s009484e0*)t1022)->s2();
        }
        if (t1006 != 0) {
            ((il2c_vc3_s009484e0*)*(int*)(char*)out)->s1();
            int t1050 = *(int*)&mpOpenStreams;
            int t1051 = (int)operator new[](12, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
            int t1054 = t1051 + 8;
            if (t1054 != 0) {
                *(int*)t1054 = *(int*)(char*)out;
            }
            *(int*)t1051 = t1050;
            *(int*)((char*)t1051 + 4) = *(int*)((char*)t1050 + 4);
            int t1057 = *(int*)((char*)t1050 + 4);
            *(int*)t1057 = t1051;
            *(int*)((char*)t1050 + 4) = t1051;
        }
    } while (0);
    return t1006;
}
}}  // namespace EA::Internet

// @ 0x009485f0
namespace EA { namespace Internet {
__declspec(noinline) bool INetFileCache_s0094_7d50::GetNewCacheFileName(int a, int b, wstr16* out)
{
    wchar_t ext[260] = {0};
    wchar_t outPath[260];
    MIMETypesToFileExtension(a, b, ext, 0x104);
    wcscat(ext, kCacheExt);
    bool ok = CreateTempFileW(outPath, msCacheDirectory.c_str(), 0, ext);
    if (ok) {
        unsigned dl = msCacheDirectory.mpEnd - msCacheDirectory.mpBegin;
        const wchar_t* p = outPath + dl;
        const wchar_t* e = p;
        if (*p)
            while (*e)
                ++e;
        ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(p, p + (e - p));
    }
    return ok;
}
}}  // namespace EA::Internet

// @ 0x00948780
namespace EA { namespace Internet {
extern "C" __declspec(noinline) Pair __cdecl PairConstructByValue(str8 key, CacheEntryInfo info) throw(...)
{
    return Pair(key, info);
}
}}  // namespace EA::Internet

// @ 0x00948800
namespace EA { namespace Internet {
Pair::Pair(const Pair& o)
: first(o.first), second(o.second) {}
}}  // namespace EA::Internet

// @ 0x00948860
namespace EA { namespace Internet {
bool INetFileCache_s0094_7d50::IsEntryValid(const char* key)
{
    const HT_009486e0::StrIter it = ((INetFileCache_s0094_8de0*)this)->mDataMap.findStr((const char *const &)(*(const String*)&str8(key)));
    if (it.mpNode != ((INetFileCache_s0094_8de0*)this)->mDataMap.end().mpNode)
        return (unsigned)GetTime64() < it.mpNode->mValue.second.mnTimeTimeout;
    return false;
}
}}  // namespace EA::Internet

// @ 0x00948940
namespace EA { namespace Internet {
__declspec(noinline) bool INetFileCache_s0094_7d50::MoveEntryToLocation(CacheEntryInfo* info, unsigned want)
{
    bool ok = false;
    unsigned cur = info->mnLocation;
    if (cur & 3) {
        unsigned add = ~cur & want & 3;
        ok = add == 0;
        if (add & 1) {
            if (info->mpMemoryStream == 0) {
                ok = CreateMemoryStream(&info->mpMemoryStream);
                if (!ok)
                    return ok;
            }
            info->mpMemoryStream->SetSize(info->mnDataSize);
            ok = ok && ((EA::Internet::INetFileCache*)this)->ReadDataFromFile(info->msCachedFileName.c_str(),
                (unsigned char*)((::EA::IO::MemoryStream*)info->mpMemoryStream)->GetData(), info->mnDataSize);
        }
        if (add & 2) {
            wstr16* cn = &info->msCachedFileName;
            if (cn->mpBegin == cn->mpEnd) {
                const char* mb = info->msMIMEContentType.mpBegin;
                const char* me = info->msMIMEContentType.mpEnd;
                if (mb != me) {
                    int ta, tb;
                    // retail tests only the low byte of the result (the shared declaration returns int)
                    if ((char)MIMEStringToMIMETypes(mb, &ta, &tb, me - mb))
                        GetNewCacheFileName(ta, tb, cn);
                }
            }
            if (cn->mpBegin == cn->mpEnd)
                GetNewCacheFileName(0, 0, cn);
            ok = ((EA::Internet::INetFileCache*)this)->WriteDataToFile(cn->c_str(),
                (unsigned char*)((::EA::IO::MemoryStream*)info->mpMemoryStream)->GetData(), info->mnDataSize);
        }
        if (ok) {
            unsigned rem = ~want & info->mnLocation & 3;
            if (rem & 1) {
                info->mpMemoryStream->Release();
                info->mpMemoryStream = 0;
            }
            if (rem & 2)
                info->msCachedFileName.clear();
            info->mnLocation = want;
        }
    }
    return ok;
}
}}  // namespace EA::Internet

// @ 0x00948aa0
namespace EA { namespace Internet {
__declspec(noinline) bool INetFileCache_s0094_7d50::ForceAllDataToLocation(unsigned loc)
{
    bool ok = true;
    Iter it = mDataMap.begin();
    const Iter last = mDataMap.end();
    while (it.mpNode != last.mpNode) {
        ok = MoveEntryToLocation(&it.mpNode->second, loc) && ok;
        it.Increment();
    }
    return ok;
}
}}  // namespace EA::Internet

struct il2c_fr0_s00948b30 {
    int v_l600[14];
    int v_l544;
    int v_l540;
    int v_l536[4];
    int v_l520[130];
};
extern "C" unsigned char g_013cc50c[];
extern "C" unsigned char g_0143f648[];
void FUN_005f96c0();  // 0x005f96c0, SPEditors/SPThumbnailImportExport.cpp
// @ 0x00948b30
__declspec(noinline) bool EA::Internet::INetFileCache_s0094_7d50::RemoveUnusedCachedFiles()
{
    il2c_fr0_s00948b30 fr0;
    int t1002 = 0;
    int t1004 = (int)this;
    (fr0.v_l536[0]) = t1002;
    (fr0.v_l536[1]) = t1002;
    (fr0.v_l536[2]) = t1002;
    (fr0.v_l536[3]) = t1002;
    int t1005 = (int)GetDefaultAllocatorX();
    (fr0.v_l600[0]) = t1002;
    (fr0.v_l600[1]) = t1002;
    (fr0.v_l600[2]) = t1002;
    (fr0.v_l600[3]) = t1002;
    (fr0.v_l600[4]) = t1002;
    (fr0.v_l600[5]) = t1002;
    (fr0.v_l600[6]) = t1002;
    (fr0.v_l600[7]) = t1002;
    (fr0.v_l600[8]) = t1002;
    (fr0.v_l600[9]) = t1002;
    (fr0.v_l600[10]) = t1005;
    (fr0.v_l600[11]) = t1002;
    ((eastl::DequeBase_s005f_7da0<eastl::DequeEntry48, eastl::core_allocator_adapter, 4>*)((int)&fr0.v_l600))->DoInit(t1002);
    int t1012 = *(int*)((char*)t1004 + 8);
    int t1013 = (int)&fr0.v_l600;
    int t1014 = (int)&fr0.v_l536;
    int t1015 = (int)((EA::IO::DirectoryIterator*)t1014)->Read((wchar_t const *)t1012, (Deque *)t1013, (wchar_t const *)g_0143f648, 2, 1048576, (bool)t1002);
    if (t1015 != 0) {
        int t1021 = (fr0.v_l600[2]);
        fr0.v_l544 = (fr0.v_l600[4]);
        fr0.v_l540 = (fr0.v_l600[5]);
        if (t1021 != (fr0.v_l600[6])) {
            do {
                int t1023 = *(int*)((char*)t1004 + 56);
                int t1024 = *(int*)((char*)(((int)(*(int*)((char*)t1004 + 56)))));
                if (t1024 == 0) {
                    t1023 = t1023 + 4;
                    if (*(int*)t1023 == t1024) {
                        do {
                            t1023 = t1023 + 4;
                        } while (*(int*)t1023 == 0);
                    }
                    t1024 = *(int*)t1023;
                }
                if (t1024 != *(int*)((char*)*(int*)((char*)t1004 + 56) + *(int*)((char*)t1004 + 60)*4)) {
                    for (;;) {
                        int t1027 = *(int*)((char*)t1021 + 4);
                        int t1028 = *(int*)((char*)t1024 + 32);
                        if ((int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(t1028, t1027) != 0) {
                            t1024 = *(int*)((char*)t1024 + 76);
                            if (t1024 == 0) {
                                do {
                                    t1024 = *(int*)((char*)t1023 + 4);
                                    t1023 = t1023 + 4;
                                } while (t1024 == 0);
                            }
                            if (t1024 != *(int*)((char*)*(int*)((char*)t1004 + 56) + *(int*)((char*)t1004 + 60)*4)) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                if (t1024 == *(int*)((char*)*(int*)((char*)t1004 + 56) + *(int*)((char*)t1004 + 60)*4)) {
                    int t1036 = *(int*)((char*)t1021 + 4);
                    if (((*(int*)((char*)t1021 + 8) - t1036) & (-2)) != 0) {
                        EA::IO::ConcatenatePathComponents((wchar_t*)&fr0.v_l520, (const wchar_t*)*(int*)((char*)t1004 + 8), (const wchar_t*)t1036);
                        EA::IO::File::Remove((wchar_t const *)((int)&fr0.v_l520));
                    }
                }
                t1021 = t1021 + 48;
                if (t1021 == fr0.v_l544) {
                    int t1049 = fr0.v_l540 + 4;
                    fr0.v_l540 = t1049;
                    int t1050 = *(int*)t1049;
                    fr0.v_l544 = (t1050 + 192);
                    t1021 = t1050;
                }
            } while (t1021 != (fr0.v_l600[6]));
        }
    }
    ((void (__fastcall*)(void*))&::FUN_005f96c0)((void*)((int)&fr0.v_l600));
    return true;
}

// @ 0x00948cb0
namespace EA { namespace Internet {
InsertResult* HashTable::DoInsert(InsertResult* out, const Pair* v, Tag1)
{
    unsigned h = 0x811c9dc5;
    const char* cp = v->first.mpBegin;
    unsigned c = (unsigned char)*cp;
    while (c) {
        h = h * 0x1000193;
        ++cp;
        h ^= c;
        c = (unsigned char)*cp;
    }
    unsigned n = h % mnBucketCount;
    Node** bucket = &mpBucketArray[n];
    Node* e = *bucket;
    for (; e; e = e->mpNext) {
        if (StrEqual((const str8*)v, (const str8*)e))
            break;
    }
    if (e) {
        out->mpNode = e;
        out->mpBucket = bucket;
        out->bInserted = false;
        return out;
    }
    RehashResult rr;
    mRehashPolicy.GetRehashRequired(&rr, mnBucketCount, mnElementCount, 1);
    Node* nn = (Node*)operator new(sizeof(Node), "EASTL", 0, 0, kEastlFile, 0xd1);
    if (nn)
        new (nn) Pair(*v);
    nn->mpNext = 0;
    if (rr.bNeedRehash) {
        n = h % rr.nNewBuckets;
        DoRehash(rr.nNewBuckets);
    }
    nn->mpNext = mpBucketArray[n];
    mpBucketArray[n] = nn;
    ++mnElementCount;
    out->mpNode = nn;
    out->mpBucket = &mpBucketArray[n];
    out->bInserted = true;
    return out;
}
}}  // namespace EA::Internet

// @ 0x00948de0
void HT_009486e0::DoFreeNodes(CacheMapNode** pNodeArray, uint nBucketCount)
{
    for (uint i = 0; i < nBucketCount; ++i) {
        CacheMapNode* pNode = pNodeArray[i];
        while (pNode) {
            CacheMapNode* const pTempNode = pNode;
            pNode = pNode->mpNext;
            FreeWStr(pTempNode->mValue.second.msCachedFileName);
            FreeStr(pTempNode->mValue.second.msMIMEContentType);
            FreeStr(pTempNode->mValue.first);
            operator delete[](pTempNode);
        }
        pNodeArray[i] = 0;
    }
}

// @ 0x00948e80
StrIter HT_009486e0::erase(ConstIter i)
{
    ::StringMap::StrIter iNext(i.mpNode, i.mpBucket);
    iNext.increment();
    CacheMapNode* pNode = i.mpNode;
    CacheMapNode** pBucket = i.mpBucket;
    CacheMapNode* pCurrent = *pBucket;
    if (pCurrent == pNode)
        *pBucket = pCurrent->mpNext;
    else {
        CacheMapNode* pNext2 = pCurrent->mpNext;
        while (pNext2 != pNode) {
            pCurrent = pNext2;
            pNext2 = pNext2->mpNext;
        }
        pCurrent->mpNext = pNext2->mpNext;
    }
    pNode->mValue.~CacheMapPair();
    operator delete[](pNode);
    --mnElementCount;
    return iNext;
}

// @ 0x00948f00
void EA::Internet::INetFileCache_s0094_8de0::ClearCacheMap()
{
    for (StrIter it = mDataMap.begin(); it.mpNode != mDataMap.end().mpNode; it.increment()) {
        if (it.mpNode->mValue.second.mpMemoryStream)
            it.mpNode->mValue.second.mpMemoryStream->Release();
    }
    mDataMap.clear();
}

// One comma separated field of an .ini line; starts as a copy of the empty string.
struct IniField : WStr6 {
    IniField() : WStr6(NoInit())
    {
        const wchar_t* const pEmpty = (const wchar_t*)((char*)gEmptyString16);
        RangeInitialize(pEmpty, pEmpty);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd)
    {
        const uint n = (uint)(pEnd - pBegin);
        if (n + 1 > 1) {
            mpBegin = (wchar_t*)operator new[]((n + 1) * sizeof(wchar_t), "EASTL", 0, 0, kEastlFile, 0xd1);
            mpEnd = mpBegin + n;
            mpCapacity = mpEnd + 1;
        } else {
            mpBegin = (wchar_t*)((char*)gEmptyString16);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + 1;
        }
    }
};

// Reads one line of the cache's .ini file: key,file name,MIME type,size,timeout,created,last used,expires.
// @ 0x00948f80
bool __cdecl IniFileCallbackFunction(const wchar_t* pKey, const wchar_t* pValue, void* pCacheVoid)
{
    INetFileCache_s0094_8de0* pCache = (INetFileCache_s0094_8de0*)pCacheVoid;
    if (*pValue) {
        WStr6 sLine(pValue);
        IniField fields[8];
        uint nField = 7;
        for (int i = (int)sLine.size() - 1; i >= 0 && nField > 0; --i) {
            if (sLine.mpBegin[i] == L',') {
                const wchar_t* const pField = &sLine.mpBegin[i + 1];
                const uint n = sLine.size() - i;
                ((eastl::basic_string<wchar_t, eastl::allocator>*)&fields[nField])->assign(pField, pField + n - 1);
                sLine.Erase(i, n);
                --nField;
            }
        }
        if (nField == 0) {
            Info info;
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&fields[0])->assign(sLine.mpBegin, sLine.mpEnd);
            StrSprintf((BasicString8*)&info.msMIMEContentType, "%ls", fields[2].c_str());
            ((eastl::basic_string<wchar_t, eastl::allocator>*)&info.msCachedFileName)->assign(fields[1].mpBegin, fields[1].mpEnd);
            info.mpMemoryStream = 0;
            info.mnDataSize = wcstoul(fields[3].c_str(), 0, 10);
            info.mnLocation = 2;
            info.mnTimeoutSeconds = wcstoul(fields[4].c_str(), 0, 10);
            info.mnTimeCreated = wcstoul(fields[5].c_str(), 0, 10);
            info.mnTimeLastUsed = wcstoul(fields[6].c_str(), 0, 10);
            info.mnTimeTimeout = wcstoul(fields[7].c_str(), 0, 10);
            if (info.mnDataSize <= 4000000) {
                const uint now = (uint)GetTime64();
                if (info.mnTimeCreated > now)
                    info.mnTimeCreated = now;
                if (info.mnTimeLastUsed > now)
                    info.mnTimeLastUsed = now;
                if (info.mnTimeTimeout > now) {
                    wchar_t path[260];
                    EA::IO::ConcatenatePathComponents(path, pCache->msCacheDirectory.c_str(), info.msCachedFileName.c_str());
                    if (EA::IO::File::Exists(path)) {
                        String key = String(String::NoInit());
                        pCache->mDataMap.insert(CacheMapPair(*(const String*)EA::ConvertToString8(&key, fields[0]), info));
                    }
                } else {
                    pCache->RemoveCachedFile(&info.msCachedFileName);
                }
            } else if (info.msCachedFileName.size()) {
                wchar_t path[260];
                EA::IO::ConcatenatePathComponents(path, pCache->msCacheDirectory.c_str(), info.msCachedFileName.c_str());
                EA::IO::File::Remove(path);
            }
        }
    }
    return true;
}

// @ 0x009492e0
void EA::Internet::INetFileCache_s0094_8de0::DoPeriodicCacheMaintenance()
{
    uint nRAMUsed = 0;
    uint nFileUsed = 0;
    bool bChanged = false;
    mnCacheAccessCountSinceLastMaintenance = 0;
    if (!mbKeepExpired) {
        uint now = GetTime64();
        StrIter it = mDataMap.begin();
        while (it.mpNode != mDataMap.end().mpNode) {
            Info& info = it.mpNode->mValue.second;
            if (now >= info.mnTimeTimeout) {
                if ((info.mnLocation & 1) && info.mpMemoryStream)
                    info.mpMemoryStream->Release();
                if (info.mnLocation & 2) {
                    if (info.msCachedFileName.mpEnd - info.msCachedFileName.mpBegin) {
                        wchar_t path[260];
                        EA::IO::ConcatenatePathComponents(path, msCacheDirectory.mpBegin, info.msCachedFileName.mpBegin);
                        EA::IO::File::Remove(path);
                    }
                    bChanged = true;
                }
                it = mDataMap.erase(it);
            } else {
                if (info.mnLocation & 1) nRAMUsed += info.mnDataSize;
                if (info.mnLocation & 2) nFileUsed += info.mnDataSize;
                it.increment();
            }
        }
    }
    if ((mnEnabledLocations & 1) && nRAMUsed > mnMaxRAMCacheSize) {
        do {
            StrIter it;
            ((EA::Internet::INetFileCache_s0094_7d50*)this)->FindOldest((EA::Internet::Iter*)&it, 1);
            if (it.mpNode == mDataMap.end().mpNode)
                break;
            Info& info = it.mpNode->mValue.second;
            ForceCachedDataToLocation(&info, mnEnabledLocations & 2);
            bChanged = true;
            if (info.mnLocation & 2)
                nFileUsed += info.mnDataSize;
            else
                mDataMap.erase(it);
            nRAMUsed -= info.mnDataSize;
        } while (nRAMUsed > mnMaxRAMCacheSize);
    }
    if ((mnEnabledLocations & 2) && nFileUsed > mnMaxFileCacheSize) {
        do {
            StrIter it;
            ((EA::Internet::INetFileCache_s0094_7d50*)this)->FindOldest((EA::Internet::Iter*)&it, 2);
            if (it.mpNode == mDataMap.end().mpNode)
                break;
            CacheMapNode* pNode = it.mpNode;
            if (pNode->mValue.second.msCachedFileName.mpEnd - pNode->mValue.second.msCachedFileName.mpBegin) {
                wchar_t path[260];
                EA::IO::ConcatenatePathComponents(path, msCacheDirectory.mpBegin, pNode->mValue.second.msCachedFileName.mpBegin);
                EA::IO::File::Remove(path);
            }
            nFileUsed -= pNode->mValue.second.mnDataSize;
            bChanged = true;
            mDataMap.erase(it);
        } while (nFileUsed > mnMaxFileCacheSize);
    }
    if (bChanged)
        ((EA::Internet::INetFileCache_s0094_7d50*)this)->UpdateCacheIniFile();
}

namespace EA { namespace Internet {
// find_as(u) forwards a copy of the key with empty hash and predicate tags.
__forceinline Iter FindByCString(HashTable& table, const char* pKey) { return table.FindAs(pKey, HashTable::Tag1(), HashTable::Tag2()); }
} }
// @ 0x00949530
bool EA::Internet::INetFileCache_s0094_8de0::RemoveCachedData(const char* pURL)
{
    ++mnCacheAccessCount;
    if (++mnCacheAccessCountSinceLastMaintenance > 0x28)
        DoPeriodicCacheMaintenance();
    EA::Internet::Iter found = EA::Internet::FindByCString(*(EA::Internet::HashTable*)&mDataMap, pURL);
    StrIter it((CacheMapNode*)found.mpNode, (CacheMapNode**)found.mpBucket);
    if (it.mpNode != mDataMap.end().mpNode) {
        CacheMapNode* pNode = it.mpNode;
        if (pNode->mValue.second.mpMemoryStream) {
            pNode->mValue.second.mpMemoryStream->Release();
            pNode->mValue.second.mpMemoryStream = 0;
        }
        {
            WStr6 sName(pNode->mValue.second.msCachedFileName.mpBegin);
            RemoveCachedFile(&sName);
        }
        mDataMap.erase(it);
        return true;
    }
    return false;
}

// insert(make_pair(url, info)): the pair that make_pair returned is copied to the map's value type.
static __forceinline void InsertEntry(EA::Internet::HashTable* pMap, const CacheMapPair& made, Info*& pInfo)
{
    const CacheMapPair value(made);
    IterBool inserted;
    pMap->DoInsert((EA::Internet::InsertResult*)&inserted, (const EA::Internet::Pair*)&value, EA::Internet::HashTable::Tag1());
    pInfo = &inserted.first.mpNode->mValue.second;
}
// @ 0x00949620
bool EA::Internet::INetFileCache_s0094_8de0::CommitNewCachedDataStream(IStream* pStream, const char* pURL, uint nLocations, bool bClose, const char* pMIMEType, uint nTimeoutSeconds)
{
    bool bResult = false;
    const ListReverseIter it = FindReverse(mStreamList.rbegin(), mStreamList.rend(), pStream);
    if (it != mStreamList.rend()) {
        mStreamList.erase(it);
        RemoveCachedData(pURL);
        if (nLocations) {
            Info* pInfo;
            InsertEntry((EA::Internet::HashTable*)&mDataMap,
                ((CacheMapPair (__cdecl*)(String, Info))PairConstructByValue)(String(pURL), Info()), pInfo);

            pInfo->mnTimeoutSeconds = (nTimeoutSeconds == 0xffffffffu) ? mnDefaultExpirationTimeSeconds : nTimeoutSeconds;
            const uint now = GetTime64();
            pInfo->mnTimeTimeout = pInfo->mnTimeoutSeconds + now;
            pInfo->mnTimeCreated = now;
            pInfo->mnTimeLastUsed = now;
            ((BasicString*)&pInfo->msMIMEContentType)->assign(pMIMEType, pMIMEType + strlen(pMIMEType));
            pInfo->mnDataSize = pStream->GetSize();
            pInfo->mnLocation = (pStream->GetType() == 0x34722300) ? 2 : 1;
            pInfo->mpMemoryStream = 0;
            if (pInfo->mnLocation & 2) {
                pStream->v6();
                wchar_t path[260];
                const uint nLength = pStream->GetPath(path, 260);
                path[nLength] = 0;
                if (nLength > 0) {
                    int type, subtype;
                    if (!(char)EA::Internet::MIMEStringToMIMETypes(pInfo->msMIMEContentType.mpBegin, &type, &subtype,
                                                                   pInfo->msMIMEContentType.size())) {
                        type = 0;
                        subtype = 0;
                    }
                    GetNewCacheFileName(type, subtype, &pInfo->msCachedFileName);
                    if (pInfo->msCachedFileName.size() > 0 && EA::IO::File::Move(path, pInfo->msCachedFileName.c_str(), true)) {
                        pStream->SetPath(pInfo->msCachedFileName.c_str());
                        bResult = true;
                        if (bClose)
                            bResult = pStream->Open(1, 6, 1, 0);
                    }
                }
            } else {
                pInfo->mpMemoryStream = pStream;
                bResult = true;
            }
            bResult = ForceCachedDataToLocation(pInfo, nLocations) && bResult;
        } else
            bResult = true;
        if (bClose)
            pStream->Close(0, 0);
    }
    if (++mnCacheAccessCountSinceLastMaintenance > 0x28)
        DoPeriodicCacheMaintenance();
    return bResult;
}

// @ 0x009498c0
bool EA::Internet::INetFileCache_s0094_8de0::GetCachedDataStream(const char* pURL, IStream** ppStream, const char** ppMIMEType)
{
    bool bResult = false;
    CacheMapNode* pNode;
    {
        // the key string is built in place and freed by hand right after the findStr (the original
        // has no EH frame, so no String object with a destructor is live across the calls)
        struct { char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc; } sKey;
        uint n = (uint)strlen(pURL);
        const char* pEnd = pURL + n;
        uint nCap = n + 1;
        char* p;
        char* pCapEnd;
        if (nCap > 1) {
            p = (char*)operator new[](nCap, "EASTL", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
            pCapEnd = p + nCap;
        } else {
            p = ((char*)gEmptyString16);
            pCapEnd = ((char*)gEmptyString16) + 1;
        }
        sKey.mpBegin = p;
        sKey.mpCapacity = pCapEnd;
        memcpy(p, pURL, n);
        sKey.mpEnd = p + (pEnd - pURL);
        *sKey.mpEnd = 0;
        pNode = mDataMap.findStr((const char *const &)(*(const String*)&sKey)).mpNode;
        if (sKey.mpCapacity - sKey.mpBegin > 1 && sKey.mpBegin)
            operator delete[](sKey.mpBegin);
    }
    if (pNode != mDataMap.end().mpNode) {
        pNode->mValue.second.mnTimeLastUsed = GetTime64();
        if ((pNode->mValue.second.mnLocation & 1) && pNode->mValue.second.mpMemoryStream) {
            void* pMem = operator new[](0x24, "UTFInternet/INetFileCache/MemoryStream", 0, 0, 0, 0);
            if (pMem) {
                MemBuf* pSrc = (MemBuf*)pNode->mValue.second.mpMemoryStream;
                void* pData = pSrc->mpData;
                IStream* pNew = ((RawMem*)pMem)->MemoryStream_Ctor(pData, pSrc->GetSize(), "UTFInternet/INetFileCache/MemoryStream");
                if (pNew) {
                    pNew->AddRef();
                    pNew->AddRef();
                    pNew->Close(0, 0);
                    *ppStream = pNew;
                    pNew->Release();
                    bResult = true;
                }
            }
        } else if (pNode->mValue.second.mnLocation & 2) {
            if (pNode->mValue.second.msCachedFileName.mpBegin != pNode->mValue.second.msCachedFileName.mpEnd) {
                wchar_t path[260];
                EA::IO::ConcatenatePathComponents(path, msCacheDirectory.mpBegin, pNode->mValue.second.msCachedFileName.mpBegin);
                void* pMem = operator new[](0x22c, "UTFInternet/INetFileCache/FileStream", 0, 0, 0, 0);
                if (pMem) {
                    ((EA::IO::FileStream*)pMem)->EA::IO::FileStream::FileStream(path);
                    IStream* pFile = (IStream*)pMem;
                    if (pFile) {
                        pFile->AddRef();
                        if (pFile->Open(1, 6, 1, 0)) {
                            pFile->AddRef();
                            *ppStream = pFile;
                            bResult = true;
                        }
                        pFile->Release();
                    }
                }
            }
        }
        if (bResult && ppMIMEType)
            *ppMIMEType = pNode->mValue.second.msMIMEContentType.mpBegin;
    }
    if (++mnCacheAccessCountSinceLastMaintenance > 0x28)
        DoPeriodicCacheMaintenance();
    return bResult;
}

// @ 0x00949b00
bool EA::Internet::INetFileCache::ReadCacheIniFile()
{
    if (mnEnabledLocations & 2) {
        wchar_t path[260];
        EA::IO::ConcatenatePathComponents(path, msCacheDirectory.mpBegin, msIniFileName.mpBegin);
        if (EA::IO::File::Exists(path)) {
            IniFileImpl ini(path, 1);
            ini.EnumEntries(L"Cache Entries", ::IniFileCallbackFunction, this);
        }
    }
    return true;
}

// @ 0x00949b80
EA::Internet::INetFileCache_s0094_8de0::INetFileCache_s0094_8de0()
: mbInitialized(false), mRefCount(0) {
    mbKeepExpired = false;
    mnEnabledLocations = 3;
    mnMaxRAMCacheSize = 1000000;
    mnMaxFileCacheSize = 3000000;
    mnDefaultExpirationTimeSeconds = 18000;
    mnCacheAccessCount = 0;
    mnCacheAccessCountSinceLastMaintenance = 0;
}

// @ 0x00949c10
EA::Internet::INetFileCache_s0094_8de0::~INetFileCache_s0094_8de0()
{
    if (mbInitialized) {
        if (mnEnabledLocations & 2) {
            ForceAllDataToLocation(2);
            ((EA::Internet::INetFileCache_s0094_7d50*)this)->UpdateCacheIniFile();
        }
        ClearCacheMap();
        mbInitialized = false;
    }
}

// @ 0x00949cc0
bool EA::Internet::INetFileCache::Init()
{
    bool bOk = true;
    if (!mbInitialized) {
        if (msCacheDirectory.length() == 0) {
            wchar_t buf[260];
            GetTempDirectoryPath(buf);
            const wchar_t* e = buf;
            while (*e) ++e;
            unsigned int n = (unsigned int)(e - buf);
            msCacheDirectory.assign(buf, buf + n);
            const wchar_t* lit = L"EA Network Cache\\";
            const wchar_t* le = lit;
            while (*le) ++le;
            unsigned int n2 = (unsigned int)(le - lit);
            ((WStr_s0042_92a0*)&msCacheDirectory)->Append((const unsigned short*)lit, (const unsigned short*)(lit + n2));
        }
        if (!EA::IO::Directory::Exists(msCacheDirectory.c_str()))
            bOk = CreateDirectoryPath(msCacheDirectory.c_str());
        ReadCacheIniFile();
        ((INetFileCache_s0094_7d50*)this)->RemoveUnusedCachedFiles();
        mbInitialized = true;
    }
    return bOk;
}

// @ 0x00949d90
int EA::Internet::INetFileCache::Release()
{
    if (mRefCount > 1)
        return --mRefCount;
    ((INetFileCache_s0094_8de0*)this)->~INetFileCache_s0094_8de0();
    operator delete[](this);
    return 0;
}
