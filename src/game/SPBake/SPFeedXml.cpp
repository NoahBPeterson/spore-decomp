// src/game/SPBake/SPFeedXml.cpp -- migrated from slice(s) s00548d90, s00546f80, s00543590, s00546160, s00547e90, s00545220 by tools/migrate/rewrite.py
// Object file: SPBake/SPFeedXml.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/Feed/AtomDocument.h"
#include "SP/Feed/AtomEntry.h"
#include "SP/Feed/AtomParser.h"
#include "SP/Feed/FeedDescription.h"
#include "SP/Feed/HandshakeData.h"
#include "SP/Feed/HandshakeParser.h"
#include "SP/Feed/Person.h"
#include "EA/IO/IStream.h"
#include "EA/RefCountVTemplate.h"
#include "EA/Variant.h"
#include "eastl/allocator.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/vector_map.h"
#include <string.h>
#include <wchar.h>
#include "SP/EditorUtils/ExportContainers.h"
extern "C" void XML_GetParsingStatus(char *, int *);
extern "C" int XML_StopParser(char *, char);
struct Obj42 {  // defined in SPEditors/SPURL.cpp
    unsigned int* FUN_00546930(unsigned int*);  // 0x00546930
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern wchar_t gEmptyString16[];                                                 // 0x01667bac
extern "C" wchar_t gFeedWhitespace[];                                                // 0x013f3ae0
extern "C" __declspec(dllimport) long wcstol(const wchar_t* s, wchar_t** end, int base);
extern "C" __declspec(dllimport) unsigned long wcstoul(const wchar_t* s, wchar_t** end, int base);
#pragma intrinsic(wcscmp)

typedef unsigned int size_type;
typedef long off_type;
inline void* operator new(unsigned int, void* p) { return p; }

namespace EA {
namespace StdC {
extern "C" unsigned __int64 FUN_0092d710(const wchar_t* s, wchar_t** end, int base) throw(...);            // 0x0092d710
}
}

unsigned char IsFeedFeatureEnabled(int index);                                            // 0x00685520
eastl::string8* __cdecl String8_CtorSprintf(eastl::string8* self, int tag, const char* fmt, ...); // 0x00472f50

namespace eastl {

template <typename T>
inline const T& min_alt(const T& a, const T& b) {
    return b < a ? b : a;
}

const wchar_t* SearchWide(const wchar_t* p1Begin, const wchar_t* p1End,
                                            const wchar_t* p2Begin, const wchar_t* p2End);   // 0x005497e0
const wchar_t* CharTypeStringRFindFirstNotOf(const wchar_t* p1RBegin, const wchar_t* p1REnd,
                                             const wchar_t* p2Begin, const wchar_t* p2End);  // 0x00549840

struct WideStringOps : public basic_string<wchar_t, allocator> {
    enum { npos = static_cast<size_type>(-1) };
    WideStringOps& erase(size_type position = 0, size_type n = npos);            // 0x004228e0
    size_type find_first_not_of(const wchar_t* p, size_type position, size_type n) const;
    size_type find_last_not_of(const wchar_t* p, size_type position, size_type n) const;
};

template <typename T>
inline void DestroyString(basic_string<T, allocator>& s) {
    if ((s.mpCapacity - s.mpBegin) > 1) {
        T* p = s.mpBegin;
        size_type n = s.mpCapacity - s.mpBegin;
        delete[] static_cast<char*>(static_cast<void*>(p));
        (void)n;
    }
}

template <typename T, typename Allocator>
struct FeedVectorOps : public vector<T, Allocator> {
    void push_back() {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T();
        else
            DoInsertValue(this->mpEnd, T());
    }
    void DoInsertValue(T* position, const T& value);
    T* EraseRange(T* first, T* last);
    T& back() { return *(this->mpEnd - 1); }
    void clear() { this->erase(this->mpBegin, this->mpEnd); }
};

}  // namespace eastl

struct WString { void FreeBuffer(); };                                          // 0x004237d0 (the wide string's destructor body)

// The narrow string's destructor, in the layers retail expands inline (~basic_string -> DeallocateSelf -> DoFree ->
// allocator::deallocate); eastl/string.h declares no destructor.
struct StringAllocator_s00547840 {
    void deallocate(void* p, unsigned int) { delete[] static_cast<char*>(p); }
};
struct String8View_s00547840 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    StringAllocator_s00547840 mAllocator;
    void Destroy() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(char* p, unsigned int n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(char));
    }
};

template <int N> inline void DeadSlots_s00547840() { unsigned int unused[N]; }

namespace SP {
namespace Feed {

eFeedType GetFeedTypeFromURI(const char* uri);                                   // 0x005419c0
extern "C" void SP_ConfigManager_Init(const eastl::string16& s, __int64* pTime) throw(...);                    // 0x00541680
extern const wchar_t* kTypeAttr;                                                 // 0x013f396c
extern const wchar_t* kHrefAttr;                                                 // 0x013f3970
extern const wchar_t* kRelAttr;                                                  // 0x013f3974

typedef eastl::FeedVectorOps<FeedDescription, eastl::sp_vector_allocator> FeedList;

// @ 0x00547840
inline FeedDescription::~FeedDescription() {
    reinterpret_cast<String8View_s00547840*>(&mID)->Destroy();
    reinterpret_cast<String8View_s00547840*>(&mLinkURL)->Destroy();
    reinterpret_cast<WString*>(&mSubtitle)->FreeBuffer();
    reinterpret_cast<WString*>(&mTitle)->FreeBuffer();
    reinterpret_cast<WString*>(&mAuthor)->FreeBuffer();
    DeadSlots_s00547840<9>();   // dead /Od stack slots retail reserves (three per wide string)
}

FeedDescription* RelocateFeedDescriptions(FeedDescription* first, FeedDescription* last, FeedDescription* dst); // 0x0054a3c0

static inline bool HasHeapAllocationHeader(const FeedDescription* ptr) {
    const unsigned int* words = static_cast<const unsigned int*>(static_cast<const void*>(ptr));
    return words[-1] != 0;
}

static inline void AssignString16(eastl::string16& dst, const eastl::string16& src) {
    if (&src != &dst)
        dst.assign(src.mpBegin, src.mpEnd);
}

// Retail HandshakeData adds mnField20 at +0x20 past dev PDB's 0x20-byte HandshakeData.
struct HandshakeDataRetail : public HandshakeData {
    int mnField20;                                                               // +0x20
};

// Retail HandshakeParser adds mpList28 (+0x28) and mCurListID (+0x3c) relative to dev PDB's HandshakeParser.h.
class HandshakeParserRetail : public EA::RefCountVTemplate<int>, public EA::IO::IStream {
public:
    HandshakeParserRetail();
    virtual ~HandshakeParserRetail();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);

    bool SetLists(FeedList* pMyFeeds, FeedList* pSubscriptions, FeedList* pList28, HandshakeDataRetail* pData);
    bool ResetParser();
    bool Open();
    void StartDoc();
    void EndDoc();
    void StartFeed();
    void EndFeed();
    void StartAuthor();
    void EndAuthor();
    void EndName();
    void EndAuthorID();
    void BeginList(FeedList* pList, unsigned int listID);
    void EndList();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void StartLink(const wchar_t** attrs);
    void EndId();
    void EndUpdated();
    void EndNextID();
    void EndUserID();
    void EndField20();
    void EndScreenName();

    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs); // 0x00546160
    static void EndElementHandler(void* ud, const wchar_t* name);                          // 0x005462f0
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);                 // 0x00546600

    XML_ParserStruct* mpXMLParser;                                               // +0x0c
    eastl::string16 mCharacterData;                                              // +0x10
    FeedList* mpMyFeeds;                                                         // +0x20
    FeedList* mpSubscriptions;                                                   // +0x24
    FeedList* mpList28;                                                          // +0x28
    HandshakeDataRetail* mpHandshakeData;                                        // +0x2c
    bool mbInDoc;                                                                // +0x30
    FeedList* mpCurList;                                                         // +0x34
    FeedDescription* mpCurFeed;                                                  // +0x38
    unsigned int mCurListID;                                                     // +0x3c
    bool mbInAuthor;                                                             // +0x40
    bool mbOpen;                                                                 // +0x41
    XML_Status mParseStatus;                                                     // +0x44
    long mBitesRead;                                                             // +0x48
};

struct LinkNode {                                                                // eastl::pair<const wchar_t*, unsigned int>
    const wchar_t* mpKey;                                                        // +0x00
    unsigned int mnValue;                                                        // +0x04
};

struct LinkRange {
    LinkNode* first;                                                             // +0x00
    LinkNode* second;                                                            // +0x04
};

LinkNode* LowerBoundLinkNode(LinkNode* first, LinkNode* last, const wchar_t* const* key, AtomParser::char16less cmp); // 0x0054a2d0

struct LinkMap : public eastl::vector_map<const wchar_t*, unsigned int, AtomParser::char16less> {
    LinkRange* FindRange(LinkRange* outRange, const wchar_t* const* key);        // 0x00548910
};

extern LinkMap gLinkMap;                                                         // 0x015e2f54

struct LinkStringMap : public eastl::vector_map<unsigned int, eastl::string8> {
};

// Retail AtomEntry is 0x118 bytes (dev PDB AtomEntry.h is 0x80 bytes) with mLinkMap at +0x8c.
struct AtomEntryRetail {
    eastl::string8 mID;                                                          // +0x00
    unsigned __int64 mnAssetID;                                                  // +0x10
    eastl::string16 mTitle;                                                      // +0x18
    __int64 mUpdated;                                                            // +0x28
    EA::AutoRefCount<Person> mpAuthor;                                           // +0x30
    unsigned int mRetailFields34[22];                                            // +0x34..+0x8b
    LinkStringMap mLinkMap;                                                      // +0x8c
};

struct AtomParserImageOps : public AtomParser {
    void StartImage(const wchar_t** attrs, int mode);                            // 0x00543c10
};

static int CompareWideString(const wchar_t* a, const wchar_t* b) {
    for (;;) {
        if (*b != *a)
            return *b < *a ? -1 : 1;
        if (*b == 0)
            return 0;
        ++a;
        ++b;
    }
}

}  // namespace Feed
}  // namespace SP

// @ 0x00543c10
void SP::Feed::AtomParserImageOps::StartImage(const wchar_t** attrs, int mode)
{
    struct Tag {
        unsigned char v;
    };
    struct H {
        static __forceinline LinkNode* End(LinkMap* m) {
            return static_cast<LinkNode*>(static_cast<void*>(m->mpEnd));
        }
        static __forceinline LinkNode* Find(LinkMap* m, const wchar_t* const* k) {
            LinkRange res;
            m->FindRange(&res, k);
            unsigned int pad1[6];
            if (res.first != res.second)
                return res.first;
            return End(m);
        }
        static __forceinline void Assign(eastl::string8& dst, const eastl::string8& src) {
            unsigned int pad2[18];
            if (&src != &dst)
                dst.assign(src.mpBegin, src.mpEnd);
        }
        static __forceinline void DestroyStr(eastl::string8& s) {
            if ((s.mpCapacity - s.mpBegin) > 1) {
                size_type g = static_cast<size_type>(s.mpCapacity - s.mpBegin);
                char* v = s.mpBegin;
                void* p;
                if (v) {
                    p = v;
                    operator delete[](p);
                }
                (void)g;
            }
        }
    };
    if (mbInDoc) {
        const wchar_t** v = attrs;
        const wchar_t* rel = 0;
        const wchar_t* res = 0;
        while (*v != 0) {
            const wchar_t* k = *v++;
            const wchar_t* value = *v++;
            if (wcscmp(k, ::SP::Feed::kTypeAttr) == 0) {
                rel = value;
            } else if (wcscmp(k, ::SP::Feed::kHrefAttr) == 0) {
                res = value;
            }
        }
        if (mpCurEntry != 0 && rel != 0 && res != 0) {
            LinkNode* it = H::Find(&gLinkMap, &rel);
            if (it != H::End(&gLinkMap)) {
                unsigned int type = it->mnValue;
                if (type == 0x2f7d0004) {
                    eastl::string8 local;
                    H::Assign(
                        *reinterpret_cast<eastl::string8*>(
                            reinterpret_cast<Obj42*>(&static_cast<AtomEntryRetail*>(static_cast<void*>(mpCurEntry))->mLinkMap)->FUN_00546930(reinterpret_cast<unsigned int*>(&mode))),
                        *String8_CtorSprintf(&local, Tag().v, "%ls", res));
                    H::DestroyStr(local);
                }
            }
        }
    }
}

