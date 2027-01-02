// src/game/SPEditors/SPPollinatorServerResponse.cpp -- migrated from slice(s) s006755c0, s00614f20, s00614050 by tools/migrate/rewrite.py
// Object file: SPEditors/SPPollinatorServerResponse.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/Pollen/cServerResponse.h"
#include "SP/Pollen/cAssetDirectory.h"
#include "SP/EditorBaseHelpers.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern const wchar_t kSuccessText[];   // 0x013fc0d4 L"Success"
extern const wchar_t kFailureText[];   // 0x013fc0c4 L"Failure"
#include <intrin.h>
#include "EA/ResourceMan/Key.h"
#include "SP/Pollen/cAssetMetadata.h"
#include "SP/Pollen/cModelUploadTransaction.h"
#include "SP/Pollen/cTransactionQueue.h"
#include "position.h"
#include "XML_Memory_Handling_Suite.h"
extern wchar_t gEmptyString16[];
void f_47410(void*, void*);  // 0x00f47410
struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
    void AllocateSelf(unsigned int);  // 0x00429760
};
struct WStr6 {  // defined in SPGonzago/_at_00420000.cpp
    WStr6& Erase(unsigned int, unsigned int);  // 0x004228e0
};
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct Quad16;
extern "C" Quad16* copy_705250(Quad16 const*, Quad16 const*, Quad16*) throw(...);  // 0x00705250
namespace eastl { wchar_t const* CharTypeStringRFindFirstNotOf(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*); }  // 0x00549840
#pragma intrinsic(_InterlockedExchange)
#pragma intrinsic(wcscmp)

