// src/game/SPBake/SPPollinatorAssetDirectory.cpp -- Pollinator asset directory, metadata, and metadata resource factory.
// Object file: SPBake/SPPollinatorAssetDirectory.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/AutoRefCount.h"
#include "EA/DateTime/DateTime.h"
#include "EA/IO/IStream.h"
#include "EA/IO/PositionType.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/LimitStopwatch.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/ResourceMan/Database.h"
#include "EA/ResourceMan/Factory.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Record.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cIJobManager.h"
#include "SP/cJob.h"
#include "SP/cPollinator.h"
#include "SP/cString.h"
#include "SP/Feed/Person.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/Pollen/cAssetDirectory.h"
#include "SP/Pollen/cAssetMetadata.h"
#include "SP/Pollen/cAssetMetadataResourceFactory.h"
#include "eastl/allocator.h"
#include "eastl/hash_map.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/vector_map.h"
void LocaleStringToLower(void*);  // 0x006b8f40

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0

// Inline definitions for canonical base constructors/methods that retail inlines.
inline EA::Allocator::ZoneObject::ZoneObject() {}
inline EA::ResourceMan::Factory::Factory() {}
inline EA::Messaging::IHandler::IHandler() {}
inline EA::DateTime::DateTime::DateTime(EA::DateTime::TimeFrame timeFrame) { Set(timeFrame); }
inline EA::DateTime::DateTime& EA::DateTime::DateTime::operator=(const EA::DateTime::DateTime& other)
{
    mnSeconds = other.mnSeconds;
    return *this;
}
inline void EA::ResourceMan::Resource::SetKey(const EA::ResourceMan::Key& key) { mKey = key; }
inline bool SP::cDirectPropertyList::BoolProp(unsigned int index) const { return mDirectProps[index] != 0; }

namespace EA {
namespace IO {
enum Endian { kEndianBig = 0 };
union U32I32 { uint32_t u; int32_t i; };
union U64I64 { uint64_t u; int64_t i; };
inline bool WriteUint32(IStream* stream, uint32_t value) { return WriteUint32(stream, &value, 1, kEndianBig); }
inline bool WriteUint64(IStream* stream, uint64_t value) { return WriteUint64(stream, &value, 1, kEndianBig); }
}  // namespace IO

namespace Messaging {
Server* GetServer();  // 0x00883860
}  // namespace Messaging

namespace ResourceMan {
inline bool operator==(const Key& a, const Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}

// Lightweight resource-key helper matching retail's inline 3-store construction without zeroing first.
struct MetaResourceKey {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
    MetaResourceKey(uint64_t instance, uint32_t type, uint32_t group)
    {
        mInstance = instance;
        mType = type;
        mGroup = group;
    }
    operator const Key&() const { return *reinterpret_cast<const Key*>(this); }
};

template <class T> class ResourcePtr {
public:
    ResourcePtr() : mpObject(0) {}
    ~ResourcePtr() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam()
    {
        if (mpObject) {
            T* const prev = mpObject;
            mpObject = 0;
            prev->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    T* mpObject;
};
}  // namespace ResourceMan
}  // namespace EA


extern wchar_t gEmptyString16[];                                      // 0x01667bac
void* SP_GetSaveArea(unsigned int id);                                // 0x006b1f90
struct AssetIdSetInsertTable { void DoRehash(unsigned int count); };   // 0x005545c0, defined in SPEditors/_at_005545c0.cpp

namespace SP {
EA::ResourceMan::Manager* ResourceManager();                          // 0x0067dcd0
cIJobManager* GetJobManager();                                        // 0x0068f4d0
extern "C" void InvokeJobCallback(void*, void*);                       // 0x0068f5a0
uint64_t ParseAssetID(const char* text);                              // 0x005418c0
extern cDirectPropertyList* sAppProperties;                           // 0x015fd918
inline cDirectPropertyList* AppProperties() { return sAppProperties; }
enum { kAppPropLegacyTimeDownloaded = 0x46 };

class IObjectTemplateDB {
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24(); virtual void slot25(); virtual void slot26(); virtual void slot27();
    virtual void slot28(); virtual void slot29();
    virtual void RemoveAsset(const EA::ResourceMan::Key& key, int flags);  // slot 30 (+0x78), 0x005634e0
};
extern "C" IObjectTemplateDB* ObjectTemplateDB_0067cb40();  // 0x0067cb40

namespace Pollen {

using EA::ResourceMan::Key;

template void PollenString<wchar_t>::resize(uint32_t, wchar_t);
template void PollenString<char>::resize(uint32_t, char);

extern const char* kAssembledContentTag;           // "tag:spore.com,2006:AssembledContent"
extern const char kEmptyFeedURI[];                 // 0x013ec47c
extern const wchar_t gTagSeparator[];              // 0x013f027c (L", ")
extern const wchar_t gMetadataAuthorFormat[];      // 0x013f3da0 (L"%hs")
extern const uint32_t kSaveTimeout;                // 0x013f3cb0
extern const Key kSaveKey;                         // 0x015e3294
extern const uint32_t kSaveMagic = 0x2198da60;                  // 0x013f3cec (0x2198da60)
extern const uint32_t kSaveVersion = 6;                // 0x013f3ce8
const int64_t kLocalAuthorID = -2;
const uint64_t kInvalidAssetId = 0xFFFFFFFFFFFFFFFFULL;

class IAuthManager {
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13();
    virtual const PollenString8& GetScreenName();  // slot 14 (+0x38), 0x00a09f50
    virtual void slot15();
    virtual int64_t GetUserEAId();                 // slot 16 (+0x40), 0x00606d70
};
IAuthManager* AuthManager();  // 0x00607a60

extern "C" SP::cPollinator* Pollinator_0067cb30();  // 0x0067cb30
void TrimLeadingWhitespace(PollenString16* str);   // 0x00554170
void TrimTrailingWhitespace(PollenString16* str);  // 0x005541e0
void* AllocateMetadataMemory(unsigned int size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00926020

struct LocalizedMetadataExtra {
    uint32_t mTableID;
    uint32_t mNameID;
    uint32_t mDescriptionID;
    uint32_t mAuthorID;
    uint32_t mTagTableID;
    uint32_t mTagInstanceID;
};

template <class T> class ScopedRefCount {
public:
    ScopedRefCount(T* ptr) : mpObject(ptr) { if (mpObject) mpObject->AddRef(); }
    ~ScopedRefCount() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* detach()
    {
        T* const prev = mpObject;
        mpObject = 0;
        return prev;
    }
    T* mpObject;
};

struct RecordPtr {
    EA::ResourceMan::Record* mpRecord;
    RecordPtr() : mpRecord(0) {}
    ~RecordPtr() { if (mpRecord) mpRecord->Release(); }
    EA::ResourceMan::Record** Reset();  // 0x0041da30
    EA::ResourceMan::Record** operator&() { return Reset(); }
    EA::ResourceMan::Record* operator->() const { return mpRecord; }
};

class PollinatorAssetDirectory;

// Retail cAssetMetadataResourceFactory helper carrying PollinatorAssetDirectory* without casts.
class PollinatorMetadataFactory : public EA::ResourceMan::Factory {
public:
    PollinatorMetadataFactory(PollinatorAssetDirectory* assetDir) : mpAssetDir(assetDir) {}
    virtual unsigned int GetSupportedTypes(unsigned int* types, unsigned int count);
    PollinatorAssetDirectory* mpAssetDir;
};

class cAutoLock {
public:
    cAutoLock(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(kSaveTimeout); }
    ~cAutoLock() { mMutex.Unlock(); }
    EA::Thread::Mutex& mMutex;
};

extern "C" void* QueryB(const void* ref);  // 0x00421f60
template <class T> T* object_cast(EA::ResourceMan::Resource* ptr);                                       // 0x00554140

bool GetParentServerID(PollinatorAssetMetadata* metadata, uint64_t* parentId, uint64_t* originalId);

// Out-of-line hashtable lookup/insert/erase helper specializations (zero-padding retail layouts).
inline bool KeysEqual(const uint64_t& a, const uint64_t& b) { return a == b; }
inline bool KeysEqual(const Key& a, const Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
inline bool KeysEqual(const uint32_t& a, const uint32_t& b) { return a == b; }
inline uint32_t HashU32(uint32_t value) { uint32_t result = value; return result; }

typedef eastl::hash_node<uint64_t> AssetIdNode;
typedef eastl::hash_node<eastl::pair<const uint64_t, Key> > LocalKeyNode;
typedef eastl::hash_node<eastl::pair<const Key, uint64_t> > ServerIdNode;
typedef eastl::hash_node<eastl::pair<const uint32_t, uint64_t> > AuthorNode;
typedef char sizeof_check_LocalKeyNode[(sizeof(LocalKeyNode) == 0x20) ? 1 : -1];
typedef char sizeof_check_ServerIdNode[(sizeof(ServerIdNode) == 0x20) ? 1 : -1];
typedef char sizeof_check_AuthorNode[(sizeof(AuthorNode) == 0x18) ? 1 : -1];
typedef char sizeof_check_AssetIdNode[(sizeof(AssetIdNode) == 0x10) ? 1 : -1];

struct AssetIdSetFindTable {
    uint32_t mFunctors;
    AssetIdNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    __forceinline AssetIdNode* DoFindNode(AssetIdNode* node, const uint64_t& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue))
                return node;
        return 0;
    }
    template <class N> __forceinline void DoFreeNode(N* pNode) const
    {
        void* const memory = pNode;
        operator delete[](memory);
    }
    HashPlainIter<AssetIdNode> Find(const uint64_t& key);
};

struct ServerIdMapConstTable {
    uint32_t mFunctors;
    ServerIdNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    __forceinline ServerIdNode* DoFindNode(ServerIdNode* node, const Key& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue.first))
                return node;
        return 0;
    }
    HashPlainIter<ServerIdNode> Find(const Key& key);
};

struct ServerIdMapTable {
    uint32_t mFunctors;
    ServerIdNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    __forceinline ServerIdNode* DoFindNode(ServerIdNode* node, const Key& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue.first))
                return node;
        return 0;
    }
    template <class N> __forceinline void DoFreeNode(N* pNode) const
    {
        void* const memory = pNode;
        operator delete[](memory);
    }
    HashIter<ServerIdNode> Find(const Key& key);
};

struct AuthorMapTable {
    uint32_t mFunctors;
    AuthorNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    __forceinline AuthorNode* DoFindNode(AuthorNode* node, const uint32_t& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue.first))
                return node;
        return 0;
    }
    HashIter<AuthorNode> Find(const uint32_t& key);
};

struct LocalKeyMapInsertTable {
    uint32_t mFunctors;
    LocalKeyNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    LocalKeyNode* DoAllocateNode(const uint64_t& value);
    void DoRehash(uint32_t count);
    __forceinline LocalKeyNode* DoFindNode(LocalKeyNode* node, const uint64_t& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue.first))
                return node;
        return 0;
    }
    template <class N> __forceinline void DoFreeNode(N* node)
    {
        void* ptr = node;
        operator delete[](ptr);
    }
    HashInsertReturn<LocalKeyNode> DoInsertValue(const uint64_t& value, TrueType);
    HashIter<LocalKeyNode> EraseIter(LocalKeyNode* node, LocalKeyNode** bucket);
};

struct ServerIdMapInsertTable {
    uint32_t mFunctors;
    ServerIdNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    ServerIdNode* DoAllocateNode(const Key& value);
    void DoRehash(uint32_t count);
    __forceinline ServerIdNode* DoFindNode(ServerIdNode* node, const Key& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue.first))
                return node;
        return 0;
    }
    HashInsertReturn<ServerIdNode> DoInsertValue(const Key& value, TrueType);
};

struct AssetIdSetInsertTable {
    uint32_t mFunctors;
    AssetIdNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PollenRehashPolicy mPolicy;

    AssetIdNode* DoAllocateNode(const uint64_t& value);
    void DoRehash(uint32_t count);
    __forceinline AssetIdNode* DoFindNode(AssetIdNode* node, const uint64_t& key) const
    {
        for (; node; node = node->mpNext)
            if (KeysEqual(key, node->mValue))
                return node;
        return 0;
    }
    HashPlainInsertReturn<AssetIdNode> DoInsertValue(const uint64_t& value, TrueType);
};

struct AssetIdSetFreeTable {
    void DoFreeNodes(AssetIdNode** buckets, uint32_t count);
    inline void DoFreeNode(AssetIdNode* node)
    {
        void* ptr = node;
        operator delete[](ptr);
    }
};

typedef PollenHashtable<uint64_t, PollenPair<const uint64_t, Key>, UseFirst<PollenPair<const uint64_t, Key> > > LocalKeyTable;
typedef PollenHashtable<Key, PollenPair<const Key, uint64_t>, UseFirst<PollenPair<const Key, uint64_t> > > ServerIdTable;
typedef PollenHashtable<uint64_t, uint64_t, UseSelf<uint64_t> > AssetIdTable;
template <> uint32_t LocalKeyTable::erase(const uint64_t& key);
template <> uint32_t ServerIdTable::erase(const Key& key);
template <> uint32_t AssetIdTable::erase(const uint64_t& key);

}  // namespace Pollen
}  // namespace SP

// @ 0x0054b6f0
bool SP::Pollen::cAssetMetadataResourceFactory::CreateResource(
    EA::ResourceMan::Record* record,
    EA::ResourceMan::Resource** outResource,
    void* extraData,
    unsigned int typeId)
{
    PollinatorAssetMetadata* meta = new ("Pollinator/cAssetMetadata", 0, 0, 0, 0) PollinatorAssetMetadata();
    meta->AddRef();
    meta->SetKey(record->GetKey());
    if (ReadResource(record, meta, extraData, typeId)) {
        *outResource = meta;
        return true;
    }
    meta->Release();
    return false;
}

// @ 0x0054b7b0
bool SP::Pollen::cAssetMetadataResourceFactory::WriteResource(
    EA::ResourceMan::Resource* resource,
    EA::ResourceMan::Record* record,
    void* extraData,
    unsigned int typeId)
{
    using namespace EA::IO;
    if (typeId != PollinatorAssetMetadata::TYPE)
        return false;

    ScopedRefCount<PollinatorAssetMetadata> pMetadata(object_cast<PollinatorAssetMetadata>(resource));
    IStream* stream = record->GetStream();

    bool bOk = WriteUint32(stream, 13);
    bOk = bOk && WriteUint64(stream, pMetadata->mnAssetID);
    bOk = bOk && WriteUint32(stream, pMetadata->mLocalKey.mType);
    bOk = bOk && WriteUint32(stream, pMetadata->mLocalKey.mGroup);
    bOk = bOk && WriteUint32(stream, pMetadata->mLocalKey.mInstance);
    bOk = bOk && WriteUint32(stream, pMetadata->mParentKey.mType);
    bOk = bOk && WriteUint32(stream, pMetadata->mParentKey.mGroup);
    bOk = bOk && WriteUint32(stream, pMetadata->mParentKey.mInstance);
    bOk = bOk && WriteUint64(stream, pMetadata->mnParentAssetID);
    bOk = bOk && WriteUint64(stream, pMetadata->mnOriginalParentAssetID);
    bOk = bOk && WriteUint64(stream, pMetadata->mnTimeStamp);
    bOk = bOk && WriteUint64(stream, pMetadata->mLastModified);

    uint32_t strLen;
    const LocalizedMetadataExtra* locExtra = static_cast<const LocalizedMetadataExtra*>(extraData);
    if (locExtra == 0) {
        bOk = bOk && WriteUint32(stream, 0);
        bOk = bOk && WriteUint64(stream, pMetadata->mnServerAuthorID);

        const wchar_t* author = pMetadata->GetAuthor();
        strLen = wcslen(author);
        bOk = bOk && WriteUint32(stream, strLen);
        bOk = bOk && stream->Write(author, strLen * 2);

        strLen = pMetadata->mNameStr.size();
        bOk = bOk && strLen < 0x100;
        bOk = bOk && WriteUint32(stream, strLen);
        bOk = bOk && stream->Write(pMetadata->GetName(), strLen * 2);

        strLen = pMetadata->mSummaryStr.size();
        bOk = bOk && strLen < 0x1000;
        bOk = bOk && WriteUint32(stream, strLen);
        bOk = bOk && stream->Write(pMetadata->GetSummary(), strLen * 2);
    } else {
        bOk = bOk && WriteUint32(stream, 0xffffffff);
        bOk = bOk && WriteUint32(stream, locExtra->mTableID);
        bOk = bOk && WriteUint32(stream, locExtra->mAuthorID);
        bOk = bOk && WriteUint32(stream, locExtra->mNameID);
        bOk = bOk && WriteUint32(stream, locExtra->mDescriptionID);
    }

    bOk = bOk && WriteUint32(stream, pMetadata->mFeedURITable.size());
    PollenString8* itFeed = pMetadata->mFeedURITable.begin();
    PollenString8* pFeed = pMetadata->mFeedURITable.end();
    for (; itFeed != pFeed; ++itFeed) {
        PollenString8* feedUri = itFeed;
        strLen = feedUri->size();
        bOk = bOk && WriteUint32(stream, strLen);
        bOk = bOk && stream->Write(feedUri->data(), strLen);
    }

    if (locExtra == 0 || locExtra->mTagTableID == 0) {
        bOk = bOk && WriteUint32(stream, 0);
        PollenString16* it = pMetadata->mTagList.begin();
        PollenString16* end = pMetadata->mTagList.end();
        bOk = bOk && WriteUint32(stream, pMetadata->mTagList.size());
        for (; bOk && it != end; ++it) {
            PollenString16* tag = it;
            strLen = tag->size();
            bOk = bOk && WriteUint32(stream, strLen);
            bOk = bOk && stream->Write(tag->data(), strLen * 2);
        }
    } else {
        bOk = bOk && WriteUint32(stream, 0xffffffff);
        bOk = bOk && WriteUint32(stream, locExtra->mTagTableID);
        bOk = bOk && WriteUint32(stream, locExtra->mTagInstanceID);
    }

    uint32_t bShareable = pMetadata->mbIsShareable ? 0xffffffff : 0;
    bOk = bOk && WriteUint32(stream, bShareable);
    uint32_t nSize = pMetadata->mConsequenceTraits.size();
    bOk = bOk && WriteUint32(stream, nSize);
    uint32_t* itTrait = pMetadata->mConsequenceTraits.begin();
    uint32_t* pTraitEnd = pMetadata->mConsequenceTraits.end();
    for (; bOk && itTrait != pTraitEnd; ++itTrait) {
        bOk = bOk && WriteUint32(stream, *itTrait);
    }
    return bOk;
}