namespace SP { namespace Feed {
extern const wchar_t* kAtomFeed;
extern const wchar_t* kAtomEntry;
extern const wchar_t* kAtomAuthor;
extern const wchar_t* kAtomTitle;
extern const wchar_t* kAtomSubtitle;
extern const wchar_t* kAtomName;
extern const wchar_t* kAtomUri;
extern const wchar_t* kAtomId;
extern const wchar_t* kAtomParent;
extern const wchar_t* kAtomOriginal;
extern const wchar_t* kAtomPublished;
extern const wchar_t* kAtomUpdated;
extern const wchar_t* kAtomSubcount;
extern const wchar_t* kAtomSummary;
extern const wchar_t* kAtomStat;
extern const wchar_t* kAtomLink;
extern const wchar_t* kAtomCategory;
extern const wchar_t* kAtomModelType;
extern const wchar_t* kAtomImage1;
extern const wchar_t* kAtomImage2;
extern const wchar_t* kAtomImage3;
extern const wchar_t* kAtomImage4;
extern const wchar_t* kAtomNotify;
extern const wchar_t* kAtomMaxisMade;
extern const wchar_t* kMimeCell;
extern const wchar_t* kMimeCreature;
extern const wchar_t* kMimeBuilding;
extern const wchar_t* kMimeVehicle;
extern const wchar_t* kMimeUFO;
extern const wchar_t* kMimeFlora;
extern const wchar_t* kMimeAdventure;
extern const wchar_t* kMimePNG;
}}  // namespace SP::Feed

// ---------------------------------------------------------------- slice s00543f00 (AtomParser static handler-table init)
namespace s00543f00 {

namespace eastl
{
    template <typename T1, typename T2>
    struct pair
    {
        T1 first;
        T2 second;
        pair(const T1& x, const T2& y) : first(x), second(y) {}
        template <typename U, typename V>
        pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
    };
    template <typename T1, typename T2>
    inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

    template <typename Result, typename T>
    class mem_fun_t
    {
    public:
        typedef Result (T::*MemberFunction)();
        explicit mem_fun_t(MemberFunction pMemberFunction) : mpMemberFunction(pMemberFunction) {}
        Result operator()(T* pT) const { return (pT->*mpMemberFunction)(); }
    protected:
        MemberFunction mpMemberFunction;
    };
    template <typename Result, typename T, typename Argument>
    class mem_fun1_t
    {
    public:
        typedef Result (T::*MemberFunction)(Argument);
        explicit mem_fun1_t(MemberFunction pMemberFunction) : mpMemberFunction(pMemberFunction) {}
        Result operator()(T* pT, Argument arg) const { return (pT->*mpMemberFunction)(arg); }
    protected:
        MemberFunction mpMemberFunction;
    };
    template <typename Result, typename T>
    inline mem_fun_t<Result, T> mem_fun(Result (T::*MemberFunction)()) { return mem_fun_t<Result, T>(MemberFunction); }
    template <typename Result, typename T, typename Argument>
    inline mem_fun1_t<Result, T, Argument> mem_fun(Result (T::*MemberFunction)(Argument)) { return mem_fun1_t<Result, T, Argument>(MemberFunction); }

    template <typename T> inline int distance(T* first, T* last) { return (int)(last - first); }
    template <typename T> inline void advance(T*& i, int n) { i += n; }
    template <typename ForwardIterator, typename T, typename Compare>
    ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare)
    {
        int d = eastl::distance(first, last);
        while (d > 0) {
            ForwardIterator i = first;
            int d2 = d >> 1;
            eastl::advance(i, d2);
            if (compare(*i, value)) { first = ++i; d -= d2 + 1; }
            else d = d2;
        }
        return first;
    }

    class allocator_s00543f00 { public: const char* mpName; uint32_t mFlags; };

    template <typename T>
    class vector_s00543f00
    {
    public:
        typedef T value_type;
        typedef T* iterator;
        typedef unsigned int size_type;
        iterator begin() { return mpBegin; }
        iterator end() { return mpEnd; }
        iterator erase(iterator first, iterator last);
        void reserve(size_type n);
        iterator insert(iterator position, const value_type& value)
        {
            const int n = (int)(position - mpBegin);
            if ((position != mpEnd) || (mpEnd == mpCapacity))
                DoInsertValue(position, value);
            else
                ::new(mpEnd++) value_type(value);
            return mpBegin + n;
        }
        void DoInsertValue(iterator position, const value_type& value);
        void clear() { erase(mpBegin, mpEnd); }
    protected:
        T* mpBegin;
        T* mpEnd;
        T* mpCapacity;
        allocator_s00543f00 mAllocator;
    };

    template <typename Key, typename Value, typename Compare>
    class map_value_compare
    {
    public:
        Compare c;
        bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
        bool operator()(const Value& a, const Key& b) const { return c(a.first, b); }
        bool operator()(const Key& a, const Value& b) const { return c(a, b.first); }
    };

    template <typename Key, typename T, typename Compare>
    class vector_map_s00543f00 : public vector_s00543f00< pair<Key, T> >
    {
    public:
        typedef vector_s00543f00< pair<Key, T> > base_type;
        typedef pair<Key, T> value_type;
        typedef value_type* iterator;
        typedef map_value_compare<Key, value_type, Compare> value_compare;
        pair<iterator, bool> insert(const value_type& value)
        {
            const iterator itLB(lower_bound(value.first));
            if ((itLB != base_type::end()) && !mValueCompare(value, *itLB))
                return pair<iterator, bool>(itLB, false);
            return pair<iterator, bool>(base_type::insert(itLB, value), true);
        }
        iterator lower_bound(const Key& k)
        {
            return eastl::lower_bound(base_type::begin(), base_type::end(), k, mValueCompare);
        }
    protected:
        value_compare mValueCompare;
    };
}

struct XML_Memory_Handling_Suite_s00543f00
{
    void* (*malloc_fcn)(size_t size);
    void* (*realloc_fcn)(void* ptr, size_t size);
    void  (*free_fcn)(void* ptr);
};

}  // namespace s00543f00

namespace s00542980 {
namespace eastl = ::s00543f00::eastl;
using ::s00543f00::XML_Memory_Handling_Suite_s00543f00;
namespace SP { namespace Feed {
using namespace ::SP::Feed;

class AtomParser_s00542980 : public ::SP::Feed::AtomParserImageOps
{
public:
    struct char16less { bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; } };
    typedef eastl::mem_fun1_t<void, AtomParser_s00542980, const wchar_t**> StartHandler;
    typedef eastl::mem_fun_t<void, AtomParser_s00542980> EndHandler;
    typedef eastl::vector_map_s00543f00<const wchar_t*, StartHandler, char16less> StartHandlerMap;
    typedef eastl::vector_map_s00543f00<const wchar_t*, EndHandler, char16less> EndHandlerMap;
    typedef eastl::vector_map_s00543f00<const wchar_t*, uint32_t, char16less> MimeTypeMap;
    static void StaticInit();
    void StartDoc(const wchar_t** attrs);
    void StartEntry(const wchar_t** attrs);
    void StartAuthor(const wchar_t** attrs);
    void StartParent(const wchar_t** attrs);
    void StartOriginalAuthor(const wchar_t** attrs);
    void StartStat(const wchar_t** attrs);
    void StartLink(const wchar_t** attrs);
    void StartCategory(const wchar_t** attrs);
    void StartImage1(const wchar_t** attrs);                                     // 0x00543b90
    void StartImage2(const wchar_t** attrs);                                     // 0x00543bb0
    void StartImage3(const wchar_t** attrs);                                     // 0x00543bd0
    void StartImage4(const wchar_t** attrs);                                     // 0x00543bf0
    void EndDoc();
    void EndEntry();
    void EndAuthor();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void EndName();
    void EndUri();
    void EndId();
    void EndParent();
    void EndOriginal();
    void EndUpdated();
    void EndPublished();
    void EndSummary();
    void EndStat();
    void EndNotify();
    void EndMaxisMade();
    void EndModelType();
    static StartHandlerMap sStartHandlers;
    static EndHandlerMap sEndHandlers;
    static MimeTypeMap sMimeTypes;
    static XML_Memory_Handling_Suite_s00543f00 sMemSuite;
    static bool sbInitialized;
};

const uint32_t kTypeCell = 0x3d97a8e4;
const uint32_t kTypeCreature = 0x2b978c46;
const uint32_t kTypeBuilding = 0x2399be55;
const uint32_t kTypeVehicle = 0x24682294;
const uint32_t kTypeUFO = 0x476a98c7;
const uint32_t kTypeFlora = 0x438f6347;
const uint32_t kTypeAdventure = 0x366a930d;

void* XMLMalloc(size_t size);
void* XMLRealloc(void* ptr, size_t size);
void  XMLFree(void* ptr);

// @ 0x00543f00
void AtomParser_s00542980::StaticInit()
{
    sStartHandlers.clear();
    sStartHandlers.reserve(6);
    sStartHandlers.insert(eastl::make_pair(kAtomFeed,     eastl::mem_fun(&AtomParser_s00542980::StartDoc)));
    sStartHandlers.insert(eastl::make_pair(kAtomEntry,    eastl::mem_fun(&AtomParser_s00542980::StartEntry)));
    sStartHandlers.insert(eastl::make_pair(kAtomAuthor,   eastl::mem_fun(&AtomParser_s00542980::StartAuthor)));
    sStartHandlers.insert(eastl::make_pair(kAtomParent,   eastl::mem_fun(&AtomParser_s00542980::StartParent)));
    sStartHandlers.insert(eastl::make_pair(kAtomOriginal, eastl::mem_fun(&AtomParser_s00542980::StartOriginalAuthor)));
    sStartHandlers.insert(eastl::make_pair(kAtomStat,     eastl::mem_fun(&AtomParser_s00542980::StartStat)));
    sStartHandlers.insert(eastl::make_pair(kAtomLink,     eastl::mem_fun(&AtomParser_s00542980::StartLink)));
    sStartHandlers.insert(eastl::make_pair(kAtomCategory, eastl::mem_fun(&AtomParser_s00542980::StartCategory)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage1,   eastl::mem_fun(&AtomParser_s00542980::StartImage1)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage2,   eastl::mem_fun(&AtomParser_s00542980::StartImage2)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage3,   eastl::mem_fun(&AtomParser_s00542980::StartImage3)));
    sStartHandlers.insert(eastl::make_pair(kAtomImage4,   eastl::mem_fun(&AtomParser_s00542980::StartImage4)));
    sEndHandlers.clear();
    sEndHandlers.reserve(14);
    sEndHandlers.insert(eastl::make_pair(kAtomFeed,      eastl::mem_fun(&AtomParser_s00542980::EndDoc)));
    sEndHandlers.insert(eastl::make_pair(kAtomEntry,     eastl::mem_fun(&AtomParser_s00542980::EndEntry)));
    sEndHandlers.insert(eastl::make_pair(kAtomAuthor,    eastl::mem_fun(&AtomParser_s00542980::EndAuthor)));
    sEndHandlers.insert(eastl::make_pair(kAtomTitle,     eastl::mem_fun(&AtomParser_s00542980::EndTitle)));
    sEndHandlers.insert(eastl::make_pair(kAtomSubtitle,  eastl::mem_fun(&AtomParser_s00542980::EndSubtitle)));
    sEndHandlers.insert(eastl::make_pair(kAtomSubcount,  eastl::mem_fun(&AtomParser_s00542980::EndSubcount)));
    sEndHandlers.insert(eastl::make_pair(kAtomName,      eastl::mem_fun(&AtomParser_s00542980::EndName)));
    sEndHandlers.insert(eastl::make_pair(kAtomUri,       eastl::mem_fun(&AtomParser_s00542980::EndUri)));
    sEndHandlers.insert(eastl::make_pair(kAtomId,        eastl::mem_fun(&AtomParser_s00542980::EndId)));
    sEndHandlers.insert(eastl::make_pair(kAtomParent,    eastl::mem_fun(&AtomParser_s00542980::EndParent)));
    sEndHandlers.insert(eastl::make_pair(kAtomOriginal,  eastl::mem_fun(&AtomParser_s00542980::EndOriginal)));
    sEndHandlers.insert(eastl::make_pair(kAtomUpdated,   eastl::mem_fun(&AtomParser_s00542980::EndUpdated)));
    sEndHandlers.insert(eastl::make_pair(kAtomPublished, eastl::mem_fun(&AtomParser_s00542980::EndPublished)));
    sEndHandlers.insert(eastl::make_pair(kAtomSummary,   eastl::mem_fun(&AtomParser_s00542980::EndSummary)));
    sEndHandlers.insert(eastl::make_pair(kAtomStat,      eastl::mem_fun(&AtomParser_s00542980::EndStat)));
    sEndHandlers.insert(eastl::make_pair(kAtomNotify,    eastl::mem_fun(&AtomParser_s00542980::EndNotify)));
    sEndHandlers.insert(eastl::make_pair(kAtomMaxisMade, eastl::mem_fun(&AtomParser_s00542980::EndMaxisMade)));
    sEndHandlers.insert(eastl::make_pair(kAtomModelType, eastl::mem_fun(&AtomParser_s00542980::EndModelType)));
    sMimeTypes.clear();
    sMimeTypes.reserve(9);
    sMimeTypes.insert(eastl::make_pair(kMimeCell,      kTypeCell));
    sMimeTypes.insert(eastl::make_pair(kMimeCreature,  kTypeCreature));
    sMimeTypes.insert(eastl::make_pair(kMimeBuilding,  kTypeBuilding));
    sMimeTypes.insert(eastl::make_pair(kMimeVehicle,   kTypeVehicle));
    sMimeTypes.insert(eastl::make_pair(kMimeUFO,       kTypeUFO));
    sMimeTypes.insert(eastl::make_pair(kMimeFlora,     kTypeFlora));
    sMimeTypes.insert(eastl::make_pair(kMimeAdventure, kTypeAdventure));
    sMimeTypes.insert(eastl::make_pair(kMimePNG,       0x2f7d0004));
    sMimeTypes.insert(eastl::make_pair(L"img/png",     0x2f7d0004));
    sMemSuite.malloc_fcn  = XMLMalloc;
    sMemSuite.realloc_fcn = XMLRealloc;
    sMemSuite.free_fcn    = XMLFree;
    sbInitialized = true;
}

AtomParser_s00542980::StartHandlerMap AtomParser_s00542980::sStartHandlers;      // 0x015e2e48
AtomParser_s00542980::EndHandlerMap AtomParser_s00542980::sEndHandlers;          // 0x015e2da8
XML_Memory_Handling_Suite_s00543f00 AtomParser_s00542980::sMemSuite;             // 0x015e2d90
bool AtomParser_s00542980::sbInitialized = false;                                // 0x015e2d9c

}} // namespace SP::Feed
}  // namespace s00542980