// ---- items of slice s00614050 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int size_type;
typedef int off_type;
typedef unsigned __int64 u64;
typedef XML_ParserStruct* XML_Parser;
extern "C" int XML_Parse(XML_Parser p, const char* s, int len, int isFinal);
extern "C" void XML_ParserFree(XML_Parser p);
extern "C" int XML_GetErrorCode(XML_Parser p) throw(...);
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
inline void* operator new(unsigned int, void* p) { return p; }
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00926020 (ZoneObject::operator new)
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct IRefCounted {
    virtual int AddRef();
    virtual int Release();
    virtual int slot8();
    virtual void* Cast(uint32_t typeID);
};
template <typename T> struct RefPtrNI {   // AutoRefCount whose operator= stays out of line (0x00b5f950)
    T* p;
    RefPtrNI() : p(0) {}
    __declspec(noinline) RefPtrNI& operator=(T* o) {
        if (o != p) {
            T* t = p;
            if (o) o->AddRef();
            p = o;
            if (t) t->Release();
        }
        return *this;
    }
};
template <typename T> struct RefPtr {
    T* p;
    RefPtr() : p(0) {}
    RefPtr(T* o) : p(o) { if (p) p->AddRef(); }
    __declspec(noinline) RefPtr& operator=(const RefPtrNI<T>& x) { return operator=(x.p); }   // 0x00ac9480
    ~RefPtr() { if (p) p->Release(); }
    __forceinline RefPtr& operator=(T* o) {
        if (o != p) {
            T* t = p;
            if (o) o->AddRef();
            p = o;
            if (t) t->Release();
        }
        return *this;
    }
};
inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
template <typename T> inline const T& emin(const T& a, const T& b) { return (b < a) ? b : a; }
struct ComparatorStr {
    enum { npos = (size_type)-1 };
    union {
        cWString mString;
        struct { wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator; };
    };
    ComparatorStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ComparatorStr(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ComparatorStr(const ComparatorStr& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* pFirst, const wchar_t* pLast, wchar_t* pResult) {
        memcpy(pResult, pFirst, (pLast - pFirst) * 2);
        return pResult + (pLast - pFirst);
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd) {
        const size_type n = (size_type)(pEnd - pBegin);
        ((WStr_s0042_92a0*)this)->AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    ~ComparatorStr() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) operator delete[](mpBegin);
        }
    }
    size_type find_first_not_of(const wchar_t* p, size_type pos) const;   // 0x00579af0
    __forceinline size_type find_last_not_of(const wchar_t* p, size_type position, size_type n) const {
        const wchar_t* const pBegin = mpBegin;
        const size_type nLength = (size_type)(mpEnd - pBegin);
        if (nLength) {
            const wchar_t* pEnd = pBegin + emin(nLength - 1, position) + 1;
            const wchar_t* pResult = eastl::CharTypeStringRFindFirstNotOf(pEnd, pBegin, p, p + n);
            if (pResult != pBegin)
                return (size_type)((pResult - 1) - pBegin);
        }
        return npos;
    }
    __forceinline size_type find_last_not_of(const wchar_t* p, size_type position = npos) const {
        return find_last_not_of(p, position, CharStrlen(p));
    }
    // inlined (4-argument) compare
    __forceinline int compare_inl(const ComparatorStr& x) const {
        const int n1 = (int)(mpEnd - mpBegin);
        const int n2 = (int)(x.mpEnd - x.mpBegin);
        const int nMin = emin(n1, n2);
        const int c = Compare(mpBegin, x.mpBegin, nMin);
        return c ? c : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
    void RangeInitialize(const wchar_t* p) { mString.RangeInitialize(p); }  // 0x00579a90 (string(const wchar_t*))
    static int Compare(const wchar_t* a, const wchar_t* b, size_type n) {
        for (; n > 0; ++a, ++b, --n)
            if (*a != *b) return (*a < *b) ? -1 : 1;
        return 0;
    }
    __forceinline int compare(const wchar_t* p) const {
        const wchar_t* pEnd2 = p + CharStrlen(p);
        const int n1 = (int)(mpEnd - mpBegin);
        const int n2 = (int)(pEnd2 - p);
        const int nMin = emin(n1, n2);
        const int c = Compare(mpBegin, p, nMin);
        return c ? c : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0));
    }
    int compare(const ComparatorStr& x) const;
    int compare_out(const wchar_t* p) const;   // out-of-line compare(const wchar_t*) at 0x00614950
};
namespace eastl {
struct allocator_s005e_9440;
template <typename T, typename A> class basic_string_s005e_9440 {   // defined in SPEditors/SPNameGenerator.cpp
public:
    static int compare(const T* b1, const T* e1, const T* b2, const T* e2);   // 0x005e9260
};
}
typedef eastl::basic_string_s005e_9440<wchar_t, eastl::allocator_s005e_9440> StringOps;
inline int ComparatorStr::compare(const ComparatorStr& x) const { return StringOps::compare(mpBegin, mpEnd, x.mpBegin, x.mpEnd); }
inline bool operator<(const ComparatorStr& a, const ComparatorStr& b) { return a.compare(b) < 0; }
struct less16 { bool operator()(const ComparatorStr& a, const ComparatorStr& b) const { return a < b; } };
struct StrPair {       // eastl::pair<ComparatorStr const, ComparatorStr>
    ComparatorStr first;
    ComparatorStr second;
    StrPair(const StrPair& x);                         // 0x00614990
    StrPair(const ComparatorStr& a, const ComparatorStr& b);     // 0x0088c0d0
    ~StrPair();                                        // 0x00614c00
};
// pair<string const, string> converted from the pair<string, string> that MakeStrPair returns
struct StrKeyPair : StrPair {
    StrKeyPair(const StrPair& x) : StrPair(x) {}
};
StrPair MakeStrPair(ComparatorStr a, ComparatorStr b);        // 0x00614cc0
struct mem_fun_t {
    void* fn;
    int adj;
};
struct HandlerPair {
    const wchar_t* first;
    int pad;
    mem_fun_t second;
};
struct char16less {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};
struct HandlerRange {
    HandlerPair* first;
    HandlerPair* second;
};
struct HandlerInsertResult { HandlerPair* first; bool second; HandlerInsertResult(HandlerPair* f, bool s) : first(f), second(s) {} };
extern "C" HandlerPair* lower_bound_00614a30(HandlerPair* first, HandlerPair* last, const wchar_t* const& value, char16less c) throw(...);
struct HandlerMap {
    HandlerPair* mpBegin;
    HandlerPair* mpEnd;
    HandlerPair* mpCapacity;
    int mAlloc;
    int pad4;
    char16less mCompare;     // +0x14
    HandlerRange equal_range(const wchar_t* const& k);                 // 0x00614d20
    void DoReallocate(size_type n);                                    // 0x00614c40
    __declspec(noinline) HandlerPair* vector_insert(HandlerPair* pos, const HandlerPair& v);   // 0x00676370
    HandlerInsertResult insert(const HandlerPair& value);              // 0x00615080
};
extern HandlerMap gElementHandlers;   // 0x015f5088
struct RBNode {
    RBNode* right; RBNode* left; RBNode* parent;
    union { int mColor; struct { char color; char side; }; };
    RBNode() : left(0), parent(0), mColor(0) {}
};
struct StrNode : RBNode { StrPair mValue; };
extern "C" void RBTreeInsert_009216a0(RBNode* n, RBNode* parent, RBNode* anchor, int side) throw(...);   // 0x009216a0
struct StrMapIter { StrNode* mpNode; StrMapIter() {} StrMapIter(StrNode* n) : mpNode(n) {} };  // user ctors: returned through a hidden pointer, as retail does
struct StrInsertResult { StrNode* first; bool second; StrInsertResult(StrNode* f, bool s) : first(f), second(s) {} };
struct TrueTag {};
namespace eastl {
template <typename T> struct less_s005e_9440;
template <typename T> struct use_self_s005e_9440;
template <typename V> struct rbtree_iterator_s005e_9440 {
    StrNode* mpNode;
    rbtree_iterator_s005e_9440() {}
    rbtree_iterator_s005e_9440(const rbtree_iterator_s005e_9440& x) : mpNode(x.mpNode) {}
};
template <typename K, typename V, typename C, typename E> class rbtree_s005e_9440 {   // defined in SPEditors/SPNameGenerator.cpp
public:
    rbtree_iterator_s005e_9440<V> find(const K& key);   // 0x005e96f0
};
typedef basic_string_s005e_9440<wchar_t, allocator_s005e_9440> String_s005e_9440;
}
typedef eastl::rbtree_s005e_9440<eastl::String_s005e_9440, eastl::String_s005e_9440, eastl::less_s005e_9440<eastl::String_s005e_9440>,
                                 eastl::use_self_s005e_9440<eastl::String_s005e_9440> > StringTree;
