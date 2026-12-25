// Functions near 0x005962e0 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct PoolRehashPolicy {  // defined in UTFSpore_Win32/_at_00920000.cpp
    int GetNextBucketCount(unsigned int);  // 0x00921360
    int GetBucketCount(int);               // 0x009213c0
    void GetRehashRequired(unsigned char* out, int buckets, int elements, int adding);
};
namespace FixedHash {
unsigned int GetPrevBucketCount(unsigned int);  // 0x00921340
}
struct HashBase {  // defined in SPAudio/AudioSound.cpp
    void DoFreeNodes(void*, unsigned int) throw();  // 0x00a1b6c0
};
namespace SP {
struct cFilterTarget {  // defined in SPEditors/SPCollectableItems.cpp
    bool Rejects(unsigned __int64);  // 0x00595110
    unsigned __int64 GetItemCategory(unsigned __int64);  // 0x00595040
}; }

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
void  operator delete[](void* p); // 0x00f47380
inline void* operator new(size_t, void* p) { return p; }

#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace EA { namespace IO {
class IStream;
bool ReadInt32(IStream* s, int32_t* p, uint32_t n, int endian);           // 0x0093A780
bool ReadUint64(IStream* s, uint64_t* p, uint32_t n, int endian);         // 0x0093A800
bool WriteUint32(IStream* s, const uint32_t* p, uint32_t n, int endian);  // 0x0093AA70
bool WriteUint64(IStream* s, const uint64_t* p, uint32_t n, int endian);  // 0x0093AB10
bool WriteBool8(IStream* s, const bool* p, uint32_t n);                   // 0x0093A9A0
}}

struct ItemId {   // two 32-bit halves of an item id; compared field-wise
    uint32_t lo, hi;
    bool operator==(const ItemId& x) const { return lo == x.lo && hi == x.hi; }
};
inline uint32_t HashOf(const ItemId& k) { return k.lo; }
inline uint32_t HashOf(uint32_t k) { return k; }
inline uint32_t HashOf(uint64_t k) { return (uint32_t)k; }

namespace eastl {

class allocator { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};

struct ListNodeBase {
    ListNodeBase* mpNext;
    ListNodeBase* mpPrev;
    void insert(ListNodeBase* pNext)
    {
        mpNext = pNext;
        mpPrev = pNext->mpPrev;
        pNext->mpPrev->mpNext = this;
        pNext->mpPrev = this;
    }
    void remove()
    {
        mpPrev->mpNext = mpNext;
        mpNext->mpPrev = mpPrev;
    }
};

template <typename T>
struct ListNode : public ListNodeBase {
    T mValue;
};

template <typename T>
class list {
public:
    typedef ListNode<T> node_type;
    ListNodeBase mNode;
    allocator mAllocator;

    size_t size() const
    {
        size_t n = 0;
        for (const ListNodeBase* p = mNode.mpNext; p != &mNode; p = p->mpNext)
            ++n;
        return n;
    }
    void push_back(const T& value);
    void remove(const T& value);
    void clear()
    {
        node_type* p = (node_type*)mNode.mpNext;
        while (p != (node_type*)&mNode) {
            node_type* const pTemp = p;
            p = (node_type*)p->mpNext;
            mAllocator.deallocate(pTemp);
        }
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    node_type* DoCreateNode(const T& value)
    {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new (&pNode->mValue) T(value);
        return pNode;
    }
    void DoInsertValue(ListNodeBase* pNode, const T& value)
    {
        node_type* const pNodeNew = DoCreateNode(value);
        pNodeNew->insert(pNode);
    }
    void DoErase(ListNodeBase* pNode)
    {
        pNode->remove();
        mAllocator.deallocate(pNode);
    }
};

template <typename T>
void list<T>::push_back(const T& value)
{
    DoInsertValue(&mNode, value);
}

template <typename T>
void list<T>::remove(const T& value)
{
    ListNodeBase* current = mNode.mpNext;
    while (current != &mNode) {
        if (!(((node_type*)current)->mValue == value))
            current = current->mpNext;
        else {
            current = current->mpNext;
            DoErase(current->mpPrev);
        }
    }
}

template <typename T, typename Node>
struct hashtable_iterator {
    Node*  mpNode;
    Node** mpBucket;
    hashtable_iterator() {}
    hashtable_iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit hashtable_iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    hashtable_iterator& operator++() { increment(); return *this; }
    bool operator!=(const hashtable_iterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const hashtable_iterator& x) const { return mpNode == x.mpNode; }
    T* operator->() const { return &mpNode->mValue; }
};

struct true_type {};

struct fixed_pool_base {
    void* mpHead;
    void init(void* pMemory, uint32_t memorySize, uint32_t nodeSize, uint32_t alignment, uint32_t alignmentOffset); // 0x00921260
};

struct prime_rehash_policy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    struct RehashResult { bool first; uint32_t second; };
    __forceinline RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd)  // 0x00921440
    {
        RehashResult result;
        ((PoolRehashPolicy*)this)->GetRehashRequired((unsigned char*)&result, nBucketCount, nElementCount, nElementAdd);
        return result;
    }
    uint32_t GetBucketCount(uint32_t nElementCount) const;   // 0x009213C0
};