// @ 0x00543b90
void s00542980::SP::Feed::AtomParser_s00542980::StartImage1(const wchar_t** attrs)
{ StartImage(attrs, 1); }

// @ 0x00543bb0
void s00542980::SP::Feed::AtomParser_s00542980::StartImage2(const wchar_t** attrs)
{ StartImage(attrs, 2); }

// @ 0x00543bd0
void s00542980::SP::Feed::AtomParser_s00542980::StartImage3(const wchar_t** attrs)
{ StartImage(attrs, 3); }

// @ 0x00543bf0
void s00542980::SP::Feed::AtomParser_s00542980::StartImage4(const wchar_t** attrs)
{ StartImage(attrs, 4); }

// ---------------------------------------------------------------- slice s00545220 (expat callbacks + HandshakeParser)
struct WStr6 { WStr6 &Erase(unsigned int, unsigned int); }; // 0x004228e0

namespace s00545220 {

typedef unsigned int size_type;
typedef int off_type;

struct XML_ParserStruct;
typedef XML_ParserStruct* XML_Parser;
struct XML_Memory_Handling_Suite_s00545220;
struct XML_ParsingStatus_s00545220 { int parsing; unsigned char finalBuffer; };
extern "C" {
XML_Parser XML_ParserCreate_MM(const char* encoding, const XML_Memory_Handling_Suite_s00545220* ms, const char* sep);
void XML_ParserFree(XML_Parser p);
int XML_Parse(XML_Parser p, const char* s, int len, int isFinal);
unsigned char XML_ParserReset(XML_Parser p, const char* encoding);
void XML_SetUserData(XML_Parser p, void* userData);
void XML_SetElementHandler(XML_Parser p, void (*start)(void*, const wchar_t*, const wchar_t**),
                           void (*end)(void*, const wchar_t*));
void XML_SetCharacterDataHandler(XML_Parser p, void (*h)(void*, const wchar_t*, int));
int XML_GetErrorCode(XML_Parser p);
}
extern XML_Memory_Handling_Suite_s00545220 gXMLMemorySuite;

void* operator new(unsigned int size);
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
#pragma intrinsic(wcscmp)
extern "C" __declspec(dllimport) unsigned long wcstoul(const wchar_t* s, wchar_t** end, int base);
extern "C" __declspec(dllimport) long wcstol(const wchar_t* s, wchar_t** end, int base);
using ::gEmptyString16;

inline size_type CharStrlen(const wchar_t* s) {
    const wchar_t* p = s;
    while (*p) ++p;
    return (size_type)(p - s);
}
namespace eastl {
class allocator_s00545220 { public:
    allocator_s00545220() {}
    void deallocate(void* p, size_type) { delete[] (char*)p; }
};

template <typename T, typename A = allocator_s00545220>
struct basic_string_s00545220 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    basic_string_s00545220(const A& allocator = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {
        mpBegin = (T*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~basic_string_s00545220() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type n) { if (p) mAllocator.deallocate(p, n * sizeof(T)); }
    void clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } }
    basic_string_s00545220& assign(const T* pBegin, const T* pEnd);
    basic_string_s00545220& operator=(const T* p) { return assign(p, p + CharStrlen(p)); }
    basic_string_s00545220& operator=(const basic_string_s00545220& x) {
        if (&x != this) assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    const T* c_str() const { return mpBegin; }
    enum { npos = (size_type)-1 };
    void resize(size_type n);
    basic_string_s00545220& erase(size_type position = 0, size_type n = npos);
    size_type find_first_not_of(const T* p, size_type position, size_type n) const;
    size_type find_first_not_of(const T* p, size_type position = 0) const {
        return reinterpret_cast<const ::eastl::WideStringOps*>(this)->find_first_not_of(p, position, CharStrlen(p));
    }
    size_type find_last_not_of(const T* p, size_type position, size_type n) const;
    size_type find_last_not_of(const T* p, size_type position = npos) const {
        return reinterpret_cast<const ::eastl::WideStringOps*>(this)->find_last_not_of(p, position, CharStrlen(p));
    }
    basic_string_s00545220& sprintf(const T* pFormat, ...);
};
}  // namespace eastl
typedef eastl::basic_string_s00545220<wchar_t> string16;
typedef eastl::basic_string_s00545220<char> string8;

namespace EA {
template <typename T> class RefCountTemplate_s00545220 { public:
    RefCountTemplate_s00545220() : mRefCount(0) {}
    virtual ~RefCountTemplate_s00545220() {}
    T mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release() {
        int count = mRefCount - 1;
        mRefCount = mRefCount - 1;
        if (count) return count;
        mRefCount = 1;
        delete this;
        return 0;
    }
};
template <typename T> class AutoRefCount_s00545220 { public:
    T* mpObject;
    AutoRefCount_s00545220(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s00545220() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s00545220& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    AutoRefCount_s00545220& operator=(const AutoRefCount_s00545220& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
template <typename T> class RefCountVTemplate_s00545220 {
public:
    RefCountVTemplate_s00545220() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s00545220() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    T mRefCount;
};
namespace IO {
enum PositionType { kPositionTypeBegin, kPositionTypeCurrent, kPositionTypeEnd };
class IStream_s00545220 {
public:
    virtual ~IStream_s00545220() {}
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const = 0;
    virtual int GetState() const = 0;
    virtual bool Close() = 0;
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(PositionType positionType = kPositionTypeBegin) const = 0;
    virtual bool SetPosition(off_type position, PositionType positionType = kPositionTypeBegin) = 0;
    virtual size_type GetAvailable() const = 0;
    virtual size_type Read(void* pData, size_type nSize) = 0;
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize) = 0;
};
}  // namespace IO
struct Variant_s00545220 {
    struct Generic { unsigned int mData[4]; };
    struct Pointer { const void* mpData; unsigned int mnSize; unsigned int mnCount; };
    enum { kFlagUnsized = 2, kFlagAllocated = 4, kFlagNoCopy = 8, kFlagPointer = 0x30 };
    union { Generic mGeneric; Pointer mPointer; int mInt32; float mFloat; };
    unsigned short mFlags;
    unsigned short mTypeId;
    Variant_s00545220() : mFlags(0), mTypeId(0) {}
    ~Variant_s00545220() { if (mFlags & kFlagAllocated) Destruct(false); }
    Variant_s00545220& operator=(const Variant_s00545220& x);
    template <typename T> Variant_s00545220& operator=(const T& x);
    void Destruct(bool bReconstruct);
    void Construct(const Variant_s00545220& x, unsigned short flags);
    void Construct(unsigned short typeId, unsigned short flags, const void* pData, unsigned int nSize, unsigned int nCount);
};
}  // namespace EA

namespace SP {
namespace Feed {

struct Person_s00545220 : EA::RefCountTemplate_s00545220<int> {
    string16 mName;
    unsigned __int64 mnID;
};
struct Link_s00545220 {
    string16 mName;
    string16 mType;
    EA::Variant_s00545220 mValue;
};
template <typename T> struct EntryVector_s00545220 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned int mAllocator;
    T& push_back() {
        if (mpEnd < mpCapacity) ::new (mpEnd++) T();
        else DoInsertValue(mpEnd, T());
        return *(mpEnd - 1);
    }
    void DoInsertValue(T* position, const T& value);
    T* erase(T* position);
    T& back() { return *(mpEnd - 1); }
};
struct AtomEntry_s00545220 {
    AtomEntry_s00545220();
    ~AtomEntry_s00545220();
    string8 mID;
    unsigned __int64 mnAssetID;
    string16 mTitle;
    __int64 mUpdated;
    __int64 mPublished;
    __int64 mTime38;
    __int64 mParentAuthorID;
    string16 mParentScreenName;
    __int64 mTime58;
    __int64 mOriginalAuthorID;
    string16 mOriginalScreenName;
    EntryVector_s00545220<Link_s00545220> mLinkList;
    unsigned int pad88[7];
    EA::AutoRefCount_s00545220<Person_s00545220> mpAuthor;
    unsigned int padA8[9];
    unsigned int mnFlagsCC;
    string16 mSummary;
    unsigned int padE0[12];
    bool mbFlag110;
};
struct AtomDocument_s00545220 : EA::RefCountTemplate_s00545220<int> {
    string8 mID;
    unsigned int mIDHash;
    string16 mTitle;
    string16 mSubtitle;
    unsigned int pad3C;
    __int64 mUpdated;
    unsigned int mnSubcount;
    EA::AutoRefCount_s00545220<Person_s00545220> mpAuthor;
    unsigned int pad50[4];
    EntryVector_s00545220<AtomEntry_s00545220> mEntryList;
    unsigned int pad70;
    bool mbFlag74;
    string16 mText78;
};
class AtomParserStream : public EA::RefCountVTemplate_s00545220<int>, public EA::IO::IStream_s00545220 {
public:
    AtomParserStream();
    virtual ~AtomParserStream();
    virtual int AddRef();
    virtual int Release();
    virtual unsigned int GetType() const;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const;
    virtual bool SetSize(size_type size);
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush();
    virtual bool Write(const void* pData, size_type nSize);
    typedef void (AtomParserStream::*StartFn)(const wchar_t** attrs);
    typedef void (AtomParserStream::*EndFn)();
    static void SetupDict();
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);
    static void EndElementHandler(void* ud, const wchar_t* name);
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);
    static bool sbDictSetup;
    XML_Parser mpXMLParser;
    string16 mCharacterData;
    EA::AutoRefCount_s00545220<AtomDocument_s00545220> mpDocument;
    bool mbInDoc;
    AtomEntry_s00545220* mpCurEntry;
    EA::AutoRefCount_s00545220<Person_s00545220> mpCurAuthor;
    Link_s00545220* mpCurLink;
    bool mbOpen;
    int mParseStatus;
    long mBitesRead;
};

}  // namespace Feed
}  // namespace SP

struct XML_Memory_Handling_Suite_s00545220 {
    void* (*malloc_fcn)(unsigned int size);
    void* (*realloc_fcn)(void* p, unsigned int size);
    void (*free_fcn)(void* p);
};
namespace EA { namespace StdC {
unsigned __int64 StrtoU64(const wchar_t* s, wchar_t** end, int base);
} }
unsigned int FNVHash(const char* s, unsigned int seed, int lowercase);

class DefaultRefCounted_s00545220 {
public:
    virtual ~DefaultRefCounted_s00545220();
    int AddRef();
    int mnRefCount;
};
// @ 0x005454f0
int DefaultRefCounted_s00545220::AddRef() { return mnRefCount++ + 1; }

namespace eastl {
template <typename T1, typename T2> struct pair_s00545220 { T1 first; T2 second; };
struct binary_function_base_s00545220 {};
template <typename Result, typename T, typename Argument>
class mem_fun1_t_s00545220 : public binary_function_base_s00545220 { public:
    typedef Result (T::*MemberFunction)(Argument);
    MemberFunction mpMemberFunction;
    Result operator()(T* pT, Argument arg) const { return (pT->*mpMemberFunction)(arg); }
};
struct unary_function_base_s00545220 {};
template <typename Result, typename T>
class mem_fun_t_s00545220 : public unary_function_base_s00545220 { public:
    typedef Result (T::*MemberFunction)();
    MemberFunction mpMemberFunction;
    Result operator()(T* pT) const { return (pT->*mpMemberFunction)(); }
};
template <typename Key, typename T>
class vector_map_s00545220 { public:
    typedef pair_s00545220<Key, T> value_type;
    typedef value_type* iterator;
    iterator mpBegin;
    iterator mpEnd;
    iterator mpCapacity;
    unsigned int mAllocator;
    iterator end() { return mpEnd; }
    pair_s00545220<iterator, iterator> equal_range(const Key& k);
    iterator find(const Key& k) {
        const pair_s00545220<iterator, iterator> pairIts(equal_range(k));
        if (pairIts.first != pairIts.second) return pairIts.first;
        return end();
    }
};
}  // namespace eastl

