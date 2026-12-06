// src/game/SPBake/SPPollinatorAssetDirectory.cpp -- Pollinator asset directory, metadata, and metadata resource factory.
// Object file: SPBake/SPPollinatorAssetDirectory.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/AutoRefCount.h"
#include "EA/DateTime/DateTime.h"
#include "EA/IO/IStream.h"
#include "EA/IO/PositionType.h"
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
#include "SP/Pollen/cAssetDirectory.h"
#include "SP/Pollen/cAssetMetadata.h"
#include "SP/Pollen/cAssetMetadataResourceFactory.h"
#include "eastl/allocator.h"
#include "eastl/hash_map.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "eastl/vector_map.h"

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(uint64_t* count);
extern "C" unsigned int strlen(const char*);
extern "C" unsigned int wcslen(const wchar_t*);
extern "C" int memcmp(const void*, const void*, unsigned int);
#pragma intrinsic(strlen, wcslen, memcmp)

inline void* operator new(unsigned int, void* ptr) { return ptr; }
void* operator new(unsigned int size, const char* name, int flags, int debugFlags, const char* file, int line);  // 0x00f473a0

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }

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
bool ReadInt32(IStream* stream, uint32_t* value, uint32_t count, int endian);   // 0x0093a780
bool ReadUInt64(IStream* stream, uint64_t* value, uint32_t count, int endian);  // 0x0093a800
bool ReadInt64(IStream* stream, int64_t* value, uint32_t count, int endian);    // 0x0093a800
bool WriteUint32(IStream* stream, const void* data, int count, int endian);     // 0x0093aa70
bool WriteUint64(IStream* stream, const void* data, int count, int endian);     // 0x0093ab10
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
Manager* GetManager();  // 0x0067dcd0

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

namespace eastl {
void EASTLFree(void* ptr);  // 0x00f47380

template <> struct hash<EA::ResourceMan::Key> {
    uint32_t operator()(const EA::ResourceMan::Key& key) const { return key.mInstance ^ key.mGroup; }
};
}  // namespace eastl

namespace SP {
cIJobManager* GetJobManager();                                        // 0x0068f4d0
void SaveMappingsJobCallback();                                       // 0x0068f5a0
EA::ResourceMan::Database* GetSaveArea(int id);                       // 0x006b1f90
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
IObjectTemplateDB* ObjectTemplateDB();  // 0x0067cb40

namespace Pollen {

using EA::ResourceMan::Key;

// Retail stopwatch without a user-declared destructor (dev EA::LimitStopwatch declares ~LimitStopwatch,
// which adds an unwanted EH unwind entry in cAssetDirectory's constructor).
class PollenStopwatch {
public:
    PollenStopwatch(int units, bool startImmediately = false);  // 0x0093a560 (EA::Stopwatch::Stopwatch)
    static uint64_t GetStopwatchCycle()
    {
        uint64_t nReturnValue;
        QueryPerformanceCounter(&nReturnValue);
        const uint64_t nCycle = nReturnValue;
        return nCycle;
    }
    bool IsRunning() const { return mnStartTime != 0; }
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }

    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfStopwatchCyclesToUnitsCoefficient;
};

class PollenLimitStopwatch : public PollenStopwatch {
public:
    PollenLimitStopwatch(int units, uint32_t limit = 0, bool startImmediately = false)
        : PollenStopwatch(units, false)
    {
        SetTimeLimit(limit, startImmediately);  // 0x0093a480 (EA::LimitStopwatch::SetTimeLimit)
    }
    void SetTimeLimit(uint32_t limit, bool startImmediately);  // 0x0093a480
    bool IsTimeUp() const { return (int64_t)(mnEndTime - GetStopwatchCycle()) < 0; }