struct LessInline { bool operator()(const ComparatorStr& a, const ComparatorStr& b) const { return a.compare_inl(b) < 0; } };
struct StrMap {
    char pad0[4];
    RBNode mAnchor;       // +4
    unsigned mnSize;      // +0x14
    int mAlloc;
    StrMap() {
        mAnchor.parent = 0;
        mAnchor.color = 0;
        mnSize = 0;
        mAnchor.right = &mAnchor;
        mAnchor.left = &mAnchor;
    }
    // 0x005e96f0 (shared with use_self trees)
    StrNode* find(const ComparatorStr& key) {
        return ((StringTree*)this)->find(reinterpret_cast<const eastl::String_s005e_9440&>(key)).mpNode;
    }
    StrMapIter DoInsertValueImpl(RBNode* pNodeParent, const StrPair& value, bool bForceToLeft);   // 0x00614dc0
    StrInsertResult DoInsertValue(const StrPair& value, TrueTag);                                  // 0x00614f20
    StrInsertResult insert(const StrPair& value) { return DoInsertValue(value, TrueTag()); }
};
struct NameNode : StrNode {};
struct NameMap : StrMap {
    ~NameMap() { DoNukeSubtree((NameNode*)mAnchor.parent); }
    void DoNukeSubtree(NameNode* pNode);                               // 0x00615110
};
struct cPollenAsset : IRefCounted {
    int mnRef;                      // +4
    ResourceKey mKey;               // +8
    int pad14;
    u64 mId;                        // +0x18
    u64 GetId() const { return mId; }
    char mData[0x130 - 0x20];       // +0x20
    cPollenAsset(u64 id);           // 0x00612f00
    static void* operator new(size_t n, const char* pName, int flags, int debugFlags, const char* pFile, int line);   // 0x00f473a0
    void SetData(uint32_t a, uint32_t b, void* c);   // 0x00613140
};
struct AssetEntry {
    u64 key;
    RefPtr<cPollenAsset> value;
    int pad;
};
struct AssetMap {
    AssetEntry* mpBegin;
    AssetEntry* mpEnd;
    char pad[0x14 - 8];
    bool mbFlag;                                   // +0x14 (== cache +0x9c)
    RefPtr<cPollenAsset>* operator_index(const u64& key);   // 0x00613dd0
    AssetEntry* find(const u64& key);
};
AssetEntry* lower_bound_asset(AssetEntry* b, AssetEntry* e, const u64* key, bool flag);   // 0x007c8160
struct AssetRange { AssetEntry* first; AssetEntry* second; };
inline AssetEntry* AssetMap::find(const u64& key) {
    AssetRange r;
    AssetEntry* const itEnd = mpEnd;
    AssetEntry* it = lower_bound_asset(mpBegin, itEnd, &key, mbFlag);
    if (it != itEnd && !(key < it->key)) {
        r.first = it;
        r.second = it + 1;
    } else {
        r.first = it;
        r.second = it;
    }
    return (r.first != r.second) ? r.first : itEnd;
}
extern const wchar_t kSuccessText[];   // 0x013fc0d4 L"Success"
extern const wchar_t kFailureText[];   // 0x013fc0c4 L"Failure"
// ---- items of slice s00614050 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" int XML_Parse(XML_Parser p, const char* s, int len, int isFinal);
extern "C" void XML_ParserFree(XML_Parser p);
extern "C" int XML_GetErrorCode(XML_Parser p) throw(...);
extern HandlerMap gElementHandlers;   // 0x015f5088