// @ 0x0054c780
bool SP::Pollen::cAssetMetadataResourceFactory::ReadResource(
    EA::ResourceMan::Record* record,
    EA::ResourceMan::Resource* resource,
    void* extraData,
    unsigned int typeId)
{
    using namespace EA::IO;
    if (typeId != PollinatorAssetMetadata::TYPE)
        return false;

    ScopedRefCount<PollinatorAssetMetadata> pMeta(object_cast<PollinatorAssetMetadata>(resource));
    IStream* pStream = record->GetStream();

    U32I32 nVersion;
    bool result = ReadInt32(pStream, &nVersion.i, 1, kEndianBig) && (nVersion.u >= 7 || nVersion.u <= 13);
    if (!result)
        return false;

    result = result && ReadUint64(pStream, &pMeta->mnAssetID, 1, kEndianBig);
    if (!result)
        return false;

    result = result && ReadInt32(pStream, &((U32I32&)pMeta->mLocalKey.mType).i, 1, kEndianBig);
    result = result && ReadInt32(pStream, &((U32I32&)pMeta->mLocalKey.mGroup).i, 1, kEndianBig);
    result = result && ReadInt32(pStream, &((U32I32&)pMeta->mLocalKey.mInstance).i, 1, kEndianBig);
    result = result && ReadInt32(pStream, &((U32I32&)pMeta->mParentKey.mType).i, 1, kEndianBig);
    result = result && ReadInt32(pStream, &((U32I32&)pMeta->mParentKey.mGroup).i, 1, kEndianBig);
    result = result && ReadInt32(pStream, &((U32I32&)pMeta->mParentKey.mInstance).i, 1, kEndianBig);

    if (nVersion.u >= 10)
        result = result && ReadUint64(pStream, &pMeta->mnParentAssetID, 1, kEndianBig);
    if (nVersion.u >= 12)
        result = result && ReadUint64(pStream, &pMeta->mnOriginalParentAssetID, 1, kEndianBig);
    result = result && ReadUint64(pStream, &((U64I64&)pMeta->mnTimeStamp).u, 1, kEndianBig);

    if (nVersion.u >= 9) {
        if (AppProperties()->BoolProp(kAppPropLegacyTimeDownloaded) && nVersion.u == 10) {
            U32I32 high;
            result = result && ReadInt32(pStream, &high.i, 1, kEndianBig);
            if (result && high.u != 0 && high.u != 0xffffffff) {
                U32I32 low;
                result = result && ReadInt32(pStream, &low.i, 1, kEndianBig);
                pMeta->mLastModified = (uint64_t)high.u;
                pMeta->mLastModified <<= 32;
                pMeta->mLastModified |= (uint64_t)low.u;
            } else {
                pMeta->mLastModified = pMeta->mnTimeStamp;
                if (result)
                    result = pStream->SetPosition(-4, kPositionTypeCurrent);
            }
        } else {
            result = result && ReadUint64(pStream, &((U64I64&)pMeta->mLastModified).u, 1, kEndianBig);
        }
    } else {
        pMeta->mLastModified = pMeta->mnTimeStamp;
    }

    U32I32 isLocalized;
    U32I32 strLen;
    result = result && ReadInt32(pStream, &isLocalized.i, 1, kEndianBig);

    if (isLocalized.u == 0) {
        result = result && ReadUint64(pStream, &((U64I64&)pMeta->mnServerAuthorID).u, 1, kEndianBig);

        result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
        result = result && strLen.u < 0x100;
        pMeta->mAuthorStr.resize(strLen.u, 0);
        result = result && pStream->Read(&pMeta->mAuthorStr[0], strLen.u * 2);
        pMeta->mnLocalAuthorID = -1;

        result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
        result = result && strLen.u < 0x100;
        pMeta->mNameStr.resize(strLen.u, 0);
        result = result && pStream->Read(&pMeta->mNameStr[0], strLen.u * 2);

        result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
        result = result && strLen.u < 0x1000;
        pMeta->mSummaryStr.resize(strLen.u, 0);
        if (strLen.u != 0)
            result = result && pStream->Read(&pMeta->mSummaryStr[0], strLen.u * 2);
    } else {
        U32I32 nTableId, authorId, nNameID, descriptionId;
        result = result && ReadInt32(pStream, &nTableId.i, 1, kEndianBig);
        result = result && ReadInt32(pStream, &authorId.i, 1, kEndianBig);
        result = result && ReadInt32(pStream, &nNameID.i, 1, kEndianBig);
        result = result && ReadInt32(pStream, &descriptionId.i, 1, kEndianBig);

        SP::cString lAuthor;
        result = authorId.u != 0xffffffff && lAuthor.Load(nTableId.u, authorId.u, L"Error Author");
        if (result) {
            pMeta->mnLocalAuthorID = 1;
            pMeta->mAuthorStr = lAuthor.c_str();
            pMeta->mnServerAuthorID = -1;
            pMeta->mbIsShareable = false;
        } else {
            return false;
        }

        SP::cString lName;
        result = nNameID.u != 0xffffffff && lName.Load(nTableId.u, nNameID.u, L"Error Name");
        if (result)
            pMeta->mNameStr = lName.c_str();
        else
            return false;

        if (descriptionId.u != 0xffffffff) {
            SP::cString description;
            result = description.Load(nTableId.u, descriptionId.u, L"");
            if (result)
                pMeta->mSummaryStr = description.c_str();
            else
                return false;
        }
    }

    if (nVersion.u >= 1) {
        if (nVersion.u >= 2) {
            result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
            if (!result)
                return false;
            pMeta->mFeedURITable.resize(strLen.u);
            ScratchSlots<7>();
            for (PollenString8* it = pMeta->mFeedURITable.begin(), *itEnd = pMeta->mFeedURITable.end();
                 result && it != itEnd; ++it) {
                PollenString8& feedUri = *it;
                result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
                if (result) {
                    feedUri.resize(strLen.u, 0);
                    if (strLen.u != 0)
                        result = result && pStream->Read(feedUri.data(), strLen.u);
                }
            }
        } else {
            result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
            if (result) {
                pMeta->mFeedURITable.resize(1);
                ScratchSlots<7>();
                PollenString8& feedUri = pMeta->mFeedURITable.front();
                feedUri.resize(strLen.u, 0);
                result = result && pStream->Read(feedUri.data(), strLen.u);
            }
        }
    }

    isLocalized.u = 0;
    if (nVersion.u >= 13)
        result = result && ReadInt32(pStream, &isLocalized.i, 1, kEndianBig);

    if (isLocalized.u == 0) {
        result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
        if (!result)
            return false;
        pMeta->mTagList.resize(strLen.u);
        ScratchSlots<7>();
        for (PollenString16* it = pMeta->mTagList.begin(), *itEnd = pMeta->mTagList.end();
             result && it != itEnd; ++it) {
            PollenString16& tag = *it;
            result = result && ReadInt32(pStream, &strLen.i, 1, kEndianBig);
            if (result && strLen.u != 0) {
                tag.resize(strLen.u, 0);
                result = result && pStream->Read(&tag[0], strLen.u * 2);
            }
        }
    } else {
        U32I32 tagTableID, tagInstanceId;
        result = result && ReadInt32(pStream, &tagTableID.i, 1, kEndianBig);
        result = result && ReadInt32(pStream, &tagInstanceId.i, 1, kEndianBig);
        if (tagInstanceId.u != 0xffffffff) {
            SP::cString tags;
            result = tags.Load(tagTableID.u, tagInstanceId.u, L"");
            if (result) {
                ScratchSlots<5>();
                pMeta->mTagList.clear();
                result = result && pMeta->ParseTagString(tags.c_str());
            } else {
                return false;
            }
        }
    }

    if (result && nVersion.u >= 8) {
        U32I32 shareable;
        result = result && ReadInt32(pStream, &shareable.i, 1, kEndianBig);
        pMeta->mbIsShareable = shareable.u != 0;

        U32I32 nTraitCount;
        result = result && ReadInt32(pStream, &nTraitCount.i, 1, kEndianBig);
        for (uint32_t i = 0; result && i < nTraitCount.u; ++i) {
            U32I32 trait;
            result = result && ReadInt32(pStream, &trait.i, 1, kEndianBig);
            pMeta->mConsequenceTraits.insert(trait.u);
            ScratchSlots<9>();
        }
    } else {
        pMeta->mbIsShareable = pMeta->mnServerAuthorID == kLocalAuthorID ||
                              pMeta->mnServerAuthorID == AuthManager()->GetUserEAId();
    }

    return result;
}

// @ 0x0054dd30
namespace SP { namespace Pollen {
PollinatorMetadataFactory* CreateMetadataFactory(PollinatorAssetDirectory* assetDir)
{
    return new ("Pollinator", 0, 0, 0, 0) PollinatorMetadataFactory(assetDir);
}
}}  // namespace SP::Pollen

// @ 0x0054ddc0
unsigned int SP::Pollen::cAssetMetadataResourceFactory::GetSupportedTypes(unsigned int* types, unsigned int count)
{
    if (count > 0)
        types[0] = 0x030BDEE3;
    return 1;
}

// @ 0x0054ddf0
namespace SP { namespace Pollen {
PollinatorAssetDirectory::PollinatorAssetDirectory()
: mbInited(false), mnAssetWriteCount(0), mWriteTimer(5, 2)
{
}
}}  // namespace SP::Pollen

// (byte-exact body below, from s0054def0)
SP::Pollen::PollinatorAssetDirectory::~PollinatorAssetDirectory()
{
}

// @ 0x0054df60
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::Init()
{
    if (!mbInited) {
        EA::ResourceMan::Manager* pResourceMan = SP::ResourceManager();
        if (pResourceMan)
            pResourceMan->RegisterFactory(true, CreateMetadataFactory(this), 0);
        mbInited = RestoreMappings();
        if (mnAssetWriteCount)
            FlushMappings();
        EA::Messaging::Server* pMessageServer = EA::Messaging::GetServer();
        if (pMessageServer) {
            pMessageServer->AddHandler(this, 0x01EE100A);
            pMessageServer->AddHandler(this, 0x0212D3E7);
            pMessageServer->AddHandler(this, 0x02319914);
        }
    }
    return mbInited;
}
}}  // namespace SP::Pollen

// @ 0x0054e020
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::Shutdown()
{
    mbInited = false;
    if (mnAssetWriteCount)
        FlushMappings();
    EA::Messaging::Server* server = EA::Messaging::GetServer();
    if (server) {
        server->RemoveHandler(this, 0x01EE100A, -9999);
        server->RemoveHandler(this, 0x0212D3E7, -9999);
        server->RemoveHandler(this, 0x02319914, -9999);
    }
    return true;
}
}}  // namespace SP::Pollen

// @ 0x0054e0b0
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::HandleMessage(unsigned int messageId, void* message)
{
    switch (messageId) {
    case 0x01EE100A:
        if (mnAssetWriteCount > 20) {
            SaveMappings();
            mnAssetWriteCount = 0;
        } else if (mnAssetWriteCount > 0) {
            if (!mWriteTimer.IsRunning())
                mWriteTimer.SetTimeLimit(2, true);
            else if (mWriteTimer.IsTimeUp()) {
                SaveMappings();
                mnAssetWriteCount = 0;
            }
        } else if (mWriteTimer.IsRunning()) {
            mWriteTimer.Reset();
        }
        break;
    case 0x0212D3E7:
    case 0x02319914:
        if (mnAssetWriteCount > 0)
            FlushMappings();
        break;
    }
    return true;
}
}}  // namespace SP::Pollen

// @ 0x0054e250
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::AddMapping(uint64_t serverId, const Key& key)
{
    cAutoLock lock(mMutex);
    if (mLocalKey.insert(MakePair(serverId, key)).second) {
        HashInsertReturn<ServerIdMap::node_type> result = mServerId.insert(MakePair(key, serverId));
        if (result.second) {
            mnAssetWriteCount++;
            return true;
        }
        result.first.mpNode->mValue.second = serverId;
        mnAssetWriteCount++;
        return true;
    }
    return false;
}
}}  // namespace SP::Pollen

// @ 0x0054e460
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::GetLocalKey(uint64_t serverId, Key* outKey) const
{
    cAutoLock lock(mMutex);
    if (mbInited) {
        LocalKeyMap::const_iterator it = mLocalKey.find(serverId);
        if (it != mLocalKey.end()) {
            if (outKey)
                *outKey = it.mpNode->mValue.second;
            return true;
        }
    }
    return false;
}
}}  // namespace SP::Pollen

// @ 0x0054e530
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::GetServerId(const Key& key, uint64_t* pServerId, bool bLoad) const
{
    cAutoLock lock(mMutex);
    if (mbInited) {
        ServerIdMap::const_iterator it = mServerId.find(key);
        if (it != mServerId.end()) {
            if (pServerId)
                *pServerId = it.mpNode->mValue.second;
            return true;
        }
    }
    if (bLoad) {
        EA::ResourceMan::MetaResourceKey metaKey(key.mInstance, 0x030BDEE3, key.mGroup);
        EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource> pResource;
        if (SP::ResourceManager()->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
            PollinatorAssetMetadata* pMetadata = (PollinatorAssetMetadata*)QueryB(&pResource);
            if (pMetadata && pMetadata->GetServerID() != kInvalidAssetId && pMetadata->GetServerID() > 0xFFFFFFFF) {
                if (pServerId)
                    *pServerId = pMetadata->GetServerID();
                return true;
            }
        }
    }
    return false;
}
}}  // namespace SP::Pollen

// @ 0x0054e740
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::IsPending(uint64_t id) const
{
    return mPendingAssets.find(id) != mPendingAssets.end();
}
}}  // namespace SP::Pollen

// @ 0x0054e7b0
namespace SP { namespace Pollen {
void PollinatorAssetDirectory::SetPending(uint64_t id, bool pending)
{
    if (pending)
        mPendingAssets.insert(id);
    else
        mPendingAssets.erase(id);
}
}}  // namespace SP::Pollen

// @ 0x0054e800
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::IsPending2(uint64_t id) const
{
    return mPendingAssets2.find(id) != mPendingAssets2.end();
}
}}  // namespace SP::Pollen

// @ 0x0054e870
namespace SP { namespace Pollen {
void PollinatorAssetDirectory::AddPending2(uint64_t id)
{
    if (mPendingAssets2.insert(id).second)
        mnAssetWriteCount++;
}
}}  // namespace SP::Pollen

// @ 0x0054e8c0
namespace SP { namespace Pollen {
void PollinatorAssetDirectory::SetAuthorA(uint32_t id, uint64_t value)
{
    mAuthorMapA[id] = value;
}
}}  // namespace SP::Pollen