class fixed_hashtable_allocator { public:
    struct Link { Link* mpNext; };
    Link* mpHead;              // +0x00
    Link* mpNext;              // +0x04
    void* mpPoolBegin;         // +0x08
    void* mpCapacity;          // +0x0c
    size_t mnNodeSize;         // +0x10
    void* mpBucketBuffer;      // +0x14
    void* allocate(size_t)
    {
        Link* pLink = mpHead;
        if (pLink)
            mpHead = pLink->mpNext;
        else
            pLink = (Link*)operator new[](mnNodeSize, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
        return pLink;
    }
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if ((p >= mpPoolBegin) && (p < mpCapacity)) {
                ((Link*)p)->mpNext = mpHead;
                mpHead = (Link*)p;
            } else
                operator delete[](p);
        }
    }
};

template <typename K, typename V>
struct pair {
    K first;
    V second;
};

template <typename Value>
struct hash_node {
    Value mValue;
    hash_node* mpNext;
};

template <typename Value, typename Allocator, typename HashCode = uint32_t>
class hashtable {
public:
    typedef Value value_type;
    typedef hash_node<Value> node_type;
    typedef hashtable_iterator<Value, node_type> iterator;
    struct insert_return_type { iterator first; bool second; insert_return_type() {} insert_return_type(const iterator& i, bool b) : first(i), second(b) {} };

    uint32_t            mHashCodeBase;     // +0x00 (empty functor bases)
    node_type**         mpBucketArray;     // +0x04
    uint32_t            mnBucketCount;     // +0x08
    uint32_t            mnElementCount;    // +0x0c
    prime_rehash_policy mRehashPolicy;     // +0x10
    Allocator           mAllocator;        // +0x1c

    static uint32_t hash_of(const Value& v) { return HashOf(v.first); }

    iterator begin()
    {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }

    template <typename Key>
    __declspec(noinline) iterator find(const Key& k)
    {
        const uint32_t n = HashOf(k) % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k);
        return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    template <typename Key>
    node_type* DoFindNode(node_type* pNode, const Key& k)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mValue.first)
                return pNode;
        }
        return 0;
    }

    template <typename Mapped>
    Mapped& index(const uint64_t& k)
    {
        const iterator it = find(k);
        if (it != end())
            return (*it.operator->()).second;
        return (*DoInsertValue(value_type(k, Mapped()), true_type()).first.operator->()).second;
    }
    node_type** DoAllocateBuckets(uint32_t n);
    void DoFreeNodes(node_type** pBucketArray, uint32_t n);
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void reset_buckets()   // body of ~hashtable()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray);
    }
    void DoRehash(uint32_t nNewBucketCount);
    node_type* DoAllocateNode(const Value& value);
    insert_return_type DoInsertValue(const Value& value, true_type);
};