// ---- items of slice s00614f20 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool gbDictInit = false;             // 0x015f4e84
#pragma intrinsic(_ReadWriteBarrier)
struct XML_Memory_Handling_Suite_s0061_4f20 {
    void* (*malloc_fcn)(size_t);
    void* (*realloc_fcn)(void*, size_t);
    void (*free_fcn)(void*);
};
extern "C" XML_Parser XML_ParserCreate_MM(const char* enc, const XML_Memory_Handling_Suite_s0061_4f20* ms, const char* sep);   // 0x0090aed0
extern "C" void XML_SetUserData(XML_Parser p, void* userData);                                                       // 0x009032e0
extern "C" void XML_SetElementHandler(XML_Parser p, void (*start)(void*, const wchar_t*),
void (*end)(void*, const wchar_t*));                                          // 0x00903300
extern "C" void XML_SetCharacterDataHandler(XML_Parser p, void (*h)(void*, const wchar_t*, int));                    // 0x00903320
extern HandlerMap gEndHandlers;     // 0x015f5024
extern XML_Memory_Handling_Suite_s0061_4f20 gXMLMemorySuite;   // 0x015f4e78

namespace EA {
namespace IO {
class IStream_s0061_4f20 {
public:
    virtual ~IStream_s0061_4f20() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(int positionType = 0) const = 0;
    virtual bool SetPosition(off_type position, int positionType = 0) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}
}
class RefCountVBase_s0061_4f20 {
public:
    virtual ~RefCountVBase_s0061_4f20() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    int mnRefCount;
    RefCountVBase_s0061_4f20() : mnRefCount(0) {}
};
namespace eastl {
class allocator_s0056_df80;
template <typename T, typename A> class basic_string_s0056_df80 {   // defined in SPGonzago/SPCastingManager.cpp
public:
    basic_string_s0056_df80(const basic_string_s0056_df80& x);
};
}
struct WString_s00849f70;
struct WStringVector {   // defined in SPGonzago/SPCinematicManager.cpp
    void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);   // 0x0084aad0
};
namespace SP {
namespace Pollen {
class cServerResponse_s0061_4f20 : public RefCountVBase_s0061_4f20, public EA::IO::IStream_s0061_4f20 {
public:
    int mnReturnCode;                 // +0xc (Code: 0 success, 1 failure, 2 error)
    NameMap mFieldDict;                // +0x10
    struct StrVec {
        ComparatorStr* mpBegin; ComparatorStr* mpEnd; ComparatorStr* mpCapacity;
        StrVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
        void DoDestroyValues(ComparatorStr* b, ComparatorStr* e) {
            ((WStringVector*)this)->DestroyValues(reinterpret_cast<WString_s00849f70*>(b), reinterpret_cast<WString_s00849f70*>(e));
        }
        ~StrVec() {
            DoDestroyValues(mpBegin, mpEnd);
            if (mpBegin) {
                if (((int*)mpBegin)[-1]) operator delete[](mpBegin);
            }
        }
        void DoInsertValue(ComparatorStr* pos, const ComparatorStr& x);   // 0x00554c30
        void push_back(const ComparatorStr& value) {
            if (mpEnd < mpCapacity) {
                ComparatorStr* p = mpEnd++;
                new (p) eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80>(
                    reinterpret_cast<const eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80>&>(value));
            } else
                DoInsertValue(mpEnd, value);
        }
    } mAssetList;   // +0x2c
    char pad0[0x40 - 0x38];
    XML_Parser mpXMLParser;           // +0x40
    ComparatorStr mCharacterData;          // +0x44
    bool mbInResponse;                // +0x54
    bool mbOpen;                      // +0x55
    int mParseStatus;                 // +0x58
    int mnBytesRead;                  // +0x5c

    cServerResponse_s0061_4f20();                // 0x00615790
    virtual ~cServerResponse_s0061_4f20();       // 0x00615380
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const { return mbOpen ? 2 : 0; }  // 0x006148c0
    virtual int GetState() const;  // 0x006148d0 (SP::Pollen::cServerResponse::GetState)
    virtual bool Close();  // 0x00614880 (SP::Pollen::cServerResponse::Close)
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(int positionType = 0) const {  // 0x00614900
        if (positionType == 0) return mnBytesRead;
        if (positionType == 1) return 0;
        return -1;
    }
    virtual bool SetPosition(off_type position, int positionType = 0) {   // 0x006154c0
        if (positionType == 0) {
            if (position == mnBytesRead) return true;
            if (position == 0 && Close() && Open()) return true;
        }
        return false;
    }
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) { return (size_type)-1; }  // 0x00615430
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize);  // 0x00614840 (SP::Pollen::cServerResponse::Write)