// @ 0x0054e8f0
namespace SP { namespace Pollen {
uint64_t PollinatorAssetDirectory::GetAuthorA(uint32_t id)
{
    AuthorMap::iterator it = mAuthorMapA.find(id);
    if (it != mAuthorMapA.end())
        return it.mpNode->mValue.second;
    return 0;
}
}}  // namespace SP::Pollen

// @ 0x0054e970
namespace SP { namespace Pollen {
void PollinatorAssetDirectory::SetAuthorB(uint32_t id, uint64_t value)
{
    mAuthorMapB[id] = value;
}
}}  // namespace SP::Pollen

// @ 0x0054e9a0
namespace SP { namespace Pollen {
uint64_t PollinatorAssetDirectory::GetAuthorB(uint32_t id)
{
    AuthorMap::iterator it = mAuthorMapB.find(id);
    if (it != mAuthorMapB.end())
        return it.mpNode->mValue.second;
    return 0;
}
}}  // namespace SP::Pollen

// @ 0x0054ea20
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::SetAuthorFlag(uint32_t id, bool flag)
{
    uint64_t value = GetAuthorB(id);
    bool wasSet = (value & 0x8000000000000000ULL) == 0x8000000000000000ULL;
    if (flag)
        value |= 0x8000000000000000ULL;
    else
        value &= 0x7FFFFFFFFFFFFFFFULL;
    SetAuthorB(id, value);
    return wasSet;
}
}}  // namespace SP::Pollen

// @ 0x0054eac0
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::GetAuthorFlag(uint32_t id)
{
    return (GetAuthorB(id) & 0x8000000000000000ULL) == 0x8000000000000000ULL;
}
}}  // namespace SP::Pollen

// @ 0x0054eb10
bool SP::Pollen::PollinatorAssetDirectory::PurgeAssetByKey(const Key& key, bool removeFromOTDB)
{
    cAutoLock lock(mMutex);
    if (mbInited) {
        ServerIdMap::iterator serverIt = mServerId.find(key);
        if (serverIt != mServerId.end()) {
            LocalKeyMap::iterator localIt = mLocalKey.find(serverIt.mpNode->mValue.second);
            if (localIt != mLocalKey.end()) {
                mLocalKey.erase(localIt);
                mServerId.erase(serverIt);
                mPendingAssets2.erase(serverIt.mpNode->mValue.second);
                if (removeFromOTDB) {
                    ObjectTemplateDB_0067cb40()->RemoveAsset(key, 0);
                } else {
                    PurgeRecord(key);
                }
                ++mnAssetWriteCount;
            }
            return true;
        }
    }
    return false;
}

// @ 0x0054ed50
bool SP::Pollen::PollinatorAssetDirectory::PurgeAssetById(uint64_t assetId, bool removeFromOTDB)
{
    cAutoLock lock(mMutex);
    if (mbInited) {
        mPendingAssets2.erase(assetId);
        LocalKeyMap::iterator localIt = mLocalKey.find(assetId);
        if (localIt != mLocalKey.end()) {
            if (removeFromOTDB) {
                ObjectTemplateDB_0067cb40()->RemoveAsset(localIt->second, 0);
            } else {
                PurgeRecord(localIt->second);
            }
            mLocalKey.erase(localIt);
            ServerIdMap::iterator serverIt = mServerId.find(localIt->second);
            if (serverIt != mServerId.end() && serverIt->second == assetId) {
                mServerId.erase(serverIt);
            }
            ++mnAssetWriteCount;
            return true;
        }
    }
    return false;
}

// (byte-exact body below, from s0054efb0)
bool SP::Pollen::PollinatorAssetDirectory::PurgeAllAssets()
{
    if (mbInited) {
        cAutoLock lock(mMutex);
        ServerIdMap::iterator it = mServerId.begin();
        (void)it;
        mLocalKey.clear();
        mServerId.clear();
        mPendingAssets2.clear();
        FlushMappings();
    }
    return mbInited;
}

extern "C" char g_15e3188[];  // 0x015e3188: the object retail stores as the job's callback data (0054f174)

// @ 0x0054f0f0
bool SP::Pollen::PollinatorAssetDirectory::SaveMappings()
{
    struct H {
        static __forceinline void SetThreadAffinity(SP::cJob* j, unsigned int affinity)
        {
            j->mThreadAffinity = affinity;
        }
        static __forceinline void SetCallback(SP::cJob* j, void (*callback)(), void* data)
        {
            j->mpCallback = callback;
            j->mpCallbackData = data;
        }
    };
    EA::AutoRefCount<SP::cJob> job;
    if (!SP::GetJobManager()->CreateJob(job.AsPPTypeParam())) {
        return false;
    }
    H::SetThreadAffinity(job, 4);
    H::SetCallback(job, (void (*)())&SP::InvokeJobCallback, g_15e3188);
    job->Resume();
    return true;
}

// @ 0x0054f1a0
bool SP::Pollen::PollinatorAssetDirectory::FlushMappings()
{
    cAutoLock lock(mMutex);
    EA::ResourceMan::Database* pSaveArea = static_cast<EA::ResourceMan::Database*>(SP_GetSaveArea(0x11ac19d));
    if (pSaveArea != 0) {
        RecordPtr record;
        bool ok = true;
        if (!mLocalKey.empty()) {
            if (pSaveArea->OpenRecord(kSaveKey, &record, 2, 2, 1, 0)) {
                EA::IO::IStream* w = record->GetStream();
                ok = w->Write(&kSaveMagic, 4);
                ok = ok && w->Write(&kSaveVersion, 4);
                uint32_t h = mLocalKey.size();
                ok = ok && w->Write(&h, 4);
                ScratchSlots<4>();
                LocalKeyMap::const_iterator v = mLocalKey.begin();
                LocalKeyMap::const_iterator f = mLocalKey.end();
                for (; ok && v != f; ++v) {
                    const LocalKeyMap::value_type& entry = v.mpNode->mValue;
                    ok = w->Write(&entry.first, 8);
                    ok = ok && w->Write(&entry.second.mType, 4);
                    ok = ok && w->Write(&entry.second.mGroup, 4);
                    ok = ok && w->Write(&entry.second.mInstance, 4);
                }
                h = mAuthorMapA.size();
                ok = ok && w->Write(&h, 4);
                ScratchSlots<4>();
                AuthorMap::const_iterator it = mAuthorMapA.begin();
                AuthorMap::const_iterator y = mAuthorMapA.end();
                for (; it != y; ++it) {
                    const AuthorMap::value_type& entry = it.mpNode->mValue;
                    ok = ok && w->Write(&entry.first, 4);
                    ok = ok && w->Write(&entry.second, 8);
                }
                h = mAuthorMapB.size();
                ok = ok && w->Write(&h, 4);
                ScratchSlots<4>();
                for (it = mAuthorMapB.begin(), y = mAuthorMapB.end(); it != y; ++it) {
                    const AuthorMap::value_type& entry = it.mpNode->mValue;
                    ok = ok && w->Write(&entry.first, 4);
                    ok = ok && w->Write(&entry.second, 8);
                }
                h = mPendingAssets2.size();
                ok = ok && w->Write(&h, 4);
                AssetIdSet::const_iterator s = mPendingAssets2.beginInlined();
                AssetIdSet::const_iterator n = static_cast<const AssetIdSet&>(mPendingAssets2).end();
                for (; ok && s != n; ++s) {
                    const AssetIdSet::value_type& entry = s.mpNode->mValue;
                    ok = w->Write(&entry, 8);
                }
                record->RecordClose();
                pSaveArea->Flush();
            } else {
                return false;
            }
        }
        mnAssetWriteCount = 0;
        return ok;
    }
    return false;
}

// @ 0x0054fb00
bool SP::Pollen::PollinatorAssetDirectory::RestoreMappings()
{
    cAutoLock lock(mMutex);
    EA::ResourceMan::Database* db = static_cast<EA::ResourceMan::Database*>(SP_GetSaveArea(0x11ac19d));
    if (db != 0) {
        bool ok = true;
        EA::ResourceMan::ResourcePtr<EA::ResourceMan::Record> record;
        if (db->OpenRecord(kSaveKey, record.AsPPTypeParam(), 1, 3, 1, 0)) {
            EA::IO::IStream* w = record->GetStream();
            bool readOk = true;
            uint32_t version;
            readOk = w->Read(&version, 4) == 4;
            if (version != 0x2198da60u)
                return false;

            readOk = readOk && w->Read(&version, 4) == 4;
            uint32_t nCount = static_cast<uint32_t>(-1);
            if (version >= 1) {
                readOk = readOk && w->Read(&nCount, 4) == 4;
            }
            while (readOk && nCount != 0) {
                Key key;
                uint64_t assetId;
                readOk = w->Read(&assetId, 8) == 8;
                readOk = readOk && w->Read(&key.mType, 4) == 4;
                readOk = readOk && w->Read(&key.mGroup, 4) == 4;
                readOk = readOk && w->Read(&key.mInstance, 4) == 4;
                if (readOk) {
                    readOk = readOk && AddMapping(assetId, key);
                }
                --nCount;
            }
            mAuthorMapA.clear();
            if (version >= 3) {
                readOk = readOk && w->Read(&nCount, 4) == 4;
                for (uint32_t i = 0; i < nCount; ++i) {
                    uint32_t f;
                    uint64_t s;
                    readOk = readOk && w->Read(&f, 4) == 4;
                    readOk = readOk && w->Read(&s, 8) == 8;
                    if (version >= 6) {
                        ScratchSlots<16>();
                        mAuthorMapA.IndexOutOfLine(f) = s;
                    }
                }
            }
            if (version >= 6) {
                mAuthorMapB.clear();
                if (version >= 3) {
                    readOk = readOk && w->Read(&nCount, 4) == 4;
                    for (uint32_t i = 0; i < nCount; ++i) {
                        uint32_t f;
                        uint64_t s;
                        readOk = readOk && w->Read(&f, 4) == 4;
                        readOk = readOk && w->Read(&s, 8) == 8;
                        mAuthorMapB[f] = s;
                        ScratchSlots<3>();
                    }
                }
            }
            mPendingAssets2.clear();
            if (version >= 4) {
                readOk = readOk && w->Read(&nCount, 4) == 4;
                for (uint32_t i = 0; i < nCount; ++i) {
                    uint64_t assetId;
                    readOk = readOk && w->Read(&assetId, 8) == 8;
                    if (readOk)
                        mPendingAssets2.insert(assetId);
                }
            }
            record->RecordClose();
            ok = readOk;
        }
        return ok;
    }
    return false;
}

namespace EA { namespace ResourceMan {
Manager* GetManager();  // 0x008de1a0
}}  // namespace EA::ResourceMan

// @ 0x00550210
bool SP::Pollen::PollinatorAssetDirectory::PurgeRecord(const Key& key)
{
    EA::ResourceMan::Manager* manager = EA::ResourceMan::GetManager();
    if (manager != 0) {
        EA::ResourceMan::Database* db = manager->FindDatabase(key);
        if (db == 0) {
            db = manager->FindDatabase(EA::ResourceMan::MetaResourceKey(key.mInstance, 0x1a99b06b, key.mGroup));
        }
        if (db == static_cast<EA::ResourceMan::Database*>(SP_GetSaveArea(0x11ac19d)))
            return db->DeleteRecord(key);
    }
    return false;
}

namespace SP { namespace Pollen {
struct AssetIdPostIter : public HashIterBase<AssetIdSet::node_type> {
    AssetIdPostIter(AssetIdSet::node_type* node = 0, AssetIdSet::node_type** bucket = 0)
        : HashIterBase<AssetIdSet::node_type>(node, bucket) {}
    AssetIdPostIter(AssetIdSet::node_type** bucket)
        : HashIterBase<AssetIdSet::node_type>(*bucket, bucket) {}
    const uint64_t& operator*() const { return mpNode->mValue; }
    __forceinline AssetIdPostIter operator++(int)
    {
        AssetIdPostIter prev(*this);
        Increment();
        return prev;
    }
};
static __forceinline AssetIdPostIter BeginAssetSet(AssetIdSet::node_type** bucket)
{
    AssetIdPostIter it(bucket);
    if (it.mpNode == 0)
        it.increment_bucket();
    return it;
}
static __forceinline AssetIdPostIter EndAssetSet(AssetIdSet& s)
{
    return AssetIdPostIter(s.mpBucketArray + s.mnBucketCount);
}
}}  // namespace SP::Pollen

// @ 0x005502b0
void SP::Pollen::PollinatorAssetDirectory::PurgePendingAssets()
{
    for (AssetIdPostIter it = BeginAssetSet(mPendingAssets.mpBucketArray),
                         end = EndAssetSet(mPendingAssets);
         it != end; it++) {
        Key localKey;
        if (GetLocalKey(*it, &localKey)) {
            mLocalKey.erase(*it);
            mServerId.erase(localKey);
            ObjectTemplateDB_0067cb40()->RemoveAsset(localKey, 0);
            EA::ResourceMan::Database* saveArea = static_cast<EA::ResourceMan::Database*>(SP_GetSaveArea(0x11ac19d));
            saveArea->DeleteRecord(localKey);
            localKey.mType = PollinatorAssetMetadata::TYPE;
            saveArea->DeleteRecord(localKey);
        }
    }
    mPendingAssets.clear();
}

static __forceinline uint64_t InvalidAssetId()
{
    ScratchSlots<2>();
    return static_cast<uint64_t>(-1);
}

// @ 0x00550450
SP::Pollen::PollinatorAssetMetadata::PollinatorAssetMetadata()
    : mnAssetID(InvalidAssetId()),
      mParentKey(static_cast<uint64_t>(-1), 0xffffffffu, 0xffffffffu),
      mnParentAssetID(static_cast<uint64_t>(-1)),
      mnOriginalParentAssetID(static_cast<uint64_t>(-1)),
      mnTimeStamp(0),
      mLastModified(0),
      mnServerAuthorID(kLocalAuthorID),
      mnLocalAuthorID(-1),
      mbIsShareable(true)
{
}

// (byte-exact body below, from s005506c0)
void SP::Pollen::PollinatorAssetMetadata::DestroyMetadata()
{
    mConsequenceTraits.erase(mConsequenceTraits.begin(), mConsequenceTraits.end());
    mTagList.clear();
    mFeedURITable.DestroyVector();
    mSummaryStr.DeallocateSelf();
    mNameStr.DeallocateSelf();
    mAuthorStr.DeallocateSelf();
}

// @ 0x00550740
void* SP::Pollen::cAssetMetadata::AsInterface(EA::COM::InterfaceId interfaceId)
{
    switch ((unsigned int)interfaceId) {
    case 0x30bdee3:
        return this;
        break;
    default:
        {
            void* result;
            switch ((unsigned int)interfaceId) {
            case 0x2269ed1: result = this; break;
            case 0xee3f516eu: result = this; break;
            default: result = 0; break;
            }
            return result;
        }
    }
    return 0;
}

// @ 0x005507a0
struct S_005507a0 { char pad[24]; char m; void* f(); };
void* S_005507a0::f() { return &m; }

// @ 0x005508a0
int64_t SP::Pollen::PollinatorAssetMetadata::GetAuthorServerID()
{
    return mnServerAuthorID;
}

// @ 0x00550910
const char* SP::Pollen::PollinatorAssetMetadata::GetFeedURI(uint32_t idx)
{
    const PollenVector<PollenString8>* v = &mFeedURITable;
    if (idx < (unsigned)(v->mpEnd - v->mpBegin)) {
        const PollenString8* p = &mFeedURITable.mpBegin[idx];
        const char* result = p->mpBegin;
        return result;
    } else {
        return kEmptyFeedURI;
    }
}

// @ 0x005509e0
const wchar_t* SP::Pollen::PollinatorAssetMetadata::GetTag(uint32_t idx)
{
    const PollenVector<PollenString16>* v = &mTagList;
    if (idx < (unsigned)(v->mpEnd - v->mpBegin)) {
        const PollenString16* p = &mTagList.mpBegin[idx];
        const wchar_t* result = p->mpBegin;
        return result;
    }
    return 0;
}

// @ 0x00550a60
uint32_t SP::Pollen::PollinatorAssetMetadata::GetConsequenceTrait(uint32_t idx)
{
    const U32VectorSet* v = &mConsequenceTraits;
    if (idx < (unsigned)(v->mpEnd - v->mpBegin))
        return mConsequenceTraits.mpBegin[idx];
    return 0;
}

// @ 0x00550aa0
bool SP::Pollen::PollinatorAssetMetadata::HasConsequenceTrait(uint32_t trait)
{
    return mConsequenceTraits.find(trait) != mConsequenceTraits.end();
}

// @ 0x00550b00
void SP::Pollen::PollinatorAssetMetadata::AddConsequenceTrait(uint32_t trait)
{
    ScratchSlots<9>();
    mConsequenceTraits.insert(trait);
}