namespace SP {
namespace Feed {
enum FeedType_s00545220 { kFeedTypeUser_s00545220 = 2 };
FeedType_s00545220 GetFeedTypeFromURI(const char* uri);
void ParseDateTime(const string16& s, __int64* pTime);
typedef eastl::vector_map_s00545220<const wchar_t*, eastl::mem_fun1_t_s00545220<void, AtomParserStream, const wchar_t**> > StartElementMap;
typedef eastl::vector_map_s00545220<const wchar_t*, eastl::mem_fun_t_s00545220<void, AtomParserStream> > EndElementMap;
extern StartElementMap sAtomStartElementMap;
extern EndElementMap sAtomEndElementMap;

// @ 0x005452b0
void AtomParserStream::EndElementHandler(void* pUserData, const wchar_t* name) {    struct Helper {
        __forceinline static void Pad6() { unsigned int s[6]; }
        __forceinline static void Pad2() { unsigned int s[2]; }
        __forceinline static EndElementMap::iterator Find(const wchar_t* const& k) {
            const eastl::pair_s00545220<EndElementMap::iterator, EndElementMap::iterator> pairIts(sAtomEndElementMap.equal_range(k));
            Pad6();
            if (pairIts.first != pairIts.second) return pairIts.first;
            return sAtomEndElementMap.end();
        }
    };
    AtomParserStream* pThis = (AtomParserStream*)pUserData;
    if (pThis->mpDocument) {
        EndElementMap::iterator it = Helper::Find(name);
        if (it != sAtomEndElementMap.end()) {
            string16& s = pThis->mCharacterData;
            reinterpret_cast< ::WStr6&>(s).Erase(0, s.find_first_not_of(L" \t\n\f\r"));
            Helper::Pad2();
            reinterpret_cast< ::WStr6&>(s).Erase(s.find_last_not_of(L" \t\n\f\r") + 1, (size_type)-1);
            Helper::Pad2();
            it->second(pThis);
        }
    }}

struct HandshakeData_s00545220 {
    string16 mScreenName;
    unsigned __int64 mnNextID;
    unsigned __int64 mnUserID;
    int mnField20;
};
struct FeedDescription_s00545220 {
    string16 mAuthor;
    unsigned __int64 mnAuthorID;
    string16 mTitle;
    string16 mSubtitle;
    __int64 mUpdated;
    unsigned int mnSubCount;
    string8 mLinkURL;
    string8 mID;
    unsigned int mnIDHash;
    int mFeedType;
    unsigned int pad6C;
};
struct FeedList_s00545220 {
    FeedDescription_s00545220* mpBegin;
    FeedDescription_s00545220* mpEnd;
    FeedDescription_s00545220* mpCapacity;
    unsigned int mAllocator;
    FeedDescription_s00545220& push_back() {
        if (mpEnd < mpCapacity) ::new (mpEnd++) FeedDescription_s00545220();
        else DoInsertValue(mpEnd, FeedDescription_s00545220());
        return *(mpEnd - 1);
    }
    void DoInsertValue(FeedDescription_s00545220* position, const FeedDescription_s00545220& value);
    FeedDescription_s00545220& back() { return *(mpEnd - 1); }
    FeedDescription_s00545220* erase(FeedDescription_s00545220* first, FeedDescription_s00545220* last);
    void clear() { erase(mpBegin, mpEnd); }
};
extern XML_Memory_Handling_Suite_s00545220 gXMLMemorySuite_s00545220;
void* XMLMalloc(unsigned int size);
void* XMLRealloc(void* p, unsigned int size);
void XMLFree(void* p);
extern const wchar_t* kRelAttr;
extern const wchar_t* kTypeAttr;
extern const wchar_t* kHrefAttr;

class HandshakeParser_s00545220 : public EA::RefCountVTemplate_s00545220<int>, public EA::IO::IStream_s00545220 {
public:
    HandshakeParser_s00545220();
    virtual ~HandshakeParser_s00545220();
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual unsigned int GetType() const = 0;
    virtual int GetAccessFlags() const;
    virtual int GetState() const;
    virtual bool Close();
    virtual size_type GetSize() const = 0;
    virtual bool SetSize(size_type size) = 0;
    virtual off_type GetPosition(EA::IO::PositionType positionType) const;
    virtual bool SetPosition(off_type position, EA::IO::PositionType positionType);
    virtual size_type GetAvailable() const;
    virtual size_type Read(void* pData, size_type nSize);
    virtual bool Flush() = 0;
    virtual bool Write(const void* pData, size_type nSize);
    bool SetLists(FeedList_s00545220* pMyFeeds, FeedList_s00545220* pSubscriptions, FeedList_s00545220* pList28, HandshakeData_s00545220* pData);
    bool ResetParser();
    bool Open();
    void StartDoc();
    void EndDoc();
    void StartFeed();
    void EndFeed();
    void StartAuthor();
    void EndAuthor();
    void EndName();
    void EndAuthorID();
    void BeginList(FeedList_s00545220* pList, unsigned int listID);
    void EndList();
    void EndTitle();
    void EndSubtitle();
    void EndSubcount();
    void StartLink(const wchar_t** attrs);
    void EndId();
    void EndUpdated();
    void EndNextID();
    void EndUserID();
    void EndField20();
    void EndScreenName();
    static void StartElementHandler(void* ud, const wchar_t* name, const wchar_t** attrs);
    static void EndElementHandler(void* ud, const wchar_t* name);
    static void CharacterDataHandler(void* ud, const wchar_t* s, int len);
    XML_Parser mpXMLParser;
    string16 mCharacterData;
    FeedList_s00545220* mpMyFeeds;
    FeedList_s00545220* mpSubscriptions;
    FeedList_s00545220* mpList28;
    HandshakeData_s00545220* mpHandshakeData;
    bool mbInDoc;
    FeedList_s00545220* mpCurList;
    FeedDescription_s00545220* mpCurFeed;
    unsigned int mCurListID;
    bool mbInAuthor;
    bool mbOpen;
    int mParseStatus;
    long mBitesRead;
};

// @ 0x005453c0
HandshakeParser_s00545220::HandshakeParser_s00545220()
    : mpXMLParser(0), mpMyFeeds(0), mpSubscriptions(0), mpList28(0), mpHandshakeData(0), mbInDoc(false),
      mpCurList(0), mpCurFeed(0), mCurListID(0), mbInAuthor(false), mbOpen(false), mParseStatus(1), mBitesRead(0) {
    gXMLMemorySuite_s00545220.malloc_fcn = XMLMalloc;
    gXMLMemorySuite_s00545220.realloc_fcn = XMLRealloc;
    gXMLMemorySuite_s00545220.free_fcn = XMLFree;
}
// @ 0x00545520
bool HandshakeParser_s00545220::SetPosition(off_type position, EA::IO::PositionType positionType) {
    return (positionType == EA::IO::kPositionTypeBegin && position == mBitesRead) ||
           (positionType == EA::IO::kPositionTypeCurrent && position == 0);
}
// @ 0x00545560
size_type HandshakeParser_s00545220::GetAvailable() const { return (size_type)-1; }
// @ 0x00545570
size_type HandshakeParser_s00545220::Read(void*, size_type) { return (size_type)-1; }
// @ 0x005455b0
HandshakeParser_s00545220::~HandshakeParser_s00545220() {
    if (mbOpen) Close();
    XML_ParserFree(mpXMLParser);
}
// @ 0x00545620
bool HandshakeParser_s00545220::SetLists(FeedList_s00545220* pMyFeeds, FeedList_s00545220* pSubscriptions,
        FeedList_s00545220* pList28, HandshakeData_s00545220* pData) {
    mpMyFeeds = pMyFeeds;
    mpSubscriptions = pSubscriptions;
    mpList28 = pList28;
    mpHandshakeData = pData;
    return mpMyFeeds && mpSubscriptions;
}
// @ 0x00545680
bool HandshakeParser_s00545220::ResetParser() {
    bool result = false;
    if (mpXMLParser) {
        XML_ParsingStatus_s00545220 status;
        XML_GetParsingStatus((char *)mpXMLParser, (int *)&status);
        if (status.parsing) {
            XML_ParserReset(mpXMLParser, 0);
            XML_SetUserData(mpXMLParser, this);
            XML_SetElementHandler(mpXMLParser, ::SP::Feed::HandshakeParserRetail::StartElementHandler, ::SP::Feed::HandshakeParserRetail::EndElementHandler);
            XML_SetCharacterDataHandler(mpXMLParser, ::SP::Feed::HandshakeParserRetail::CharacterDataHandler);
        }
        result = true;
    }
    return result;
}
// @ 0x00545710
bool HandshakeParser_s00545220::Open() {
    if (!mbOpen && mpMyFeeds && mpSubscriptions) {
        if (!mpXMLParser) {
            mpXMLParser = XML_ParserCreate_MM(0, &gXMLMemorySuite_s00545220, 0);
            XML_SetUserData(mpXMLParser, this);
            XML_SetElementHandler(mpXMLParser, ::SP::Feed::HandshakeParserRetail::StartElementHandler, ::SP::Feed::HandshakeParserRetail::EndElementHandler);
            XML_SetCharacterDataHandler(mpXMLParser, ::SP::Feed::HandshakeParserRetail::CharacterDataHandler);
        } else
            ResetParser();
        if (mpXMLParser) { mbOpen = true; mParseStatus = 1; mBitesRead = 0; }
    }
    return mbOpen;
}
// @ 0x005457e0
bool HandshakeParser_s00545220::Write(const void* pData, size_type nSize) {
    if (mbOpen && mpMyFeeds && mpSubscriptions) {
        mParseStatus = XML_Parse(mpXMLParser, (const char*)pData, nSize, false);
        mBitesRead += nSize;
        return mParseStatus == 1;
    }
    return false;
}
// @ 0x00545850
bool HandshakeParser_s00545220::Close() {
    if (mbOpen && mpMyFeeds && mpSubscriptions) {
        mParseStatus = XML_Parse(mpXMLParser, 0, 0, true);
        mbOpen = false;
        return mParseStatus == 1;
    }
    return mpMyFeeds && mpSubscriptions;
}
// @ 0x005458e0
int HandshakeParser_s00545220::GetAccessFlags() const { if (mbOpen) return 2; else return 0; }
// @ 0x00545910
int HandshakeParser_s00545220::GetState() const {
    if (mbOpen) {
        if (mParseStatus != 1) return XML_GetErrorCode(mpXMLParser);
        else return 0;
    } else
        return -2;
}
// @ 0x00545950
off_type HandshakeParser_s00545220::GetPosition(EA::IO::PositionType positionType) const {
    switch (positionType) {
    case EA::IO::kPositionTypeBegin: return mBitesRead; break;
    case EA::IO::kPositionTypeCurrent: return 0; break;
    case EA::IO::kPositionTypeEnd: return -1; break;
    }
    return -1;
}

}  // namespace Feed
}  // namespace SP

// 0x00545220 lifted from retail's machine code (StartElementHandler)
struct il2c_gm0_s00545220 { int m(unsigned int); };
typedef int (il2c_gm0_s00545220::*il2c_gp0_s00545220)(unsigned int);
extern "C" unsigned char g_015e2e48[];
extern "C" unsigned char g_015e2e4c[];
struct C_00548740_s00545220 { void FUN_00548740(unsigned int, unsigned int); };
// @ 0x00545220
extern "C" void __cdecl FUN_00545220(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_n;
    int dead_0[8];
    int v_l68_6;
    int v_l64;
    v_l8 = a4;
    v_l16_i = (int)(int)*(int*)((char*)v_l8 + 32);
    if (v_l16_i != 0) {
        ((::eastl::basic_string<wchar_t, ::eastl::allocator>*)(v_l8 + 16))->resize(0);
        ((C_00548740_s00545220*)(int)g_015e2e48)->FUN_00548740((unsigned int)(int)&v_l24, (unsigned int)(int)&a8);
        if (v_l24 != v_l20_q) {
            v_l12_40 = v_l24;
        } else {
            v_l60_n = *(int*)g_015e2e4c;
            v_l12_40 = v_l60_n;
        }
        v_l64 = *(int*)g_015e2e4c;
        if (v_l12_40 != v_l64) {
            v_l68_6 = v_l12_40 + 8;
            (((il2c_gm0_s00545220*)((int)((int)((v_l8) + (int)*(int*)((char*)(v_l68_6) + 4)))))->*(*(il2c_gp0_s00545220*)&(*(int*)((char*)(v_l68_6)))))((unsigned int)(a12));
        }
    }
    return;
}

}  // namespace s00545220

// @ 0x005459a0
namespace SP { namespace Feed {
void HandshakeParserRetail::StartDoc()
{
    int dead_0_15[10];
    int dead_2_66;
    int dead_1_12[15];
    FeedList* v_l48;
    int dead_3_16[15];
    FeedList* v_l116;
    FeedList* v_l224_64;
    int dead_4[11];
    if (mpMyFeeds && (mpSubscriptions && mpList28)) {
        v_l48 = mpMyFeeds;
        v_l48->erase(v_l48->mpBegin, v_l48->mpEnd);
        v_l116 = mpSubscriptions;
        v_l116->erase(v_l116->mpBegin, v_l116->mpEnd);
        v_l224_64 = mpList28;
        v_l224_64->erase(v_l224_64->mpBegin, v_l224_64->mpEnd);
        mpCurList = 0;
        mpCurFeed = 0;
        mCurListID = 0;
        mbInDoc = true;
    } else {
        XML_StopParser((char *)mpXMLParser, false);
    }
    (void)dead_0_15; (void)dead_2_66; (void)dead_1_12; (void)dead_3_16; (void)dead_4;
}
}}  // namespace SP::Feed