    bool Open();                                                         // 0x00615450
    void GetStatus();                     // 0x00614ab0
    void StartPollinatorResponse();   // 0x00614930
    void EndPollinatorResponse();     // 0x00614940
    void Noop();                      // 0x00c2e4e0 (empty; IgnoreTag in the development build)
    void DefaultEndTag(const wchar_t* tag);                              // 0x00615180
    void IDListElement();                                                // 0x00615520
    static void SetupDict();                                             // 0x006155f0
    static void CharacterData(cServerResponse_s0061_4f20* self, const wchar_t* s, int len);  // 0x00614da0 (SP::Pollen::cServerResponse::CharacterData)
    static void StartElement(cServerResponse_s0061_4f20* self, const wchar_t* name);  // 0x00614ed0 (SP::Pollen::cServerResponse::StartElement)
    static void EndElementHandler(cServerResponse_s0061_4f20* self, const wchar_t* name);   // 0x00615330
};
}
}
namespace SP {
namespace Pollen {
class cServerResponse_s0061_4050 : public cServerResponse_s0061_4f20 {
public:
    const wchar_t* GetField(const wchar_t* name);                        // 0x00614e50
};
}
}
union PmfCast {
    void (SP::Pollen::cServerResponse_s0061_4f20::*pmf)();
    mem_fun_t m;
};
inline void SetHandler(HandlerPair& p, const wchar_t* name, void (SP::Pollen::cServerResponse_s0061_4f20::*pmf)()) {
    PmfCast c;
    c.pmf = pmf;
    p.second.fn = c.m.fn;
    p.second.adj = c.m.adj;
    p.first = name;
}
// ---- items of slice s00614f20 end

// @ 0x00614840
bool SP::Pollen::cServerResponse_s0061_4f20::Write(const void* pData, size_type nSize)
{
    if (mbOpen) {
        mParseStatus = XML_Parse(mpXMLParser, (const char*)pData, (int)nSize, 0);
        mnBytesRead += nSize;
        return mParseStatus == 1;
    }
    return false;
}

// @ 0x00614880
bool SP::Pollen::cServerResponse_s0061_4f20::Close()
{
    if (mbOpen) {
        mParseStatus = XML_Parse(mpXMLParser, 0, 0, 1);
        XML_ParserFree(mpXMLParser);
        mbOpen = false;
        return mParseStatus == 1;
    }
    return true;
}

// @ 0x006148c0
int SP::Pollen::cServerResponse::GetAccessFlags() const
{
    return mbOpen ? 2 : 0;
}

// @ 0x006148d0
int SP::Pollen::cServerResponse_s0061_4f20::GetState() const
{
    if (mbOpen) {
        if (mParseStatus != 1) return XML_GetErrorCode(mpXMLParser);
        return 0;
    }
    return -2;
}

// @ 0x00614900
long SP::Pollen::cServerResponse::GetPosition(EA::IO::PositionType positionType) const
{
    switch (positionType) {
    case 0: return mBitesRead;
    case 1: return 0;
    case 2: return -1;
    }
    return -1;
}

// @ 0x00614950
int ComparatorStr::compare_out(const wchar_t* p) const
{
    const wchar_t* e = p + CharStrlen(p);
    return StringOps::compare(mpBegin, mpEnd, p, e);
}

// @ 0x00614990
__declspec(noinline) StrPair::StrPair(const StrPair& x) : first(x.first), second(x.second)
{
}

// @ 0x00614a30
extern "C" HandlerPair* lower_bound_00614a30(HandlerPair* first, HandlerPair* last, const wchar_t* const& value, char16less compare) throw(...)
{
    int nLength = (int)(last - first);
    while (nLength > 0) {
        const int nLength2 = nLength >> 1;
        HandlerPair* const middle = first + nLength2;
        if (compare(middle->first, value)) {
            first = middle + 1;
            nLength -= nLength2 + 1;
        } else
            nLength = nLength2;
    }
    return first;
}

// @ 0x00614ab0
void SP::Pollen::cServerResponse_s0061_4f20::GetStatus()
{
    ((WStr6*)&mCharacterData)->Erase(0, mCharacterData.find_first_not_of(L" \t\n\f\r", 0));
    if (mCharacterData.compare(kSuccessText) == 0) {
        mnReturnCode = 0;
        return;
    }
    if (mCharacterData.compare(kFailureText) != 0)
        mnReturnCode = 1;
}