    uint64_t mnEndTime;
};
typedef char sizeof_check_PollenLimitStopwatch[(sizeof(PollenLimitStopwatch) == sizeof(EA::LimitStopwatch)) ? 1 : -1];

struct PollenAllocator {
    PollenAllocator() {}
    void deallocate(void* ptr, uint32_t)
    {
        void* const memory = ptr;
        eastl::EASTLFree(memory);
    }
};

struct ModRangeHashing {};
struct DefaultRangedHash {};
struct TrueType {};

template <class T1, class T2> struct PollenPair {
    typedef T1 first_type;
    typedef T2 second_type;
    T1 first;
    T2 second;
    PollenPair(const T1& a, const T2& b) : first(a), second(b) {}
    template <class U, class V>
    PollenPair(const PollenPair<U, V>& other) : first(other.first), second(other.second) {}
};

template <class T1, class T2>
inline PollenPair<T1, T2> MakePair(T1 a, T2 b)
{
    return PollenPair<T1, T2>(a, b);
}

template <class P> struct UseFirst {
    const typename P::first_type& operator()(const P& value) const { return value.first; }
};

template <class K> struct UseSelf {
    const K& operator()(const K& value) const { return value; }
};

template <class Node> struct HashIterBase {
    Node* mpNode;
    Node** mpBucket;
    HashIterBase(Node* node, Node** bucket) : mpNode(node), mpBucket(bucket) {}
    void Increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0) {
            ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    __declspec(noinline) void increment_bucket()  // 0x00552750 (eastl::hashtable_iterator_base::increment_bucket)
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
};

template <class Node> struct HashNodeTraits;
template <class V> struct HashNodeTraits<eastl::hash_node<V> > { typedef V value_type; };

template <class Node> struct HashIter : public HashIterBase<Node> {
    HashIter(Node* node = 0, Node** bucket = 0) : HashIterBase<Node>(node, bucket) {}
    HashIter(Node** bucket) : HashIterBase<Node>(*bucket, bucket) {}
    HashIter(const HashIter& other) : HashIterBase<Node>(other.mpNode, other.mpBucket) {}
    typename HashNodeTraits<Node>::value_type* operator->() const { return &this->mpNode->mValue; }
    HashIter& operator++()
    {
        this->Increment();
        return *this;
    }
};

template <class Node> struct HashConstIter : public HashIterBase<Node> {
    HashConstIter(Node* node = 0, Node** bucket = 0) : HashIterBase<Node>(node, bucket) {}
    HashConstIter(Node** bucket) : HashIterBase<Node>(*bucket, bucket) {}
    HashConstIter(const HashIter<Node>& other) : HashIterBase<Node>(other.mpNode, other.mpBucket) {}
    HashConstIter& operator++()
    {
        this->Increment();
        return *this;
    }
};

template <class Node> struct HashPlainIter : public HashIterBase<Node> {
    HashPlainIter(Node* node, Node** bucket) : HashIterBase<Node>(node, bucket) {}
    HashPlainIter(Node** bucket) : HashIterBase<Node>(*bucket, bucket) {}
};

template <class Node>
inline bool operator!=(const HashIterBase<Node>& a, const HashIterBase<Node>& b)
{
    return a.mpNode != b.mpNode;
}

template <class Node> struct HashInsertReturn {
    HashIter<Node> first;
    bool second;
    HashInsertReturn() {}
    HashInsertReturn(const HashIter<Node>& it, const bool& inserted) : first(it), second(inserted) {}
};

template <class Node> struct HashPlainInsertReturn {
    HashPlainIter<Node> first;
    bool second;
    HashPlainInsertReturn(const HashPlainIter<Node>& it, const bool& inserted) : first(it), second(inserted) {}
};

struct RehashResult {
    bool first;
    uint32_t second;
};

struct PollenRehashPolicy : public eastl::prime_rehash_policy {
    eastl::allocator mAllocator;
    RehashResult GetRehashRequired(uint32_t bucketCount, uint32_t elementCount, uint32_t add);
};

template <class K, class V, class EK> class PollenHashtable {
public:
    typedef V value_type;
    typedef eastl::hash_node<V> node_type;
    typedef HashIter<node_type> iterator;
    typedef HashConstIter<node_type> const_iterator;

    PollenHashtable(uint32_t bucketCount, const eastl::hash<K>& h1, const ModRangeHashing& h2,
                    const DefaultRangedHash& h, const eastl::equal_to<K>& eq, const EK& ek,
                    const PollenAllocator& alloc);
    ~PollenHashtable()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeNode(node_type* node) { mAllocator.deallocate(node, sizeof(node_type)); }
    void DoFreeNodes(node_type** nodeArray, uint32_t count);
    void DoFreeBuckets(node_type** bucketArray, uint32_t count)
    {
        if (count > 1)
            mAllocator.deallocate(bucketArray, (count + 1) * sizeof(node_type*));
    }
    __declspec(noinline) iterator begin()  // 0x00564140
    {
        iterator it(mpBucketArray);
        if (it.mpNode == 0)
            it.increment_bucket();
        return it;
    }
    iterator beginInline()
    {
        iterator it(mpBucketArray);
        if (it.mpNode == 0)
            it.increment_bucket();
        return it;
    }
    __forceinline const_iterator beginInlined() const
    {
        const_iterator it(mpBucketArray);
        if (it.mpNode == 0)
            it.increment_bucket();
        return it;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    const_iterator end() const { return const_iterator(mpBucketArray + mnBucketCount); }
    uint32_t size() const { return mnElementCount; }
    bool empty() const { return mnElementCount == 0; }
    const_iterator find(const K& key) const
    {
        const uint32_t code = m_h1(key);
        const uint32_t bucket = code % mnBucketCount;
        node_type* const node = DoFindNode(mpBucketArray[bucket], key, code);
        return node ? const_iterator(node, mpBucketArray + bucket)
                    : const_iterator(mpBucketArray + mnBucketCount);
    }
    iterator find(const K& key)
    {
        const uint32_t code = m_h1(key);
        const uint32_t bucket = code % mnBucketCount;
        node_type* const node = DoFindNode(mpBucketArray[bucket], key, code);
        return node ? iterator(node, mpBucketArray + bucket)
                    : iterator(mpBucketArray + mnBucketCount);
    }
    node_type* DoFindNode(node_type* node, const K& key, uint32_t code) const
    {
        for (; node; node = node->mpNext) {
            if (m_equal(key, m_extract(node->mValue)))
                return node;
        }
        return 0;
    }
    HashInsertReturn<node_type> DoInsertValue(const value_type& value, TrueType);
    HashInsertReturn<node_type> insert(const value_type& value) { return DoInsertValue(value, TrueType()); }
    uint32_t erase(const K& key);
    iterator erase(iterator position);

    EK m_extract;
    eastl::equal_to<K> m_equal;
    eastl::hash<K> m_h1;
    ModRangeHashing m_h2;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    eastl::prime_rehash_policy mRehashPolicy;
    PollenAllocator mAllocator;
};

template <class K, class V, class EK>
void PollenHashtable<K, V, EK>::DoFreeNodes(node_type** nodeArray, uint32_t count)
{
    for (uint32_t i = 0; i < count; ++i) {
        node_type* node = nodeArray[i];
        while (node) {
            node_type* const temp = node;
            node = node->mpNext;
            DoFreeNode(temp);
        }
        nodeArray[i] = 0;
    }
}

template <class K, class T>
class PollenHashMap : public PollenHashtable<K, PollenPair<const K, T>, UseFirst<PollenPair<const K, T> > > {
public:
    typedef PollenHashtable<K, PollenPair<const K, T>, UseFirst<PollenPair<const K, T> > > base_type;
    typedef PollenPair<const K, T> value_type;
    typedef typename base_type::iterator iterator;

    explicit PollenHashMap(const PollenAllocator& alloc = PollenAllocator())
        : base_type(0, eastl::hash<K>(), ModRangeHashing(), DefaultRangedHash(),
                    eastl::equal_to<K>(), UseFirst<value_type>(), alloc)
    {
    }
    T& IndexOutOfLine(const K& key);  // 0x005526a0
    T& operator[](const K& key)
    {
        iterator it(base_type::find(key));
        typename base_type::node_type* found = it.mpNode;
        bool isFound = found != *(base_type::mpBucketArray + base_type::mnBucketCount);
        if (isFound)
            return found->mValue.second;
        return base_type::insert(value_type(key, T())).first.mpNode->mValue.second;
    }
};

template <class K>
class PollenHashSet : public PollenHashtable<K, K, UseSelf<K> > {
public:
    explicit PollenHashSet(const PollenAllocator& alloc = PollenAllocator())
        : PollenHashtable<K, K, UseSelf<K> >(0, eastl::hash<K>(), ModRangeHashing(), DefaultRangedHash(),
                                             eastl::equal_to<K>(), UseSelf<K>(), alloc)
    {
    }
};

typedef PollenHashMap<uint64_t, Key> LocalKeyMap;
typedef PollenHashMap<Key, uint64_t> ServerIdMap;
typedef PollenHashSet<uint64_t> AssetIdSet;
typedef PollenHashMap<uint32_t, uint64_t> AuthorMap;

// Zero-padding retail eastl::basic_string with inline copy/assign/dtor semantics needed by /Od matching.
template <class T> class PollenString {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    PollenAllocator mAllocator;

    PollenString() : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        mpBegin = reinterpret_cast<T*>(gEmptyString16);
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    PollenString(const PollenString& other) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(other.mpBegin, other.mpEnd);
    }
    PollenString(const T* str) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(str, str + CharStrlen(str));
    }
    PollenString(const T* first, const T* last) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(first, last);
    }
    ~PollenString() { DeallocateSelf(); }

    static uint32_t CharStrlen(const char* str) { return strlen(str); }
    static uint32_t CharStrlen(const wchar_t* str)
    {
        const wchar_t* cur = str;
        while (*cur)
            ++cur;
        return cur - str;
    }
    void RangeInitialize(const T* first, const T* last);  // 0x0047d390 (char) / 0x00423820 (wchar_t)
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(T* ptr, uint32_t count)
    {
        if (ptr)
            mAllocator.deallocate(ptr, count * sizeof(T));
    }
    const T* data() const { return mpBegin; }
    T* data() { return mpBegin; }
    const T* c_str() const { return mpBegin; }
    uint32_t size() const { return mpEnd - mpBegin; }
    bool empty() const { return mpBegin == mpEnd; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T& operator[](uint32_t index) { return mpBegin[index]; }
    PollenString& operator=(const PollenString& other)
    {
        if (&other != this)
            assign(other.mpBegin, other.mpEnd);
        return *this;
    }
    PollenString& operator=(const eastl::basic_string<T, eastl::allocator>& other)
    {
        if (reinterpret_cast<const void*>(&other) != this)
            assign(other.mpBegin, other.mpEnd);
        return *this;
    }
    PollenString& operator=(const T* str) { return assign(str, str + CharStrlen(str)); }
    PollenString& assign(const T* first, const T* last);  // 0x00423650 (wchar_t)
    PollenString& assign(const T* str, uint32_t count) { return assign(str, str + count); }
    T* erase(T* first, T* last);                          // 0x0042e2f0
    PollenString& append(uint32_t count, T ch);           // 0x0042d2e0
    PollenString& append(const T* first, const T* last);  // 0x00429580
    PollenString* Format(const wchar_t* format, ...);     // 0x0041e050
    void resize(uint32_t count, T ch);
    PollenString* DestroyElement(unsigned flags);         // 0x00429410
    void TrimLeadingWhitespace();                         // 0x00554170
    void TrimTrailingWhitespace();                        // 0x005541e0
};