// @ 0x00550b30
void SP::Pollen::PollinatorAssetMetadata::RemoveConsequenceTrait(uint32_t trait)
{
    ScratchSlots<13>();
    mConsequenceTraits.erase(trait);
}

inline const uint64_t& AssetIDForValidation(const SP::Pollen::cAssetMetadata* metadata)
{
    return metadata->mnAssetID;
}

// @ 0x00550b60
bool SP::Pollen::cAssetMetadata::ParseSporeAssetIDInternal(const char* text)
{
    bool result = false;
    mnAssetID = SP::ParseAssetID(text);
    result = AssetIDForValidation(this) != static_cast<uint64_t>(-1)
        && AssetIDForValidation(this) != 0;
    return result;
}

// @ 0x00550bd0
bool SP::Pollen::PollinatorAssetMetadata::ParseTagString(const wchar_t* tagText)
{
    const wchar_t* comma;
    {
        const wchar_t* end;
        {
            const wchar_t* cursor = tagText;
            comma = cursor;
            end = tagText + wcslen(tagText);
            do {
                comma = FindValue(cursor, end, ',');
                if (comma != cursor) {
                    PollenString16 tag(cursor, comma);
                    tag.TrimLeadingWhitespace();
                    tag.TrimTrailingWhitespace();
                    LocaleStringToLower(&tag);
                    if (!tag.empty())
                        mTagList.push_back(tag);
                    ScratchSlots<10>();
                }
                cursor = comma + 1;
            } while (comma != end && cursor != end);
            return true;
        }
    }
}

struct WStr_s0042_92a0 {  // defined in SPGonzago/SPCinematicManager.cpp
    WStr_s0042_92a0* Append(unsigned short const*, unsigned short const*);  // 0x00429580
};
#pragma pack(push, 1)
struct Fr0_00550cf0 {
    int v_l24;
    int v_l20;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l13;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00550cf0 { void FUN_00550cf0(int a4); };
// @ 0x00550cf0
void D_00550cf0::FUN_00550cf0(int a4)
{
    Fr0_00550cf0 fb;
    fb.v_l8 = (int)(int)*(int*)((char*)(int)this + 172);
    fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 176);
    fb.v_l13 = (unsigned char)1;
    while (fb.v_l8 != fb.v_l12) {
        fb.v_l20 = fb.v_l8;
        if ((int)fb.v_l13 == 0) {
            fb.v_l24 = (int)SP::Pollen::gTagSeparator;
            while ((int)*(unsigned short*)(char*)fb.v_l24 != 0) {
                fb.v_l24 = fb.v_l24 + 2;
            }
            ((::WStr_s0042_92a0*)a4)->Append((unsigned short const*)((unsigned int)(int)SP::Pollen::gTagSeparator), (unsigned short const*)((unsigned int)((fb.v_l24 - (int)SP::Pollen::gTagSeparator >> 1 << 1) + (int)SP::Pollen::gTagSeparator)));
        }
        ((::WStr_s0042_92a0*)a4)->Append((unsigned short const*)((unsigned int)(int)*(int*)(char*)fb.v_l20), (unsigned short const*)((unsigned int)(int)*(int*)((char*)fb.v_l20 + 4)));
        fb.v_l13 = (unsigned char)0;
        fb.v_l8 = fb.v_l8 + 16;
    }
    return;
}

// 0x00550cf0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00550cf0/s00550cf0.cpp
void SP::Pollen::PollinatorAssetMetadata::GetTagString(PollenString16* outText)
{
    bool first = true;
    for (PollenString16* it = mTagList.begin(), *end = mTagList.end(); it != end; ++it) {
        if (!first) {
            uint32_t sepLen = wcslen(gTagSeparator);
            outText->append(gTagSeparator, gTagSeparator + sepLen);
        }
        outText->append(it->begin(), it->end());
        first = false;
    }
}

// @ 0x00550da0
bool SP::Pollen::PollinatorAssetMetadata::SetMetadataFromEntry(
    const Key& localKey,
    const PollenAtomEntry* entry,
    const PollenString8& feedURI)
{
    bool result = false;
    ScratchSlots<1>();
    if (entry != 0 && ((cAssetMetadata&)*this).ParseSporeAssetIDInternal(entry->mID.c_str())) {
        mLocalKey = localKey;
        mParentKey = Key();
        mnParentAssetID = entry->mnParentAssetID;
        mnOriginalParentAssetID = entry->mnOriginalParentAssetID;
        {
            Key key = localKey;
            key.mType = TYPE;
            mKey = key;
        }
        mnTimeStamp = entry->mUpdated;
        PollenVector<PollenString16>::const_iterator tagIter;
        SP::cPollinator* pollinator;
        EA::DateTime::DateTime curTime(EA::DateTime::kTimeFrameUTC);
        mLastModified = curTime.mnSeconds;
        pollinator = Pollinator_0067cb30();

        mAuthorStr = entry->mpAuthor->mName;
        mnServerAuthorID = static_cast<int64_t>(entry->mpAuthor->mnID);
        mbIsShareable = (mnServerAuthorID == AuthManager()->GetUserEAId());
        mnLocalAuthorID = -1;

        mNameStr = entry->mTitle;
        mSummaryStr = entry->mSummary;
        if (!feedURI.empty())
            mFeedURITable.push_back(feedURI);
        if (entry->mbAssembled)
            mFeedURITable.push_back(PollenString8Inlined(kAssembledContentTag));
        mTagList.clearDirect();
        tagIter = entry->mTags.begin();
        for (PollenVector<PollenString16>::const_iterator itEnd = entry->mTags.end(); tagIter != itEnd; ++tagIter) {
            mTagList.push_back(*tagIter);
        }
        mConsequenceTraits.clear();
        mConsequenceTraits.insert(entry->mConsequenceTraits.begin(), entry->mConsequenceTraits.end());
        result = true;
    }
    return result;
}

static inline uint32_t AtMost(uint32_t value, uint32_t limit) { if (value < limit) return value; return limit; }
static inline SP::Pollen::PollinatorAssetDirectory* DirectoryOf(const SP::cPollinator* pollinator) { return (SP::Pollen::PollinatorAssetDirectory*)pollinator->mpAsssetDirectory; }
static inline uint64_t NextAssetIDOf(const SP::cPollinator* pollinator) { return pollinator->mnNextAssetID; }

// @ 0x00551240
bool SP::Pollen::PollinatorAssetMetadata::SetMetadataFromFields(
    const Key& localKey,
    const wchar_t* name,
    const wchar_t* summary,
    const wchar_t* tags,
    const Key& parentKey,
    bool assignNextId)
{
    mLocalKey = localKey;
    Key modelKey = localKey;
    modelKey.mType = TYPE;
    mKey = modelKey;
    EA::DateTime::DateTime currentTime(EA::DateTime::kTimeFrameUTC);
    mnTimeStamp = currentTime.mnSeconds;
    mLastModified = mnTimeStamp;

    IAuthManager* authorization = AuthManager();
    const PollenString8& screenName = authorization->GetScreenName();
    ((eastl::string16&)mAuthorStr).sprintf(gMetadataAuthorFormat, screenName.c_str());
    mnServerAuthorID = authorization->GetUserEAId();
    mnLocalAuthorID = -1;
    mbIsShareable = true;

    uint32_t len = wcslen(name);
    ((eastl::string16&)mNameStr).assign(name, name + AtMost(len, 0x100));
    len = wcslen(summary);
    ((eastl::string16&)mSummaryStr).assign(summary, summary + AtMost(len, 0x1000));

    mParentKey = parentKey;
    mnParentAssetID = static_cast<uint64_t>(-1);
    mnOriginalParentAssetID = static_cast<uint64_t>(-1);
    if (mParentKey.mInstance != 0
        && !GetParentServerID(this, &mnParentAssetID, &mnOriginalParentAssetID)
        && mnParentAssetID == static_cast<uint64_t>(-1)
        && DirectoryOf(Pollinator_0067cb30())->GetServerId(mParentKey, &mnParentAssetID, false))
        mnOriginalParentAssetID = mnParentAssetID;

    if (assignNextId)
        mnAssetID = NextAssetIDOf(Pollinator_0067cb30());
    else
        mnAssetID = static_cast<uint64_t>(-1);

    ScratchSlots<5>();
    mFeedURITable.clear();
    mFeedURITable.push_back(screenName);
    if (tags) {
        ScratchSlots<5>();
        mTagList.clear();
        ParseTagString(tags);
    }
    return true;
}

// @ 0x00551620
bool SP::Pollen::PollinatorAssetMetadata::SetMetadataExplicit(
    const Key& localKey,
    uint64_t assetId,
    int64_t createdTime,
    const wchar_t* authorName,
    int64_t authorId,
    const wchar_t* name,
    const wchar_t* summary,
    const wchar_t* tags,
    const char* feedURI,
    bool useCurrentDownloadTime)
{
    mLocalKey = localKey;
    mKey.mInstance = localKey.mInstance;
    mKey.mType = TYPE;
    mKey.mGroup = localKey.mGroup;
    mnAssetID = assetId;
    mnTimeStamp = createdTime;
    if (!useCurrentDownloadTime) {
        mLastModified = createdTime;
    } else {
        EA::DateTime::DateTime now(EA::DateTime::kTimeFrameUTC);
        mLastModified = now.mnSeconds;
    }

    uint32_t authorLen = PollenString16::CharStrlen(authorName);
    if (authorLen > 0xff)
        authorLen = 0x100;
    ((eastl::string16&)mAuthorStr).assign(authorName, authorName + authorLen);

    mnServerAuthorID = authorId;
    mnLocalAuthorID = -1;
    mbIsShareable = (mnServerAuthorID == AuthManager()->GetUserEAId());

    uint32_t nameLen = PollenString16::CharStrlen(name);
    if (nameLen > 0xff)
        nameLen = 0x100;
    ((eastl::string16&)mNameStr).assign(name, name + nameLen);

    uint32_t summaryLen = PollenString16::CharStrlen(summary);
    if (summaryLen > 0xfff)
        summaryLen = 0x1000;
    ((eastl::string16&)mSummaryStr).assign(summary, summary + summaryLen);

    ParseTagString(tags);
    if (feedURI != 0) {
        mFeedURITable.clear();
        PollenString8 feedStr(feedURI);
        mFeedURITable.push_back(feedStr);
    }
    return true;
}

// @ 0x005519d0
void SP::Pollen::PollinatorAssetMetadata::UpdateMetadata(
    const wchar_t* name,
    const wchar_t* summary,
    const wchar_t* tags)
{
    uint32_t len = wcslen(name);
    mNameStr.assign(name, len < 0x100 ? len : 0x100);

    len = wcslen(summary);
    mSummaryStr.assign(summary, len < 0x1000 ? len : 0x1000);

    if (tags != 0) {
        ScratchSlots<5>();
        mTagList.clear();
        ParseTagString(tags);
    }
}

// @ 0x00551af0
void SP::Pollen::PollinatorAssetMetadata::SetID(uint64_t id)
{
    mnAssetID = id;
    IAuthManager* am = AuthManager();
    const PollenString8& p = am->GetScreenName();
    ((eastl::string16&)mAuthorStr).sprintf(gMetadataAuthorFormat, p.c_str());
    mnServerAuthorID = am->GetUserEAId();
}

// @ 0x00551b60
namespace SP { namespace Pollen {
void PollinatorAssetMetadata::SetParentAssetID(uint64_t id)
{
    mnParentAssetID = id;
}
}}  // namespace SP::Pollen

// @ 0x00551b80
namespace SP { namespace Pollen {
void PollinatorAssetMetadata::SetOriginalParentAssetID(uint64_t id)
{
    mnOriginalParentAssetID = id;
}
}}  // namespace SP::Pollen

// @ 0x00551ba0
namespace SP { namespace Pollen {
bool PollinatorAssetMetadata::UpdateFromEntry(const PollenAtomEntry* pEntry, const PollenString8& feedURI)
{
    bool bChanged = false;
    ScratchSlots<1>();
    if (pEntry) {
        const uint64_t nAssetID = ParseAssetID(pEntry->mID.c_str());
        if (nAssetID == mnAssetID) {
            if (FindValue(mFeedURITable.begin(), mFeedURITable.end(), feedURI) == mFeedURITable.end()) {
                mFeedURITable.push_back(feedURI);
                EA::DateTime::DateTime now(EA::DateTime::kTimeFrameUTC);
                mLastModified = now.mnSeconds;
                bChanged = true;
            }
            if (pEntry->mbAssembled) {
                if (FindValue(mFeedURITable.begin(), mFeedURITable.end(), kAssembledContentTag) == mFeedURITable.end())
                    mFeedURITable.push_back(PollenString8(kAssembledContentTag));
            }
            if (mnTimeStamp < pEntry->mUpdated) {
                if (pEntry->mTitle.size() < 0x100)
                    mNameStr = pEntry->mTitle;
                else
                    mNameStr.assign(pEntry->mTitle.data(), 0x100);
                if (pEntry->mSummary.size() < 0x1000)
                    mSummaryStr = pEntry->mSummary;
                else
                    mSummaryStr.assign(pEntry->mSummary.data(), 0x1000);
                mTagList.clear();
                for (PollenVector<PollenString16>::const_iterator itTag = pEntry->mTags.begin(), itTagEnd = pEntry->mTags.end();
                     itTag != itTagEnd; ++itTag)
                    mTagList.push_back(*itTag);
                bChanged = true;
            }
        }
    }
    return bChanged;
}
}}  // namespace SP::Pollen

// @ 0x00551ff0
namespace SP { namespace Pollen {
bool PollinatorAssetMetadata::RemoveFeedURI(const PollenString8& feedURI)
{
    bool removed = false;
    PollenVector<PollenString8>::iterator pos = FindValue(mFeedURITable.begin(), mFeedURITable.end(), feedURI);
    if (pos != mFeedURITable.end()) {
        mFeedURITable.erase(pos);
        removed = true;
    }
    return removed;
}
}}  // namespace SP::Pollen

// @ 0x00552080
namespace SP { namespace Pollen {
bool GetParentServerID(PollinatorAssetMetadata* pMetadata, uint64_t* pParentID, uint64_t* pOriginalID)
{
    bool bResult = true;
    uint64_t parentID = kInvalidAssetId;
    uint64_t originalID = kInvalidAssetId;
    if (pMetadata) {
        Key parentKey = pMetadata->GetParentKey();
        PollinatorAssetMetadata* pParent = 0;
        int nMaxDepth = 32;
        if (parentKey.mInstance)
            bResult = false;
        while (parentKey.mInstance && parentID == kInvalidAssetId) {
            if (parentKey.mInstance) {
                EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource> pResource;
                EA::ResourceMan::MetaResourceKey metaKey(parentKey.mInstance, 0x030BDEE3, parentKey.mGroup);
                if (SP::ResourceManager()->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
                    bResult = true;
                    pParent = (PollinatorAssetMetadata*)QueryB(&pResource);
                    parentKey = pParent->GetParentKey();
                    parentID = pParent->GetAssetID();
                    if (pParent->GetOriginalParentAssetID() != kInvalidAssetId)
                        originalID = pParent->GetOriginalParentAssetID();
                    if (!parentKey.mInstance && parentID == kInvalidAssetId)
                        parentID = pParent->GetParentAssetID();
                } else {
                    if (pParent)
                        parentID = pParent->GetParentAssetID();
                    break;
                }
            }
            if (--nMaxDepth == 0) {
                if (parentID == kInvalidAssetId && pParent)
                    parentID = pParent->GetParentAssetID();
                break;
            }
        }
        if (parentID == kInvalidAssetId)
            parentID = pMetadata->GetParentAssetID();
        if (originalID == kInvalidAssetId) {
            if (pMetadata->GetOriginalParentAssetID() != kInvalidAssetId)
                originalID = pMetadata->GetOriginalParentAssetID();
            else
                originalID = parentID;
        }
        *pParentID = parentID;
        *pOriginalID = originalID;
    }
    return bResult;
}
}}  // namespace SP::Pollen

// @ 0x00552300
namespace SP { namespace Pollen {
int GetAssetState(const Key& key)
{
    SP::cPollinator* pPollinator = Pollinator_0067cb30();
    if (pPollinator) {
        Key metaKey = key;
        metaKey.mType = 0x030BDEE3;
        EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource> pObject;
        EA::ResourceMan::Manager* pResourceMan = SP::ResourceManager();
        uint32_t nFlags = 0;
        uint64_t nServerID = kInvalidAssetId;
        if (pResourceMan->GetResource(metaKey, pObject.AsPPTypeParam(), 0, 0, 0, 0)) {
            PollinatorAssetMetadata* pMetadata = (PollinatorAssetMetadata*)QueryB(&pObject);
            if (pMetadata) {
                if (pMetadata->GetAssetID() < 0xFFFFFFFF)
                    return 0;
                if (pMetadata->IsShared())
                    return 1;
            }
        }
        return 2;
    }
    return 0;
}
}}  // namespace SP::Pollen