// @ 0x00614c00
StrPair::~StrPair()
{}

// @ 0x00614c40
void HandlerMap::DoReallocate(size_type n)
{
    if (n > (size_type)(mpCapacity - mpBegin)) {
        HandlerPair* p = n ? (HandlerPair*)operator new[](n * 16, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        extern void MoveRange(HandlerPair*, HandlerPair*, HandlerPair*);   // 0x00c7ea30
        MoveRange(mpBegin, mpEnd, p);
        if (mpBegin) operator delete[](mpBegin);
        const int sz = (int)(mpEnd - mpBegin);
        mpBegin = p;
        mpEnd = p + sz;
        mpCapacity = p + n;
    }
}

// @ 0x00614cc0
StrPair MakeStrPair(ComparatorStr a, ComparatorStr b)
{
    return StrPair(a, b);
}

// @ 0x00614d20
HandlerRange HandlerMap::equal_range(const wchar_t* const& k)
{
    HandlerRange r;
    HandlerPair* it = lower_bound_00614a30(mpBegin, mpEnd, k, mCompare);
    if (it != mpEnd && !mCompare(k, it->first)) {
        r.first = it;
        r.second = it + 1;
    } else {
        r.first = it;
        r.second = it;
    }
    return r;
}

// @ 0x00614da0
void SP::Pollen::cServerResponse_s0061_4f20::CharacterData(SP::Pollen::cServerResponse_s0061_4f20* self, const wchar_t* s, int len)
{
    ((WStr_s0042_92a0*)&self->mCharacterData)->Append((unsigned short const*)s, (unsigned short const*)(s + len));
}

// @ 0x00614dc0
__declspec(noinline) StrMapIter StrMap::DoInsertValueImpl(RBNode* pNodeParent, const StrPair& value, bool bForceToLeft)
{
    int side;
    do {
        if (!bForceToLeft) {
            if (pNodeParent != &mAnchor) {
                const char* __restrict parent = (const char*)pNodeParent;
                const char* __restrict pValue = (const char*)&value;
                int nodeEnd = *(const int*)(parent + 20);
                int nodeBegin = *(const int*)(parent + 16);
                int valueEnd = *(const int*)(pValue + 4);
                int valueBegin = *(const int*)pValue;
                if (StringOps::compare((const wchar_t*)valueBegin, (const wchar_t*)valueEnd, (const wchar_t*)nodeBegin, (const wchar_t*)nodeEnd) >= 0) {
                    side = 1;
                    break;
                }
            }
        }
        side = 0;
    } while (0);
    StrNode* n = (StrNode*)operator new[](0x30, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    if (&n->mValue) new (&n->mValue) StrPair(value);
    RBTreeInsert_009216a0(n, pNodeParent, &mAnchor, side);
    ++mnSize;
    StrMapIter it(n);
    return it;
}

// @ 0x00614e50
const wchar_t* SP::Pollen::cServerResponse_s0061_4050::GetField(const wchar_t* name)
{
    StrNode* n;
    {
        ComparatorStr key(name);
        n = mFieldDict.find(key);
    }
    if ((RBNode*)n != &mFieldDict.mAnchor)
        return n->mValue.second.mpBegin;
    return 0;
}

// @ 0x00614ed0
void SP::Pollen::cServerResponse_s0061_4f20::StartElement(SP::Pollen::cServerResponse_s0061_4f20* self, const wchar_t* name)
{
    ((eastl::basic_string<wchar_t, eastl::allocator>*)&self->mCharacterData)->resize(0);
    HandlerRange r = gElementHandlers.equal_range(name);
    if (r.first != r.second && r.first != gElementHandlers.mpEnd) {
        typedef void (__thiscall *Fn)(void*);
        ((Fn)r.first->second.fn)((char*)self + r.first->second.adj);
    }
}

// @ 0x00614f20
StrInsertResult StrMap::DoInsertValue(const StrPair& value, TrueTag)
{
    StrNode* pCurrent = (StrNode*)mAnchor.parent;
    StrNode* pLowerBound = (StrNode*)&mAnchor;
    StrNode* pParent;
    bool bValueLessThanNode = true;
    LessInline mLess;
    while (pCurrent) {
        bValueLessThanNode = mLess(value.first, pCurrent->mValue.first);
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (StrNode*)pCurrent->left;
        else
            pCurrent = (StrNode*)pCurrent->right;
    }
    pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != (StrNode*)mAnchor.left)
            pLowerBound = (StrNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)pLowerBound);
        else {
            const StrMapIter itResult(DoInsertValueImpl(pLowerBound, value, false));
            return StrInsertResult(itResult.mpNode, true);
        }
    }
    if (pLowerBound->mValue.first.compare(value.first) < 0) {
        const StrMapIter itResult(DoInsertValueImpl(pParent, value, false));
        return StrInsertResult(itResult.mpNode, true);
    }
    return StrInsertResult(pLowerBound, false);
}