// @ 0x00545aa0
namespace SP { namespace Feed {
void HandshakeParserRetail::EndDoc()
{
    mpCurList = 0;
    mpCurFeed = 0;
    mbInDoc = false;
}
}}  // namespace SP::Feed

// @ 0x00545ad0
namespace SP { namespace Feed {
void HandshakeParserRetail::StartFeed()
{
    if (mpCurList) {
        mpCurList->push_back();
        mpCurFeed = &mpCurList->back();
    }
}
}}  // namespace SP::Feed

// @ 0x00545b20
namespace SP { namespace Feed {
void HandshakeParserRetail::EndFeed()
{
    if (mpCurFeed) {
        mpCurFeed->mFeedType = GetFeedTypeFromURI(mpCurFeed->mID.c_str());
        if (mpCurFeed->mFeedType == kFeedTypeUser && mpCurFeed->mnAuthorID == mpHandshakeData->mnUserID)
            mpCurFeed->mFeedType = kFeedTypeMyCreations;
        if (mCurListID == 0x725b8629)
            mpCurFeed->mFeedType = static_cast<eFeedType>(11);
        mpCurFeed = 0;
    }
}
}}  // namespace SP::Feed

// @ 0x00545bd0
namespace SP { namespace Feed {
void HandshakeParserRetail::StartAuthor()
{
    mbInAuthor = true;
}
}}  // namespace SP::Feed

// @ 0x00545bf0
namespace SP { namespace Feed {
void HandshakeParserRetail::EndAuthor()
{
    mbInAuthor = false;
}
}}  // namespace SP::Feed

// @ 0x00545c10
namespace SP { namespace Feed {
void HandshakeParserRetail::EndName()
{
    if (mpCurFeed)
        AssignString16(mpCurFeed->mAuthor, mCharacterData);
}
}}  // namespace SP::Feed

// @ 0x00545c60
namespace SP { namespace Feed {
void HandshakeParserRetail::EndAuthorID()
{
    if (mpCurFeed)
        mpCurFeed->mnAuthorID = EA::StdC::FUN_0092d710(mCharacterData.c_str(), 0, 10);
}
}}  // namespace SP::Feed

// @ 0x00545ca0
namespace SP { namespace Feed {
void HandshakeParserRetail::BeginList(FeedList* pList, unsigned int listID)
{
    mpCurList = pList;
    mCurListID = listID;
}
}}  // namespace SP::Feed

// @ 0x00545cc0
namespace SP { namespace Feed {
void HandshakeParserRetail::EndList()
{
    mpCurList = 0;
    mCurListID = 0;
}
}}  // namespace SP::Feed

// @ 0x00545ce0
namespace SP { namespace Feed {
void HandshakeParserRetail::EndTitle()
{
    if (mpCurFeed)
        AssignString16(mpCurFeed->mTitle, mCharacterData);
}
}}  // namespace SP::Feed

// @ 0x00545d30
namespace SP { namespace Feed {
void HandshakeParserRetail::EndSubtitle()
{
    if (mpCurFeed)
        AssignString16(mpCurFeed->mSubtitle, mCharacterData);
}
}}  // namespace SP::Feed

// @ 0x00545d80
namespace SP { namespace Feed {
void HandshakeParserRetail::EndSubcount()
{
    if (mpCurFeed)
        mpCurFeed->mnSubCount = wcstoul(mCharacterData.c_str(), 0, 10);
}
}}  // namespace SP::Feed

// @ 0x00545dc0
namespace SP { namespace Feed {
void HandshakeParserRetail::StartLink(const wchar_t** attrs)
{
    if (mpCurFeed) {
        const wchar_t** attr = attrs;
        const wchar_t* pLinkRel = 0;
        const wchar_t* pHref = 0;
        const wchar_t* pLinkType = 0;
        while (*attr) {
            const wchar_t* name = *attr++;
            const wchar_t* value = *attr++;
            // Retail compares "type" first. These two locals are never read, and their
            // names only keep the /Od stack order, so they do not say which value they hold.
            if (wcscmp(name, kTypeAttr) == 0)
                pLinkRel = value;
            else if (wcscmp(name, kRelAttr) == 0)
                pLinkType = value;
            else if (wcscmp(name, kHrefAttr) == 0)
                pHref = value;
        }
        if (pHref)
            mpCurFeed->mLinkURL.sprintf("%ls", pHref);
    }
}
}}  // namespace SP::Feed

// @ 0x00545fa0
namespace SP { namespace Feed {
void HandshakeParserRetail::EndId()
{
    if (mpCurFeed) {
        mpCurFeed->mID.sprintf("%ls", mCharacterData);
        mpCurFeed->mnIDHash = EA::Hash::FNV1_String8(mpCurFeed->mID.c_str(), 0x811c9dc5, 1);
    }
}
}}  // namespace SP::Feed

// @ 0x00546020
namespace SP { namespace Feed {
void HandshakeParserRetail::EndUpdated()
{
    if (mpCurFeed)
        SP_ConfigManager_Init(mCharacterData, &mpCurFeed->mUpdated);
}
}}  // namespace SP::Feed

// @ 0x00546050
namespace SP { namespace Feed {
void HandshakeParserRetail::EndNextID()
{
    if (mpHandshakeData)
        mpHandshakeData->mnNextID = EA::StdC::FUN_0092d710(mCharacterData.c_str(), 0, 10);
}
}}  // namespace SP::Feed

// @ 0x00546090
namespace SP { namespace Feed {
void HandshakeParserRetail::EndUserID()
{
    if (mpHandshakeData)
        mpHandshakeData->mnUserID = EA::StdC::FUN_0092d710(mCharacterData.c_str(), 0, 10);
}
}}  // namespace SP::Feed

// @ 0x005460d0
namespace SP { namespace Feed {
void HandshakeParserRetail::EndField20()
{
    if (mpHandshakeData)
        mpHandshakeData->mnField20 = wcstol(mCharacterData.c_str(), 0, 10);
}
}}  // namespace SP::Feed

// @ 0x00546110
namespace SP { namespace Feed {
void HandshakeParserRetail::EndScreenName()
{
    if (mpHandshakeData)
        AssignString16(mpHandshakeData->mScreenName, mCharacterData);
}
}}  // namespace SP::Feed

// @ 0x00546160
void SP::Feed::HandshakeParserRetail::StartElementHandler(void* userData, const wchar_t* name, const wchar_t** attrs)
{
    int v_l8;
    int v_l12;
    v_l12 = (int)userData;
    ((eastl::WideStringOps*)(v_l12 + 16))->resize(0);
    v_l8 = (int)EA::Hash::FNV1_String16(name, 0x811c9dc5, 0);
    switch ((unsigned int)v_l8) {
    case 1556742160:
        ((HandshakeParserRetail*)v_l12)->StartDoc();
        break;
    case -4936033:
        ((HandshakeParserRetail*)v_l12)->BeginList(
            *(FeedList**)((char*)v_l12 + 32), (unsigned int)v_l8);
        break;
    case 1614666929:
        ((HandshakeParserRetail*)v_l12)->BeginList(
            *(FeedList**)((char*)v_l12 + 36), (unsigned int)v_l8);
        break;
    case 1918600745:
        if (IsFeedFeatureEnabled(2))
            ((HandshakeParserRetail*)v_l12)->BeginList(
                *(FeedList**)((char*)v_l12 + 36), (unsigned int)v_l8);
        break;
    case -905792094:
        ((HandshakeParserRetail*)v_l12)->BeginList(
            *(FeedList**)((char*)v_l12 + 40), (unsigned int)v_l8);
        break;
    case -2110676301:
    case -1015726594:
        ((HandshakeParserRetail*)v_l12)->StartFeed();
        break;
    case -507048242:
    case 136358817:
        ((HandshakeParserRetail*)v_l12)->StartLink(attrs);
        break;
    case -322031280:
    case 249251079:
        ((HandshakeParserRetail*)v_l12)->StartAuthor();
    }
}

// stand-ins for the machine-shaped wide-string helpers (addresses in the names)
// @ 0x005462f0
void SP::Feed::HandshakeParserRetail::EndElementHandler(void* a4, const wchar_t* a8)
{
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l20;
    int dead_0[2];
    int v_l32;
    int dead_1[2];
    v_l16_i = (int)a4;
    v_l8 = v_l16_i + 16;
    v_l20 = (int)gFeedWhitespace;
    while ((int)*(unsigned short*)(char*)v_l20 != 0)
        v_l20 = v_l20 + 2;
    ((WStr6*)v_l8)->Erase(0, ((eastl::WideStringOps*)v_l8)->find_first_not_of(gFeedWhitespace, 0, v_l20 - (int)gFeedWhitespace >> 1));
    v_l32 = (int)gFeedWhitespace;
    while ((int)*(unsigned short*)(char*)v_l32 != 0)
        v_l32 = v_l32 + 2;
    ((WStr6*)v_l8)->Erase(((eastl::WideStringOps*)v_l8)->find_last_not_of(gFeedWhitespace, (unsigned int)-1, v_l32 - (int)gFeedWhitespace >> 1) + 1, (unsigned int)-1);
    v_l12_40 = (int)(int)EA::Hash::FNV1_String16((const wchar_t*)(unsigned int)a8, (unsigned int)-2128831035, (unsigned int)0);
    switch ((unsigned int)((v_l12_40))) {
    case 1556742160:
        ((HandshakeParserRetail*)v_l16_i)->EndDoc();
        break;
    case -2074397404:
        ((HandshakeParserRetail*)v_l16_i)->EndNextID();
        break;
    case 1287754890:
        ((HandshakeParserRetail*)v_l16_i)->EndUserID();
        break;
    case 1542007429:
        ((HandshakeParserRetail*)v_l16_i)->EndField20();
        break;
    case -431502949:
        ((HandshakeParserRetail*)v_l16_i)->EndScreenName();
        break;
    case -4936033:
    case 1614666929:
    case 1918600745:
        ((HandshakeParserRetail*)v_l16_i)->EndList();
        break;
    case -2110676301:
    case -1015726594:
        ((HandshakeParserRetail*)v_l16_i)->EndFeed();
        break;
    case -322031280:
    case 249251079:
        ((HandshakeParserRetail*)v_l16_i)->EndAuthor();
        break;
    case 120691491:
    case 797654004:
        ((HandshakeParserRetail*)v_l16_i)->EndName();
        break;
    case -1749308580:
    case 996836781:
        ((HandshakeParserRetail*)v_l16_i)->EndAuthorID();
        break;
    case -589240787:
    case 513994172:
        ((HandshakeParserRetail*)v_l16_i)->EndTitle();
        break;
    case -837215646:
    case -701100687:
        ((HandshakeParserRetail*)v_l16_i)->EndSubtitle();
        break;
    case 426171525:
    case 1752637606:
        ((HandshakeParserRetail*)v_l16_i)->EndId();
        break;
    case -881585110:
    case 34912047:
        ((HandshakeParserRetail*)v_l16_i)->EndUpdated();
        break;
    case 334643013:
    case 1900784230:
        ((HandshakeParserRetail*)v_l16_i)->EndSubcount();
        break;
    }
}

// @ 0x00546600
void SP::Feed::HandshakeParserRetail::CharacterDataHandler(void* ud, const wchar_t* text, int len)
{
    HandshakeParserRetail* self = static_cast<HandshakeParserRetail*>(ud);
    self->mCharacterData.append(text, text + len);
}

// @ 0x00546630 ??0FeedDescription@Feed@SP@@QAE@XZ
namespace SP { namespace Feed {
namespace {
struct EmptyAllocTag {
    EmptyAllocTag() {}
};

template <typename T>
struct EmptyStringOps : public eastl::basic_string<T> {
    void InitEmpty(T* pEmpty, const EmptyAllocTag& = EmptyAllocTag())
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mpBegin = pEmpty;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
};
}  // namespace

FeedDescription::FeedDescription()
{
    static_cast<EmptyStringOps<wchar_t>*>(&mAuthor)->InitEmpty(gEmptyString16);
    mnAuthorID = ~0ULL;
    static_cast<EmptyStringOps<wchar_t>*>(&mTitle)->InitEmpty(gEmptyString16);
    static_cast<EmptyStringOps<wchar_t>*>(&mSubtitle)->InitEmpty(gEmptyString16);
    mUpdated = 0;
    mnSubCount = ~0u;
    static_cast<EmptyStringOps<char>*>(&mLinkURL)->InitEmpty(reinterpret_cast<char*>(gEmptyString16));
    static_cast<EmptyStringOps<char>*>(&mID)->InitEmpty(reinterpret_cast<char*>(gEmptyString16));
    mnIDHash = 0;
    mFeedType = kFeedTypeUnset;
}
}}  // namespace SP::Feed

// @ 0x00547640
namespace eastl {
template void FeedVectorOps<SP::Feed::FeedDescription, sp_vector_allocator>::push_back();
}  // namespace eastl