// @ 0x00552450
namespace SP { namespace Pollen {
bool GetAssetMetadata(const Key& key, PollinatorAssetMetadata** ppMetadata)
{
    EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource> pResource;
    EA::ResourceMan::MetaResourceKey metaKey(key.mInstance, 0x030BDEE3, key.mGroup);
    if (SP::ResourceManager()->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
        ScopedRefCount<PollinatorAssetMetadata> pMetadata((PollinatorAssetMetadata*)QueryB(&pResource));
        if (pMetadata) {
            if (ppMetadata)
                *ppMetadata = pMetadata.detach();
            return true;
        }
    }
    return false;
}
}}  // namespace SP::Pollen

// @ 0x00552580
namespace SP { namespace Pollen {
const wchar_t* GetAssetName(const Key& key)
{
    EA::ResourceMan::MetaResourceKey metaKey(key.mInstance, 0x030BDEE3, key.mGroup);
    EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource> pRes;
    SP::ResourceManager()->GetResource(metaKey, pRes.AsPPTypeParam(), 0, 0, 0, 0);
    PollinatorAssetMetadata* pMetadata = object_cast<PollinatorAssetMetadata>(pRes.mpObject);
    return pMetadata ? pMetadata->GetName() : 0;
}
}}  // namespace SP::Pollen

// @ 0x00552800
namespace SP { namespace Pollen {
template <class T> void PollenString<T>::resize(uint32_t count, T ch)
{
    const uint32_t currentSize = size();
    if (count < currentSize)
        erase(mpBegin + count, mpEnd);
    else if (count > currentSize)
        append(count - currentSize, ch);
}
}}  // namespace SP::Pollen

// @ 0x00552af0
template <> uint32_t SP::Pollen::LocalKeyTable::erase(const uint64_t& key)
{
    node_type** pNode;
    {
        const uint32_t c = static_cast<uint32_t>(key);
        const uint32_t n = c % mnBucketCount;
        const uint32_t nElementCountSaved = mnElementCount;
        pNode = mpBucketArray + n;
        while (*pNode && !KeysEqual(key, (*pNode)->mValue.first))
            pNode = &(*pNode)->mpNext;
        while (*pNode && KeysEqual(key, (*pNode)->mValue.first)) {
            node_type* const pTemp = *pNode;
            *pNode = pTemp->mpNext;
            reinterpret_cast<LocalKeyMapInsertTable*>(this)->DoFreeNode(pTemp);
            --mnElementCount;
        }
        return nElementCountSaved - mnElementCount;
    }
}

void operator delete[](void*);  // 0x00f47380
#pragma pack(push, 1)
struct Fr0_00552c20 {
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

struct D_00552c20 { int FUN_00552c20(int a4, int a8, int a12); };
// @ 0x00552c20
int D_00552c20::FUN_00552c20(int a4, int a8, int a12)
{
    Fr0_00552c20 fb;
    fb.v_l32 = a12;
    fb.v_l28 = a8;
    fb.v_l16 = fb.v_l28;
    fb.v_l12 = fb.v_l32;
    fb.v_l16 = (int)(int)*(int*)((char*)fb.v_l16 + 24);
    while (fb.v_l16 == 0) {
        fb.v_l12 = fb.v_l12 + 4;
        fb.v_l16 = (int)(int)*(int*)(char*)fb.v_l12;
    }
    fb.v_l20 = a8;
    fb.v_l8 = (int)(int)*(int*)(char*)a12;
    if (fb.v_l8 == fb.v_l20) {
        *(int*)(char*)a12 = (int)(int)*(int*)((char*)fb.v_l8 + 24);
    } else {
        fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l8 + 24);
        while (fb.v_l24 != fb.v_l20) {
            fb.v_l8 = fb.v_l24;
            fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l8 + 24);
        }
        *(int*)((char*)fb.v_l8 + 24) = (int)(int)*(int*)((char*)fb.v_l24 + 24);
    }
    fb.v_l36 = fb.v_l20;
    operator delete[]((void*)fb.v_l36);
    *(int*)((char*)(int)this + 12) = (int)(int)((int)*(int*)((char*)(int)this + 12) - 1);
    fb.v_l44 = fb.v_l12;
    fb.v_l40 = fb.v_l16;
    *(int*)(char*)a4 = fb.v_l40;
    *(int*)((char*)a4 + 4) = fb.v_l44;
    return a4;
}

// 0x00552c20: not byte-exact; the byte-exact version is the lifted one in match/slices/s00552c20/s00552c20.cpp
SP::Pollen::HashIter<SP::Pollen::LocalKeyNode> SP::Pollen::LocalKeyMapInsertTable::EraseIter(
    LocalKeyNode* node,
    LocalKeyNode** bucket)
{
    LocalKeyNode* nextNode = node->mpNext;
    LocalKeyNode** nextBucket = bucket;
    while (nextNode == 0) {
        ++nextBucket;
        nextNode = *nextBucket;
    }
    LocalKeyNode* head = *bucket;
    if (head == node) {
        *bucket = head->mpNext;
    } else {
        LocalKeyNode* cur = head->mpNext;
        while (cur != node) {
            head = cur;
            cur = cur->mpNext;
        }
        head->mpNext = cur->mpNext;
    }
    operator delete[](node);
    --mnElementCount;
    return HashIter<LocalKeyNode>(nextNode, nextBucket);
}

// @ 0x00552d00
SP::Pollen::HashInsertReturn<SP::Pollen::LocalKeyNode>
SP::Pollen::LocalKeyMapInsertTable::DoInsertValue(const uint64_t& value, TrueType)
{
    const uint64_t& k = value;
    uint32_t c = k;
    uint32_t n = c % mnBucketCount;
    LocalKeyNode* pNode = DoFindNode(mpBucketArray[n], k);

    if (pNode == 0) {
        PollenRehashResult bRehash = mPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        LocalKeyNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return HashInsertReturn<LocalKeyNode>(HashIter<LocalKeyNode>(pNodeNew, mpBucketArray + n), true);
    }
    return HashInsertReturn<LocalKeyNode>(HashIter<LocalKeyNode>(pNode, mpBucketArray + n), false);
}

// Constructor of a 64-bit-keyed hash table: set the rehash policy, then use the shared empty bucket
// array (fewer than 2 buckets) or allocate the buckets.
extern const float kOne_00552ec0;                 // 0x01485720
extern const float kTwo_00552ec0;                 // 0x01470f1c
struct PoolRehashPolicy { int GetNextBucketCount(unsigned int n); };   // 0x00921360
struct Key_s554250;
namespace eastl {
    extern void* gpEmptyBucketArray[];            // 0x0154df28
    template <class T1, class T2> struct pair_s554170;
    template <class Pair> struct use_first_s554170;
    template <class Value> struct hash_node_s554170;
    template <class K, class V, class ExtractKey> class hashtable_s554170 {
    public:
        hash_node_s554170<V>** DoAllocateBuckets(unsigned int n);   // 0x00554410
    };
}
typedef eastl::pair_s554170<const uint64_t, Key_s554250> BucketPair_s00552ec0;
typedef eastl::hashtable_s554170<uint64_t, BucketPair_s00552ec0, eastl::use_first_s554170<BucketPair_s00552ec0> > BucketTable_s00552ec0;

struct BufferParams_s00552ec0 {
    float growth;       // +0x10
    float scale;        // +0x14
    int   offset;       // +0x18
};
struct Pad24_s00552ec0 { unsigned int w[6]; };
struct SmallBuffer_s00552ec0 {
    unsigned int pad0;
    void** mpData;            // +4
    unsigned int mnCapacity;  // +8
    unsigned int mnCount;     // +0xc
    BufferParams_s00552ec0 mParams;   // +0x10
    unsigned int pad1c;       // +0x1c
    SmallBuffer_s00552ec0(unsigned int n, Pad24_s00552ec0 unused);
};

// @ 0x00552ec0
SmallBuffer_s00552ec0::SmallBuffer_s00552ec0(unsigned int n, Pad24_s00552ec0 unused)
    : mnCapacity(0), mnCount(0)
{
    BufferParams_s00552ec0* p = &mParams;
    p->growth = kOne_00552ec0;
    p->scale = kTwo_00552ec0;
    p->offset = 0;
    if (n < 2) {
        mnCapacity = 1;
        mpData = eastl::gpEmptyBucketArray;
        mnCount = 0;
        mParams.offset = 0;
    } else {
        mnCapacity = ((PoolRehashPolicy*)&mParams)->GetNextBucketCount(n);
        mpData = (void**)((BucketTable_s00552ec0*)this)->DoAllocateBuckets(mnCapacity);
    }
}

// @ 0x00552f80
SP::Pollen::HashPlainIter<SP::Pollen::ServerIdNode>
SP::Pollen::ServerIdMapConstTable::Find(const Key& k)
{
    uint32_t c = k.mInstance ^ k.mGroup;
    uint32_t n = c % mnBucketCount;
    ServerIdNode* pNode = DoFindNode(mpBucketArray[n], k);
    return pNode ? HashPlainIter<ServerIdNode>(pNode, mpBucketArray + n)
                 : HashPlainIter<ServerIdNode>(mpBucketArray + mnBucketCount);
}

// @ 0x00553090
SP::Pollen::HashIter<SP::Pollen::ServerIdNode>
SP::Pollen::ServerIdMapTable::Find(const Key& k)
{
    uint32_t c = k.mInstance ^ k.mGroup;
    uint32_t n = c % mnBucketCount;
    ServerIdNode* pNode = DoFindNode(mpBucketArray[n], k);
    return pNode ? HashIter<ServerIdNode>(pNode, mpBucketArray + n)
                 : HashIter<ServerIdNode>(mpBucketArray + mnBucketCount);
}

// @ 0x005531b0
template <> uint32_t SP::Pollen::ServerIdTable::erase(const Key& key)
{
    uint32_t hash = key.mInstance ^ key.mGroup;
    uint32_t idx = hash % mnBucketCount;
    uint32_t savedCount = mnElementCount;
    node_type** bucket = &mpBucketArray[idx];
    while (*bucket && !KeysEqual(key, (*bucket)->mValue.first))
        bucket = &(*bucket)->mpNext;
    while (*bucket && KeysEqual(key, (*bucket)->mValue.first)) {
        node_type* temp = *bucket;
        *bucket = temp->mpNext;
        reinterpret_cast<ServerIdMapTable*>(this)->DoFreeNode(temp);
        --mnElementCount;
    }
    return savedCount - mnElementCount;
}

// @ 0x005532f0
SP::Pollen::HashInsertReturn<SP::Pollen::ServerIdNode>
SP::Pollen::ServerIdMapInsertTable::DoInsertValue(const Key& value, TrueType)
{
    const Key& k = value;
    uint32_t c = k.mInstance ^ k.mGroup;
    uint32_t n = c % mnBucketCount;
    ServerIdNode* pNode = DoFindNode(mpBucketArray[n], k);

    if (pNode == 0) {
        PollenRehashResult bRehash = mPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        ServerIdNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return HashInsertReturn<ServerIdNode>(HashIter<ServerIdNode>(pNodeNew, mpBucketArray + n), true);
    }
    return HashInsertReturn<ServerIdNode>(HashIter<ServerIdNode>(pNode, mpBucketArray + n), false);
}

// @ 0x00553510
SP::Pollen::HashPlainIter<SP::Pollen::AssetIdNode>
SP::Pollen::AssetIdSetFindTable::Find(const uint64_t& k)
{
    uint32_t c = k;
    uint32_t n = c % mnBucketCount;
    AssetIdNode* pNode = DoFindNode(mpBucketArray[n], k);
    return pNode ? HashPlainIter<AssetIdNode>(pNode, mpBucketArray + n)
                 : HashPlainIter<AssetIdNode>(mpBucketArray + mnBucketCount);
}

// @ 0x00553620
template <> uint32_t SP::Pollen::AssetIdTable::erase(const uint64_t& key)
{
    uint32_t hash = static_cast<uint32_t>(key);
    uint32_t idx = hash % mnBucketCount;
    uint32_t savedCount = mnElementCount;
    node_type** bucket = &mpBucketArray[idx];
    while (*bucket && !KeysEqual(key, (*bucket)->mValue))
        bucket = &(*bucket)->mpNext;
    while (*bucket && KeysEqual(key, (*bucket)->mValue)) {
        node_type* temp = *bucket;
        *bucket = temp->mpNext;
        reinterpret_cast<AssetIdSetFindTable*>(this)->DoFreeNode(temp);
        --mnElementCount;
    }
    return savedCount - mnElementCount;
}

// @ 0x00553750
SP::Pollen::HashPlainInsertReturn<SP::Pollen::AssetIdNode>
SP::Pollen::AssetIdSetInsertTable::DoInsertValue(const uint64_t& value, TrueType)
{
    const uint64_t& k = value;
    uint32_t c = k;
    uint32_t n = c % mnBucketCount;
    AssetIdNode* pNode = DoFindNode(mpBucketArray[n], k);

    if (pNode == 0) {
        PollenRehashResult bRehash = mPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        AssetIdNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            reinterpret_cast< ::AssetIdSetInsertTable*>(this)->DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return HashPlainInsertReturn<AssetIdNode>(HashPlainIter<AssetIdNode>(pNodeNew, mpBucketArray + n), true);
    }
    return HashPlainInsertReturn<AssetIdNode>(HashPlainIter<AssetIdNode>(pNode, mpBucketArray + n), false);
}

// @ 0x005538f0
SP::Pollen::HashIter<SP::Pollen::AuthorNode>
SP::Pollen::AuthorMapTable::Find(const uint32_t& k)
{
    uint32_t c = HashU32(k);
    uint32_t n = c % mnBucketCount;
    AuthorNode* pNode = DoFindNode(mpBucketArray[n], k);
    return pNode ? HashIter<AuthorNode>(pNode, mpBucketArray + n)
                 : HashIter<AuthorNode>(mpBucketArray + mnBucketCount);
}

namespace SP { namespace Pollen {
inline void DestroyStringElements(PollenString8* first, PollenString8* last)
{
    ScratchSlots<3>();
    for (; first < last; ++first)
        first->DestroyElement(0);
}
}}  // namespace SP::Pollen

// @ 0x00553b90
template <> void SP::Pollen::PollenVector<SP::Pollen::PollenString8>::DestroyVector()
{
    DestroyStringElements(mpBegin, mpEnd);
    ScratchSlots<3>();
    DestroyStorage();
}

// (byte-exact body below, from s00553be0)
template <> void SP::Pollen::PollenVector<SP::Pollen::PollenString8>::resize(uint32_t count)
{
    if (size() < count) {
        PollenString8 emptyStr;
        InsertFill(mpEnd, count - size(), emptyStr);
    } else {
        erase(mpBegin + count, mpEnd);
    }
}

// @ 0x005687d0
void SP::Pollen::AssetIdSetFreeTable::DoFreeNodes(AssetIdNode** buckets, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i) {
        AssetIdNode* node = buckets[i];
        while (node) {
            AssetIdNode* const temp = node;
            node = node->mpNext;
            DoFreeNode(temp);
        }
        buckets[i] = 0;
    }
}

// @ 0x0084ab40
eastl::string16* CopyWStrings(const eastl::string16* first, const eastl::string16* last, eastl::string16* dst)
{
    for (; first != last; ++first, ++dst) {
        if (first != dst)
            dst->assign(first->mpBegin, first->mpEnd);
    }
    return dst;
}

// ---- EASTL template instances used by this module ---------------------------------------------------------
// These are byte-exact in the lifted slices below; the slice-local EASTL reconstruction they need cannot be
// defined at namespace scope here without copying classes that the canonical headers under src/game/include
// already define.  They stay in the slices until the headers gain the matching inline method definitions.
// @ 0x00552650  eastl::hash_map<uint64_t, EA::ResourceMan::Key>::hash_map(const eastl::allocator&)  [s00551b60]
// @ 0x005526a0  eastl::hash_map<uint32_t, uint64_t>::operator[]  [s00551b60]
// @ 0x00552750  eastl::hashtable_iterator_base<...>::increment_bucket  [s00551b60]
// @ 0x005527a0  eastl::basic_string<char>::resize(uint32_t, char)  [s00551b60]
// @ 0x005528c0  eastl::hashtable<uint64_t, ...>::find(const uint64_t&) const  [s00551b60]
// @ 0x005529d0  eastl::hashtable<uint64_t, ...>::find(const uint64_t&)  [s00551b60]
// @ 0x00553cc0  eastl::vector<eastl::string8>::push_back(const eastl::string8&)  [s00553cc0]
// @ 0x00553d60  eastl::vector<eastl::string8>::erase(iterator)  [s00553cc0]
// @ 0x00553e00  eastl::vector<eastl::string16>::~vector()  [s00553cc0]
// @ 0x00553e60  eastl::vector<eastl::string16>::resize(uint32_t)  [s00553cc0]