// @ 0x00615080
HandlerInsertResult HandlerMap::insert(const HandlerPair& value)
{
    HandlerPair* const itEnd = mpEnd;
    HandlerPair* it = lower_bound_00614a30(mpBegin, itEnd, value.first, mCompare);
    if (it != itEnd && !mCompare(value.first, it->first))
        return HandlerInsertResult(it, false);
    return HandlerInsertResult(vector_insert(it, value), true);
}

// @ 0x00615110
void NameMap::DoNukeSubtree(NameNode* pNode)
{
    while (pNode) {
        DoNukeSubtree((NameNode*)pNode->right);
        NameNode* pNodeLeft = (NameNode*)pNode->left;
        pNode->mValue.second.~ComparatorStr();
        pNode->mValue.first.~ComparatorStr();
        operator delete[](pNode);
        pNode = pNodeLeft;
    }
}

// @ 0x00615180
void SP::Pollen::cServerResponse_s0061_4f20::DefaultEndTag(const wchar_t* tag)
{
    ((WStr6*)&mCharacterData)->Erase(0, mCharacterData.find_first_not_of(L" \t\n\f\r", 0));
    ((WStr6*)&mCharacterData)->Erase(mCharacterData.find_last_not_of(L" \t\n\f\r") + 1, (size_type)-1);
    mFieldDict.insert(StrKeyPair(MakeStrPair(ComparatorStr(tag), mCharacterData)));
}

// @ 0x00615330
void SP::Pollen::cServerResponse_s0061_4f20::EndElementHandler(SP::Pollen::cServerResponse_s0061_4f20* self, const wchar_t* name)
{    HandlerRange r = gEndHandlers.equal_range(name);
    if (r.first == r.second || r.first == gEndHandlers.mpEnd) {
        self->DefaultEndTag(name);
        return;
    }
    typedef void (__thiscall *Fn)(void*);
    ((Fn)r.first->second.fn)((char*)self + r.first->second.adj);}

// @ 0x00615380
SP::Pollen::cServerResponse_s0061_4f20::~cServerResponse_s0061_4f20()
{
    if (mbOpen) {
        mParseStatus = XML_Parse(mpXMLParser, 0, 0, 1);
        XML_ParserFree(mpXMLParser);
        mbOpen = false;
    }
}

// @ 0x00615430
unsigned int SP::Pollen::cServerResponse::Read(void * pData, unsigned int nSize)
{
    return (size_type)-1;
}

// @ 0x00615450
bool SP::Pollen::cServerResponse_s0061_4f20::Open()
{
    if (!mbOpen) {
        mpXMLParser = XML_ParserCreate_MM(0, &gXMLMemorySuite, 0);
        if (mpXMLParser) {
            XML_SetUserData(mpXMLParser, this);
            XML_SetElementHandler(mpXMLParser, (void (*)(void*, const wchar_t*))StartElement, (void (*)(void*, const wchar_t*))EndElementHandler);
            XML_SetCharacterDataHandler(mpXMLParser, (void (*)(void*, const wchar_t*, int))CharacterData);
            mbOpen = true;
            mParseStatus = 1;
            mnBytesRead = 0;
        }
    }
    return mbOpen;
}

// @ 0x006154c0
bool SP::Pollen::cServerResponse::SetPosition(long position, EA::IO::PositionType positionType)
{
    if (positionType == 0) {
        if (position == mBitesRead)
            return true;
        if (position == 0 && Close() && ((SP::Pollen::cServerResponse_s0061_4f20*)this)->Open())
            return true;
    }
    return false;
}

// @ 0x00615520
void SP::Pollen::cServerResponse_s0061_4f20::IDListElement()
{
    ((WStr6*)&mCharacterData)->Erase(0, mCharacterData.find_first_not_of(L" \t\n\f\r", 0));
    ((WStr6*)&mCharacterData)->Erase(mCharacterData.find_last_not_of(L" \t\n\f\r") + 1, (size_type)-1);
    mAssetList.push_back(mCharacterData);
}

// @ 0x00614930
void SP::Pollen::cServerResponse_s0061_4f20::StartPollinatorResponse()
{
    mbInResponse = true;
}

// @ 0x00614940
void SP::Pollen::cServerResponse_s0061_4f20::EndPollinatorResponse()
{
    mbInResponse = false;
}