// ---------------------------------------------------------------- Link_s00546f80 special members
namespace s00546f80 {

typedef unsigned int size_type_s00546f80;
using ::gEmptyString16;

namespace eastl {
class allocator_s00546f80 { public:
    allocator_s00546f80() {}
    void deallocate(void* p, size_type_s00546f80) { delete[] (char*)p; }
};
template <typename T, typename A = allocator_s00546f80>
struct basic_string_s00546f80 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    enum { npos = (size_type_s00546f80)-1 };
    basic_string_s00546f80(const A& allocator = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {
        mpBegin = (T*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    basic_string_s00546f80(const basic_string_s00546f80& x);
    ~basic_string_s00546f80() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* p, size_type_s00546f80 n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    basic_string_s00546f80& operator=(const basic_string_s00546f80& x);
};
typedef basic_string_s00546f80<wchar_t> string16;
}  // namespace eastl

namespace EA {
struct Variant_s00546f80 {
    struct Generic { unsigned int mData[4]; };
    union {
        Generic mGeneric;
        int mInt32;
    };
    unsigned short mFlags;
    unsigned short mTypeId;
    enum { kFlagAllocated = 4 };
    Variant_s00546f80() : mFlags(0), mTypeId(0) {}
    Variant_s00546f80(const Variant_s00546f80& x);
    ~Variant_s00546f80() {
        if (mFlags & kFlagAllocated)
            reinterpret_cast< ::EA::Variant*>(this)->Destruct(false);
    }
    Variant_s00546f80& operator=(const Variant_s00546f80& x);
};
}  // namespace EA

namespace SP {
namespace Feed {
using eastl::string16;

// @ 0x005476e0
// @ 0x005477a0
struct Link_s00546f80 {
    string16 mName;
    string16 mType;
    EA::Variant_s00546f80 mValue;
};

}  // namespace Feed
}  // namespace SP

void ForceLinkSpecialMembers_s00546f80(SP::Feed::Link_s00546f80* pLink) {
    ::new (pLink) SP::Feed::Link_s00546f80();
    pLink->~Link_s00546f80();
}

}  // namespace s00546f80

// @ 0x00547900
namespace eastl {
size_type WideStringOps::find_first_not_of(const wchar_t* p, size_type position, size_type n) const
{
    if (position <= (size_type)(mpEnd - mpBegin)) {
        const wchar_t* const pResult = SearchWide(mpBegin + position, mpEnd, p, p + n);
        if (pResult != mpEnd)
            return (size_type)(pResult - mpBegin);
    }
    return npos;
}
}  // namespace eastl

// @ 0x00547970
namespace eastl {
size_type WideStringOps::find_last_not_of(const wchar_t* p, size_type position, size_type n) const
{
    const size_type nLength = (size_type)(mpEnd - mpBegin);
    if (nLength) {
        const wchar_t* const pEnd = mpBegin + min_alt(nLength - 1, position) + 1;
        const wchar_t* const pResult = CharTypeStringRFindFirstNotOf(pEnd, mpBegin, p, p + n);
        if (pResult != mpBegin)
            return (size_type)((pResult - 1) - mpBegin);
    }
    return npos;
}
}  // namespace eastl

// ---------------------------------------------------------------- slice s00546f80 (EASTL template instances)
namespace s00546f80 {

typedef int ptrdiff_t_s00546f80;
template<int N> inline void ScratchSlots() { unsigned int s[N]; }

namespace eastl {

struct container_allocator_s00546f80 {
    unsigned int mData[2];
    void deallocate(void* p, size_type_s00546f80) { delete[] (char*)p; }
};
struct sp_vector_allocator_s00546f80 {
    unsigned int mData[2];
    void deallocate(void* p, size_type_s00546f80) {
        if (((unsigned int*)p)[-1])
            delete[] (char*)p;
    }
};

typedef basic_string_s00546f80<char> string8;

template <typename T1, typename T2> struct pair {
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
};

template <typename T> struct less {
    bool operator()(const T& a, const T& b) const { return a < b; }
};
template <typename Key, typename Value, typename Compare>
class map_value_compare { public:
    Compare c;
    bool operator()(const Value& a, const Value& b) const { return c(a.first, b.first); }
};

template <typename T, typename Allocator>
struct VectorBase_s00546f80 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    ~VectorBase_s00546f80() {
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (mpCapacity - mpBegin) * sizeof(T));
    }
    T* DoAllocate(size_type_s00546f80 n) {
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), __alignof(T), 0) : 0;
    }
    void DoFree(T* p, size_type_s00546f80 n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    size_type_s00546f80 GetNewCapacity(size_type_s00546f80 currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
};

template <typename T> T* uninitialized_copy_ptr(T* first, T* last, T* result);

struct random_access_iterator_tag_s00546f80 {};
struct false_type_s00546f80 {};
template <typename T>
inline T* copy_backward_impl_s00546f80(T* first, T* last, T* resultEnd) {
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
template <typename T>
inline T* copy_backward_s00546f80(T* first, T* last, T* resultEnd) {
    const bool t38 = false, n12 = false, n21 = false;
    return copy_backward_impl_s00546f80(first, last, resultEnd);
}

template <typename T, typename Allocator = container_allocator_s00546f80>
class vector_s00546f80 : public VectorBase_s00546f80<T, Allocator> { public:
    typedef VectorBase_s00546f80<T, Allocator> base_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    using base_type::mAllocator;

    ~vector_s00546f80() { DoDestroyValues(mpBegin, mpEnd); }
    void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    size_type_s00546f80 size() const { return (size_type_s00546f80)(mpEnd - mpBegin); }
    size_type_s00546f80 capacity() const { return (size_type_s00546f80)(mpCapacity - mpBegin); }
    void reserve(size_type_s00546f80 n) {
        if (n > (size_type_s00546f80)(mpCapacity - mpBegin)) {
            T* const pNewData = this->DoAllocate(n);
            eastl::uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
            ScratchSlots<8>();
            this->DoFree(mpBegin, (size_type_s00546f80)(mpCapacity - mpBegin));
            const ptrdiff_t_s00546f80 nPrevSize = mpEnd - mpBegin;
            mpBegin = pNewData;
            mpEnd = pNewData + nPrevSize;
            mpCapacity = mpBegin + n;
        }
    }
    void push_back() {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T();
        else
            DoInsertValue(mpEnd, T());
    }
    T* insert(T* position, const T& value) {
        const ptrdiff_t_s00546f80 n = position - mpBegin;
        if ((mpEnd == mpCapacity) || (position != mpEnd))
            DoInsertValue(position, value);
        else
            ::new (mpEnd++) T(value);
        return mpBegin + n;
    }
    void DoInsertValue(T* position, const T& value);
};

template <typename Key, typename T, typename Compare>
class vector_map_s00546f80 : public vector_s00546f80<pair<Key, T> > { public:
    typedef vector_s00546f80<pair<Key, T> > base_type;
    typedef pair<Key, T> value_type;
    typedef value_type* iterator;
    typedef map_value_compare<Key, value_type, Compare> value_compare;
    using base_type::mpBegin;
    using base_type::mpEnd;
    value_compare mValueCompare;

    pair<iterator, bool> insert(const value_type& value);
    iterator insert(iterator position, const value_type& value);
};

template <typename ForwardIterator, typename T, typename Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare);

}  // namespace eastl

namespace SP {
namespace Feed {
using eastl::string8;
typedef eastl::pair<unsigned int, string8> IDString;
}  // namespace Feed
}  // namespace SP

namespace eastl {
using SP::Feed::Link_s00546f80;
using SP::Feed::IDString;

template <typename Key, typename T, typename Compare>
pair<typename vector_map_s00546f80<Key, T, Compare>::iterator, bool>
vector_map_s00546f80<Key, T, Compare>::insert(const value_type& value) {
    const iterator itLB(lower_bound(this->begin(), this->end(), value.first, mValueCompare));
    if ((itLB != this->end()) && !mValueCompare(value, *itLB))
        return pair<iterator, bool>(itLB, false);
    return pair<iterator, bool>(base_type::insert(itLB, value), true);
}

template <typename Key, typename T, typename Compare>
typename vector_map_s00546f80<Key, T, Compare>::iterator
vector_map_s00546f80<Key, T, Compare>::insert(iterator position, const value_type& value) {
    iterator itLB;
    if ((position != this->end()) && mValueCompare(value, *position))
        itLB = lower_bound(this->begin(), position, value.first, mValueCompare);
    else
        itLB = lower_bound(position, this->end(), value.first, mValueCompare);
    if ((itLB == this->end()) || mValueCompare(value, *itLB))
        itLB = base_type::insert(itLB, value);
    ScratchSlots<2>();
    return itLB;
}

template <typename T, typename Allocator>
void vector_s00546f80<T, Allocator>::DoInsertValue(T* position, const T& value) {
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) T(*(mpEnd - 1));
        eastl::copy_backward_s00546f80(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_type_s00546f80 nPrevSize = (size_type_s00546f80)(mpEnd - mpBegin);
        const size_type_s00546f80 nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = eastl::uninitialized_copy_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) T(value);
        pNewEnd = eastl::uninitialized_copy_ptr(position, mpEnd, ++pNewEnd);
        ScratchSlots<27>();
        this->DoFree(mpBegin, (size_type_s00546f80)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x005477e0
template struct pair<unsigned int, string8>;
// @ 0x00547a10
template void vector_s00546f80<Link_s00546f80, sp_vector_allocator_s00546f80>::DoInsertValue(Link_s00546f80*, const Link_s00546f80&);
// @ 0x00547cf0
template void vector_s00546f80<IDString>::DoDestroyValues(IDString*, IDString*);
// @ 0x00547d30
template VectorBase_s00546f80<IDString, container_allocator_s00546f80>::~VectorBase_s00546f80();
// @ 0x00547d80
template vector_map_s00546f80<unsigned int, string8, less<unsigned int> >::iterator
vector_map_s00546f80<unsigned int, string8, less<unsigned int> >::insert(iterator, const value_type&);
// @ 0x00547e50
template void vector_s00546f80<string16>::DoDestroyValues(string16*, string16*);

}  // namespace eastl
}  // namespace s00546f80

// ---------------------------------------------------------------- slice s00547e90 (EASTL vector/vector_map helpers for SP::Feed)
namespace s00547e90 {

typedef unsigned int size_t_s00547e90;

struct WStrElem_s00547e90 { void AllocateSelf(int first, int last); }; // 0x00423820
void  WStringAssign(void* self, const wchar_t* s); // 0x00549e40
void  WStringAppend(void* self, const wchar_t* a, const wchar_t* b);

#pragma intrinsic(wcscmp)
namespace er_548740 {
struct Entry16 { const wchar_t* first; int rest[3]; };
struct WLess {
    bool operator()(const wchar_t* a, const wchar_t* b) const { return wcscmp(a, b) < 0; }
};
struct ValueCompare {
    WLess mCompare;
    bool operator()(const wchar_t* const& a, const Entry16& b) const { return mCompare(a, b.first); }
};
struct PairIt {
    Entry16* first;
    Entry16* second;
    PairIt(Entry16* const& x, Entry16* const& y) : first(x), second(y) {}
};
Entry16* LowerBound(Entry16* first, Entry16* last, const wchar_t* const& value, WLess compare); // 0x00549f80
}

struct Obj43 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    char  mPad[0x1f4];