template <typename Value, typename Allocator, typename HashCode>
void hashtable<Value, Allocator, HashCode>::DoRehash(uint32_t nNewBucketCount)
{
    node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        node_type* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = hash_of(pNode->mValue) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

template <typename Value, typename Allocator, typename HashCode>
typename hashtable<Value, Allocator, HashCode>::node_type*
hashtable<Value, Allocator, HashCode>::DoAllocateNode(const Value& value)
{
    node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
    ::new (&pNode->mValue) Value(value);
    pNode->mpNext = 0;
    return pNode;
}

template <typename Value, typename Allocator, typename HashCode>
typename hashtable<Value, Allocator, HashCode>::insert_return_type
hashtable<Value, Allocator, HashCode>::DoInsertValue(const Value& value, true_type)
{
    const uint32_t c = hash_of(value);
    uint32_t n = c % mnBucketCount;
    node_type* const pNode = DoFindNode(mpBucketArray[n], value.first);
    insert_return_type result;
    if (pNode == 0) {
        const prime_rehash_policy::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        node_type* const pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        result.first = iterator(pNodeNew, mpBucketArray + n);
        result.second = true;
        return result;
    }
    result.first = iterator(pNode, mpBucketArray + n);
    result.second = false;
    return result;
}

template <typename Iterator>
int distance(Iterator first, Iterator last)
{
    int n = 0;
    while (first != last) {
        ++first;
        ++n;
    }
    return n;
}

template <typename T>
class generic_iterator { public:
    T* mpNode;
    generic_iterator() {}
    explicit generic_iterator(T* p) : mpNode(p) {}
    generic_iterator& operator++() { ++mpNode; return *this; }
    T& operator*() const { return *mpNode; }
};

template <typename OutputIterator, typename Size, typename T>
OutputIterator fill_n(OutputIterator first, Size n, const T& value)
{
    for (; n-- > 0; ++first)
        *first = value;
    return first;
}

template <typename ForwardIterator, typename T>
inline void fill_imp(ForwardIterator first, ForwardIterator last, const T value)
{
    for (; first != last; ++first)
        *first = value;
}

template <typename ForwardIterator, typename T>
void fill(ForwardIterator first, ForwardIterator last, const T& value)
{
    fill_imp(first, last, value);
}

template <typename ForwardIterator>
ForwardIterator adjacent_find(ForwardIterator first, ForwardIterator last)
{
    if (first != last) {
        ForwardIterator i = first;
        for (++i; i != last; ++i) {
            if (*first == *i)
                return first;
            first = i;
        }
    }
    return last;
}

template <typename ForwardIterator>
ForwardIterator unique(ForwardIterator first, ForwardIterator last)
{
    first = adjacent_find(first, last);
    if (first != last) {
        ForwardIterator i(first);
        for (++i; i != last; ++i) {
            if (!(*first == *i))
                *++first = *i;
        }
        ++first;
    }
    return first;
}

template <typename T>
inline void iter_swap(T* a, T* b)
{
    const T temp(*a);
    *a = *b;
    *b = temp;
}

template <typename T>
void reverse_impl(T* first, T* last)
{
    for (; first < --last; ++first)
        eastl::iter_swap(first, last);
}

} // namespace eastl

namespace eastl {
extern wchar_t gEmptyString16[2];   // 0x01667BAC
extern char    gEmptyString8[1];

template <typename T> struct EmptyStr;
template <> struct EmptyStr<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
template <> struct EmptyStr<char>    { static char*    Get() { return (char*)gEmptyString16; } };

template <typename T>
inline size_t CharStrlen(const T* p) { const T* q = p; while (*q) ++q; return (size_t)(q - p); }
template <>
inline size_t CharStrlen<char>(const char* p) { return strlen(p); }

template <typename T>
inline T* CharStringUninitializedCopy(const T* pSource, const T* pEnd, T* pDest)
{
    memcpy(pDest, pSource, (size_t)(pEnd - pSource) * sizeof(T));
    return pDest + (pEnd - pSource);
}

template <typename T, typename Allocator = allocator>
class basic_string {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    basic_string() : mpBegin(EmptyStr<T>::Get()), mpEnd(EmptyStr<T>::Get()), mpCapacity(EmptyStr<T>::Get() + 1) {}
    basic_string(const basic_string& x);
    struct CtorDoNotInitialize {};
    basic_string(CtorDoNotInitialize, size_t n) : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(n + 1); *mpEnd = 0; }
    basic_string(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    ~basic_string() { DeallocateSelf(); }

    basic_string& operator=(const basic_string& x);

    bool empty() const { return mpBegin == mpEnd; }
    const T* c_str() const { return mpBegin; }
    T* data() { return mpBegin; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }

    void AllocateSelf(size_t n);
    void RangeInitialize(const T* pBegin, const T* pEnd)
    {
        const size_t n = (size_t)(pEnd - pBegin);
        AllocateSelf(n + 1);
        mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
        *mpEnd = 0;
    }
    void RangeInitialize(const T* pBegin);
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin);
    }
    void DoFree(T* p) { if (p) mAllocator.deallocate(p); }
    basic_string& assign(const T* pBegin, const T* pEnd);
    basic_string& append(const T* pBegin, const T* pEnd);
    int sprintf(const char* fmt, ...);
};