// the game's allocator entry points that XML_ParserCreate_MM is given
extern "C" void* __cdecl FUN_006abeb0(size_t size) throw(...);                  // 0x006abeb0
extern "C" void* __cdecl FUN_00900b10(void* p, size_t size) throw(...);       // 0x00900b10

// @ 0x006155f0
void SP::Pollen::cServerResponse_s0061_4f20::SetupDict()
{
    struct MapOps {
        HandlerPair* mpBegin;
        HandlerPair* mpEnd;
        HandlerPair* mpCapacity;
        int mAlloc;
        int pad4;
        char16less mCompare;
        HandlerPair* begin() { return mpBegin; }
        HandlerPair* end() { return mpEnd; }
        HandlerPair* erase(HandlerPair* first, HandlerPair* last) {
            copy_705250((Quad16 const*)last, (Quad16 const*)mpEnd, (Quad16*)first);
            mpEnd -= (last - first);
            return first;
        }
        void clear() { erase(begin(), end()); }
    };
    HandlerPair p;
    ((MapOps*)&gElementHandlers)->clear();
    gElementHandlers.DoReallocate(2);
    {
        PmfCast c;
        c.pmf = &SP::Pollen::cServerResponse_s0061_4f20::Noop;
        p.second = c.m;
        p.first = L"AssetIdList";
        gElementHandlers.insert(p);
    }
    {
        PmfCast c;
        c.pmf = &SP::Pollen::cServerResponse_s0061_4f20::StartPollinatorResponse;
        p.second = c.m;
        p.first = L"PollinatorResponse";
        gElementHandlers.insert(p);
    }
    ((MapOps*)&gEndHandlers)->clear();
    gEndHandlers.DoReallocate(4);
    {
        PmfCast c;
        c.pmf = &SP::Pollen::cServerResponse_s0061_4f20::IDListElement;
        p.first = L"Id";
        p.second = c.m;
        gEndHandlers.insert(p);
    }
    {
        PmfCast c;
        c.pmf = &SP::Pollen::cServerResponse_s0061_4f20::Noop;
        p.second = c.m;
        p.first = L"AssetIdList";
        gEndHandlers.insert(p);
    }
    {
        PmfCast c;
        c.pmf = &SP::Pollen::cServerResponse_s0061_4f20::EndPollinatorResponse;
        p.first = L"PollinatorResponse";
        p.second = c.m;
        gEndHandlers.insert(p);
    }
    {
        PmfCast c;
        c.pmf = &SP::Pollen::cServerResponse_s0061_4f20::GetStatus;
        p.first = L"Status";
        p.second = c.m;
        gEndHandlers.insert(p);
    }
    gXMLMemorySuite.malloc_fcn = FUN_006abeb0;
    gXMLMemorySuite.realloc_fcn = FUN_00900b10;
    gXMLMemorySuite.free_fcn = (void (__cdecl*)(void*))&f_47410;
    gbDictInit = true;
}

// 0x00c2e4e0 (the retail linker folded every empty function into this one)
void SP::Pollen::cServerResponse_s0061_4f20::Noop()
{
}

// @ 0x00615790
SP::Pollen::cServerResponse_s0061_4f20::cServerResponse_s0061_4f20()
: mnReturnCode(2), mAssetList(), mpXMLParser(0), mbInResponse(false), mbOpen(false), mParseStatus(1), mnBytesRead(0)
{
    if (!gbDictInit)
        SetupDict();
}

struct Elem16;                                                         // SPGonzago/SPAStar.cpp
struct Elem16Vec { void DoInsertValue(Elem16* pPos, const Elem16* pValue); };   // 0x00675b90

// @ 0x00676370
HandlerPair* HandlerMap::vector_insert(HandlerPair* pos, const HandlerPair& v)
{
    int nIndex = (int)(pos - mpBegin);
    if (pos == mpEnd && mpEnd != mpCapacity) {
        HandlerPair* pNew = mpEnd;
        mpEnd = pNew + 1;
        if (pNew != 0)
            *pNew = v;
    } else {
        ((Elem16Vec*)this)->DoInsertValue((Elem16*)pos, (const Elem16*)&v);
    }
    return mpBegin + nIndex;
}

// globals this file uses, with the values the game starts with
XML_Memory_Handling_Suite_s0061_4f20 gXMLMemorySuite;  // 0x015f4e78
HandlerMap gEndHandlers;  // 0x015f5024
HandlerMap gElementHandlers;  // 0x015f5088

#include "eastl/memory.h"
#include <string.h>

// @ 0x00933a50
template StrPair* eastl::uninitialized_copy_ptr<StrPair>(StrPair*, StrPair*, StrPair*);