// ---- byte-exact lifted bodies ---------------------------------------------------------------------------
extern "C" void* g_13eb394[];
struct C_004e0f20 { void FUN_004e0f20(); };
struct C_00552860 { void FUN_00552860(); };
struct C_005534b0 { void FUN_005534b0(); };
struct C_00922130 { void FUN_00922130(); };
#pragma pack(push, 1)
struct Fr0_0054def0 {
    int dead0[18];
};
#pragma pack(pop)

struct D_0054def0 { void FUN_0054def0(); };
// @ 0x0054def0
void D_0054def0::FUN_0054def0()
{
    Fr0_0054def0 fb;
    ((C_004e0f20*)((int)this + 256))->FUN_004e0f20();
    ((C_004e0f20*)((int)this + 224))->FUN_004e0f20();
    ((C_005534b0*)((int)this + 156))->FUN_005534b0();
    ((C_005534b0*)((int)this + 124))->FUN_005534b0();
    ((C_00552860*)((int)this + 92))->FUN_00552860();
    ((C_00552860*)((int)this + 60))->FUN_00552860();
    ((C_00922130*)((int)this + 8))->FUN_00922130();
    *(int*)(char*)(int)this = (int)g_13eb394;
    return;
}

struct C_005543a0 { void FUN_005543a0(unsigned int, unsigned int); };
struct C_00564140 { int FUN_00564140(unsigned int); };

struct D_0054efb0 { bool FUN_0054efb0(); };
// @ 0x0054efb0
bool D_0054efb0::FUN_0054efb0()
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int dead_0_15[6];
    int v_l40_h;
    int v_l36_c;
    int v_l32_p[2];
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l96;
    int v_l104_d;
    int v_l100;
    int v_l108;
    if ((int)*(unsigned char*)((char*)(int)this + 56) != 0) {
        v_l8 = (int)this + 8;
        ((EA::Thread::Mutex*)v_l8)->Lock(SP::Pollen::kSaveTimeout);
        v_l76_q = (int)((C_00564140*)((int)this + 92))->FUN_00564140((unsigned int)(int)&v_l32_p);
        v_l72_k = (int)(int)*(int*)((char*)v_l76_q + 4);
        v_l68_t = (int)(int)*(int*)(char*)v_l76_q;
        v_l24 = v_l68_t;
        v_l20_q = v_l72_k;
        v_l88_12 = (int)this + 92;
        v_l84 = (int)(int)((int)*(int*)((char*)v_l88_12 + 4) + (int)((int)*(int*)((char*)v_l88_12 + 8) << 2));
        v_l80_c = (int)(int)*(int*)(char*)v_l84;
        v_l40_h = v_l80_c;
        v_l36_c = v_l84;
        v_l96 = v_l36_c;
        v_l92_k = v_l40_h;
        v_l16_i = v_l92_k;
        v_l12_40 = v_l96;
        v_l100 = (int)this + 60;
        ((C_005543a0*)v_l100)->FUN_005543a0((unsigned int)(int)*(int*)((char*)v_l100 + 4), (unsigned int)(int)*(int*)((char*)v_l100 + 8));
        *(int*)((char*)v_l100 + 12) = 0;
        v_l104_d = (int)this + 92;
        ((C_005543a0*)v_l104_d)->FUN_005543a0((unsigned int)(int)*(int*)((char*)v_l104_d + 4), (unsigned int)(int)*(int*)((char*)v_l104_d + 8));
        *(int*)((char*)v_l104_d + 12) = 0;
        v_l108 = (int)this + 156;
        ((SP::Pollen::AssetIdSetFreeTable*)v_l108)->DoFreeNodes((SP::Pollen::AssetIdNode**)(int)*(int*)((char*)v_l108 + 4), (unsigned int)(int)*(int*)((char*)v_l108 + 8));
        *(int*)((char*)v_l108 + 12) = 0;
        ((SP::Pollen::PollinatorAssetDirectory*)(int)this)->FlushMappings();
        ((EA::Thread::Mutex*)v_l8)->Unlock();
    }
    return *(bool*)((char*)(int)this + 56);
}

extern "C" char g_13eb938[];
extern "C" char g_13ebcdc[];
extern "C" unsigned char g_013f3d8c[];
struct C_004237d0 { int FUN_004237d0(); };
struct C_00553e00 { void FUN_00553e00(); };
struct C_00553fb0 { void FUN_00553fb0(); };
#pragma pack(push, 1)
struct Fr0_005506c0 {
    int dead0[26];
};
#pragma pack(pop)

struct D_005506c0 { void FUN_005506c0(); };
// @ 0x005506c0
void D_005506c0::FUN_005506c0()
{
    Fr0_005506c0 fb;
    *(int*)(char*)(int)this = (int)g_013f3d8c;
    ((C_00553fb0*)((int)this + 192))->FUN_00553fb0();
    ((C_00553e00*)((int)this + 172))->FUN_00553e00();
    ((SP::Pollen::PollenVector<SP::Pollen::PollenString8>*)((int)this + 152))->DestroyVector();
    ((C_004237d0*)((int)this + 136))->FUN_004237d0();
    ((C_004237d0*)((int)this + 120))->FUN_004237d0();
    ((C_004237d0*)((int)this + 88))->FUN_004237d0();
    *(int*)(char*)(int)this = (int)g_13ebcdc;
    *(int*)(char*)(int)this = (int)g_13eb938;
    return;
}

struct C_00554760 { int FUN_00554760(unsigned int, unsigned int); };
struct C_005550a0 { void FUN_005550a0(int, int, int); };
#pragma pack(push, 1)
struct Fr0_00553be0 {
    int dead0[10];
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int dead1[1];
    int v_l20;
    int v_l16;
    int v_l12;
    int dead2[1];
};
#pragma pack(pop)

struct D_00553be0 { void FUN_00553be0(int a4); };
// @ 0x00553be0
void D_00553be0::FUN_00553be0(int a4)
{
    Fr0_00553be0 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4)) {
        fb.v_l20 = 0;
        fb.v_l16 = 0;
        fb.v_l12 = 0;
        fb.v_l20 = (int)gEmptyString16;
        fb.v_l16 = fb.v_l20;
        fb.v_l12 = fb.v_l20 + 1;
        fb.v_l32 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4));
        fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_005550a0*)(int)this)->FUN_005550a0(fb.v_l28, fb.v_l32, (int)&fb.v_l20);
        if (fb.v_l12 - fb.v_l20 > 1) {
            fb.v_l44 = fb.v_l12 - fb.v_l20;
            fb.v_l40 = fb.v_l20;
            if (fb.v_l40 != 0) {
                fb.v_l36 = fb.v_l40;
                operator delete[]((void*)fb.v_l36);
            }
        }
    } else {
        ((C_00554760*)(int)this)->FUN_00554760((unsigned int)(int)((a4 << 4) + (int)*(int*)(char*)(int)this), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}

// ---- reconstruction of slice s00551b60 ------------------------------------------------------
// Wrapped in a private namespace so its stand-in classes do not redefine the canonical header classes.
namespace mig_s00551b60 {

template <int N> inline void ScratchSlots() { uint32_t s[N]; }
inline void* operator new(unsigned int, void* p) { return p; }

extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);

namespace EA {
namespace Allocator {
class ZoneObject_s00551b60 {
public:
    virtual ~ZoneObject_s00551b60();
    static void* operator new(unsigned int n, const char* pName, int flags = 0, unsigned int debugFlags = 0, const char* pFile = 0, int line = 0);
    static void operator delete(void* p);
};
typedef ZoneObject_s00551b60 ZoneObject;
}
namespace Thread {
template <class T> class AtomicInt {
public:
    AtomicInt(T x = 0) { SetValue(x); }
    void SetValue(T n) { _InterlockedExchange((long*)&mValue, n); }
    volatile T mValue;
};
struct MutexParameters;
class Mutex {
public:
    Mutex(const MutexParameters* pParameters = 0, bool bDefaultParameters = true);
    ~Mutex();
    int Lock(const void* pTimeoutAbsolute);
    int Unlock();
    uint32_t mData[0x30 / 4];
};
}
template <class T, class C, int B> class RefCounted : public T {
public:
    RefCounted() : mRefCount(0) {}
    virtual int AddRef();
    virtual int Release();
    C mRefCount;
};
class Stopwatch_s00551b60 {
public:
    Stopwatch_s00551b60(int units, bool bStartImmediately = false);
    static uint64_t GetStopwatchCycle() {
        int64_t nReturnValue;
        QueryPerformanceCounter(&nReturnValue);
        const uint64_t nCycle = (uint64_t)nReturnValue;
        return nCycle;
    }
    bool IsRunning() const { return mnStartTime != 0; }
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
};
typedef Stopwatch_s00551b60 Stopwatch;
class LimitStopwatch_s00551b60 : public Stopwatch {
public:
    LimitStopwatch_s00551b60(int units, uint32_t nLimit = 0, bool bStartImmediately = false) : Stopwatch(units, false) {
        SetTimeLimit(nLimit, bStartImmediately);
    }
    void SetTimeLimit(uint32_t nLimit, bool bStartImmediately);
    bool IsTimeUp() const { return (int64_t)(mnEndTime - GetStopwatchCycle()) < 0; }
    uint64_t mnEndTime;
};
typedef LimitStopwatch_s00551b60 LimitStopwatch;
namespace Messaging {
class IHandler_s00551b60 {
public:
    virtual ~IHandler_s00551b60() {}
    virtual bool HandleMessage(uint32_t messageId, void* pMessage) = 0;
};
typedef IHandler_s00551b60 IHandler;
class IServer_s00551b60 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void AddHandler(IHandler* pHandler, uint32_t messageId);
    virtual void v10();
    virtual void RemoveHandler(IHandler* pHandler, uint32_t messageId, int priority);
};
typedef IServer_s00551b60 IServer;
IServer* GetServer();
}
namespace ResourceMan {
class Key { public:
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator==(const Key& a, const Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
struct ResourceKey : public Key {
    ResourceKey(uint64_t instance, uint32_t type, uint32_t group) { mInstance = (uint32_t)instance; mType = type; mGroup = group; }
};
class ResourceObject {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void* Cast(uint32_t typeId);
};
template <class T> class ResourcePtr {
public:
    ResourcePtr() : mpObject(0) {}
    ~ResourcePtr() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* mpObject;
};
class Factory_s00551b60 : public RefCounted<Allocator::ZoneObject, Thread::AtomicInt<int>, 1> {
public:
    virtual uint32_t GetSupportedTypes(uint32_t* pTypes, uint32_t count) const = 0;
};
typedef Factory_s00551b60 Factory;
class IResourceManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(const Key& key, ResourceObject** ppResource, int, int, int, int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void RegisterFactory(bool bRegister, Factory* pFactory, uint32_t group);
};
}
}
using EA::ResourceMan::Key;

namespace eastl {
class allocator_s00551b60 { public:
    allocator_s00551b60() {}
    void deallocate(void* p, uint32_t) { void* const pMemory = p; ::operator delete[](pMemory); }
};
typedef allocator_s00551b60 allocator;
template <class T> struct equal_to { equal_to() {} bool operator()(const T& a, const T& b) const { return a == b; } };
template <class T> struct hash { uint32_t operator()(T val) const { return (uint32_t)val; } };
template <> struct hash<Key> { uint32_t operator()(const Key& k) const { return k.mInstance ^ k.mGroup; } };
template <class P> struct use_first { const typename P::first_type& operator()(const P& x) const { return x.first; } };
template <class K> struct use_self { const K& operator()(const K& x) const { return x; } };
struct mod_range_hashing {};
struct default_ranged_hash {};
struct prime_rehash_policy_s00551b60 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
typedef prime_rehash_policy_s00551b60 prime_rehash_policy;
struct true_type {};

template <class V> struct hash_node {
    V mValue;
    hash_node* mpNext;
};
template <class Node> struct hashtable_iterator_base {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
};
template <class Node> struct hashtable_iterator : public hashtable_iterator_base<Node> {
    hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : hashtable_iterator_base<Node>(x.mpNode, x.mpBucket) {}
};
template <class Node> struct hashtable_const_iterator : public hashtable_iterator_base<Node> {
    hashtable_const_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_const_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
};
template <class Node> inline bool operator!=(const hashtable_iterator_base<Node>& a, const hashtable_iterator_base<Node>& b) { return a.mpNode != b.mpNode; }
template <class Node> struct insert_return_type {
    hashtable_iterator<Node> first;
    bool second;
};

template <class T1, class T2> struct pair {
    typedef T1 first_type;
    typedef T2 second_type;
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
    template <class U, class V> pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
};
template <class T1, class T2> inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

template <class K, class V, class EK> class hashtable {
public:
    typedef V value_type;
    typedef hash_node<V> node_type;
    typedef hashtable_iterator<node_type> iterator;
    typedef hashtable_const_iterator<node_type> const_iterator;
    hashtable(uint32_t nBucketCount, const hash<K>& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to<K>& eq, const EK& ek, const allocator& a);
    ~hashtable() {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode, sizeof(node_type)); }
    void DoFreeNodes(node_type** pNodeArray, uint32_t n);
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    const_iterator end() const { return const_iterator(mpBucketArray + mnBucketCount); }
    const_iterator find(const K& k) const {
        const uint32_t c = (uint32_t)m_h1(k);
        const uint32_t n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
        return pNode ? const_iterator(pNode, mpBucketArray + n) : const_iterator(mpBucketArray + mnBucketCount);
    }
    iterator find(const K& k) {
        const uint32_t c = (uint32_t)m_h1(k);
        const uint32_t n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
        return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    node_type* DoFindNode(node_type* pNode, const K& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (m_equal(k, m_extract(pNode->mValue)))
                return pNode;
        }
        return 0;
    }
    insert_return_type<node_type> DoInsertValue(const value_type& value, true_type);
    insert_return_type<node_type> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    uint32_t erase(const K& k);

    EK m_extract;
    equal_to<K> m_equal;
    hash<K> m_h1;
    mod_range_hashing m_h2;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy mRehashPolicy;
    allocator mAllocator;
};
template <class K, class T> class hash_map : public hashtable<K, pair<const K, T>, use_first<pair<const K, T> > > {
public:
    typedef hashtable<K, pair<const K, T>, use_first<pair<const K, T> > > base_type;
    typedef pair<const K, T> value_type;
    explicit hash_map(const allocator& a = allocator())
        : base_type(0, hash<K>(), mod_range_hashing(), default_ranged_hash(), equal_to<K>(), use_first<value_type>(), a) {}
    typedef typename base_type::iterator iterator;
    T& operator[](const K& key) {
        ScratchSlots<13>();
        iterator itHashtable(base_type::find(key));
        if (itHashtable != base_type::end())
            return itHashtable.mpNode->mValue.second;
        return base_type::insert(value_type(key, T())).first.mpNode->mValue.second;
    }
};
template <class K> class hash_set : public hashtable<K, K, use_self<K> > {
public:
    explicit hash_set(const allocator& a = allocator())
        : hashtable<K, K, use_self<K> >(0, hash<K>(), mod_range_hashing(), default_ranged_hash(), equal_to<K>(), use_self<K>(), a) {}
};
}

namespace eastl {
template <class K, class V, class EK>
void hashtable<K, V, EK>::DoFreeNodes(node_type** pNodeArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        node_type* pNode = pNodeArray[i];
        while (pNode) {
            node_type* const pTempNode = pNode;
            pNode = pNode->mpNext;
            DoFreeNode(pTempNode);
        }
        pNodeArray[i] = 0;
    }
}
}
extern "C" unsigned int strlen(const char*);
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(strlen, memcmp)

namespace EA { namespace DateTime {
class DateTime_s00551b60 {
public:
    DateTime_s00551b60(int timeFrame) { Set(timeFrame); }
    void Set(int timeFrame);
    int64_t mnSeconds;
};
typedef DateTime_s00551b60 DateTime;
} }