typedef basic_string<char> string;
typedef basic_string<wchar_t> string16;

} // namespace eastl

namespace EA {
eastl::string16 ConvertToString16(const char* p, int length = -1);   // 0x0093C5A0
eastl::string16 ConvertToString16(const eastl::string& s);           // 0x0093C6D0
}

namespace SP {

class IXmlWriter {
public:
    virtual bool BeginElement(const wchar_t* name) = 0;
    virtual bool EndElement(const wchar_t* name) = 0;
    virtual bool WriteAttribute(const wchar_t* name, const wchar_t* value) = 0;
    virtual bool WriteCharacters(const wchar_t* text) = 0;
};

template <typename T>
struct cTypedValueToStringT {
    static bool sbWriteType;
    static void Write(eastl::string& out, const T& value);
};

template <typename T>
bool WriteTypedValue(IXmlWriter* writer, const char* name, const T& value, const wchar_t* typeName)
{
    bool result = true;
    eastl::string str;
    cTypedValueToStringT<T>::Write(str, value);
    if (!str.empty()) {
        eastl::string16 name16(name ? EA::ConvertToString16(name) : eastl::string16());
        eastl::string16 text(EA::ConvertToString16(str));
        const wchar_t* element = name16.empty() ? typeName : name16.c_str();
        if (writer->BeginElement(element) &&
            (name16.empty() || !cTypedValueToStringT<T>::sbWriteType || writer->WriteAttribute(L"type", typeName)) &&
            writer->WriteCharacters(text.c_str()) &&
            writer->EndElement(element))
            result = true;
        else
            result = false;
    }
    return result;
}

} // namespace SP

namespace EA { namespace IO {
bool ReadBool8(IStream* s, bool* p, uint32_t n);                          // 0x0093A6C0
}}

