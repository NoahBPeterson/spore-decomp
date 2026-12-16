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
struct Obj42 {  // defined in SPEditors/SPURL.cpp
    unsigned int* FUN_00546930(unsigned int*);  // 0x00546930
};
void operator delete[](void*);  // 0x00f47380
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
extern "C" int __cdecl wcscmp(const wchar_t*, const wchar_t*);
extern wchar_t gEmptyString16[];                                                 // 0x01667bac
extern char gEmptyString[];                                                      // 0x01667bac
extern "C" wchar_t gFeedWhitespace[];                                                // 0x013f3ae0
extern const wchar_t* gAttrRel;                                                  // 0x013f396c  L"rel"
extern const wchar_t* gAttrTerm;                                                 // 0x013f3970  L"term"
extern "C" __declspec(dllimport) long wcstol(const wchar_t* s, wchar_t** end, int base);
extern "C" __declspec(dllimport) unsigned long wcstoul(const wchar_t* s, wchar_t** end, int base);
extern "C" void XML_StopParser(XML_ParserStruct* p, unsigned char resumable);
#pragma intrinsic(wcscmp)

typedef unsigned int size_type;
typedef long off_type;
inline void* operator new(unsigned int, void* p) { return p; }

namespace EA {
namespace StdC {
extern "C" unsigned __int64 FUN_0092d710(const wchar_t* s, wchar_t** end, int base) throw(...);            // 0x0092d710
}
}

bool IsFeedFeatureEnabled(int index);                                            // 0x00685520
eastl::string8* __cdecl String8_CtorSprintf(eastl::string8* self, int tag, const char* fmt, ...); // 0x00472f50