    void  FUN_00547e90(int* pos, int* value);
    void  FUN_00548180();
    void  FUN_005481d0(int* pos, int* value);
    void  FUN_00548400();
    void  FUN_00548450(int pos, int value);
    void* FUN_00548690(int* param_2, int* param_3);
    er_548740::PairIt FUN_00548740(const wchar_t* const& k);
    er_548740::Entry16* begin_548740() { return (er_548740::Entry16*)mpBegin; }
    er_548740::Entry16* end_548740() { return (er_548740::Entry16*)mpEnd; }
    er_548740::WLess& comp_548740() { return *(er_548740::WLess*)(mPad + 8); }
    er_548740::ValueCompare& vcomp_548740() { return *(er_548740::ValueCompare*)(mPad + 8); }
    int   FUN_00548860(int param_2, int* param_3);
    void* FUN_00548910(int* param_2, int* param_3);
    int   FUN_00548a30(int param_2, int param_3);
    void  FUN_00548b10(int param_2, int param_3);
};

struct WStr_547e90 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    WStr_547e90(const WStr_547e90& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
    WStr_547e90& operator=(const WStr_547e90& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void RangeInitialize(const wchar_t* pBegin, const wchar_t* pEnd);
    WStr_547e90& assign(const wchar_t* pBegin, const wchar_t* pEnd);
};
WStr_547e90* CopyWStrs_549e40(WStr_547e90* first, WStr_547e90* last, WStr_547e90* dest);   // 0x00549e40
namespace wv_547e90 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl_s00547e90 {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00547e90::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace wv_547e90
struct WStrVec_547e90 {
    WStr_547e90* mpBegin;
    WStr_547e90* mpEnd;
    WStr_547e90* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(WStr_547e90* position, const WStr_547e90& value);
    void DoFree(WStr_547e90* p, unsigned int n)
    {
        if (p)
            wv_547e90::FreeBlock(p, n * sizeof(WStr_547e90));
    }
};

// @ 0x00547e90
void WStrVec_547e90::DoInsertValue(WStr_547e90* position, const WStr_547e90& value)
{
    if (mpEnd != mpCapacity) {
        const WStr_547e90* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) WStr_547e90(*(mpEnd - 1));
        wv_547e90::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        WStr_547e90* const pNewData = nNewSize ? (WStr_547e90*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(WStr_547e90), 4, 0) : 0;
        WStr_547e90* pNewEnd = CopyWStrs_549e40(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) WStr_547e90(value);
        ++pNewEnd;
        pNewEnd = CopyWStrs_549e40(position, mpEnd, pNewEnd);
        wv_547e90::ScratchSlots<20>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00548180
void Obj43::FUN_00548180()
{
    if (mpBegin != 0) {
        unsigned int capacityBytes = static_cast<unsigned int>(static_cast<int>(mpCapacity - mpBegin) >> 4) << 4;
        void* allocation = mpBegin;
        void* begin = allocation;
        (void)capacityBytes;
        operator delete[](begin);
    }
}

namespace iv_5481d0 {
__declspec(dllimport) void* __cdecl ImportedMemmove(void* dst, const void* src, unsigned int n);
template <typename T>
inline void CopyBackwardTrivial(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    ImportedMemmove(dest - (last - first), first, (unsigned int)((char*)last - (char*)first));
}
template <typename T>
inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (unsigned int)((char*)last - (char*)first)) + (last - first);
}
template <typename T>
inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBuffer(void* p, unsigned int)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace iv_5481d0
struct IntVec_5481d0 {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(int* position, const int& value);
    void DoFree(int* p, unsigned int n)
    {
        if (p)
            iv_5481d0::FreeBuffer(p, n * sizeof(int));
    }
};

// @ 0x005481d0
void IntVec_5481d0::DoInsertValue(int* position, const int& value)
{
    if (mpEnd != mpCapacity) {
        const int* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) int(*(mpEnd - 1));
        iv_5481d0::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        int* const pNewData = nNewSize ? (int*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(int), 4, 0) : 0;
        int* pNewEnd = iv_5481d0::UninitCopyTrivial(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) int(value);
        ++pNewEnd;
        pNewEnd = iv_5481d0::UninitCopyTrivial(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// eastl::vector_set<uint32_t> object (0x18 bytes), as spelled by its caller.
struct U32Set_s0055_ce80 {
    char* mpBegin;       // +0x00
    char* mpEnd;         // +0x04
    char* mpCapacity;    // +0x08
    char  mAllocatorAndCompare[0xc];

    void FreeBuffer();
};

// @ 0x00548400
void U32Set_s0055_ce80::FreeBuffer()
{
    if (mpBegin != 0) {
        unsigned int capacityBytes = static_cast<unsigned int>(static_cast<int>(mpCapacity - mpBegin) >> 2) << 2;
        void* allocation = mpBegin;
        void* begin = allocation;
        (void)capacityBytes;
        operator delete[](begin);
    }
}

struct Entry118_548450 {
    char mData[0x118];
    Entry118_548450(const Entry118_548450& x);
    Entry118_548450& operator=(const Entry118_548450& x);
};
Entry118_548450* CopyEntries_549ec0(Entry118_548450* first, Entry118_548450* last, Entry118_548450* dest);
namespace ev_548450 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl_ev {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_ev::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned int)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}  // namespace ev_548450
struct C_00548450_s00546b70 {
    Entry118_548450* mpBegin;
    Entry118_548450* mpEnd;
    Entry118_548450* mpCapacity;
    int mAllocator[2];
    void DoInsertValue(Entry118_548450* position, const Entry118_548450& value);
    void DoFree(Entry118_548450* p, unsigned int n)
    {
        if (p && ((unsigned int*)p)[-1])
            ev_548450::FreeBlock(p, n * sizeof(Entry118_548450));
    }
};

// @ 0x00548450
void C_00548450_s00546b70::DoInsertValue(Entry118_548450* position, const Entry118_548450& value)
{
    if (mpEnd != mpCapacity) {
        const Entry118_548450* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Entry118_548450(*(mpEnd - 1));
        ev_548450::ScratchSlots<2>();
        ev_548450::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Entry118_548450* const pNewData = nNewSize ? (Entry118_548450*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(Entry118_548450), 8, 0) : 0;
        Entry118_548450* pNewEnd = CopyEntries_549ec0(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Entry118_548450(value);
        ++pNewEnd;
        pNewEnd = CopyEntries_549ec0(position, mpEnd, pNewEnd);
        ev_548450::ScratchSlots<12>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

}  // namespace s00547e90

// 0x00548690 moved from _at_00548690.cpp
#pragma pack(push, 1)
struct Fr0_00548690 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
struct S4 { int m0; int m1; int m2; int m3; };

struct D_00548690 { int FUN_00548690(int a4, int a8); };
// @ 0x00548690
int D_00548690::FUN_00548690(int a4, int a8)
{
    Fr0_00548690 fb;
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 16, fb.v_l16 = fb.v_l16 + 16) {
        *(S4*)fb.v_l20 = *(S4*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 16) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 4 << 4));
    return a4;
}

namespace s00547e90 {

// @ 0x00548740
er_548740::PairIt Obj43::FUN_00548740(const wchar_t* const& k)
{
    using namespace er_548740;
    Entry16* const itLower(LowerBound(begin_548740(), end_548740(), k, comp_548740()));
    if ((itLower == end_548740()) || vcomp_548740()(k, *itLower))
        return PairIt(itLower, itLower);
    Entry16* itUpper(itLower);
    return PairIt(itLower, ++itUpper);
}

}  // namespace s00547e90

// ---------------------------------------------------------------- lifted 0x00548860 (byte-exact)
namespace s00548860 {
#pragma optimize("y", off)
struct C_0054a070_s00548860 { void FUN_0054a070(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00548860 {
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S4 { int m0; int m1; int m2; int m3; };

struct D_00548860 { int FUN_00548860(int a4, int a8); };
// @ 0x00548860
int D_00548860::FUN_00548860(int a4, int a8)
{
    Fr0_00548860 fb;
    fb.v_l8 = (int)(int)((int)(a4 - (int)*(int*)(char*)(int)this) >> 4);
    if (a4 != (int)*(int*)((char*)(int)this + 4) || (int)*(int*)((char*)(int)this + 4) == (int)*(int*)((char*)(int)this + 8)) {
        ((C_0054a070_s00548860*)(int)this)->FUN_0054a070((unsigned int)a4, (unsigned int)a8);
    } else {
        fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 16);
        fb.v_l12 = fb.v_l16;
        fb.v_l12 != 0 ? (*(S4*)fb.v_l12 = *(S4*)a8, (int)(fb.v_l12)) : 0;
    }
    return (int)(int)((fb.v_l8 << 4) + (int)*(int*)(char*)(int)this);
}
#pragma optimize("y", on)
}  // namespace s00548860

// ---------------------------------------------------------------- slice s00548d90 (nonmatching: two-wstring + variant copy ctor)
namespace s00548d90 {
// Retail thiscall on the string sub-object of the element (this = the field).
struct WStrE {
    void AllocateSelf(int first, int last);                    // 0x00423820
};

struct WString : WStrE {
    int mBegin;
    int mEnd;
    int mCapacity;
    int mAllocator;
    WString(const WString& x) : mBegin(0), mEnd(0), mCapacity(0) { AllocateSelf(x.mBegin, x.mEnd); }
};
} namespace EA { struct VariantE {
    char mData[16];
    unsigned short mFlags;
    unsigned short mTypeId;
    VariantE(const VariantE& x, unsigned short type) : mFlags(0), mTypeId(0)
    {
        if (type == 0)
            reinterpret_cast<Variant&>(*this) = reinterpret_cast<const Variant&>(x);
        else
            Construct(x, 0);
    }
    void Construct(EA::VariantE const &x, unsigned short type);    // 0x00542c30
}; } namespace s00548d90 { using ::EA::VariantE;
struct NamedValue {
    WString mName;
    WString mValue;
    VariantE mVariant;
    NamedValue(const NamedValue& x);
};

// @ 0x00548d90
NamedValue::NamedValue(const NamedValue& x)
    : mName(x.mName), mValue(x.mValue), mVariant(x.mVariant, 0)
{
}
}  // namespace s00548d90

// ---------------------------------------------------------------- lifted 0x00548e70 (byte-exact)
namespace s00548e70 {
#pragma pack(push, 1)
struct Fr0_00548e70 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00548e70 { int FUN_00548e70(int a4); };
// @ 0x00548e70
int D_00548e70::FUN_00548e70(int a4)
{
    Fr0_00548e70 fb;
    if (a4 != (int)this) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((const wchar_t*)*(int*)a4, (const wchar_t*)*(int*)(a4 + 4));
    }
    fb.v_l12 = a4 + 16;
    fb.v_l8 = (int)this + 16;
    if (fb.v_l12 != fb.v_l8) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)fb.v_l8)->assign((const wchar_t*)*(int*)fb.v_l12, (const wchar_t*)*(int*)(fb.v_l12 + 4));
    }
    *(EA::Variant*)((int)this + 32) = *(EA::Variant*)(a4 + 32);
    return (int)this;
}
}  // namespace s00548e70

// @ 0x00548910
SP::Feed::LinkRange* SP::Feed::LinkMap::FindRange(LinkRange* outRange, const wchar_t* const* key)
{
    struct H {
        static __forceinline LinkNode* Begin(LinkMap* self) {
            return static_cast<LinkNode*>(static_cast<void*>(self->mpBegin));
        }
        static __forceinline LinkNode* End(LinkMap* self) {
            return static_cast<LinkNode*>(static_cast<void*>(self->mpEnd));
        }
        static __forceinline const wchar_t* GetKey(LinkNode* node) {
            LinkNode* p = node;
            return p->mpKey;
        }
        static __forceinline bool Less(const wchar_t* const& k, LinkNode* node) {
            const wchar_t* b = GetKey(node);
            const wchar_t* a = k;
            return wcscmp(a, b) < 0;
        }
    };
    LinkNode* lower = LowerBoundLinkNode(H::Begin(this), H::End(this), key, mCompare);
    if (lower == H::End(this) || H::Less(*key, lower)) {
        outRange->first = lower;
        outRange->second = lower;
        return outRange;
    }
    LinkNode* upper = lower;
    ++upper;
    outRange->first = lower;
    outRange->second = upper;
    return outRange;
}

// ---------------------------------------------------------------- 0x118 / 0x70 element copy ctors and assignment
// The 0x70 element is SP::Feed::FeedDescription and the 0x118 one the retail AtomEntry. The bytes need string members
// with their own copy constructor and assignment (and the retail AtomEntry is larger than the header's), so both are
// file-local views.
struct MapStr { void RangeInitialize(const char* first, const char* last); };              // 0x0047d390
namespace s00549940 { struct D_00549940 { int FUN_00549940(int); }; }                      // 0x00549940
namespace s0054a670 { struct D_0054a670 { int FUN_0054a670(int); }; }                      // 0x0054a670
namespace s0054aba0 { struct V { char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc; void* FUN_0054aba0(char* other); }; }  // 0x0054aba0
namespace s0054ac70 { struct D_0054ac70 { int FUN_0054ac70(int); }; }                      // 0x0054ac70
namespace s0054afe0 { struct IntVector_s00568d10 { void* operator=(IntVector_s00568d10*); }; }  // 0x0054afe0

struct WStringBase_s00548ee0 {
    void AllocateSelf(int first, int last);                    // 0x00423820
};
struct WString_s00548ee0 : WStringBase_s00548ee0 {
    int mBegin;
    int mEnd;
    int mCapacity;
    int mAllocator;
    WString_s00548ee0(const WString_s00548ee0& x) : mBegin(0), mEnd(0), mCapacity(0) { AllocateSelf(x.mBegin, x.mEnd); }
    WString_s00548ee0& operator=(const WString_s00548ee0& x)
    {
        if (&x != this)
            reinterpret_cast<eastl::string16*>(this)->assign((const wchar_t*)x.mBegin, (const wchar_t*)x.mEnd);
        return *this;
    }
};
struct AString_s00548ee0 {
    int mBegin;
    int mEnd;
    int mCapacity;
    int mAllocator;
    AString_s00548ee0(const AString_s00548ee0& x) : mBegin(0), mEnd(0), mCapacity(0)
    {
        reinterpret_cast<MapStr*>(this)->RangeInitialize((const char*)x.mBegin, (const char*)x.mEnd);
    }
    AString_s00548ee0& operator=(const AString_s00548ee0& x)
    {
        if (&x != this)
            reinterpret_cast<eastl::string8*>(this)->assign((const char*)x.mBegin, (const char*)x.mEnd);
        return *this;
    }
};
struct NameList_s00548ee0 {
    char mData[0x14];
    NameList_s00548ee0(const NameList_s00548ee0& x);            // 0x005498a0
};
struct ParamVec_s00548ee0 {
    char mData[0x14];
    ParamVec_s00548ee0(const ParamVec_s00548ee0& x);            // 0x0054a5d0
};
struct ByteFlag_s00548ee0 {
    unsigned char mValue;
};
struct ParamList_s00548ee0 {
    ParamVec_s00548ee0 mItems;
    ByteFlag_s00548ee0 mFlag;
    ParamList_s00548ee0& operator=(const ParamList_s00548ee0& x)
    {
        reinterpret_cast<s0054a670::D_0054a670*>(&mItems)->FUN_0054a670((int)&x.mItems);
        ByteFlag_s00548ee0 f = x.mFlag;
        mFlag = f;
        return *this;
    }
};
struct Counted_s00548ee0 {
    int mType;
    int mRefCount;
    int AddRef() { return mRefCount++ + 1; }
    int Release() { return mRefCount-- - 1; }
};
struct CountedPtr_s00548ee0 {
    Counted_s00548ee0* mp;
    CountedPtr_s00548ee0(const CountedPtr_s00548ee0& x) : mp(x.mp)
    {
        if (mp)
            mp->AddRef();
    }
    CountedPtr_s00548ee0& operator=(const CountedPtr_s00548ee0& x)
    {
        if (mp != x.mp) {
            Counted_s00548ee0* old = mp;
            mp = x.mp;
            if (mp)
                mp->AddRef();
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct WideVecBase_s00548ee0 {
    char mData[0x18];
};
struct WideVec_s00548ee0 : WideVecBase_s00548ee0 {
    WideVec_s00548ee0(const WideVec_s00548ee0& x)
    {
        // the copy constructor retail calls here is defined as this function
        reinterpret_cast<s0054aba0::V*>(this)->FUN_0054aba0(reinterpret_cast<char*>(const_cast<WideVec_s00548ee0*>(&x)));
    }
    WideVec_s00548ee0& operator=(const WideVec_s00548ee0& x)
    {
        reinterpret_cast<s0054ac70::D_0054ac70*>(this)->FUN_0054ac70((int)&x);
        int reserved;  // never used: retail's frame has its slot
        return *this;
    }
};
struct IdVecBase_s00548ee0 {
    char mData[0x18];
    IdVecBase_s00548ee0(const IdVecBase_s00548ee0& x);          // 0x0050d440
};
struct IdVec_s00548ee0 : IdVecBase_s00548ee0 {
    IdVec_s00548ee0& operator=(const IdVec_s00548ee0& x)
    {
        reinterpret_cast<s0054afe0::IntVector_s00568d10*>(this)->operator=(
            reinterpret_cast<s0054afe0::IntVector_s00568d10*>(const_cast<IdVec_s00548ee0*>(&x)));
        int reserved;  // never used: retail's frame has its slot
        return *this;
    }
};
struct FeedEntryView_s00548ee0 {
    AString_s00548ee0 mName;
    long long mId;
    WString_s00548ee0 mTitle;
    long long mTime0;
    long long mTime1;
    long long mTime2;
    long long mTime3;
    WString_s00548ee0 mSummary;
    long long mSize0;
    long long mSize1;
    WString_s00548ee0 mLink;
    NameList_s00548ee0 mNames;
    ParamList_s00548ee0 mParams;
    CountedPtr_s00548ee0 mOwner;
    AString_s00548ee0 mAuthor;
    AString_s00548ee0 mCategory;
    int mRating;
    int mVotes;
    WString_s00548ee0 mText;
    WideVec_s00548ee0 mWords;
    IdVec_s00548ee0 mIds;
    unsigned char mFlag;
    FeedEntryView_s00548ee0(const FeedEntryView_s00548ee0& x);
    FeedEntryView_s00548ee0& operator=(const FeedEntryView_s00548ee0& x);
};
struct FeedRecordView_s00549500 {
    WString_s00548ee0 mAuthor;
    long long mnAuthorID;
    WString_s00548ee0 mTitle;
    WString_s00548ee0 mSubtitle;
    long long mUpdated;
    int mnSubCount;
    AString_s00548ee0 mLinkURL;
    AString_s00548ee0 mID;
    int mnIDHash;
    int mFeedType;
    FeedRecordView_s00549500(const FeedRecordView_s00549500& x);
    FeedRecordView_s00549500& operator=(const FeedRecordView_s00549500& x);
};

// @ 0x00548ee0
FeedEntryView_s00548ee0::FeedEntryView_s00548ee0(const FeedEntryView_s00548ee0& x)
    : mName(x.mName), mId(x.mId), mTitle(x.mTitle), mTime0(x.mTime0), mTime1(x.mTime1), mTime2(x.mTime2), mTime3(x.mTime3),
      mSummary(x.mSummary), mSize0(x.mSize0), mSize1(x.mSize1), mLink(x.mLink), mNames(x.mNames), mParams(x.mParams),
      mOwner(x.mOwner), mAuthor(x.mAuthor), mCategory(x.mCategory), mRating(x.mRating), mVotes(x.mVotes), mText(x.mText),
      mWords(x.mWords), mIds(x.mIds), mFlag(x.mFlag)
{
}

// @ 0x00549250
FeedEntryView_s00548ee0& FeedEntryView_s00548ee0::operator=(const FeedEntryView_s00548ee0& x)
{
    mName = x.mName;
    mId = x.mId;
    mTitle = x.mTitle;
    mTime0 = x.mTime0;
    mTime1 = x.mTime1;
    mTime2 = x.mTime2;
    mTime3 = x.mTime3;
    mSummary = x.mSummary;
    mSize0 = x.mSize0;
    mSize1 = x.mSize1;
    mLink = x.mLink;
    reinterpret_cast<s00549940::D_00549940*>(&mNames)->FUN_00549940((int)&x.mNames);
    mParams = x.mParams;
    mOwner = x.mOwner;
    mAuthor = x.mAuthor;
    mCategory = x.mCategory;
    mRating = x.mRating;
    mVotes = x.mVotes;
    mText = x.mText;
    mWords = x.mWords;
    mIds = x.mIds;
    mFlag = x.mFlag;
    return *this;
}

// @ 0x00549500
FeedRecordView_s00549500::FeedRecordView_s00549500(const FeedRecordView_s00549500& x)
    : mAuthor(x.mAuthor), mnAuthorID(x.mnAuthorID), mTitle(x.mTitle), mSubtitle(x.mSubtitle), mUpdated(x.mUpdated),
      mnSubCount(x.mnSubCount), mLinkURL(x.mLinkURL), mID(x.mID), mnIDHash(x.mnIDHash), mFeedType(x.mFeedType)
{
}

// @ 0x005496a0
FeedRecordView_s00549500& FeedRecordView_s00549500::operator=(const FeedRecordView_s00549500& x)
{
    mAuthor = x.mAuthor;
    mnAuthorID = x.mnAuthorID;
    mTitle = x.mTitle;
    mSubtitle = x.mSubtitle;
    mUpdated = x.mUpdated;
    mnSubCount = x.mnSubCount;
    mLinkURL = x.mLinkURL;
    mID = x.mID;
    mnIDHash = x.mnIDHash;
    mFeedType = x.mFeedType;
    return *this;
}

// stand-ins for the machine-shaped 0x70-byte element helpers (addresses in the names)
struct FeedElemAssign_s005496a0 { void Assign(unsigned int); };    // 0x005496a0
struct FeedElemDtor_s00547840 { void Destroy(); };                 // 0x00547840
struct FeedVector_s00548a30 { int EraseRange(int a4, int a8); };   // 0x00548a30
#pragma pack(push, 1)
struct Frame_s00548a30 {
    int v_l132;
    int v_l128;
    int dead0[17];
    int v_l56;
    int v_l52;
    int v_l48;
    int dead1[8];
    char dead2;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
__forceinline void DeleteIfFlagged_s00548a30(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }

// @ 0x00548a30
int FeedVector_s00548a30::EraseRange(int a4, int a8)
{
    Frame_s00548a30 fb;
    fb.v_l56 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l52 = a4;
    fb.v_l48 = a8;
    for (; fb.v_l48 != fb.v_l56; fb.v_l52 = fb.v_l52 + 112, fb.v_l48 = fb.v_l48 + 112)
        ((FeedElemAssign_s005496a0*)fb.v_l52)->Assign((unsigned int)fb.v_l48);
    fb.v_l8 = fb.v_l52;
    fb.v_l132 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l128 = fb.v_l8;
    for (; (unsigned int)fb.v_l128 < (unsigned int)fb.v_l132; fb.v_l128 = fb.v_l128 + 112) {
        ((FeedElemDtor_s00547840*)fb.v_l128)->Destroy();
        DeleteIfFlagged_s00548a30(fb.v_l128, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 112 * 112);
    return a4;
}

namespace eastl {

template<int N> inline void ScratchSlots8b10() { unsigned int s[N]; }

template <typename T>
inline T* copy_backward_impl(T* first, T* last, T* resultEnd) {
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}

template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd) {
    const bool t38 = false, n12 = false, n21 = false;
    return copy_backward_impl(first, last, resultEnd);
}

static inline size_type GetNewCapacity8b10(size_type currentCapacity) {
    return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
}

static inline SP::Feed::FeedDescription* DoAllocate8b10(void* pAllocator, size_type n) {
    return n ? static_cast<SP::Feed::FeedDescription*>(EASTL_Allocate(pAllocator, n * sizeof(SP::Feed::FeedDescription), 8, 0)) : 0;
}

static inline void Deallocate8b10(SP::Feed::FeedDescription* p) {
    if (static_cast<const unsigned int*>(static_cast<const void*>(p))[-1])
        delete[] static_cast<char*>(static_cast<void*>(p));
}

static inline void DoFree8b10(SP::Feed::FeedDescription* p, size_type n) {
    (void)n;
    if (p)
        Deallocate8b10(p);
}

// @ 0x00548b10
template <> void
FeedVectorOps<SP::Feed::FeedDescription, sp_vector_allocator>::DoInsertValue(
    SP::Feed::FeedDescription* position, const SP::Feed::FeedDescription& value)
{
    if (mpEnd != mpCapacity) {
        const SP::Feed::FeedDescription* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) SP::Feed::FeedDescription(*(mpEnd - 1));
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_type nPrevSize = static_cast<size_type>(mpEnd - mpBegin);
        const size_type nNewSize = GetNewCapacity8b10(nPrevSize);
        SP::Feed::FeedDescription* const pNewData = DoAllocate8b10(&mAllocatorSlot, nNewSize);
        SP::Feed::FeedDescription* pNewEnd = SP::Feed::RelocateFeedDescriptions(mpBegin, position, pNewData);
        ::new (pNewEnd) SP::Feed::FeedDescription(value);
        pNewEnd = SP::Feed::RelocateFeedDescriptions(position, mpEnd, ++pNewEnd);
        ScratchSlots8b10<21>();
        DoFree8b10(mpBegin, static_cast<size_type>(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace eastl

// @ 0x005497e0
namespace eastl {
const wchar_t* SearchWide(const wchar_t* p1Begin, const wchar_t* p1End,
                                          const wchar_t* p2Begin, const wchar_t* p2End)
{
    for (; p1Begin != p1End; ++p1Begin) {
        const wchar_t* cur;
        for (cur = p2Begin; cur != p2End; ++cur) {
            if (*p1Begin == *cur)
                break;
        }
        if (cur == p2End)
            return p1Begin;
    }
    return p1End;
}
} // namespace eastl

// @ 0x00549840
namespace eastl {
const wchar_t* CharTypeStringRFindFirstNotOf(const wchar_t* p1RBegin, const wchar_t* p1REnd,
                                           const wchar_t* p2Begin, const wchar_t* p2End)
{
    for (; p1RBegin != p1REnd; --p1RBegin) {
        const wchar_t* cur;
        for (cur = p2Begin; cur != p2End; ++cur) {
            if (*(p1RBegin - 1) == *cur)
                break;
        }
        if (cur == p2End)
            return p1RBegin;
    }
    return p1REnd;
}
} // namespace eastl

// Globals this file owns
namespace SP {
namespace Feed {
LinkMap gLinkMap;   // 0x015e2f54
}}
namespace s00545220 {
namespace SP {
namespace Feed {
XML_Memory_Handling_Suite_s00545220 gXMLMemorySuite_s00545220;   // 0x015e2d90
}}}

// ---------------------------------------------------------------------------
// vectors of NamedValue, AtomEntry and FeedDescription: copy and relocate into raw memory
// ---------------------------------------------------------------------------
#include "uninitialized_ranges.h"
namespace s00546f80 { namespace s00546f80_lift {
struct FeedEntry { ~FeedEntry(); };            // 0x00546f80, the 0x118-byte entry as its destructor sees it
} }
typedef uninitialized_ranges::range<SP::Feed::FeedDescription, 4, SP::Feed::FeedDescription, 0, FeedRecordView_s00549500> FeedDescriptionRange;

// @ 0x00549ec0
template FeedEntryView_s00548ee0* uninitialized_ranges::range<FeedEntryView_s00548ee0, 2, s00546f80::s00546f80_lift::FeedEntry, 10>::Move(FeedEntryView_s00548ee0* first, FeedEntryView_s00548ee0* last, FeedEntryView_s00548ee0* dest);

// @ 0x0054a3c0
SP::Feed::FeedDescription* SP::Feed::RelocateFeedDescriptions(FeedDescription* first, FeedDescription* last, FeedDescription* dst)
{
    FeedDescription* result = FeedDescriptionRange::MoveStart(first, last, dst);
    FeedDescriptionRange::MoveCommit(first, last, dst);
    return result;
}