namespace eastl {
template <typename T>
inline T* copy_backward(const T* first, const T* last, T* resultEnd)
{
    return (T*)memmove(resultEnd - (last - first), first, (size_t)((const char*)last - (const char*)first));
}

template <typename T>
struct fixed_vector_base {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator mOverflowAllocator;
    void* mpPoolBegin;
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    T* DoAllocate(size_t n) { return n ? (T*)mOverflowAllocator.allocate(n * sizeof(T)) : 0; }
    void DoFree(T* p) { if (p && p != mpPoolBegin) mOverflowAllocator.deallocate(p); }
    size_t GetNewCapacity(size_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void clear() { erase(mpBegin, mpEnd); }
    T* erase(T* first, T* last)
    {
        T* const position = (T*)memcpy(first, last, (size_t)((char*)mpEnd - (char*)last)) ;
        mpEnd -= (last - first);
        return first;
    }
};

template <typename T>
void fixed_vector_base<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) T(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = (T*)memcpy(pNewData, mpBegin, (size_t)((char*)position - (char*)mpBegin)) + (position - mpBegin);
        ::new (pNewEnd) T(value);
        pNewEnd = (T*)memcpy(++pNewEnd, position, (size_t)((char*)mpEnd - (char*)position)) + (mpEnd - position);
        DoFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
} // namespace eastl


namespace SP {

class ISerializerStream {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5();
    virtual EA::IO::IStream* GetStream();
};

class ISerializer {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6();
    virtual void EndItem();                        // slot 7
    virtual ISerializerStream* GetStreamHolder();  // slot 8
};

typedef eastl::hashtable<eastl::pair<uint64_t, bool>, eastl::fixed_hashtable_allocator> ItemFlagMap;

struct cStaticItemInfo {
    int   mRowIndex;        // -1
    float mFindChance;      // 0
    uint32_t mCategory;     // 0
    int   mLevel;           // -1
    int   mSetIndex;        // -1
    int   mSubCategory;     // (left uninitialised)
    uint32_t mFlags;        // 0
    cStaticItemInfo() : mRowIndex(-1), mFindChance(0.0f), mCategory(0), mLevel(-1), mSetIndex(-1), mFlags(0) {}
};

template <typename K, typename V>
struct map_pair {
    typedef V second_type;
    K first;
    V second;
    map_pair(const K& k, const V& v) : first(k), second(v) {}
};

typedef eastl::hashtable<map_pair<uint64_t, cStaticItemInfo>, eastl::fixed_hashtable_allocator> StaticInfoMap;
typedef eastl::hashtable<map_pair<uint64_t, uint8_t>, eastl::fixed_hashtable_allocator> ItemStatusMap;
typedef eastl::hashtable<map_pair<uint64_t, int>, eastl::fixed_hashtable_allocator> ItemLevelMap;
typedef eastl::hashtable<map_pair<uint64_t, uint64_t>, eastl::fixed_hashtable_allocator> ItemRowMap;

struct cItemSetNode {      // rbtree node of map<uint64_t, vector<uint64_t>>
    cItemSetNode* mpNodeRight;
    cItemSetNode* mpNodeLeft;
    cItemSetNode* mpNodeParent;
    char mColor;
    uint64_t mKey;                                   // +0x10
    eastl::fixed_vector_base<uint64_t>* dummy_;      // (layout helper, unused)
};
struct cItemSetEntry {
    cItemSetEntry* mpNodeRight;
    cItemSetEntry* mpNodeLeft;
    cItemSetEntry* mpNodeParent;
    char mColor;
    uint64_t mKey;          // +0x10
    uint64_t* mpBegin;      // +0x18
    uint64_t* mpEnd;        // +0x1c
    uint64_t* mpCapacity;   // +0x20
};
cItemSetEntry* RBTreeIncrement(const cItemSetEntry* pNode);   // 0x00921580

struct cItemSetTree {      // rbtree<uint64_t, pair<const uint64_t, vector<uint64_t>>> at +0x10
    uint32_t mCompare;
    struct { cItemSetEntry* mpNodeRight; cItemSetEntry* mpNodeLeft; cItemSetEntry* mpNodeParent; char mColor; } mAnchor;   // +0x4
    uint32_t mnSize;
    cItemSetEntry* end() { return (cItemSetEntry*)&mAnchor; }
    cItemSetEntry* begin() { return mAnchor.mpNodeLeft; }
    struct iterator {
        cItemSetEntry* mpNode;
        explicit iterator(cItemSetEntry* pNode) : mpNode(pNode) {}
    };
    // The body is here, as in the original template: cl then knows find() does not keep the key's address.
    __declspec(noinline) iterator find(const uint64_t& key)   // 0x00A05730
    {
        cItemSetEntry* pCurrent = mAnchor.mpNodeParent;
        cItemSetEntry* pRangeEnd = end();
        while (pCurrent) {
            if (!(pCurrent->mKey < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            } else {
                pCurrent = pCurrent->mpNodeRight;
            }
        }
        if (pRangeEnd != end() && !(key < pRangeEnd->mKey))
            return iterator(pRangeEnd);
        return iterator(end());
    }
};

template <typename T>
struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    void DoInsertValue(T* position, const T& value);   // 0x004786E0 / 0x0060A600
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void clear() { erase(mpBegin, mpEnd); }
    T* erase(T* first, T* last)
    {
        T* const position = (T*)memcpy(first, last, (size_t)((char*)mpEnd - (char*)last)) ;
        mpEnd -= (last - first);
        return first;
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
};

extern void* gpEmptyBucketArray[];   // 0x0154df28

// eastl::fixed_hash_map<uint32_t, int, 8, 9>
struct CategoryCountMap {
    struct Hash {};
    struct EqualTo {};
    uint32_t mHashCodeBase;
    typedef eastl::pair<uint32_t, int> value_type;
    typedef eastl::hash_node<value_type> node_type;
    typedef eastl::hashtable_iterator<value_type, node_type> iterator;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    eastl::prime_rehash_policy mRehashPolicy;        // +0x10
    eastl::fixed_hashtable_allocator mAllocator;     // +0x1c
    void* mBucketBuffer[9 + 1];                      // +0x34
    char mNodeBuffer[(sizeof(node_type) + 4) * (8 + 1) + 4];   // +0x5c
    __declspec(noinline) CategoryCountMap(const Hash& hashFunction, const EqualTo& predicate);   // 0x00596060
    __declspec(noinline) void BaseConstruct(uint32_t nBucketCount, const Hash&, const EqualTo&, void* pBucketBuffer);   // 0x00594820
    node_type** DoAllocateBuckets(uint32_t n);                                 // 0x005940e0
    void DoRehash(uint32_t nNewBucketCount);                                   // 0x00594150
    int& operator[](const uint32_t& key);                                      // 0x00596130
    void DoFreeNodes(node_type** pBucketArray, uint32_t n) { ((::HashBase*)this)->DoFreeNodes(pBucketArray, n); }
    iterator begin()
    {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }
    ~CategoryCountMap()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            mAllocator.deallocate(mpBucketArray);
    }
};

// Both constructors are here, as in the original templates: cl then knows they do not use the empty functors.
void CategoryCountMap::BaseConstruct(uint32_t nBucketCount, const Hash&, const EqualTo&, void* pBucketBuffer)
{
    mnBucketCount = 0;
    mnElementCount = 0;
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
    mAllocator.mpHead = 0;
    ((::FixedPool*)&mAllocator)->init((unsigned char*)mNodeBuffer, 8 * sizeof(node_type), sizeof(node_type), 4, 0);
    mAllocator.mpPoolBegin = mNodeBuffer;
    mAllocator.mpCapacity = mNodeBuffer + 8 * sizeof(node_type);
    mAllocator.mnNodeSize = sizeof(node_type);
    mAllocator.mpBucketBuffer = pBucketBuffer;
    if (nBucketCount < 2) {
        mnBucketCount = 1;
        mpBucketArray = (node_type**)gpEmptyBucketArray;
    } else {
        mnBucketCount = ((::PoolRehashPolicy*)&mRehashPolicy)->GetNextBucketCount(nBucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}

CategoryCountMap::CategoryCountMap(const Hash& hashFunction, const EqualTo& predicate)
{
    BaseConstruct(FixedHash::GetPrevBucketCount(9), hashFunction, predicate, mBucketBuffer);
    mRehashPolicy.mfMaxLoadFactor = 10000.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
    const uint32_t nBuckets = ((::PoolRehashPolicy*)&mRehashPolicy)->GetBucketCount(mnElementCount);
    if (nBuckets > mnBucketCount)
        DoRehash(nBuckets);
}

struct cItemDataRow { char pad_0[0x84]; uint32_t mIdHigh; uint32_t mIdLow; };   // 0x8C bytes
class cItemDataTable {
public:
    char pad_0[0x98];
    cItemDataRow* mRowsBegin;   // +0x98
    cItemDataRow* mRowsEnd;     // +0x9c
};

uint64_t MakeItemId(uint32_t hi, uint32_t lo);
inline uint64_t MakeItemIdInline(uint32_t hi, uint32_t lo) { return ((uint64_t)hi << 32) | (uint64_t)lo; }

class cCollectableItems {
public:
    char pad_0[0x10];
    cItemSetTree mItemSets;               // +0x10
    char pad_28[0x148c - 0x10 - sizeof(cItemSetTree)];
    StaticInfoMap mStaticItemInfos;       // +0x148c
    char pad_14c0[0x4d00 - 0x148c - sizeof(StaticInfoMap)];
    ItemStatusMap mItemStatusInfos;       // +0x4d00
    char pad_4d3c[0x6d70 - 0x4d00 - sizeof(ItemStatusMap)];
    int mUnlockPoints;                    // +0x6d70
    char pad_6d74[0x6d80 - 0x6d74];
    eastl::list<ItemId> mNewItems;        // +0x6d80

    int GetItems(sp_vector<uint64_t>& out, const bool* pUnlocked, const int* pRowIndex);
    bool CountSetItems(uint64_t setId, int* pUnlocked, int* pAvailable, int maxLevel, bool* pAllAtLevel);
    bool IsSetInState(uint64_t setId, int state, int maxLevel);
    void GetSets(eastl::fixed_vector_base<uint64_t>& out, int state, int maxLevel, cItemDataTable* table);
    __forceinline bool IsItemVisible(uint64_t id)
    {
        const ItemStatusMap::iterator it = mItemStatusInfos.find(id);
        if (it != mItemStatusInfos.end())
            return !((it->second >> 2) & 1);
        return false;
    }
    void LockItem(uint64_t id);
    bool UnlockItem(uint64_t id, int cost);
    bool ResetItem(uint64_t id);
    uint32_t GetItemFlags(uint64_t id);
    uint32_t GetMostCommonNewCategory();
    void GetItemsInCategory(sp_vector<uint64_t>& out, uint32_t category);
    bool AreAllSetsLocked(int maxLevel);
    void LockItemsBeyond(int count);
};

typedef eastl::hashtable<eastl::pair<uint64_t, bool>, eastl::fixed_hashtable_allocator> ItemFlagMap;

bool WriteItemFlagMapXml(IXmlWriter* writer, const char* name, ItemFlagMap& map);

} // namespace SP

namespace eastl {
template <typename T>
void fixed_vector_insert_n(fixed_vector_base<T>& v, T* position, size_t n, const T& value);
}

namespace SP {
struct fixed_vector_u64 : public eastl::fixed_vector_base<uint64_t> {
    void DoInsertValues(uint64_t* position, size_t n, const uint64_t& value);
    uint64_t* DoRealloc(size_t n, uint64_t* pBegin, uint64_t* pEnd);
};

} // namespace SP
namespace eastl {
template <typename T>
inline generic_iterator<T> uninitialized_fill_n_ptr(T* first, size_t n, const T& value)
{
    return fill_n(generic_iterator<T>(first), n, value);
}

template <typename T>
inline T* uninitialized_copy_ptr(T* first, T* last, T* result)
{
    return (T*)memcpy(result, first, (size_t)last - (size_t)first) + (last - first);
}
}
namespace SP {

// @ 0x00596a30
bool cCollectableItems::CountSetItems(uint64_t setId, int* pUnlocked, int* pAvailable, int maxLevel, bool* pAllAtLevel)
{
    bool result = false;
    if (setId != (uint64_t)-1) {
        const cItemSetTree::iterator it = mItemSets.find(setId);
        if (it.mpNode != mItemSets.end()) {
            const int count = (int)(it.mpNode->mpEnd - it.mpNode->mpBegin);
            for (int i = 0; i < count; ++i) {
                result = true;
                const uint64_t item = it.mpNode->mpBegin[i];
                const cStaticItemInfo& info = mStaticItemInfos.index<cStaticItemInfo>(item);
                if (((SP::cFilterTarget*)this)->Rejects(item)) {
                    ++*pUnlocked;
                } else if (IsItemVisible(item)) {
                    const int level = info.mRowIndex;
                    if (level < maxLevel || maxLevel == -1) {
                        if (pAllAtLevel)
                            *pAllAtLevel &= (maxLevel != -1 && level == maxLevel - 1);
                        ++*pAvailable;
                    }
                }
            }
        }
    }
    return result;
}

// @ 0x00596b70
bool cCollectableItems::IsSetInState(uint64_t setId, int state, int maxLevel)
{
    int unlocked = 0;
    int available = 0;
    CountSetItems(setId, &unlocked, &available, maxLevel, 0);
    if (available > 0 && (state == 2 || (unlocked > 0) == (state == 1)))
        return true;
    return false;
}

// @ 0x00596be0
void cCollectableItems::GetSets(eastl::fixed_vector_base<uint64_t>& out, int state, int maxLevel, cItemDataTable* table)
{
    if (table) {
        const uint32_t count = (uint32_t)(table->mRowsEnd - table->mRowsBegin);
        for (uint32_t i = 0; i < count; ++i) {
            const cItemDataRow& row = table->mRowsBegin[i];
            uint64_t setId = ((SP::cFilterTarget*)this)->GetItemCategory((uint64_t)row.mIdLow | ((uint64_t)row.mIdHigh << 32));
            if (IsSetInState(setId, state, maxLevel))
                out.push_back(setId);
        }
        uint64_t* last = out.end();
        last = (uint64_t*)eastl::unique((ItemId*)out.begin(), (ItemId*)last);
        out.erase(last, out.end());
    } else {
        for (cItemSetEntry* node = mItemSets.begin(); node != mItemSets.end(); node = RBTreeIncrement(node)) {
            uint64_t setId = node->mKey;
            if (IsSetInState(setId, state, maxLevel))
                out.push_back(setId);
        }
    }
}

// @ 0x00596d70
void cCollectableItems::LockItem(uint64_t id)
{
    mItemStatusInfos.index<uint8_t>(id) = 4;
    mNewItems.remove(*(ItemId*)&id);
}

// @ 0x00596da0
bool cCollectableItems::UnlockItem(uint64_t id, int cost)
{
    if (!((SP::cFilterTarget*)this)->Rejects(id)) {
        const int points = mUnlockPoints - cost;
        if (!cost || points >= 0) {
            mUnlockPoints = points;
            mItemStatusInfos.index<uint8_t>(id) |= 3;
            mNewItems.push_back(*(ItemId*)&id);
            return true;
        }
    }
    return false;
}

// @ 0x00596e10
bool cCollectableItems::ResetItem(uint64_t id)
{
    mItemStatusInfos.index<uint8_t>(id) &= ~3;
    mNewItems.remove(*(ItemId*)&id);
    return true;
}

// @ 0x00596e60
uint32_t cCollectableItems::GetMostCommonNewCategory()
{
    CategoryCountMap counts((CategoryCountMap::Hash()), (CategoryCountMap::EqualTo()));
    const StaticInfoMap::iterator itBegin = mStaticItemInfos.begin();
    for (StaticInfoMap::iterator it = itBegin, itEnd = mStaticItemInfos.end(); it != itEnd; ++it) {
        const uint64_t id = it->first;
        const ItemStatusMap::iterator status = mItemStatusInfos.find(id);
        if (status != mItemStatusInfos.end() && (status->second & 2))
            ++counts[it->second.mCategory];
    }
    int best = 0;
    uint32_t bestCategory = 0;
    for (CategoryCountMap::iterator it = counts.begin(), itEnd = counts.end(); it != itEnd; ++it) {
        if (it->second > best) {
            bestCategory = it->first;
            best = it->second;
        }
    }
    return bestCategory;
}

struct FixedAllocator {
    void* mpPoolBegin;      // +0x00
    void* mpNext;           // +0x04
    void* mpCapacity;       // +0x08
    uint32_t mnNodeSize;    // +0x0c
    void* mpUnused;         // +0x10
    void* mpBucketBuffer;   // +0x14
};

struct MapIterator {
    void*  mpNode;
    void** mpBucket;
};

struct ItemMapStorage {
    uint32_t mHashCodeBase;                     // +0x00
    void**   mpBucketArray;                     // +0x04
    uint32_t mnBucketCount;                     // +0x08
    uint32_t mnElementCount;                    // +0x0c
    eastl::prime_rehash_policy mRehashPolicy;  // +0x10
    FixedAllocator mAllocator;                  // +0x1c
    void* mBucketBuffer[6];                     // +0x34
    char  mPool[0x60];                          // +0x4c
    ItemMapStorage(const ItemMapStorage& other);
    void BaseConstruct(uint32_t nBucketCount, const uint32_t& hash, const uint32_t& h2,
                       const uint32_t& h3, const uint32_t& eq, const uint32_t& ex,
                       const FixedAllocator& alloc);       // 0x005946b0
    void DoRehash(uint32_t nNewBucketCount);              // 0x00593e70
    void DoInsertRange(MapIterator first, MapIterator last); // 0x005959a0
};

} // namespace SP

