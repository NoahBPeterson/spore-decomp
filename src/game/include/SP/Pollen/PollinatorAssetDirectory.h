// src/game/include/SP/Pollen/PollinatorAssetDirectory.h -- hand-written (not generated): the retail layouts of
// SP::Pollen::cAssetDirectory and cAssetMetadata (SPBake/SPPollinatorAssetDirectory.obj) and the zero-padding
// eastl containers they hold, so other files can call their members. The dev PDB headers SP/Pollen/cAssetDirectory.h
// (0xe4 bytes) and SP/Pollen/cAssetMetadata.h (0xa8 bytes) do not match retail (0x120 and 0xd8 bytes).
#ifndef GAME_SP_POLLEN_POLLINATORASSETDIRECTORY_H
#define GAME_SP_POLLEN_POLLINATORASSETDIRECTORY_H
#include "game/types.h"
#include <new>
#include "EA/AutoRefCount.h"
#include "EA/LimitStopwatch.h"
#include "EA/Messaging/IHandler.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Thread/Mutex.h"
#include "SP/Feed/Person.h"
#include "SP/ScratchSlots.h"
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

namespace eastl {
void EASTLFree(void* ptr);  // 0x00f47380

template <> struct hash<EA::ResourceMan::Key> {
    uint32_t operator()(const EA::ResourceMan::Key& key) const { return key.mInstance ^ key.mGroup; }
};
}  // namespace eastl

namespace SP {
namespace Pollen {

using EA::ResourceMan::Key;

extern wchar_t gEmptyString16[];                   // 0x01667bac (eastl::gEmptyString16)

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

template <class NodeT> struct HashIterBase {
    NodeT* mpNode;
    NodeT** mpBucket;
    HashIterBase(NodeT* node, NodeT** bucket) : mpNode(node), mpBucket(bucket) {}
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

template <class NodeT> struct HashNodeTraits;
template <class V> struct HashNodeTraits<eastl::hash_node<V> > { typedef V value_type; };

template <class NodeT> struct HashIter : public HashIterBase<NodeT> {
    HashIter(NodeT* node = 0, NodeT** bucket = 0) : HashIterBase<NodeT>(node, bucket) {}
    HashIter(NodeT** bucket) : HashIterBase<NodeT>(*bucket, bucket) {}
    HashIter(const HashIter& other) : HashIterBase<NodeT>(other.mpNode, other.mpBucket) {}
    typename HashNodeTraits<NodeT>::value_type* operator->() const { return &this->mpNode->mValue; }
    HashIter& operator++()
    {
        this->Increment();
        return *this;
    }
};

template <class NodeT> struct HashConstIter : public HashIterBase<NodeT> {
    HashConstIter(NodeT* node = 0, NodeT** bucket = 0) : HashIterBase<NodeT>(node, bucket) {}
    HashConstIter(NodeT** bucket) : HashIterBase<NodeT>(*bucket, bucket) {}
    HashConstIter(const HashIter<NodeT>& other) : HashIterBase<NodeT>(other.mpNode, other.mpBucket) {}
    HashConstIter& operator++()
    {
        this->Increment();
        return *this;
    }
};

template <class NodeT> struct HashPlainIter : public HashIterBase<NodeT> {
    HashPlainIter(NodeT* node, NodeT** bucket) : HashIterBase<NodeT>(node, bucket) {}
    HashPlainIter(NodeT** bucket) : HashIterBase<NodeT>(*bucket, bucket) {}
};

template <class NodeT>
inline bool operator!=(const HashIterBase<NodeT>& a, const HashIterBase<NodeT>& b)
{
    return a.mpNode != b.mpNode;
}

template <class NodeT> struct HashInsertReturn {
    HashIter<NodeT> first;
    bool second;
    HashInsertReturn() {}
    HashInsertReturn(const HashIter<NodeT>& it, const bool& inserted) : first(it), second(inserted) {}
};

template <class NodeT> struct HashPlainInsertReturn {
    HashPlainIter<NodeT> first;
    bool second;
    HashPlainInsertReturn(const HashPlainIter<NodeT>& it, const bool& inserted) : first(it), second(inserted) {}
};

struct PollenRehashResult {
    bool first;
    uint32_t second;
};

struct PollenRehashPolicy : public eastl::prime_rehash_policy {
    eastl::allocator mAllocator;
    PollenRehashResult GetRehashRequired(uint32_t bucketCount, uint32_t elementCount, uint32_t add);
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

class PollinatorAssetDirectory;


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

// Free functions of SPPollinatorAssetDirectory.obj.
int GetAssetState(const Key& key);                                                // 0x00552300
bool GetAssetMetadata(const Key& key, PollinatorAssetMetadata** ppMetadata);      // 0x00552450

}  // namespace Pollen
}  // namespace SP

#endif  // GAME_SP_POLLEN_POLLINATORASSETDIRECTORY_H