namespace eastl {
template <class T> struct char_traits_len;
template <class T> struct basic_string {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mAllocator;

    basic_string(const basic_string& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->RangeInitialize(x.mpBegin, x.mpEnd); }
    basic_string(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->RangeInitialize(p, p + CharStrlen(p)); }
    ~basic_string() { DeallocateSelf(); }
    static uint32_t CharStrlen(const char* p) { return strlen(p); }
    void RangeInitialize(const T* pBegin, const T* pEnd);
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, uint32_t n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    const T* data() const { return mpBegin; }
    const T* c_str() const { return mpBegin; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    basic_string& operator=(const basic_string& x) {
        if (&x != this)
            reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    basic_string& assign(const T* pBegin, const T* pEnd);
    basic_string& assign(const T* p, uint32_t n) { return reinterpret_cast<basic_string&>(reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->assign(p, p + n)); }
    T* erase(T* pBegin, T* pEnd);
    basic_string& append(uint32_t n, T c);
    void resize(uint32_t n, T c);
};
typedef basic_string<char> string;
typedef basic_string<wchar_t> string16;

template <class T> inline bool operator==(const basic_string<T>& a, const basic_string<T>& b)

{
    return ((a.size() == b.size()) && (memcmp(a.data(), b.data(), (unsigned int)a.size()) == 0));
}
template <class T> bool operator==(const basic_string<T>& a, const T* p);

template <class InputIterator, class OutputIterator>
inline OutputIterator copy_impl(InputIterator first, InputIterator last, OutputIterator result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class InputIterator, class OutputIterator>
inline OutputIterator copy(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool elem = false;
    const bool h = false;
    const bool p33 = false;
    return copy_impl(first, last, result);
}

struct sp_vector_allocator_s00551b60 {
    const char* mpName;
    uint32_t mFlags;
};
typedef sp_vector_allocator_s00551b60 sp_vector_allocator;
template <class T> class vector { public:
    typedef T* iterator;
    typedef const T* const_iterator;
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    const_iterator begin() const { return mpBegin; }
    const_iterator end() const { return mpEnd; }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(iterator position, const T& value);
    iterator erase(iterator position) {
        if ((position + 1) < mpEnd)
            eastl::copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~T();
        return position;
    }
    iterator erase(iterator first, iterator last);
    void clear() {
        ScratchSlots<5>();
        erase(mpBegin, mpEnd);
    }
};

template <class ForwardIterator>
inline void destruct(ForwardIterator first, ForwardIterator last)
{
    for (; first < last; ++first)
        first->~basic_string();
}

template <class InputIterator, class T>
inline InputIterator find(InputIterator first, InputIterator last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}

// @ 0x00552800 ?resize@?$basic_string@_W@eastl@@QAEXI_W@Z
template <class T> void basic_string<T>::resize(uint32_t n, T c)
{
    const uint32_t s = size();
    if (n < s)
        erase(mpBegin + n, mpEnd);
    else if (n > s)
        reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->append(n - s, c);
}
template void basic_string<wchar_t>::resize(uint32_t, wchar_t);
// @ 0x005527A0
template void basic_string<char>::resize(uint32_t, char);
}

namespace SP {
namespace Feed {
struct AtomEntry_s00551b60 {
    eastl::string mID;
    uint64_t mnAssetID;
    eastl::string16 mTitle;
    int64_t mUpdated;
    uint32_t pad30[(0xD0 - 0x30) / 4];
    eastl::string16 mSummary;
    eastl::vector<eastl::string16> mTags;
    uint32_t padF4[(0x110 - 0xF4) / 4];
    bool mbAssembled;
};
typedef AtomEntry_s00551b60 AtomEntry;
}

namespace Pollen {
using ::SP::Pollen::kAssembledContentTag;

class cAssetMetadata_s00551b60 : public EA::ResourceMan::ResourceObject {
public:
    const uint64_t& GetAssetID() const;
    const Key& GetParentKey() const;
    const uint64_t& GetParentAssetID() const;
    const uint64_t& GetOriginalParentAssetID() const;
    bool IsShared() const;
    const wchar_t* GetName() const;
    void SetParentAssetID(uint64_t id);
    void SetOriginalParentAssetID(uint64_t id);
    bool UpdateFromEntry(const Feed::AtomEntry* pEntry, const eastl::string& feedURI);
    bool RemoveFeedURI(const eastl::string& feedURI);

    uint32_t pad4[(0x18 - 0x04) / 4];
    uint64_t mnAssetID;
    Key mLocalKey;
    Key mParentKey;
    uint64_t mnParentAssetID;
    uint64_t mnOriginalParentAssetID;
    int64_t mnTimeStamp;
    EA::DateTime::DateTime mLastModified;
    uint32_t pad58[(0x78 - 0x58) / 4];
    eastl::string16 mNameStr;
    eastl::string16 mSummaryStr;
    eastl::vector<eastl::string> mFeedURITable;
    eastl::vector<eastl::string16> mTagList;
};
typedef cAssetMetadata_s00551b60 cAssetMetadata;

template <class T> T* object_cast(const EA::ResourceMan::ResourcePtr<EA::ResourceMan::ResourceObject>& p);
template <class T> T* object_cast(EA::ResourceMan::ResourceObject* p);
void* GetPollinator();

template <class T> class AutoRefCount {
public:
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* detach() { T* const pTemp = mpObject; mpObject = 0; return pTemp; }
    T* mpObject;
};

// @ 0x00551B60
void cAssetMetadata_s00551b60::SetParentAssetID(uint64_t id)
{
    mnParentAssetID = id;
}

// @ 0x00551B80
void cAssetMetadata_s00551b60::SetOriginalParentAssetID(uint64_t id)
{
    mnOriginalParentAssetID = id;
}

// @ 0x00551BA0
bool cAssetMetadata_s00551b60::UpdateFromEntry(const Feed::AtomEntry* pEntry, const eastl::string& feedURI)
{
    bool bChanged = false;
    ScratchSlots<1>();
    if (pEntry) {
        const uint64_t nAssetID = ::SP::ParseAssetID(pEntry->mID.c_str());
        if (nAssetID == mnAssetID) {
            if (eastl::find(mFeedURITable.begin(), mFeedURITable.end(), feedURI) == mFeedURITable.end()) {
                mFeedURITable.push_back(feedURI);
                EA::DateTime::DateTime now(1);
                mLastModified = now;
                bChanged = true;
            }
            if (pEntry->mbAssembled) {
                if (eastl::find(mFeedURITable.begin(), mFeedURITable.end(), kAssembledContentTag) == mFeedURITable.end())
                    mFeedURITable.push_back(eastl::string(kAssembledContentTag));
            }
            if (mnTimeStamp < pEntry->mUpdated) {
                if (pEntry->mTitle.size() < 0x100)
                    mNameStr = pEntry->mTitle;
                else
                    mNameStr.assign(pEntry->mTitle.data(), 0x100);
                if (pEntry->mSummary.size() < 0x1000)
                    mSummaryStr = pEntry->mSummary;
                else
                    mSummaryStr.assign(pEntry->mSummary.data(), 0x1000);
                mTagList.clear();
                for (eastl::vector<eastl::string16>::const_iterator itTag = pEntry->mTags.begin(), itTagEnd = pEntry->mTags.end(); itTag != itTagEnd; ++itTag)
                    mTagList.push_back(*itTag);
                bChanged = true;
            }
        }
    }
    return bChanged;
}

// @ 0x00551FF0
bool cAssetMetadata_s00551b60::RemoveFeedURI(const eastl::string& feedURI)
{
    bool removed = false;
    eastl::vector<eastl::string>::iterator pos = eastl::find(mFeedURITable.begin(), mFeedURITable.end(), feedURI);
    if (pos != mFeedURITable.end()) {
        mFeedURITable.erase(pos);
        removed = true;
    }
    return removed;
}

// @ 0x00552080
bool GetParentServerID(cAssetMetadata* pMetadata, uint64_t* pParentID, uint64_t* pOriginalID)
{
    bool bResult = true;
    uint64_t parentID = (uint64_t)-1;
    uint64_t originalID = (uint64_t)-1;
    if (pMetadata) {
        Key parentKey = reinterpret_cast<const Key&>(reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->GetParentKey());
        cAssetMetadata* pParent = 0;
        int nMaxDepth = 32;
        if (parentKey.mInstance)
            bResult = false;
        while (parentKey.mInstance && parentID == (uint64_t)-1) {
            if (parentKey.mInstance) {
                EA::ResourceMan::ResourcePtr<EA::ResourceMan::ResourceObject> pResource;
                EA::ResourceMan::ResourceKey metaKey(parentKey.mInstance, 0x030BDEE3, parentKey.mGroup);
                if (reinterpret_cast<EA::ResourceMan::IResourceManager*>(::SP::ResourceManager())->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
                    bResult = true;
                    pParent = object_cast<cAssetMetadata>(pResource);
                    parentKey = reinterpret_cast<const Key&>(reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetParentKey());
                    parentID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetAssetID();
                    if (reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetOriginalParentAssetID() != (uint64_t)-1)
                        originalID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetOriginalParentAssetID();
                    if (!parentKey.mInstance && parentID == (uint64_t)-1)
                        parentID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetParentAssetID();
                } else {
                    if (pParent)
                        parentID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetParentAssetID();
                    break;
                }
            }
            if (--nMaxDepth == 0) {
                if (parentID == (uint64_t)-1 && pParent)
                    parentID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pParent)->GetParentAssetID();
                break;
            }
        }
        if (parentID == (uint64_t)-1)
            parentID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->GetParentAssetID();
        if (originalID == (uint64_t)-1) {
            if (reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->GetOriginalParentAssetID() != (uint64_t)-1)
                originalID = reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->GetOriginalParentAssetID();
            else
                originalID = parentID;
        }
        *pParentID = parentID;
        *pOriginalID = originalID;
    }
    return bResult;
}

// @ 0x00552300
int GetAssetState(const Key& key)
{
    void* pPollinator = GetPollinator();
    if (pPollinator) {
        Key metaKey = key;
        metaKey.mType = 0x030BDEE3;
        EA::ResourceMan::ResourcePtr<EA::ResourceMan::ResourceObject> pObject;
        EA::ResourceMan::IResourceManager* pResourceMan = reinterpret_cast<EA::ResourceMan::IResourceManager*>(::SP::ResourceManager());
        uint32_t nFlags = 0;
        uint64_t nServerID = (uint64_t)-1;
        if (pResourceMan->GetResource(metaKey, pObject.AsPPTypeParam(), 0, 0, 0, 0)) {
            cAssetMetadata* pMetadata = object_cast<cAssetMetadata>(pObject);
            if (pMetadata) {
                if (reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->GetAssetID() < 0xFFFFFFFF)
                    return 0;
                if (reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->IsShared())
                    return 1;
            }
        }
        return 2;
    }
    return 0;
}

// @ 0x00552450
bool GetAssetMetadata(const Key& key, cAssetMetadata** ppMetadata)
{
    EA::ResourceMan::ResourcePtr<EA::ResourceMan::ResourceObject> pResource;
    EA::ResourceMan::ResourceKey metaKey(key.mInstance, 0x030BDEE3, key.mGroup);
    if (reinterpret_cast<EA::ResourceMan::IResourceManager*>(::SP::ResourceManager())->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
        AutoRefCount<cAssetMetadata> pMetadata(object_cast<cAssetMetadata>(pResource));
        if (pMetadata) {
            if (ppMetadata)
                *ppMetadata = pMetadata.detach();
            return true;
        }
    }
    return false;
}

// @ 0x00552580
const wchar_t* GetAssetName(const Key& key)
{
    EA::ResourceMan::ResourceKey metaKey(key.mInstance, 0x030BDEE3, key.mGroup);
    EA::ResourceMan::ResourcePtr<EA::ResourceMan::ResourceObject> pRes;
    reinterpret_cast<EA::ResourceMan::IResourceManager*>(::SP::ResourceManager())->GetResource(metaKey, pRes.AsPPTypeParam(), 0, 0, 0, 0);
    cAssetMetadata* pMetadata = object_cast<cAssetMetadata>(pRes.mpObject);
    return pMetadata ? reinterpret_cast< ::SP::Pollen::PollinatorAssetMetadata*>(pMetadata)->GetName() : 0;
}
}
}

namespace eastl {
template <> hashtable<uint32_t, pair<const uint32_t, uint64_t>, use_first<pair<const uint32_t, uint64_t> > >::iterator
hashtable<uint32_t, pair<const uint32_t, uint64_t>, use_first<pair<const uint32_t, uint64_t> > >::find(const uint32_t& k);
}
namespace eastl {
template <> hash_map<uint64_t, Key>::hash_map(const allocator& a)
    : base_type(0, hash<uint64_t>(), mod_range_hashing(), default_ranged_hash(), equal_to<uint64_t>(), use_first<pair<const uint64_t, Key> >(), a) {}
}
// @ 0x00552650
// @ 0x005528C0 hashtable<uint64_t, ...>::find(const uint64_t&) const
// @ 0x005529D0 hashtable<uint64_t, ...>::find(const uint64_t&)
template class eastl::hashtable<uint64_t, eastl::pair<const uint64_t, Key>, eastl::use_first<eastl::pair<const uint64_t, Key> > >;
// @ 0x005526A0 hash_map<uint32_t, uint64_t>::operator[]
template class eastl::hash_map<uint32_t, uint64_t>;
// @ 0x00552750 hashtable_iterator_base::increment_bucket
template struct eastl::hashtable_iterator_base<eastl::hash_node<eastl::pair<const uint64_t, Key> > >;

}  // namespace mig_s00551b60

// ---- reconstruction of slice s00553cc0 ------------------------------------------------------
// Wrapped in a private namespace so its stand-in classes do not redefine the canonical header classes.
namespace mig_s00553cc0 {

template <int N> inline void ScratchSlots() { uint32_t s[N]; }
inline void* operator new(unsigned int, void* p) { return p; }

extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);

namespace EA {
namespace Allocator {
class ZoneObject_s00553cc0 {
public:
    virtual ~ZoneObject_s00553cc0();
    static void* operator new(unsigned int n, const char* pName, int flags = 0, unsigned int debugFlags = 0, const char* pFile = 0, int line = 0);
    static void operator delete(void* p);
};
typedef ZoneObject_s00553cc0 ZoneObject;
}
namespace Thread {
template <class T> class AtomicInt {
public:
    AtomicInt(T x = 0) { SetValue(x); }
    void SetValue(T n) { _InterlockedExchange((long*)&mValue, n); }
    volatile T mValue;
};
struct MutexParameters;
class Mutex {
public:
    Mutex(const MutexParameters* pParameters = 0, bool bDefaultParameters = true);
    ~Mutex();
    int Lock(const void* pTimeoutAbsolute);
    int Unlock();
    uint32_t mData[0x30 / 4];
};
}
template <class T, class C, int B> class RefCounted : public T {
public:
    RefCounted() : mRefCount(0) {}
    virtual int AddRef();
    virtual int Release();
    C mRefCount;
};
class Stopwatch_s00553cc0 {
public:
    Stopwatch_s00553cc0(int units, bool bStartImmediately = false);
    static uint64_t GetStopwatchCycle() {
        int64_t nReturnValue;
        QueryPerformanceCounter(&nReturnValue);
        const uint64_t nCycle = (uint64_t)nReturnValue;
        return nCycle;
    }
    bool IsRunning() const { return mnStartTime != 0; }
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
};
typedef Stopwatch_s00553cc0 Stopwatch;
class LimitStopwatch_s00553cc0 : public Stopwatch {
public:
    LimitStopwatch_s00553cc0(int units, uint32_t nLimit = 0, bool bStartImmediately = false) : Stopwatch(units, false) {
        SetTimeLimit(nLimit, bStartImmediately);
    }
    void SetTimeLimit(uint32_t nLimit, bool bStartImmediately);
    bool IsTimeUp() const { return (int64_t)(mnEndTime - GetStopwatchCycle()) < 0; }
    uint64_t mnEndTime;
};
typedef LimitStopwatch_s00553cc0 LimitStopwatch;
namespace Messaging {
class IHandler_s00553cc0 {
public:
    virtual ~IHandler_s00553cc0() {}
    virtual bool HandleMessage(uint32_t messageId, void* pMessage) = 0;
};
typedef IHandler_s00553cc0 IHandler;
class IServer_s00553cc0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void AddHandler(IHandler* pHandler, uint32_t messageId);
    virtual void v10();
    virtual void RemoveHandler(IHandler* pHandler, uint32_t messageId, int priority);
};
typedef IServer_s00553cc0 IServer;
IServer* GetServer();
}
namespace ResourceMan {
class Key { public:
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
};
inline bool operator==(const Key& a, const Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
struct ResourceKey : public Key {
    ResourceKey(uint64_t instance, uint32_t type, uint32_t group) { mInstance = (uint32_t)instance; mType = type; mGroup = group; }
};
class ResourceObject {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void* Cast(uint32_t typeId);
};
template <class T> class ResourcePtr {
public:
    ResourcePtr() : mpObject(0) {}
    ~ResourcePtr() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* mpObject;
};
class Factory_s00553cc0 : public RefCounted<Allocator::ZoneObject, Thread::AtomicInt<int>, 1> {
public:
    virtual uint32_t GetSupportedTypes(uint32_t* pTypes, uint32_t count) const = 0;
};
typedef Factory_s00553cc0 Factory;
class IResourceManager {
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool GetResource(const Key& key, ResourceObject** ppResource, int, int, int, int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void RegisterFactory(bool bRegister, Factory* pFactory, uint32_t group);
};
}
}
using EA::ResourceMan::Key;

namespace eastl {
}
void* operator new[](unsigned int n, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line);
namespace eastl {
class allocator_s00553cc0 { public:
    allocator_s00553cc0() {}
    void* allocate(uint32_t n, int flags = 0) {
        return new ("EASTL", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209) char[n];
    }
    void deallocate(void* p, uint32_t) { void* const pMemory = p; ::operator delete[](pMemory); }
};
typedef allocator_s00553cc0 allocator;
void* allocate_memory(allocator& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);
extern "C" void* memset(void* p, int c, unsigned int n);
template <class T> struct equal_to { equal_to() {} bool operator()(const T& a, const T& b) const { return a == b; } };
template <class T> struct hash { uint32_t operator()(T val) const { return (uint32_t)val; } };
template <> struct hash<Key> { uint32_t operator()(const Key& k) const { return k.mInstance ^ k.mGroup; } };
template <class P> struct use_first { const typename P::first_type& operator()(const P& x) const { return x.first; } };
template <class K> struct use_self { const K& operator()(const K& x) const { return x; } };
struct mod_range_hashing { uint32_t operator()(uint32_t r, uint32_t n) const { return r % n; } };
struct default_ranged_hash {};
struct prime_rehash_policy_s00553cc0 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
typedef prime_rehash_policy_s00553cc0 prime_rehash_policy;
struct true_type {};

template <class V> struct hash_node {
    V mValue;
    hash_node* mpNext;
};
template <class Node> struct hashtable_iterator_base {
    Node* mpNode;
    Node** mpBucket;
    hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
};
template <class Node> struct hashtable_iterator : public hashtable_iterator_base<Node> {
    hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
    hashtable_iterator(const hashtable_iterator& x) : hashtable_iterator_base<Node>(x.mpNode, x.mpBucket) {}
};
template <class Node> struct hashtable_const_iterator : public hashtable_iterator_base<Node> {
    hashtable_const_iterator(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_const_iterator(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
};
template <class Node> inline bool operator!=(const hashtable_iterator_base<Node>& a, const hashtable_iterator_base<Node>& b) { return a.mpNode != b.mpNode; }
template <class Node> struct insert_return_type {
    hashtable_iterator<Node> first;
    bool second;
};

template <class T1, class T2> struct pair {
    typedef T1 first_type;
    typedef T2 second_type;
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
    template <class U, class V> pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
};
template <class T1, class T2> inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

template <class K, class V, class EK> class hashtable {
public:
    typedef V value_type;
    typedef hash_node<V> node_type;
    typedef hashtable_iterator<node_type> iterator;
    typedef hashtable_const_iterator<node_type> const_iterator;
    hashtable(uint32_t nBucketCount, const hash<K>& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
              const equal_to<K>& eq, const EK& ek, const allocator& a);
    ~hashtable() {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode, sizeof(node_type)); }
    node_type* DoAllocateNode(const value_type& value) {
        node_type* const pNode = (node_type*)allocate_memory(mAllocator, sizeof(node_type), __alignof(V), 0);
        ::new (&pNode->mValue) value_type(value);
        pNode->mpNext = 0;
        return pNode;
    }
    node_type** DoAllocateBuckets(uint32_t n);
    uint32_t bucket_index(const node_type* pNode, uint32_t nBucketCount) const {
        return m_h2((uint32_t)m_h1(m_extract(pNode->mValue)), nBucketCount);
    }
    void DoRehash(uint32_t nNewBucketCount) {
        node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
        node_type* pNode;
        for (uint32_t i = 0; i < mnBucketCount; ++i) {
            while ((pNode = mpBucketArray[i]) != 0) {
                const uint32_t nNewBucketIndex = (uint32_t)bucket_index(pNode, nNewBucketCount);
                mpBucketArray[i] = pNode->mpNext;
                pNode->mpNext = pBucketArray[nNewBucketIndex];
                pBucketArray[nNewBucketIndex] = pNode;
            }
        }
        DoFreeBuckets(mpBucketArray, mnBucketCount);
        mnBucketCount = nNewBucketCount;
        mpBucketArray = pBucketArray;
    }
    void DoFreeNodes(node_type** pNodeArray, uint32_t n);
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    const_iterator end() const { return const_iterator(mpBucketArray + mnBucketCount); }
    const_iterator find(const K& k) const {
        const uint32_t c = (uint32_t)m_h1(k);
        const uint32_t n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
        return pNode ? const_iterator(pNode, mpBucketArray + n) : const_iterator(mpBucketArray + mnBucketCount);
    }
    iterator find(const K& k) {
        const uint32_t c = (uint32_t)m_h1(k);
        const uint32_t n = c % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k, c);
        return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    node_type* DoFindNode(node_type* pNode, const K& k, uint32_t c) const {
        for (; pNode; pNode = pNode->mpNext) {
            if (m_equal(k, m_extract(pNode->mValue)))
                return pNode;
        }
        return 0;
    }
    insert_return_type<node_type> DoInsertValue(const value_type& value, true_type);
    insert_return_type<node_type> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    uint32_t erase(const K& k);

    EK m_extract;
    equal_to<K> m_equal;
    hash<K> m_h1;
    mod_range_hashing m_h2;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy mRehashPolicy;
    allocator mAllocator;
};
template <class K, class T> class hash_map : public hashtable<K, pair<const K, T>, use_first<pair<const K, T> > > {
public:
    typedef hashtable<K, pair<const K, T>, use_first<pair<const K, T> > > base_type;
    typedef pair<const K, T> value_type;
    explicit hash_map(const allocator& a = allocator())
        : base_type(0, hash<K>(), mod_range_hashing(), default_ranged_hash(), equal_to<K>(), use_first<value_type>(), a) {}
    typedef typename base_type::iterator iterator;
    T& operator[](const K& key) {
        iterator itHashtable(base_type::find(key));
        if (itHashtable != base_type::end())
            return itHashtable.mpNode->mValue.second;
        return base_type::insert(value_type(key, T())).first.mpNode->mValue.second;
    }
};
template <class K> class hash_set : public hashtable<K, K, use_self<K> > {
public:
    explicit hash_set(const allocator& a = allocator())
        : hashtable<K, K, use_self<K> >(0, hash<K>(), mod_range_hashing(), default_ranged_hash(), equal_to<K>(), use_self<K>(), a) {}
};
}

namespace eastl {
template <class K, class V, class EK>
typename hashtable<K, V, EK>::node_type** hashtable<K, V, EK>::DoAllocateBuckets(uint32_t n)
{
    node_type** const pBucketArray = (node_type**)mAllocator.allocate((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = reinterpret_cast<node_type*>((uint32_t)~0);
    return pBucketArray;
}

template <class K, class V, class EK>
void hashtable<K, V, EK>::DoFreeNodes(node_type** pNodeArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        node_type* pNode = pNodeArray[i];
        while (pNode) {
            node_type* const pTempNode = pNode;
            pNode = pNode->mpNext;
            DoFreeNode(pTempNode);
        }
        pNodeArray[i] = 0;
    }
}
}
extern "C" unsigned int strlen(const char*);
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(strlen, memcmp)

namespace EA { namespace DateTime {
class DateTime_s00553cc0 {
public:
    DateTime_s00553cc0(int timeFrame) { Set(timeFrame); }
    void Set(int timeFrame);
    int64_t mnSeconds;
};
typedef DateTime_s00553cc0 DateTime;
} }

namespace eastl {
template <class T> struct char_traits_len;
template <class T> struct basic_string {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mAllocator;

    enum { npos = 0xFFFFFFFF };
    basic_string() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    void AllocateSelf() {
        mpBegin = (T*)::gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    static uint32_t CharStrlen(const wchar_t* p) {
        const wchar_t* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        ScratchSlots<2>();
        return (uint32_t)(pCurrent - p);
    }
    uint32_t find_first_not_of(const T* p, uint32_t position, uint32_t n) const;
    uint32_t find_last_not_of(const T* p, uint32_t position, uint32_t n) const;
    uint32_t find_first_not_of(const T* p, uint32_t position = 0) const { return find_first_not_of(p, position, (uint32_t)CharStrlen(p)); }
    uint32_t find_last_not_of(const T* p, uint32_t position = npos) const { return find_last_not_of(p, position, (uint32_t)CharStrlen(p)); }
    basic_string& erase(uint32_t position = 0, uint32_t n = npos);
    void ltrim() {
        const T array[] = { ' ', '\t', 0 };
        erase(0, find_first_not_of(array));
    }
    void rtrim() {
        const T array[] = { ' ', '\t', 0 };
        erase(find_last_not_of(array) + 1);
    }
    basic_string(const basic_string& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->RangeInitialize(x.mpBegin, x.mpEnd); }
    basic_string(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->RangeInitialize(p, p + CharStrlen(p)); }
    ~basic_string() { DeallocateSelf(); }
    static uint32_t CharStrlen(const char* p) { return strlen(p); }
    void RangeInitialize(const T* pBegin, const T* pEnd);
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
    }
    void DoFree(T* p, uint32_t n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    const T* data() const { return mpBegin; }
    const T* c_str() const { return mpBegin; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    basic_string& operator=(const basic_string& x) {
        if (&x != this)
            reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    basic_string& assign(const T* pBegin, const T* pEnd);
    basic_string& assign(const T* p, uint32_t n) { return reinterpret_cast<basic_string&>(reinterpret_cast< ::SP::Pollen::PollenString<T>*>(this)->assign(p, p + n)); }
    T* erase(T* pBegin, T* pEnd);
    basic_string& append(uint32_t n, T c);
    void resize(uint32_t n, T c);
};
typedef basic_string<char> string;
typedef basic_string<wchar_t> string16;

// 0x00554FB0
template <class T> inline bool operator==(const basic_string<T>& a, const basic_string<T>& b)
{
    return ((a.size() == b.size()) && (memcmp(a.data(), b.data(), (unsigned int)a.size()) == 0));
}
template <class T> bool operator==(const basic_string<T>& a, const T* p);

template <class InputIterator, class OutputIterator>
inline OutputIterator copy_impl(InputIterator first, InputIterator last, OutputIterator result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
template <class BidirectionalIterator1, class BidirectionalIterator2>
inline BidirectionalIterator2 copy_backward_impl(BidirectionalIterator1 first, BidirectionalIterator1 last, BidirectionalIterator2 resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
template <class BidirectionalIterator1, class BidirectionalIterator2>
inline BidirectionalIterator2 copy_backward(BidirectionalIterator1 first, BidirectionalIterator1 last, BidirectionalIterator2 resultEnd)
{
    const bool elem = false;
    const bool h = false;
    const bool p33 = false;
    return copy_backward_impl(first, last, resultEnd);
}
template <class T> struct iterator_value;
template <class T> struct iterator_value<T*> { typedef T type; };
extern "C" void* memmove(void* dst, const void* src, unsigned int n);
template <class T> struct has_trivial_assign { enum { value = 0 }; };
template <> struct has_trivial_assign<uint32_t> { enum { value = 1 }; };
template <bool bTrivial> struct copy_chooser {
    template <class InputIterator, class OutputIterator>
    static OutputIterator do_copy(InputIterator first, InputIterator last, OutputIterator result) { return copy_impl(first, last, result); }
};
template <> struct copy_chooser<true> {
    template <class T>
    static T* do_copy(const T* first, const T* last, T* result) {
        memmove(result, first, (unsigned int)((const char*)last - (const char*)first));
        return result + (last - first);
    }
};
template <class InputIterator, class OutputIterator>
inline OutputIterator copy(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool elem = false;
    const bool h = false;
    const bool p33 = has_trivial_assign<typename iterator_value<OutputIterator>::type>::value != 0;
    return copy_chooser<has_trivial_assign<typename iterator_value<OutputIterator>::type>::value != 0>::do_copy(first, last, result);
}

struct sp_vector_allocator_s00553cc0 {
    const char* mpName;
    uint32_t mFlags;
    static void FreeBlock(void* p) { void* const pMemory = p; ::operator delete[](pMemory); }
    void deallocate(void* p, uint32_t) {
        if (*((uint32_t*)p - 1))
            FreeBlock(p);
    }
};
typedef sp_vector_allocator_s00553cc0 sp_vector_allocator;
struct vector_allocator {
    const char* mpName;
    uint32_t mFlags;
    void deallocate(void* p, uint32_t) { void* const pMemory = p; ::operator delete[](pMemory); }
};
template <class A> inline void EASTLFreeN(A& a, void* p, uint32_t n) { a.deallocate(p, n); }

template <class T> inline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

template <class T, class A> struct VectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    ~VectorBase() {
        if (mpBegin)
            EASTLFreeN(mAllocator, mpBegin, (uint32_t)(mpCapacity - mpBegin) * sizeof(T));
    }
    T* DoAllocate(uint32_t n) { return n ? (T*)allocate_memory(*(allocator*)&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n) {
        if (p)
            EASTLFreeN(mAllocator, p, n * sizeof(T));
    }
};

template <class T> T* uninitialized_relocate_ptr(T* first, T* last, T* dest);

template <class T, class A = sp_vector_allocator> class vector : public VectorBase<T, A> { public:
    typedef VectorBase<T, A> base_type;
    typedef T* iterator;
    typedef const T* const_iterator;
    typedef T value_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    ~vector() { eastl::destruct(mpBegin, mpEnd); }
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    const_iterator begin() const { return mpBegin; }
    const_iterator end() const { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const T& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void resize(uint32_t n) {
        if (n > (uint32_t)(mpEnd - mpBegin))
            insert(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value_type());
        else
            erase_range(mpBegin + n, mpEnd);
    }
    void insert(iterator position, uint32_t n, const value_type& value) { ScratchSlots<1>(); DoInsertValues(position, n, value); }
    void DoInsertValues(iterator position, uint32_t n, const value_type& value);
    void DoInsertValue(iterator position, const value_type& value);
    uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    iterator erase(iterator position) {
        if ((position + 1) < mpEnd)
            eastl::copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~T();
        return position;
    }
    iterator erase_range(iterator first, iterator last) {
        iterator const position = eastl::copy(last, mpEnd, first);
        eastl::destruct(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase_range(mpBegin, mpEnd); }
};

template <class T, class A>
void vector<T, A>::DoInsertValue(iterator position, const value_type& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) value_type(*(mpEnd - 1));
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = base_type::DoAllocate(nNewSize);
        ScratchSlots<20>();
        T* pNewEnd = eastl::uninitialized_relocate_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) value_type(value);
        pNewEnd = eastl::uninitialized_relocate_ptr(position, mpEnd, ++pNewEnd);
        base_type::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

template <class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template <class T1, class T2> struct pair2 { T1 first; T2 second; };

template <class ForwardIterator, class T, class Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare);

template <class Key, class Compare = less<Key> >
class vector_set : public vector<Key, vector_allocator> { public:
    typedef vector<Key, vector_allocator> base_type;
    typedef Key* iterator;
    typedef Key value_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    Compare mCompare;

    pair<iterator, bool> insert(const value_type& value) {
        const iterator itLB(eastl::lower_bound(base_type::begin(), base_type::end(), value, mCompare));
        if ((itLB != base_type::end()) && !mCompare(value, *itLB))
            return pair<iterator, bool>(itLB, false);
        ScratchSlots<3>();
        return pair<iterator, bool>(insert(itLB, value), true);
    }
    iterator insert(iterator position, const value_type& value);
    pair<iterator, iterator> equal_range(const Key& k);
    iterator find(const Key& k) {
        ScratchSlots<5>();
        const pair<iterator, iterator> pairIts(equal_range(k));
        if (pairIts.first != pairIts.second)
            return pairIts.first;
        return base_type::end();
    }
    uint32_t erase(const Key& k) {
        const iterator it(find(k));
        if (it != base_type::end()) {
            base_type::erase(it);
            return 1;
        }
        return 0;
    }
};

template <class InputIterator, class T>
inline InputIterator find(InputIterator first, InputIterator last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}

}  // namespace eastl

// @ 0x00553CC0 vector<string>::push_back
// @ 0x00553D60 vector<string>::erase(iterator)
template struct eastl::vector<eastl::string>;
// @ 0x00553E00 vector<string16>::~vector
// @ 0x00553E60 vector<string16>::resize
template struct eastl::vector<eastl::string16>;

}  // namespace mig_s00553cc0