typedef PollenString<char> PollenString8;
typedef PollenString<wchar_t> PollenString16;

struct PollenString8Inlined {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    PollenAllocator mAllocator;

    PollenString8Inlined(const char* str) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        RangeInitialize(str, str + strlen(str));
    }
    __forceinline void DoFree(char* ptr, uint32_t count)
    {
        if (ptr)
            mAllocator.deallocate(ptr, count);
    }
    __forceinline void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    __forceinline ~PollenString8Inlined()
    {
        DeallocateSelf();
    }
    void RangeInitialize(const char* first, const char* last);  // 0x0047d390
    operator const PollenString8&() const { return *reinterpret_cast<const PollenString8*>(this); }
};

template <class T>
inline bool operator==(const PollenString<T>& a, const PollenString<T>& b)  // 0x00554fb0
{
    return ((a.size() == b.size()) && (memcmp(a.data(), b.data(), a.size()) == 0));
}

template <class T> bool operator==(const PollenString<T>& a, const T* str);  // 0x00555020

template <class InputIterator, class OutputIterator>
inline OutputIterator CopyImpl(InputIterator first, InputIterator last, OutputIterator result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <class InputIterator, class OutputIterator>
inline OutputIterator CopyRange(InputIterator first, InputIterator last, OutputIterator result)
{
    const bool elem = false;
    const bool h = false;
    const bool p33 = false;
    return CopyImpl(first, last, result);
}

template <class InputIterator, class T>
inline InputIterator FindValue(InputIterator first, InputIterator last, const T& value)
{
    while ((first != last) && !(*first == value))
        ++first;
    return first;
}

template <class T> class PollenVector : public eastl::VectorBase<T, eastl::sp_vector_allocator> {
public:
    typedef T* iterator;
    typedef const T* const_iterator;

    PollenVector()
    {
        this->mpBegin = 0;
        this->mpEnd = 0;
        this->mpCapacity = 0;
    }

    iterator begin() { return this->mpBegin; }
    iterator end() { return this->mpEnd; }
    const_iterator begin() const { return this->mpBegin; }
    const_iterator end() const { return this->mpEnd; }
    uint32_t size() const { return this->mpEnd - this->mpBegin; }
    T& front() { return *this->mpBegin; }
    T& operator[](uint32_t index) { return this->mpBegin[index]; }
    const T& operator[](uint32_t index) const { return this->mpBegin[index]; }
    void push_back(const T& value)
    {
        if (this->mpEnd < this->mpCapacity)
            ::new (this->mpEnd++) T(value);
        else
            DoInsertValue(this->mpEnd, value);  // 0x00554820 / 0x00621fc0
    }
    void DoInsertValue(iterator position, const T& value);
    iterator erase(iterator position)
    {
        if ((position + 1) < this->mpEnd)
            CopyRange(position + 1, this->mpEnd, position);
        --this->mpEnd;
        this->mpEnd->~T();
        return position;
    }
    iterator erase(iterator first, iterator last);  // 0x00554b60 / 0x00554760
    void resize(uint32_t count);                    // 0x00553be0 / 0x00553e60
    void clear()
    {
        ScratchSlots<5>();
        erase(this->mpBegin, this->mpEnd);
    }
    void clearDirect()
    {
        erase(this->mpBegin, this->mpEnd);
    }
    void DestroyStorage();  // 0x00554b10
    void InsertFill(iterator position, uint32_t count, const T& value);  // 0x005550a0
    void DestroyVector();
};

template void PollenString<wchar_t>::resize(uint32_t, wchar_t);
template void PollenString<char>::resize(uint32_t, char);

struct U32SetInsertResult {
    uint32_t* first;
    bool second;
    U32SetInsertResult() {}
};

struct U32EqualRange {
    uint32_t* first;
    uint32_t* second;
};

struct U32VectorSetMid : public eastl::vector_set<uint32_t> {
    U32VectorSetMid()
    {
        this->mpBegin = 0;
        this->mpEnd = 0;
        this->mpCapacity = 0;
    }
};

class U32VectorSet : public U32VectorSetMid {
public:
    U32VectorSet() { ScratchSlots<1>(); }
    uint32_t size() const { return mpEnd - mpBegin; }
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { return mpEnd; }
    const uint32_t* begin() const { return mpBegin; }
    const uint32_t* end() const { return mpEnd; }
    uint32_t operator[](uint32_t index) const { return mpBegin[index]; }
    U32SetInsertResult insert(const uint32_t& value);                       // 0x00554020
    void clear() { erase(mpBegin, mpEnd); }
    __forceinline void insert(const uint32_t* first, const uint32_t* last)
    {
        ScratchSlots<6>();
        for (; first != last; ++first)
            insert(*first);
    }
    uint32_t erase(const uint32_t& value);                                  // 0x005540d0
    uint32_t* erase(uint32_t* first, uint32_t* last);                       // 0x004769b0
    U32EqualRange* equal_range(U32EqualRange* out, const uint32_t& key);    // 0x00555980
    uint32_t* find(const uint32_t& key)
    {
        U32EqualRange range;
        { uint32_t unused[5]; }
        equal_range(&range, key);
        if (range.first != range.second)
            return range.first;
        return end();
    }
};
typedef char sizeof_check_U32VectorSet[(sizeof(U32VectorSet) == 0x18) ? 1 : -1];

// Retail AtomEntry layout (0x118 bytes; dev SP/Feed/AtomEntry.h is 0x80 bytes).
#pragma pack(push, 8)
struct PollenAtomEntry {
    PollenString8 mID;                                             // +0x00
    uint64_t mnAssetID;                                            // +0x10
    PollenString16 mTitle;                                         // +0x18
    int64_t mUpdated;                                              // +0x28
    int64_t mPublished;                                            // +0x30
    uint64_t mnParentAssetID;                                      // +0x38
    uint64_t mnParentAuthorID;                                     // +0x40
    PollenString16 mParentScreenName;                              // +0x48
    uint64_t mnOriginalParentAssetID;                              // +0x58
    uint64_t mnOriginalAuthorID;                                   // +0x60
    PollenString16 mOriginalScreenName;                            // +0x68
    PollenVector<void*> mLinkList;                                 // +0x78
    eastl::vector_map<uint32_t, PollenString8> mLinkMap;           // +0x8c
    EA::AutoRefCount<SP::Feed::Person> mpAuthor;                   // +0xa4
    PollenString8 mThumbLink;                                      // +0xa8
    PollenString8 mAssetLink;                                      // +0xb8
    uint32_t mnAssetType;                                          // +0xc8
    uint32_t mnAssetFlags;                                         // +0xcc
    PollenString16 mSummary;                                       // +0xd0
    PollenVector<PollenString16> mTags;                            // +0xe0
    uint32_t mTagsCompare;                                         // +0xf4
    U32VectorSet mConsequenceTraits;                               // +0xf8
    bool mbAssembled;                                              // +0x110
};
#pragma pack(pop)
typedef char sizeof_check_PollenAtomEntry[(sizeof(PollenAtomEntry) == 0x118) ? 1 : -1];

extern const char* kAssembledContentTag;           // "tag:spore.com,2006:AssembledContent"
extern const char kEmptyFeedURI[];                 // 0x013ec47c
extern wchar_t gEmptyString16[];                   // 0x01667bac (eastl::gEmptyString16)
extern const wchar_t gTagSeparator[];              // 0x013f027c (L", ")
extern const wchar_t gMetadataAuthorFormat[];      // 0x013f3da0 (L"%hs")
extern const uint32_t kSaveTimeout;                // 0x013f3cb0
extern const Key kSaveKey;                         // 0x015e3294
extern const uint32_t kSaveMagic;                  // 0x013f3cec (0x2198da60)
extern const uint32_t kSaveVersion;                // 0x013f3ce8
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

SP::cPollinator* GetPollinator();  // 0x0067cb30
void TrimLeadingWhitespace(PollenString16* str);   // 0x00554170
void TrimTrailingWhitespace(PollenString16* str);  // 0x005541e0
void NormalizeTagText(PollenString16* str);        // 0x006b8f40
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

// Retail cAssetDirectory layout (0x120 bytes; dev SP/Pollen/cAssetDirectory.h is 0xe4 bytes without mutex/timer).
#pragma pack(push, 8)
class PollinatorAssetDirectory : public EA::Messaging::IHandler {
public:
    PollinatorAssetDirectory();
    ~PollinatorAssetDirectory();
    bool Init();
    bool Shutdown();  // 0x0054e020
    virtual bool HandleMessage(unsigned int messageId, void* message);
    bool RestoreMappings();   // 0x0054fb00
    bool SaveMappings();      // 0x0054f0f0
    bool FlushMappings();     // 0x0054f1a0
    bool AddMapping(uint64_t serverId, const Key& key);
    bool GetLocalKey(uint64_t serverId, Key* outKey) const;
    bool GetServerId(const Key& key, uint64_t* outServerId, bool loadFromDisk) const;
    bool IsPending(uint64_t id) const;
    void SetPending(uint64_t id, bool pending);
    bool IsPending2(uint64_t id) const;
    void AddPending2(uint64_t id);
    void SetAuthorA(uint32_t id, uint64_t value);
    uint64_t GetAuthorA(uint32_t id);
    void SetAuthorB(uint32_t id, uint64_t value);
    uint64_t GetAuthorB(uint32_t id);
    bool SetAuthorFlag(uint32_t id, bool flag);
    bool GetAuthorFlag(uint32_t id);
    bool PurgeAssetByKey(const Key& key, bool removeFromOTDB);
    bool PurgeAssetById(uint64_t assetId, bool removeFromOTDB);
    bool PurgeAllAssets();
    bool PurgeRecord(const Key& key);
    void PurgePendingAssets();

    uint32_t mField4;                     // +0x04
    mutable EA::Thread::Mutex mMutex;     // +0x08
    bool mbInited;                        // +0x38
    LocalKeyMap mLocalKey;                // +0x3c
    ServerIdMap mServerId;                // +0x5c
    AssetIdSet mPendingAssets;            // +0x7c
    AssetIdSet mPendingAssets2;           // +0x9c
    uint32_t mnAssetWriteCount;           // +0xbc
    PollenLimitStopwatch mWriteTimer;     // +0xc0
    AuthorMap mAuthorMapA;                // +0xe0
    AuthorMap mAuthorMapB;                // +0x100
};
#pragma pack(pop)
typedef char sizeof_check_PollinatorAssetDirectory[(sizeof(PollinatorAssetDirectory) == 0x120) ? 1 : -1];

class cAutoLock {
public:
    cAutoLock(EA::Thread::Mutex& mutex) : mMutex(mutex) { mMutex.Lock(kInfinite); }
    ~cAutoLock() { mMutex.Unlock(); }
    EA::Thread::Mutex& mMutex;
    static const uint32_t kInfinite;
};

// Retail cAssetMetadata layout (0xd8 bytes; dev SP/Pollen/cAssetMetadata.h is 0xa8 bytes and omits parent IDs/traits).
#pragma pack(push, 8)
class PollinatorAssetMetadata : public EA::ResourceMan::Resource {
public:
    enum { TYPE = 0x030BDEE3 };

    PollinatorAssetMetadata();
    void DestroyMetadata();
    const uint64_t& GetServerID() const;               // 0x005507a0
    const uint64_t& GetAssetID() const;                // 0x005507a0
    const Key& GetParentKey() const;                   // 0x005507e0
    const uint64_t& GetParentAssetID() const;          // 0x00550800
    const uint64_t& GetOriginalParentAssetID() const;  // 0x00550820
    const wchar_t* GetAuthor() const;                  // 0x00550880
    int64_t GetAuthorServerID();                       // 0x005508a0
    const wchar_t* GetSummary() const;                 // 0x005508c0
    const char* GetFeedURI(uint32_t index);            // 0x00550910
    bool IsShared() const;                             // 0x00550970
    const wchar_t* GetTag(uint32_t index);             // 0x005509e0
    uint32_t GetConsequenceTrait(uint32_t index);      // 0x00550a60
    bool HasConsequenceTrait(uint32_t trait);          // 0x00550aa0
    void AddConsequenceTrait(uint32_t trait);          // 0x00550b00
    void RemoveConsequenceTrait(uint32_t trait);       // 0x00550b30
    const wchar_t* GetName() const;                    // 0x00414e10
    bool ParseSporeAssetIDInternal(const char* text);  // 0x00550b60
    bool ParseTagString(const wchar_t* tagText);       // 0x00550bd0
    void GetTagString(PollenString16* outText);        // 0x00550cf0
    bool SetMetadataFromEntry(const Key& localKey, const PollenAtomEntry* entry, const PollenString8& feedURI);
    bool SetMetadataFromFields(const Key& localKey, const wchar_t* name, const wchar_t* summary,
                               const wchar_t* tags, const Key& parentKey, bool assignNextId);
    bool SetMetadataExplicit(const Key& localKey, uint64_t assetId, int64_t createdTime,
                             const wchar_t* authorName, int64_t authorId, const wchar_t* name,
                             const wchar_t* summary, const wchar_t* tags, const char* feedURI,
                             bool useCurrentDownloadTime);
    void UpdateMetadata(const wchar_t* name, const wchar_t* summary, const wchar_t* tags);
    void SetID(uint64_t id);                           // 0x00551af0
    void SetParentAssetID(uint64_t id);                // 0x00551b60
    void SetOriginalParentAssetID(uint64_t id);        // 0x00551b80
    bool UpdateFromEntry(const PollenAtomEntry* entry, const PollenString8& feedURI);
    bool RemoveFeedURI(const PollenString8& feedURI);

    uint64_t mnAssetID;                                // +0x18
    Key mLocalKey;                                     // +0x20
    Key mParentKey;                                    // +0x2c
    uint64_t mnParentAssetID;                          // +0x38
    uint64_t mnOriginalParentAssetID;                  // +0x40
    int64_t mnTimeStamp;                               // +0x48
    int64_t mLastModified;                             // +0x50
    PollenString16 mAuthorStr;                         // +0x58
    int64_t mnServerAuthorID;                          // +0x68
    int mnLocalAuthorID;                               // +0x70
    bool mbIsShareable;                                // +0x74
    PollenString16 mNameStr;                           // +0x78
    PollenString16 mSummaryStr;                        // +0x88
    PollenVector<PollenString8> mFeedURITable;         // +0x98
    PollenVector<PollenString16> mTagList;             // +0xac
    U32VectorSet mConsequenceTraits;                   // +0xc0
};
#pragma pack(pop)
typedef char sizeof_check_PollinatorAssetMetadata[(sizeof(PollinatorAssetMetadata) == 0xd8) ? 1 : -1];

template <class T> T* object_cast(const EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource>& ptr);  // 0x00421f60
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
    __forceinline void DoFreeNode(AssetIdNode* pNode) const
    {
        void* const memory = pNode;
        eastl::EASTLFree(memory);
    }
    HashPlainIter<AssetIdNode> Find(const uint64_t& key);
    uint32_t Erase(const uint64_t& key);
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
    __forceinline void DoFreeNode(ServerIdNode* pNode) const
    {
        void* const memory = pNode;
        eastl::EASTLFree(memory);
    }
    HashIter<ServerIdNode> Find(const Key& key);
    uint32_t Erase(const Key& key);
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
    __forceinline void DoFreeNode(LocalKeyNode* node)
    {
        void* ptr = node;
        eastl::EASTLFree(ptr);
    }
    HashInsertReturn<LocalKeyNode> DoInsertValue(const uint64_t& value, TrueType);
    uint32_t Erase(const uint64_t& key);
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
        eastl::EASTLFree(ptr);
    }
};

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

    uint32_t nVersion;
    bool result = ReadInt32(pStream, &nVersion, 1, kEndianBig) && (nVersion >= 7 || nVersion <= 13);
    if (!result)
        return false;

    result = result && ReadUInt64(pStream, &pMeta->mnAssetID, 1, kEndianBig);
    if (!result)
        return false;

    result = result && ReadInt32(pStream, &pMeta->mLocalKey.mType, 1, kEndianBig);
    result = result && ReadInt32(pStream, &pMeta->mLocalKey.mGroup, 1, kEndianBig);
    result = result && ReadInt32(pStream, &pMeta->mLocalKey.mInstance, 1, kEndianBig);
    result = result && ReadInt32(pStream, &pMeta->mParentKey.mType, 1, kEndianBig);
    result = result && ReadInt32(pStream, &pMeta->mParentKey.mGroup, 1, kEndianBig);
    result = result && ReadInt32(pStream, &pMeta->mParentKey.mInstance, 1, kEndianBig);

    if (nVersion >= 10)
        result = result && ReadUInt64(pStream, &pMeta->mnParentAssetID, 1, kEndianBig);
    if (nVersion >= 12)
        result = result && ReadUInt64(pStream, &pMeta->mnOriginalParentAssetID, 1, kEndianBig);
    result = result && ReadInt64(pStream, &pMeta->mnTimeStamp, 1, kEndianBig);

    if (nVersion >= 9) {
        if (AppProperties()->BoolProp(kAppPropLegacyTimeDownloaded) && nVersion == 10) {
            uint32_t high;
            result = result && ReadInt32(pStream, &high, 1, kEndianBig);
            if (result && high != 0 && high != 0xffffffff) {
                uint32_t low;
                result = result && ReadInt32(pStream, &low, 1, kEndianBig);
                pMeta->mLastModified = (uint64_t)high;
                pMeta->mLastModified <<= 32;
                pMeta->mLastModified |= (uint64_t)low;
            } else {
                pMeta->mLastModified = pMeta->mnTimeStamp;
                if (result)
                    result = pStream->SetPosition(-4, kPositionTypeCurrent);
            }
        } else {
            result = result && ReadInt64(pStream, &pMeta->mLastModified, 1, kEndianBig);
        }
    } else {
        pMeta->mLastModified = pMeta->mnTimeStamp;
    }

    uint32_t isLocalized;
    uint32_t strLen;
    result = result && ReadInt32(pStream, &isLocalized, 1, kEndianBig);

    if (isLocalized == 0) {
        result = result && ReadInt64(pStream, &pMeta->mnServerAuthorID, 1, kEndianBig);

        result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
        result = result && strLen < 0x100;
        pMeta->mAuthorStr.resize(strLen, 0);
        result = result && pStream->Read(&pMeta->mAuthorStr[0], strLen * 2);
        pMeta->mnLocalAuthorID = -1;

        result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
        result = result && strLen < 0x100;
        pMeta->mNameStr.resize(strLen, 0);
        result = result && pStream->Read(&pMeta->mNameStr[0], strLen * 2);

        result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
        result = result && strLen < 0x1000;
        pMeta->mSummaryStr.resize(strLen, 0);
        if (strLen != 0)
            result = result && pStream->Read(&pMeta->mSummaryStr[0], strLen * 2);
    } else {
        uint32_t nTableId, authorId, nNameID, descriptionId;
        result = result && ReadInt32(pStream, &nTableId, 1, kEndianBig);
        result = result && ReadInt32(pStream, &authorId, 1, kEndianBig);
        result = result && ReadInt32(pStream, &nNameID, 1, kEndianBig);
        result = result && ReadInt32(pStream, &descriptionId, 1, kEndianBig);

        SP::cString lAuthor;
        result = authorId != 0xffffffff && lAuthor.Load(nTableId, authorId, L"Error Author");
        if (result) {
            pMeta->mnLocalAuthorID = 1;
            pMeta->mAuthorStr = lAuthor.c_str();
            pMeta->mnServerAuthorID = -1;
            pMeta->mbIsShareable = false;
        } else {
            return false;
        }

        SP::cString lName;
        result = nNameID != 0xffffffff && lName.Load(nTableId, nNameID, L"Error Name");
        if (result)
            pMeta->mNameStr = lName.c_str();
        else
            return false;

        if (descriptionId != 0xffffffff) {
            SP::cString description;
            result = description.Load(nTableId, descriptionId, L"");
            if (result)
                pMeta->mSummaryStr = description.c_str();
            else
                return false;
        }
    }

    if (nVersion >= 1) {
        if (nVersion >= 2) {
            result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
            if (!result)
                return false;
            pMeta->mFeedURITable.resize(strLen);
            ScratchSlots<7>();
            for (PollenString8* it = pMeta->mFeedURITable.begin(), *itEnd = pMeta->mFeedURITable.end();
                 result && it != itEnd; ++it) {
                PollenString8& feedUri = *it;
                result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
                if (result) {
                    feedUri.resize(strLen, 0);
                    if (strLen != 0)
                        result = result && pStream->Read(feedUri.data(), strLen);
                }
            }
        } else {
            result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
            if (result) {
                pMeta->mFeedURITable.resize(1);
                ScratchSlots<7>();
                PollenString8& feedUri = pMeta->mFeedURITable.front();
                feedUri.resize(strLen, 0);
                result = result && pStream->Read(feedUri.data(), strLen);
            }
        }
    }

    isLocalized = 0;
    if (nVersion >= 13)
        result = result && ReadInt32(pStream, &isLocalized, 1, kEndianBig);

    if (isLocalized == 0) {
        result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
        if (!result)
            return false;
        pMeta->mTagList.resize(strLen);
        ScratchSlots<7>();
        for (PollenString16* it = pMeta->mTagList.begin(), *itEnd = pMeta->mTagList.end();
             result && it != itEnd; ++it) {
            PollenString16& tag = *it;
            result = result && ReadInt32(pStream, &strLen, 1, kEndianBig);
            if (result && strLen != 0) {
                tag.resize(strLen, 0);
                result = result && pStream->Read(&tag[0], strLen * 2);
            }
        }
    } else {
        uint32_t tagTableID, tagInstanceId;
        result = result && ReadInt32(pStream, &tagTableID, 1, kEndianBig);
        result = result && ReadInt32(pStream, &tagInstanceId, 1, kEndianBig);
        if (tagInstanceId != 0xffffffff) {
            SP::cString tags;
            result = tags.Load(tagTableID, tagInstanceId, L"");
            if (result) {
                ScratchSlots<5>();
                pMeta->mTagList.clear();
                result = result && pMeta->ParseTagString(tags.c_str());
            } else {
                return false;
            }
        }
    }

    if (result && nVersion >= 8) {
        uint32_t shareable;
        result = result && ReadInt32(pStream, &shareable, 1, kEndianBig);
        pMeta->mbIsShareable = shareable != 0;

        uint32_t nTraitCount;
        result = result && ReadInt32(pStream, &nTraitCount, 1, kEndianBig);
        for (uint32_t i = 0; result && i < nTraitCount; ++i) {
            uint32_t trait;
            result = result && ReadInt32(pStream, &trait, 1, kEndianBig);
            pMeta->mConsequenceTraits.insert(trait);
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

// 0x0054def0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054def0/s0054def0.cpp
SP::Pollen::cAssetDirectory::~cAssetDirectory()
{
}

// @ 0x0054df60
namespace SP { namespace Pollen {
bool PollinatorAssetDirectory::Init()
{
    if (!mbInited) {
        EA::ResourceMan::Manager* pResourceMan = EA::ResourceMan::GetManager();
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
        if (EA::ResourceMan::GetManager()->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
            PollinatorAssetMetadata* pMetadata = object_cast<PollinatorAssetMetadata>(pResource);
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
    bool result = false;
    cAutoLock lock(mMutex);
    if (mbInited) {
        ServerIdMap::iterator serverIt = mServerId.find(key);
        if (serverIt != mServerId.end()) {
            uint64_t serverId = serverIt.mpNode->mValue.second;
            LocalKeyMap::iterator localIt = mLocalKey.find(serverId);
            if (localIt != mLocalKey.end()) {
                mLocalKey.erase(localIt);
                mServerId.erase(serverIt);
                mPendingAssets2.erase(serverId);
                if (removeFromOTDB) {
                    ObjectTemplateDB()->RemoveAsset(key, 0);
                } else {
                    PurgeRecord(key);
                }
                ++mnAssetWriteCount;
            }
            result = true;
        }
    }
    return result;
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
                ObjectTemplateDB()->RemoveAsset(localIt->second, 0);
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

// 0x0054efb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s0054efb0/s0054efb0.cpp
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

// @ 0x0054f0f0
bool SP::Pollen::PollinatorAssetDirectory::SaveMappings()
{
    SP::cJob* job = 0;
    SP::cIJobManager* jobMgr = SP::GetJobManager();
    if (!jobMgr->CreateJob(&job)) {
        if (job)
            job->GetStatus();
        return false;
    }
    job->mThreadAffinity = 4;
    job->mpCallback = &SP::SaveMappingsJobCallback;
    job->mpCallbackData = this;
    job->Resume();
    if (job)
        job->GetStatus();
    return true;
}

// @ 0x0054f1a0
bool SP::Pollen::PollinatorAssetDirectory::FlushMappings()
{
    cAutoLock lock(mMutex);
    EA::ResourceMan::Database* pSaveArea = SP::GetSaveArea(0x11ac19d);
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
    EA::ResourceMan::Database* db = SP::GetSaveArea(0x11ac19d);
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
Manager* GetResourceManager();  // 0x008de1a0
}}  // namespace EA::ResourceMan

// @ 0x00550210
bool SP::Pollen::PollinatorAssetDirectory::PurgeRecord(const Key& key)
{
    EA::ResourceMan::Manager* manager = EA::ResourceMan::GetResourceManager();
    if (manager != 0) {
        EA::ResourceMan::Database* db = manager->FindDatabase(key);
        if (db == 0) {
            db = manager->FindDatabase(EA::ResourceMan::MetaResourceKey(key.mInstance, 0x1a99b06b, key.mGroup));
        }
        if (db == SP::GetSaveArea(0x11ac19d))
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
            ObjectTemplateDB()->RemoveAsset(localKey, 0);
            EA::ResourceMan::Database* saveArea = SP::GetSaveArea(0x11ac19d);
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

// 0x005506c0: not byte-exact; the byte-exact version is the lifted one in match/slices/s005506c0/s005506c0.cpp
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
                    NormalizeTagText(&tag);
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
    if (entry != 0 && ParseSporeAssetIDInternal(entry->mID.c_str())) {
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
        pollinator = GetPollinator();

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
    mKey.mInstance = localKey.mInstance;
    mKey.mType = TYPE;
    mKey.mGroup = localKey.mGroup;
    EA::DateTime::DateTime now(EA::DateTime::kTimeFrameUTC);
    mnTimeStamp = now.mnSeconds;
    mLastModified = now.mnSeconds;

    IAuthManager* authMgr = AuthManager();
    const PollenString8& screenName = authMgr->GetScreenName();
    mAuthorStr.Format(gMetadataAuthorFormat, screenName.c_str());
    mnServerAuthorID = authMgr->GetUserEAId();
    mnLocalAuthorID = -1;
    mbIsShareable = true;

    uint32_t nameLen = PollenString16::CharStrlen(name);
    if (nameLen > 0xff)
        nameLen = 0x100;
    mNameStr.assign(name, nameLen);

    uint32_t summaryLen = PollenString16::CharStrlen(summary);
    if (summaryLen > 0xfff)
        summaryLen = 0x1000;
    mSummaryStr.assign(summary, summaryLen);

    mParentKey = parentKey;
    mnParentAssetID = static_cast<uint64_t>(-1);
    mnOriginalParentAssetID = static_cast<uint64_t>(-1);
    if (mParentKey.mInstance != 0
        && !GetParentServerID(this, &mnParentAssetID, &mnOriginalParentAssetID)
        && mnParentAssetID == static_cast<uint64_t>(-1)) {
        SP::cPollinator* pollinator = GetPollinator();
        if (pollinator && pollinator->mpAsssetDirectory) {
            mnOriginalParentAssetID = mnParentAssetID;
        }
    }

    if (!assignNextId) {
        mnAssetID = static_cast<uint64_t>(-1);
    } else {
        mnAssetID = GetPollinator()->mnNextAssetID;
    }

    mFeedURITable.clear();
    mFeedURITable.push_back(screenName);
    if (tags != 0) {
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
    mAuthorStr.assign(authorName, authorLen);

    mnServerAuthorID = authorId;
    mnLocalAuthorID = -1;
    mbIsShareable = (mnServerAuthorID == AuthManager()->GetUserEAId());

    uint32_t nameLen = PollenString16::CharStrlen(name);
    if (nameLen > 0xff)
        nameLen = 0x100;
    mNameStr.assign(name, nameLen);

    uint32_t summaryLen = PollenString16::CharStrlen(summary);
    if (summaryLen > 0xfff)
        summaryLen = 0x1000;
    mSummaryStr.assign(summary, summaryLen);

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
    uint32_t nameLen = PollenString16::CharStrlen(name);
    if (nameLen > 0xff)
        nameLen = 0x100;
    mNameStr.assign(name, nameLen);

    uint32_t summaryLen = PollenString16::CharStrlen(summary);
    if (summaryLen > 0xfff)
        summaryLen = 0x1000;
    mSummaryStr.assign(summary, summaryLen);

    if (tags != 0) {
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
    mAuthorStr.Format(gMetadataAuthorFormat, p.c_str());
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
                if (EA::ResourceMan::GetManager()->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
                    bResult = true;
                    pParent = object_cast<PollinatorAssetMetadata>(pResource);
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
    SP::cPollinator* pPollinator = GetPollinator();
    if (pPollinator) {
        Key metaKey = key;
        metaKey.mType = 0x030BDEE3;
        EA::ResourceMan::ResourcePtr<EA::ResourceMan::Resource> pObject;
        EA::ResourceMan::Manager* pResourceMan = EA::ResourceMan::GetManager();
        uint32_t nFlags = 0;
        uint64_t nServerID = kInvalidAssetId;
        if (pResourceMan->GetResource(metaKey, pObject.AsPPTypeParam(), 0, 0, 0, 0)) {
            PollinatorAssetMetadata* pMetadata = object_cast<PollinatorAssetMetadata>(pObject);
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
    if (EA::ResourceMan::GetManager()->GetResource(metaKey, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
        ScopedRefCount<PollinatorAssetMetadata> pMetadata(object_cast<PollinatorAssetMetadata>(pResource));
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
    EA::ResourceMan::GetManager()->GetResource(metaKey, pRes.AsPPTypeParam(), 0, 0, 0, 0);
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
uint32_t SP::Pollen::LocalKeyMapInsertTable::Erase(const uint64_t& key)
{
    LocalKeyNode** pNode;
    {
        const uint32_t c = static_cast<uint32_t>(key);
        const uint32_t n = c % mnBucketCount;
        const uint32_t nElementCountSaved = mnElementCount;
        pNode = mpBucketArray + n;
        while (*pNode && !KeysEqual(key, (*pNode)->mValue.first))
            pNode = &(*pNode)->mpNext;
        while (*pNode && KeysEqual(key, (*pNode)->mValue.first)) {
            LocalKeyNode* const pTemp = *pNode;
            *pNode = pTemp->mpNext;
            DoFreeNode(pTemp);
            --mnElementCount;
        }
        return nElementCountSaved - mnElementCount;
    }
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
    eastl::EASTLFree(node);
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
        RehashResult bRehash = mPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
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
uint32_t SP::Pollen::ServerIdMapTable::Erase(const Key& key)
{
    uint32_t hash = key.mInstance ^ key.mGroup;
    uint32_t idx = hash % mnBucketCount;
    uint32_t savedCount = mnElementCount;
    ServerIdNode** bucket = &mpBucketArray[idx];
    while (*bucket && !KeysEqual(key, (*bucket)->mValue.first))
        bucket = &(*bucket)->mpNext;
    while (*bucket && KeysEqual(key, (*bucket)->mValue.first)) {
        ServerIdNode* temp = *bucket;
        *bucket = temp->mpNext;
        DoFreeNode(temp);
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
        RehashResult bRehash = mPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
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
uint32_t SP::Pollen::AssetIdSetFindTable::Erase(const uint64_t& key)
{
    uint32_t hash = static_cast<uint32_t>(key);
    uint32_t idx = hash % mnBucketCount;
    uint32_t savedCount = mnElementCount;
    AssetIdNode** bucket = &mpBucketArray[idx];
    while (*bucket && !KeysEqual(key, (*bucket)->mValue))
        bucket = &(*bucket)->mpNext;
    while (*bucket && KeysEqual(key, (*bucket)->mValue)) {
        AssetIdNode* temp = *bucket;
        *bucket = temp->mpNext;
        DoFreeNode(temp);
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
        RehashResult bRehash = mPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        AssetIdNode* pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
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

// 0x00553be0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00553be0/s00553be0.cpp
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