namespace eastl {

template <typename T>
inline const T& min_alt(const T& a, const T& b) {
    return b < a ? b : a;
}

const wchar_t* CharTypeStringFindFirstNotOf(const wchar_t* p1Begin, const wchar_t* p1End,
                                            const wchar_t* p2Begin, const wchar_t* p2End);   // 0x005497e0
const wchar_t* CharTypeStringRFindFirstNotOf(const wchar_t* p1RBegin, const wchar_t* p1REnd,
                                             const wchar_t* p2Begin, const wchar_t* p2End);  // 0x00549840

struct WideStringOps : public basic_string<wchar_t, allocator> {
    enum { npos = static_cast<size_type>(-1) };
    void resize(size_type n);                                                    // 0x00429520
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

namespace SP {
namespace Feed {

eFeedType GetFeedTypeFromURI(const char* uri);                                   // 0x005419c0
extern "C" void SP_ConfigManager_Init(const eastl::string16& s, __int64* pTime) throw(...);                    // 0x00541680
extern const wchar_t* kRelAttr;                                                  // L"rel"
extern const wchar_t* kTypeAttr;                                                 // L"type"
extern const wchar_t* kHrefAttr;                                                 // L"href"

typedef eastl::FeedVectorOps<FeedDescription, eastl::sp_vector_allocator> FeedList;

inline FeedDescription::~FeedDescription() {
    eastl::DestroyString(mID);
    eastl::DestroyString(mLinkURL);
    eastl::DestroyString(mSubtitle);
    eastl::DestroyString(mTitle);
    eastl::DestroyString(mAuthor);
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
    void StartImage1(const wchar_t** attrs);                                     // 0x00543b90
    void StartImage2(const wchar_t** attrs);                                     // 0x00543bb0
    void StartImage3(const wchar_t** attrs);                                     // 0x00543bd0
    void StartImage4(const wchar_t** attrs);                                     // 0x00543bf0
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

// @ 0x00543b90
void SP::Feed::AtomParserImageOps::StartImage1(const wchar_t** attrs)
{ StartImage(attrs, 1); }

// @ 0x00543bb0
void SP::Feed::AtomParserImageOps::StartImage2(const wchar_t** attrs)
{ StartImage(attrs, 2); }

// @ 0x00543bd0
void SP::Feed::AtomParserImageOps::StartImage3(const wchar_t** attrs)
{ StartImage(attrs, 3); }

// @ 0x00543bf0
void SP::Feed::AtomParserImageOps::StartImage4(const wchar_t** attrs)
{ StartImage(attrs, 4); }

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
            if (wcscmp(k, gAttrRel) == 0) {
                rel = value;
            } else if (wcscmp(k, gAttrTerm) == 0) {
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

// 0x005459a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005459a0/s005459a0.cpp
namespace SP { namespace Feed {
void HandshakeParserRetail::StartDoc()
{
    if (mpMyFeeds && mpSubscriptions && mpList28) {
        mpMyFeeds->clear();
        mpSubscriptions->clear();
        mpList28->clear();
        mpCurList = 0;
        mpCurFeed = 0;
        mCurListID = 0;
        mbInDoc = true;
    } else
        XML_StopParser(mpXMLParser, false);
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
            if (wcscmp(name, kRelAttr) == 0)
                pLinkRel = value;
            else if (wcscmp(name, kTypeAttr) == 0)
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

// 0x00546160: not byte-exact; the byte-exact version is the lifted one in match/slices/s00546160/s00546160_lifted.cpp
void SP::Feed::HandshakeParserRetail::StartElementHandler(void* userData, const wchar_t* name, const wchar_t** attrs)
{
    HandshakeParserRetail* parser = static_cast<HandshakeParserRetail*>(userData);
    eastl::WideStringOps* charData = static_cast<eastl::WideStringOps*>(&parser->mCharacterData);
    charData->resize(0);
    unsigned int tagHash = EA::Hash::FNV1_String16(name, 0x811c9dc5, 0);
    if (tagHash < 0x8231a2b4) {
        if (tagHash == 0x8231a2b3) { parser->StartFeed(); return; }
        if (0x5cca0010 < tagHash) {
            if (tagHash == 0x603ddcb1) { parser->BeginList(parser->mpSubscriptions, 0x603ddcb1); return; }
            if (tagHash != 0x725b8629) return;
            if (!IsFeedFeatureEnabled(2)) return;
            parser->BeginList(parser->mpSubscriptions, 0x725b8629);
            return;
        }
        if (tagHash == 0x5cca0010) { parser->StartDoc(); return; }
        if (tagHash == 0x820aba1) { parser->StartLink(attrs); return; }
        if (tagHash != 0xedb4507) return;
    } else {
        if (tagHash < 0xe1c70ecf) {
            if (tagHash == 0xe1c70ece) { parser->StartLink(attrs); return; }
            if (tagHash != 0xc3753dfe) {
                if (tagHash != 0xca02b5a2) return;
                parser->BeginList(parser->mpList28, 0xca02b5a2);
                return;
            }
            parser->StartFeed();
            return;
        }
        if (tagHash != 0xecce3150) {
            if (tagHash != 0xffb4ae9f) return;
            parser->BeginList(parser->mpMyFeeds, 0xffb4ae9f);
            return;
        }
    }
    parser->StartAuthor();
}

// 0x005462f0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005462f0/s005462f0.cpp
void SP::Feed::HandshakeParserRetail::EndElementHandler(void* userData, const wchar_t* name)
{
    HandshakeParserRetail* parser = static_cast<HandshakeParserRetail*>(userData);
    eastl::WideStringOps* charData = static_cast<eastl::WideStringOps*>(&parser->mCharacterData);
    const wchar_t* wsEnd = gFeedWhitespace;
    while (*wsEnd != 0)
        ++wsEnd;
    size_type firstNonWs = charData->find_first_not_of(gFeedWhitespace, 0, wsEnd - gFeedWhitespace);
    charData->erase(0, firstNonWs);
    wsEnd = gFeedWhitespace;
    while (*wsEnd != 0)
        ++wsEnd;
    size_type lastNonWs = charData->find_last_not_of(gFeedWhitespace, eastl::WideStringOps::npos, wsEnd - gFeedWhitespace);
    charData->erase(lastNonWs + 1, eastl::WideStringOps::npos);

    unsigned int tagHash = EA::Hash::FNV1_String16(name, 0x811c9dc5, 0);
    if (0x714baa66 < tagHash) {
        if (tagHash < 0xce191a63) {
            if (tagHash != 0xce191a62) {
                if (tagHash < 0x97bbab5d) {
                    if (tagHash == 0x97bbab5c) { parser->EndAuthorID(); return; }
                    if (tagHash == 0x725b8629) { parser->EndList(); return; }
                    if (tagHash != 0x8231a2b3) {
                        if (tagHash != 0x845b3524) return;
                        parser->EndNextID(); return;
                    }
                } else if (tagHash != 0xc3753dfe) {
                    if (tagHash != 0xcb74142a) return;
                    parser->EndUpdated(); return;
                }
                parser->EndFeed(); return;
            }
        } else {
            if (0xe647c99b < tagHash) {
                if (tagHash == 0xecce3150) { parser->EndAuthor(); return; }
                if (tagHash != 0xffb4ae9f) return;
                parser->EndList(); return;
            }
            if (tagHash == 0xe647c99b) { parser->EndScreenName(); return; }
            if (tagHash != 0xd6360d71) {
                if (tagHash != 0xdce0e62d) return;
                parser->EndTitle(); return;
            }
        }
        parser->EndSubtitle(); return;
    }
    if (tagHash == 0x714baa66) { parser->EndSubcount(); return; }
    if (tagHash < 0x2f8b3bf5) {
        if (tagHash != 0x2f8b3bf4) {
            if (0x13f23f45 < tagHash) {
                if (tagHash != 0x1966dc85) { if (tagHash != 0x1ea2edbc) return; parser->EndTitle(); return; }
                parser->EndId(); return;
            }
            if (tagHash == 0x13f23f45) { parser->EndSubcount(); return; }
            if (tagHash == 0x214b72f) { parser->EndUpdated(); return; }
            if (tagHash != 0x7319b23) { if (tagHash != 0xedb4507) return; parser->EndAuthor(); return; }
        }
        parser->EndName();
    } else {
        if (tagHash < 0x5cca0011) {
            if (tagHash == 0x5cca0010) { parser->EndDoc(); return; }
            if (tagHash != 0x3b6a85ad) {
                if (tagHash == 0x4cc1948a) { parser->EndUserID(); return; }
                if (tagHash != 0x5be92a85) return;
                parser->EndField20(); return;
            }
            parser->EndAuthorID(); return;
        }
        if (tagHash == 0x603ddcb1) { parser->EndList(); return; }
        if (tagHash != 0x687720a6) return;
        parser->EndId();
    }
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
    static_cast<EmptyStringOps<char>*>(&mLinkURL)->InitEmpty(gEmptyString);
    static_cast<EmptyStringOps<char>*>(&mID)->InitEmpty(gEmptyString);
    mnIDHash = 0;
    mFeedType = kFeedTypeUnset;
}
}}  // namespace SP::Feed

// @ 0x00547640
namespace eastl {
template void FeedVectorOps<SP::Feed::FeedDescription, sp_vector_allocator>::push_back();
}  // namespace eastl

// @ 0x00547900
namespace eastl {
size_type WideStringOps::find_first_not_of(const wchar_t* p, size_type position, size_type n) const
{
    if (position <= (size_type)(mpEnd - mpBegin)) {
        const wchar_t* const pResult = CharTypeStringFindFirstNotOf(mpBegin + position, mpEnd, p, p + n);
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

// 0x00548a30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00548a30/s00548a30.cpp
namespace eastl {
template <> SP::Feed::FeedDescription*
FeedVectorOps<SP::Feed::FeedDescription, sp_vector_allocator>::EraseRange(
    SP::Feed::FeedDescription* first, SP::Feed::FeedDescription* last)
{
    SP::Feed::FeedDescription* dst = first;
    for (SP::Feed::FeedDescription* cur = last; cur != mpEnd; ++cur, ++dst)
        *dst = *cur;
    for (SP::Feed::FeedDescription* cur = dst; cur < mpEnd; ++cur)
        cur->~FeedDescription();
    mpEnd -= (last - first);
    return first;
}
}  // namespace eastl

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
const wchar_t* CharTypeStringFindFirstNotOf(const wchar_t* p1Begin, const wchar_t* p1End,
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
