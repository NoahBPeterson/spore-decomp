// src/game/SPEditors/_at_00590000.cpp -- migrated from slice(s) s00593840, s00595320
// Object file: SPEditors/_at_00590000.obj.  Function bodies keep the slice's code; local EASTL stand-ins carry
// address suffixes so they are not copies of the generated headers.  Each function keeps its '// @ 0xVA' marker.

#include "../include/game/types.h"
#include <new>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "EA/IO/IStream.h"
#include "SP/cDataSerializerGeneric.h"
#include "cSPUILayout.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cVarListSerializer.h"
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
struct node_005941f0;
struct C_005941f0 { void FUN_005941f0(node_005941f0** p, unsigned int n); };  // hashtable node release, 0x005941f0
struct FixedPool { void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int); };
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
struct cSPEditorBlock_s0049_0a70;
int CountPileWeight(cSPEditorBlock_s0049_0a70 *, int);

// EA allocator entry points (0x00F473A0 / 0x00F47380)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00F473A0
void  operator delete[](void* p);                                                                                  // 0x00F47380

#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

namespace EA { namespace IO {
bool WriteUint32(EA::IO::IStream* s, const uint32_t* p, uint32_t n, int endian);  // 0x0093AA70
bool WriteUint32(EA::IO::IStream* s, const uint32_t* p, uint32_t n, int endian);  // 0x0093AA70
}}

struct ItemId {   // two 32-bit halves of an item id; compared field-wise
    uint32_t lo, hi;
    bool operator==(const ItemId& x) const { return lo == x.lo && hi == x.hi; }
};
inline uint32_t HashOf(const ItemId& k) { return k.lo; }
inline uint32_t HashOf(uint32_t k) { return k; }
inline uint32_t HashOf(uint64_t k) { return (uint32_t)k; }

// ---------------------------------------------------------------------------------------------
// EASTL stand-ins of slice s00593840
struct PoolRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    int GetBucketCount(int nElementCount);   // 0x009213C0
    void GetRehashRequired(unsigned char* out, int buckets, int elements, int adding);   // 0x00921440
};
#include "item_hash_table.h"
namespace eastl {

class allocator_s0059_3840 { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};

struct ListNodeBase_s0059_3840 {
    ListNodeBase_s0059_3840* mpNext;
    ListNodeBase_s0059_3840* mpPrev;
    void insert(ListNodeBase_s0059_3840* pNext)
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
struct ListNode_s0059_3840 : public ListNodeBase_s0059_3840 {
    T mValue;
};

template <typename T>
class list_s0059_3840 {
public:
    typedef ListNode_s0059_3840<T> node_type;
    ListNodeBase_s0059_3840 mNode;
    allocator_s0059_3840 mAllocator;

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
    void DoInsertValue(ListNodeBase_s0059_3840* pNode, const T& value)
    {
        node_type* const pNodeNew = DoCreateNode(value);
        pNodeNew->insert(pNode);
    }
    void DoErase(ListNodeBase_s0059_3840* pNode)
    {
        pNode->remove();
        mAllocator.deallocate(pNode);
    }
};

// @ 0x00594b10 ?push_back@
template <typename T>
void list_s0059_3840<T>::push_back(const T& value)
{
    DoInsertValue(&mNode, value);
}

// @ 0x005945b0 ?remove@
template <typename T>
void list_s0059_3840<T>::remove(const T& value)
{
    ListNodeBase_s0059_3840* current = mNode.mpNext;
    while (current != &mNode) {
        if (!(((node_type*)current)->mValue == value))
            current = current->mpNext;
        else {
            current = current->mpNext;
            DoErase(current->mpPrev);
        }
    }
}

template <typename K, typename V>
struct pair {
    K first;
    V second;
};

template <typename Value, typename Allocator, typename HashCode>
void hashtable_s0059_3840<Value, Allocator, HashCode>::DoRehash(uint32_t nNewBucketCount)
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
typename hashtable_s0059_3840<Value, Allocator, HashCode>::node_type*
hashtable_s0059_3840<Value, Allocator, HashCode>::DoAllocateNode(const Value& value)
{
    node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
    ::new (&pNode->mValue) Value(value);
    pNode->mpNext = 0;
    return pNode;
}

template <typename Value, typename Allocator, typename HashCode>
typename hashtable_s0059_3840<Value, Allocator, HashCode>::insert_return_type
hashtable_s0059_3840<Value, Allocator, HashCode>::DoInsertValue(const Value& value, true_type)
{
    const uint32_t c = hash_of(value);
    uint32_t n = c % mnBucketCount;
    node_type* const pNode = DoFindNode(mpBucketArray[n], value.first);
    if (pNode == 0) {
        const prime_rehash_policy_s0059_3840::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        node_type* const pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        return insert_return_type(pNodeNew, mpBucketArray + n, true);
    }
    return insert_return_type(pNode, mpBucketArray + n, false);
}

// Iterator distance (0x005939D0)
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
class generic_iterator_s0059_3840 { public:
    T* mpNode;
    generic_iterator_s0059_3840() {}
    explicit generic_iterator_s0059_3840(T* p) : mpNode(p) {}
    generic_iterator_s0059_3840& operator++() { ++mpNode; return *this; }
    T& operator*() const { return *mpNode; }
};

// @ 0x00594290 ??$fill_n@
template <typename OutputIterator, typename Size, typename T>
OutputIterator fill_n(OutputIterator first, Size n, const T& value)
{
    for (; n-- > 0; ++first)
        *first = value;
    return first;
}

template <typename ForwardIterator, typename T>
inline void fill_imp(const T value, ForwardIterator first, ForwardIterator last)
{
    for (; first != last; ++first)
        *first = value;
}

// @ 0x00594260 ??$fill@
template <typename ForwardIterator, typename T>
void fill(ForwardIterator first, ForwardIterator last, const T& value)
{
    fill_imp(value, first, last);
}

// @ 0x00595000 ??$reverse_impl@
template <typename T>
inline void iter_swap(T* a, T* b)
{
    const T temp(*a);
    *a = *b;
    *b = temp;
}

// The classes of the iterator tags only matter for their size: the tag is an empty argument.
struct reverse_tag_base {};
struct reverse_tag : reverse_tag_base {};
template <typename T>
void reverse_impl(T* first, T* last, reverse_tag)
{
    for (; first < --last; ++first)
        eastl::iter_swap(first, last);
}

} // namespace eastl

// ---------------------------------------------------------------------------------------------
// EASTL stand-ins of slice s00595320
namespace eastl {

class allocator_s0059_5320 { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};

// fixed_hashtable_allocator: node pool + embedded bucket buffer (slice s00595320 form)
class fixed_hashtable_allocator_s0059_5320 { public:
    struct Link { Link* mpNext; };
    Link* mpHead;
    Link* mpNext;
    void* mpPoolBegin;
    void* mpCapacity;
    size_t mnNodeSize;
    void* mpBucketBuffer;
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

struct ListNodeBase_s0059_5320 {
    ListNodeBase_s0059_5320* mpNext;
    ListNodeBase_s0059_5320* mpPrev;
    void insert(ListNodeBase_s0059_5320* pNext)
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
struct ListNode_s0059_5320 : public ListNodeBase_s0059_5320 {
    T mValue;
};

template <typename T>
class list_s0059_5320 {
public:
    typedef ListNode_s0059_5320<T> node_type;
    ListNodeBase_s0059_5320 mNode;
    allocator_s0059_5320 mAllocator;

    size_t size() const
    {
        size_t n = 0;
        for (const ListNodeBase_s0059_5320* p = mNode.mpNext; p != &mNode; p = p->mpNext)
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
    void DoInsertValue(ListNodeBase_s0059_5320* pNode, const T& value)
    {
        node_type* const pNodeNew = DoCreateNode(value);
        pNodeNew->insert(pNode);
    }
    void DoErase(ListNodeBase_s0059_5320* pNode)
    {
        pNode->remove();
        mAllocator.deallocate(pNode);
    }
};

template <typename T>
void list_s0059_5320<T>::push_back(const T& value)
{
    DoInsertValue(&mNode, value);
}

template <typename T>
void list_s0059_5320<T>::remove(const T& value)
{
    ListNodeBase_s0059_5320* current = mNode.mpNext;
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
struct hashtable_iterator_s0059_5320 {
    Node*  mpNode;
    Node** mpBucket;
    hashtable_iterator_s0059_5320() {}
    hashtable_iterator_s0059_5320(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit hashtable_iterator_s0059_5320(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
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
    hashtable_iterator_s0059_5320& operator++() { increment(); return *this; }
    bool operator!=(const hashtable_iterator_s0059_5320& x) const { return mpNode != x.mpNode; }
    bool operator==(const hashtable_iterator_s0059_5320& x) const { return mpNode == x.mpNode; }
    T* operator->() const { return &mpNode->mValue; }
};

struct prime_rehash_policy_s0059_5320 {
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
};

template <typename Value>
struct hash_node_s0059_5320 {
    Value mValue;
    hash_node_s0059_5320* mpNext;
};

template <typename Value, typename Allocator, typename HashCode = uint32_t>
class hashtable_s0059_5320 {
public:
    typedef Value value_type;
    typedef hash_node_s0059_5320<Value> node_type;
    typedef hashtable_iterator_s0059_5320<Value, node_type> iterator;
    struct insert_return_type { iterator first; bool second; insert_return_type() {} insert_return_type(const iterator& i, bool b) : first(i), second(b) {} };

    uint32_t            mHashCodeBase;     // +0x00 (empty functor bases)
    node_type**         mpBucketArray;     // +0x04
    uint32_t            mnBucketCount;     // +0x08
    uint32_t            mnElementCount;    // +0x0c
    prime_rehash_policy_s0059_5320 mRehashPolicy;     // +0x10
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
void hashtable_s0059_5320<Value, Allocator, HashCode>::DoRehash(uint32_t nNewBucketCount)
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
typename hashtable_s0059_5320<Value, Allocator, HashCode>::node_type*
hashtable_s0059_5320<Value, Allocator, HashCode>::DoAllocateNode(const Value& value)
{
    node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
    ::new (&pNode->mValue) Value(value);
    pNode->mpNext = 0;
    return pNode;
}

template <typename Value, typename Allocator, typename HashCode>
typename hashtable_s0059_5320<Value, Allocator, HashCode>::insert_return_type
hashtable_s0059_5320<Value, Allocator, HashCode>::DoInsertValue(const Value& value, true_type)
{
    const uint32_t c = hash_of(value);
    uint32_t n = c % mnBucketCount;
    node_type* const pNode = DoFindNode(mpBucketArray[n], value.first);
    insert_return_type result;
    if (pNode == 0) {
        const prime_rehash_policy_s0059_5320::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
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

template <typename T>
class generic_iterator_s0059_5320 { public:
    T* mpNode;
    generic_iterator_s0059_5320() {}
    explicit generic_iterator_s0059_5320(T* p) : mpNode(p) {}
    generic_iterator_s0059_5320& operator++() { ++mpNode; return *this; }
    T& operator*() const { return *mpNode; }
};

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
    allocator_s0059_5320 mOverflowAllocator;
    void* mpPoolBegin;
    T* DoAllocate(size_t n) { return n ? (T*)mOverflowAllocator.allocate(n * sizeof(T)) : 0; }
    void DoFree(T* p) { if (p && p != mpPoolBegin) mOverflowAllocator.deallocate(p); }
    size_t GetNewCapacity(size_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    void DoInsertValue(T* position, const T& value);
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

// ---------------------------------------------------------------------------------------------
// Value types of the hash maps (node sizes 0x2C, 0x14, 0xE4, 0x0C).
struct cStaticItemInfo_s0059_3840 { uint64_t first; uint32_t mData[8]; };           // 0x28 value
struct cItemSetRow     { ItemId first; uint32_t mData[2]; };           // 0x10 value
struct cItemBig        { ItemId first; uint32_t mData[54]; };          // 0xE0 value
struct cItemSmall      { uint32_t first; uint32_t mData; };            // 0x08 value

typedef eastl::hashtable_s0059_3840<cStaticItemInfo_s0059_3840, eastl::fixed_hashtable_allocator> StaticInfoMap;
typedef eastl::hashtable_s0059_3840<cItemSetRow, eastl::fixed_hashtable_allocator> ItemSetRowMap;
typedef eastl::hashtable_s0059_3840<cItemBig, eastl::fixed_hashtable_allocator> BigItemMap;
typedef eastl::hashtable_s0059_3840<cItemSmall, eastl::fixed_hashtable_allocator> SmallItemMap;

// Non-fixed map<ItemId,{uint32,uint32}> (node 0x18)
struct cItemPair { uint64_t first; uint32_t mData[2]; };
typedef eastl::hashtable_s0059_3840<cItemPair, eastl::allocator_s0059_3840> ItemPairMap;

struct ItemIdIter {
    typedef ItemId value_type;
    ItemId* p;
    ItemIdIter& operator++() { ++p; return *this; }
    ItemIdIter& operator--() { --p; return *this; }
    ItemId& operator*() const { return *p; }
    bool operator!=(const ItemIdIter& x) const { return p != x.p; }
    bool operator<(const ItemIdIter& x) const { return p < x.p; }
};

template <typename K, typename V>
struct map_pair_s0059_5320 {
    typedef V second_type;
    K first;
    V second;
    map_pair_s0059_5320(const K& k, const V& v) : first(k), second(v) {}
};

// Static item info (mapped value of the 0x2C-byte nodes)
struct cStaticItemInfo_s0059_5320 {
    int   mRowIndex;        // -1
    float mFindChance;      // 0
    uint32_t mCategory;     // 0
    int   mLevel;           // -1
    int   mSetIndex;        // -1
    int   mSubCategory;     // (left uninitialised)
    uint32_t mFlags;        // 0
    cStaticItemInfo_s0059_5320() : mRowIndex(-1), mFindChance(0.0f), mCategory(0), mLevel(-1), mSetIndex(-1), mFlags(0) {}
};

typedef eastl::hashtable_s0059_5320<map_pair_s0059_5320<uint64_t, cStaticItemInfo_s0059_5320>, eastl::fixed_hashtable_allocator_s0059_5320> StaticInfoMap_s0059_5320;
typedef eastl::hashtable_s0059_5320<map_pair_s0059_5320<uint64_t, uint8_t>, eastl::fixed_hashtable_allocator_s0059_5320> ItemStatusMap_s0059_5320;
typedef eastl::hashtable_s0059_5320<map_pair_s0059_5320<uint64_t, int>, eastl::fixed_hashtable_allocator_s0059_5320> ItemLevelMap_s0059_5320;
typedef eastl::hashtable_s0059_5320<map_pair_s0059_5320<uint64_t, uint64_t>, eastl::fixed_hashtable_allocator_s0059_5320> ItemRowMap_s0059_5320;
typedef eastl::hashtable_s0059_5320<eastl::pair<uint64_t, bool>, eastl::fixed_hashtable_allocator_s0059_5320> ItemFlagMap_s0059_5320;
typedef eastl::hashtable_s0059_5320<map_pair_s0059_5320<uint64_t, int>, eastl::allocator_s0059_5320> ItemCountMap;
namespace eastl {
template <>
void hashtable_s0059_5320<map_pair_s0059_5320<uint64_t, int>, allocator_s0059_5320, uint32_t>::DoFreeNodes(
    node_type** pBucketArray, uint32_t n);  // 0x007611f0, non-fixed allocator
template <>
__forceinline void hashtable_s0059_5320<pair<uint64_t, bool>, fixed_hashtable_allocator_s0059_5320, uint32_t>::DoFreeNodes(node_type** pBucketArray, uint32_t n)
{
    ((::C_005941f0*)this)->FUN_005941f0((::node_005941f0**)pBucketArray, n);
}
}

// ---------------------------------------------------------------------------------------------
namespace SP {

class ISerializerStream_s0059_3840 {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5();
    virtual EA::IO::IStream* GetStream();
};

class ISerializerStream_s0059_5320 {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5();
    virtual EA::IO::IStream* GetStream();
};

class ISerializer_s0059_3840 {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6();
    virtual void EndItem();                        // slot 7
    virtual ISerializerStream_s0059_3840* GetStreamHolder();  // slot 8
};

class ISerializer_s0059_5320 {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6();
    virtual void EndItem();                        // slot 7
    virtual ISerializerStream_s0059_5320* GetStreamHolder();  // slot 8
};

extern SP::cDataSerializerGeneric gCollectableItemsVarList[];    // 0x0150D5E8


struct cItemStatus {
    uint64_t first;
    bool mbUnlocked : 1;   // bit 0
    bool mbNew      : 1;   // bit 1
    bool mbHidden   : 1;   // bit 2
    uint8_t pad[7];
};
struct cItemLevel { uint64_t first; int mLevel; uint32_t pad; };

typedef eastl::hashtable_s0059_3840<cItemStatus, eastl::fixed_hashtable_allocator> ItemStatusMap;
typedef eastl::hashtable_s0059_3840<cItemLevel, eastl::fixed_hashtable_allocator> ItemLevelMap;

struct ItemVector { uint64_t* mpBegin; uint64_t* mpEnd; uint64_t* mpCapacity; uint32_t mAlloc[2]; };
struct cItemSetNode {      // rbtree node of map<ItemId, vector<ItemId>>
    cItemSetNode* mpNodeRight;
    cItemSetNode* mpNodeLeft;
    cItemSetNode* mpNodeParent;
    char mColor;
    uint64_t mKey;         // +0x10
    ItemVector mValue;     // +0x18
};
__forceinline cItemSetNode* RBTreeIncrement(const cItemSetNode* pNode) { return (cItemSetNode*)::RBTreeIncrement((::RBNode*)pNode); }

class cCollectableItems {
public:
    void* vtbl0;
    void* vtbl4;
    uint32_t mRefCount;
    bool mbUnknownItemsAreUnlocked;     // +0x0c
    char pad_d[0x14 - 0xd];
    struct { cItemSetNode* mpNodeRight; cItemSetNode* mpNodeLeft; cItemSetNode* mpNodeParent; char mColor; } mItemSetAnchor;  // +0x14
    char pad_24[0x148c - 0x24];
    StaticInfoMap mStaticItemInfos;     // +0x148c
    char pad_14c4[0x4d00 - 0x148c - sizeof(StaticInfoMap)];
    ItemStatusMap mItemStatusInfos;     // +0x4d00
    char pad_4d38[0x6d70 - 0x4d00 - sizeof(ItemStatusMap)];
    int mUnlockPoints;                  // +0x6d70
    uint32_t mDefaultItemGroupId;       // +0x6d74
    char pad_6d78[0x6d8c - 0x6d78];
    ItemLevelMap mItemLevels;           // +0x6d8c

    bool Write(ISerializer_s0059_3840* s);
    void AddUnlockPoints(int n);
    uint64_t GetDefaultItemGroupId();
    bool AreAllUnlockedHidden();
    int CountUnlocked();
    bool IsItemVisible(uint64_t id);
    bool IsItemNew(uint64_t id);
    bool IsKnownItem(uint64_t id);
    bool FindBestItem(uint64_t* out);
    bool IsItemUnlocked(uint64_t id);
};

// @ 0x00593890
bool cCollectableItems::Write(ISerializer_s0059_3840* s)
{
    ISerializerStream_s0059_3840* __restrict holder = s->GetStreamHolder();
    uint32_t version = 0x03A3AA3A;
    EA::IO::IStream* stream = holder->GetStream();
    EA::IO::WriteUint32(stream, &version, 1, 0);
    SP::cVarListSerializer serializer(this, gCollectableItemsVarList, 0x01A80D26);
    return serializer.Serialize(*(SP::cIObjectDatabaseOStream*)s);
}

// @ 0x005939b0
void cCollectableItems::AddUnlockPoints(int n)
{
    mUnlockPoints += n;
}

// @ 0x005939c0
uint64_t cCollectableItems::GetDefaultItemGroupId()
{
    return mDefaultItemGroupId;
}

// @ 0x005939d0
template int eastl::distance<ItemSetRowMap::iterator>(ItemSetRowMap::iterator, ItemSetRowMap::iterator);

// Serialization of hash_map<ItemId,bool> and list<ItemId>
typedef eastl::hashtable_s0059_3840<eastl::pair<uint64_t, bool>, eastl::fixed_hashtable_allocator> ItemFlagMap;

// @ 0x00593a40
static inline void WriteU32_593a40(EA::IO::IStream* stream, uint32_t v) { EA::IO::WriteUint32(stream, &v, 1, 0); }
static inline void WriteBool_593a40(EA::IO::IStream* stream, bool v) { EA::IO::StreamWrite(stream, &v, 1); }
void WriteItemFlagMap(ISerializer_s0059_3840* s, ItemFlagMap& map)
{
    uint32_t count = map.mnElementCount;
    ISerializerStream_s0059_3840* __restrict holder = s->GetStreamHolder();
    WriteU32_593a40(holder->GetStream(), count);
    for (ItemFlagMap::iterator it = map.begin(), itEnd = map.end(); it != itEnd; ++it) {
        holder = s->GetStreamHolder();
        uint64_t key = it->first;
        EA::IO::IStream* stream = holder->GetStream();
        EA::IO::WriteUint64(stream, &key, 1, 0);
        s->EndItem();
        holder = s->GetStreamHolder();
        bool value = it->second;
        WriteBool_593a40(holder->GetStream(), value);
        s->EndItem();
    }
    s->EndItem();
}

} // namespace SP

// @ 0x00593d60 ?DoRehash@?$hashtable@UcStaticItemInfo
template void StaticInfoMap::DoRehash(uint32_t);
// @ 0x00593e70 ?DoRehash@?$hashtable@UcItemSetRow
template void ItemSetRowMap::DoRehash(uint32_t);
// @ 0x00594030 ?DoRehash@?$hashtable@UcItemBig
template void BigItemMap::DoRehash(uint32_t);
// @ 0x00594150 ?DoRehash@?$hashtable@UcItemSmall
template void SmallItemMap::DoRehash(uint32_t);

// @ 0x00594260 ??$fill@
template void eastl::fill<ItemId*, ItemId>(ItemId*, ItemId*, const ItemId&);

// @ 0x00594290 ??$fill_n@
template eastl::generic_iterator_s0059_3840<ItemId> eastl::fill_n<eastl::generic_iterator_s0059_3840<ItemId>, uint32_t, ItemId>(eastl::generic_iterator_s0059_3840<ItemId>, uint32_t, const ItemId&);

namespace SP {

// @ 0x00594330
bool cCollectableItems::AreAllUnlockedHidden()
{
    int unlocked = 0;
    int visible = 0;
    for (ItemStatusMap::iterator it = mItemStatusInfos.begin(), itEnd = mItemStatusInfos.end(); it != itEnd; ++it) {
        unlocked += it->mbUnlocked;
        visible += !it->mbHidden;
    }
    return unlocked == visible;
}

// @ 0x005943b0
int cCollectableItems::CountUnlocked()
{
    int count = 0;
    for (ItemStatusMap::iterator it = mItemStatusInfos.begin(), itEnd = mItemStatusInfos.end(); it != itEnd; ++it) {
        if (it->mbUnlocked)
            ++count;
    }
    return count;
}

} // namespace SP

template void eastl::list_s0059_3840<ItemId>::push_back(const ItemId&);
template void eastl::list_s0059_3840<ItemId>::remove(const ItemId&);

// @ 0x005948d0 ?DoAllocateNode@?$hashtable@UcStaticItemInfo
template StaticInfoMap::node_type* StaticInfoMap::DoAllocateNode(const cStaticItemInfo_s0059_3840&);
// @ 0x00594920 ?DoAllocateNode@?$hashtable@UcItemSetRow
template ItemSetRowMap::node_type* ItemSetRowMap::DoAllocateNode(const cItemSetRow&);
// @ 0x00594980 ?DoAllocateNode@?$hashtable@UcItemSmall
template SmallItemMap::node_type* SmallItemMap::DoAllocateNode(const cItemSmall&);

// @ 0x005949d0 ??$find@_K@?$hashtable@UcStaticItemInfo
template StaticInfoMap::iterator StaticInfoMap::find<uint64_t>(const uint64_t&);

// @ 0x00594b60 ?DoInsertValue@?$hashtable@UcItemPair@@Vallocator@eastl@@I@eastl@@QAE?AUinsert_return_type@12@ABUcItemPair@@Utrue_type@2@@Z
template ItemPairMap::insert_return_type ItemPairMap::DoInsertValue(const cItemPair&, eastl::true_type);

namespace SP {

// @ 0x00594c70
void ReadItemList(ISerializer_s0059_3840* s, eastl::list_s0059_3840<ItemId>& items)
{
    items.clear();
    int32_t count = 0;
    EA::IO::IStream* stream = s->GetStreamHolder()->GetStream();
    EA::IO::ReadInt32(stream, &count, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        ItemId id;
        stream = s->GetStreamHolder()->GetStream();
        EA::IO::ReadUint64(stream, (uint64_t*)&id, 1, 0);
        items.push_back(id);
    }
    s->EndItem();
}

// @ 0x00595000 ??$reverse_impl@
template void eastl::reverse_impl<ItemId>(ItemId*, ItemId*, eastl::reverse_tag);

// @ 0x005950c0
bool cCollectableItems::IsItemVisible(uint64_t id)
{
    ItemStatusMap::iterator it = mItemStatusInfos.find(id);
    if (it != mItemStatusInfos.end())
        return !it->mbHidden;
    return false;
}

// @ 0x00595190
bool cCollectableItems::IsItemNew(uint64_t id)
{
    ItemStatusMap::iterator it = mItemStatusInfos.find(id);
    if (it != mItemStatusInfos.end())
        return it->mbNew != 0;
    StaticInfoMap::iterator itStatic = mStaticItemInfos.find(id);
    if (itStatic != mStaticItemInfos.end())
        return false;
    return false;
}

// @ 0x005951f0
bool cCollectableItems::IsKnownItem(uint64_t id)
{
    StaticInfoMap::iterator it = mStaticItemInfos.find(id);
    return it != mStaticItemInfos.end();
}

// @ 0x00595110
bool cCollectableItems::IsItemUnlocked(uint64_t id)
{
    ItemStatusMap::iterator it = mItemStatusInfos.find(id);
    if (it != mItemStatusInfos.end())
        return it->mbUnlocked != 0;
    StaticInfoMap::iterator itStatic = mStaticItemInfos.find(id);
    if (itStatic != mStaticItemInfos.end())
        return false;
    return mbUnknownItemsAreUnlocked;
}

// @ 0x00595230
bool cCollectableItems::FindBestItem(uint64_t* out)
{
    int bestLevel = 0;
    int bestIndex = -1;
    for (cItemSetNode* node = mItemSetAnchor.mpNodeLeft; node != (cItemSetNode*)&mItemSetAnchor; node = RBTreeIncrement(node)) {
        ItemVector& items = node->mValue;
        if (IsItemUnlocked(items.mpEnd[-1])) {
            for (int i = 0, count = (int)(items.mpEnd - items.mpBegin); i < count; ++i) {
                uint64_t id = items.mpBegin[i];
                ItemLevelMap::iterator it = mItemLevels.find(id);
                if (it != mItemLevels.end()) {
                    const int level = it->mLevel;
                    if (i >= bestIndex && level >= bestLevel) {
                        *out = id;
                        bestLevel = level;
                        bestIndex = i;
                    }
                }
            }
        }
    }
    return bestLevel > 0;
}

} // namespace SP

// ---------------------------------------------------------------------------------------------
#include "write_typed_value.h"
#include "SP/cSPEditorEconomy.h"
#include "SP/Accessor.h"

namespace eastl { class allocator; template <typename T, typename Allocator> class basic_string; }
void FormatUInt64(eastl::basic_string<char, eastl::allocator>& dest, void* pData);  // 0x00694ec0
void FormatUInt8(eastl::basic_string<char, eastl::allocator>& dest, void* pData);   // 0x00694f80
namespace ContainerWriter {
template <> __forceinline void ValueType<unsigned char>::ToString(String8* text, const unsigned char* value)
{
    FormatUInt8(*(eastl::basic_string<char, eastl::allocator>*)text, (void*)value);
}
template <> __forceinline void ValueType<unsigned __int64>::ToString(String8* text, const unsigned __int64* value)
{
    FormatUInt64(*(eastl::basic_string<char, eastl::allocator>*)text, (void*)value);
}
template <> bool ValueType<int>::sbWritesType = false;               // 0x015d8b4e
template <> bool ValueType<bool>::sbWritesType = false;              // 0x015d8b53
template <> bool ValueType<unsigned char>::sbWritesType = false;     // 0x015d8b4f
template <> bool ValueType<unsigned __int64>::sbWritesType = false;  // 0x015d8b52
}

// @ 0x00595320 ??$WriteTypedValue@U?$ValueType@E@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBEPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Uint8Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Uint8Type::Value*, const wchar_t*);
// @ 0x005954f0 ??$WriteTypedValue@U?$ValueType@_K@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPB_KPB_W@Z
template bool ContainerWriter::WriteTypedValue<ContainerWriter::Uint64Type>(ContainerWriter::Writer*, const char*, const ContainerWriter::Uint64Type::Value*, const wchar_t*);

namespace SP {

// @ 0x005956c0
void ReadItemFlagMap(ISerializer_s0059_5320* s, ItemFlagMap_s0059_5320& map)
{
    map.clear();
    int32_t count = 0;
    EA::IO::IStream* stream = s->GetStreamHolder()->GetStream();
    EA::IO::ReadInt32(stream, &count, 1, 0);
    for (uint32_t i = 0; i < (uint32_t)count; ++i) {
        uint64_t key;
        stream = s->GetStreamHolder()->GetStream();
        EA::IO::ReadUint64(stream, &key, 1, 0);
        s->EndItem();
        bool value;
        stream = s->GetStreamHolder()->GetStream();
        EA::IO::ReadBytes(stream, &value, 1);
        s->EndItem();
        eastl::pair<uint64_t, bool> entry;
        entry.first = key;
        entry.second = value;
        ItemFlagMap_s0059_5320::insert_return_type result = map.DoInsertValue(entry, eastl::true_type());
        if (!result.second)
            result.first->second = value;
    }
    s->EndItem();
}

// @ 0x005957d0
void WriteItemList(ISerializer_s0059_5320* s, eastl::list_s0059_5320<ItemId>& items)
{    uint32_t n = (uint32_t)items.size();
    ISerializerStream_s0059_5320* __restrict holder = s->GetStreamHolder();
    uint32_t count = n;
    EA::IO::IStream* stream = holder->GetStream();
    EA::IO::WriteUint32(stream, &count, 1, 0);
    for (eastl::ListNodeBase_s0059_5320* p = items.mNode.mpNext; p != &items.mNode; p = p->mpNext) {
        ISerializerStream_s0059_5320* __restrict h = s->GetStreamHolder();
        uint64_t id = *(const uint64_t*)&((eastl::ListNode_s0059_5320<ItemId>*)p)->mValue;
        stream = h->GetStream();
        EA::IO::WriteUint64(stream, &id, 1, 0);
    }
    s->EndItem();}

namespace EA {
template <typename T>
class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
}

struct fixed_pool_base {
    void* mpHead;          // +0x00
    void* mpNext;          // +0x04
    void* mpPoolBegin;     // +0x08
    void* mpCapacity;      // +0x0c
    uint32_t mnNodeSize;   // +0x10
    void* mpBucketBuffer;  // +0x14
    __forceinline void init(void* pMemory, size_t memorySize, size_t nodeSize, size_t alignment, size_t alignmentOffset)
    {
        ((::FixedPool*)this)->init((unsigned char*)pMemory, memorySize, nodeSize, alignment, alignmentOffset);
    }
};
} namespace SP { using ::PoolRehashPolicy;

template <int kNodeSize, int kNodeCount, int kBucketCount, int kPoolOffset>
struct fixed_hash_map_storage {
    uint32_t mHashCodeBase;
    void** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    PoolRehashPolicy mRehashPolicy;
    struct alloc_t { void* mpHead; void* mpNext; void* mpPoolBegin; void* mpCapacity; uint32_t mnNodeSize; void* mpBucketBuffer; } mAllocator;
    void* mBucketBuffer[kBucketCount + 1];   // +0x34

    void BaseConstruct(uint32_t nBucketCount, uint32_t hash, const uint32_t& h2, const uint32_t& h3, uint32_t eq, const uint32_t& ex, const fixed_pool_base& a);
    void DoRehash(uint32_t n);
    fixed_hash_map_storage(uint32_t hashFunction, uint32_t predicate);
};

template <int kNodeSize, int kNodeCount, int kBucketCount, int kPoolOffset>
fixed_hash_map_storage<kNodeSize, kNodeCount, kBucketCount, kPoolOffset>::fixed_hash_map_storage(uint32_t hashFunction, uint32_t predicate)
{
    union PoolOrPolicy {
        fixed_pool_base pool;
        PoolRehashPolicy policy;
    } temp;
    char* const poolBegin = (char*)this + kPoolOffset;
    const size_t alignment = (kNodeSize % 8 == 0) ? 8 : 4;
    temp.pool.mpHead = 0;
    temp.pool.init(poolBegin, (size_t)(kNodeSize * kNodeCount), kNodeSize, alignment, 0);
    temp.pool.mpPoolBegin = poolBegin;
    temp.pool.mpCapacity = poolBegin + kNodeSize * kNodeCount;
    temp.pool.mnNodeSize = kNodeSize;
    temp.pool.mpBucketBuffer = mBucketBuffer;
    const uint32_t nPrevBuckets = FixedHash::GetPrevBucketCount(kBucketCount);
    BaseConstruct(nPrevBuckets, hashFunction, predicate, (&hashFunction)[1], predicate, predicate, temp.pool);

    temp.policy.mfMaxLoadFactor = 10000.0f;
    temp.policy.mfGrowthFactor = 2.0f;
    temp.policy.mnNextResize = 0;
    mRehashPolicy = temp.policy;
    const uint32_t nBuckets = temp.policy.GetBucketCount(mnElementCount);
    if (nBuckets > mnBucketCount)
        DoRehash(nBuckets);
}

// @ 0x00595c60 ??0?$fixed_hash_map_storage@$0DA@$0BAA@$0BAB@$0EDM@@SP@@QAE@II@Z
template struct fixed_hash_map_storage<0x30, 0x100, 0x101, 0x43c>;
// @ 0x00595dd0 ??0?$fixed_hash_map_storage@$0BI@$0BAA@$0BAB@$0EDM@@SP@@QAE@II@Z
template struct fixed_hash_map_storage<0x18, 0x100, 0x101, 0x43c>;
// @ 0x00595f20 ??0?$fixed_hash_map_storage@$0BI@$0EA@$0EB@$0BDM@@SP@@QAE@II@Z
template struct fixed_hash_map_storage<0x18, 0x40, 0x41, 0x13c>;
}  // namespace SP

// Lookup and insert of the cCollectableItems item flag map (hash_map<uint64_t, bool>).
struct HKey { uint32_t a, b; };
struct HNode_s00595ff0 {
    HKey key;
    bool value;                 // +0x08
};
struct HIter {
    HNode_s00595ff0* node;
    void** bucket;
    HIter() {}
    HIter(const HIter& o) { node = o.node; bucket = o.bucket; }
};
struct HashMapBase {
    uint32_t pad0;
    HNode_s00595ff0** mBuckets;   // +0x04
    uint32_t mBucketCount;        // +0x08
    HIter find(const HKey& k);    // 0x00a7bf40, defined in Swarm/_at_00a70000.cpp
};
struct FlagPair_s00595ff0 {
    HKey key;
    int value;
    int pad;
};
struct InsertTag_s00595ff0 {};
struct InsertResult_s00595ff0 {
    HIter first;
    bool second;
    InsertResult_s00595ff0() {}
};
struct C_00594d50 : HashMapBase {
    // Returns pair<iterator, bool>; written with the hidden return pointer as a parameter so it can reuse
    // the slot find() filled, as retail does.
    void FUN_00594d50(InsertResult_s00595ff0* out, const FlagPair_s00595ff0& value, InsertTag_s00595ff0 tag);   // 0x00594d50
};

// @ 0x00595ff0
extern "C" bool* __fastcall FUN_00595ff0(C_00594d50* self, int edx_unused, const HKey* key)
{
    InsertResult_s00595ff0 result;
    new (&result.first) HIter(self->find(*key));
    if (result.first.node == self->mBuckets[self->mBucketCount]) {
        FlagPair_s00595ff0 value = { *key, 0, 0 };
        self->FUN_00594d50(&result, value, InsertTag_s00595ff0());
    }
    return &result.first.node->value;
}

namespace SP {
// @ 0x00596060 ??0?$fixed_hash_map_storage@$0M@$07$08$0FM@@SP@@QAE@II@Z
template struct fixed_hash_map_storage<0xc, 8, 9, 0x5c>;
// @ 0x005961e0 ??0?$fixed_hash_map_storage@$0BI@$03$04$0EM@@SP@@QAE@II@Z
template struct fixed_hash_map_storage<0x18, 4, 5, 0x4c>;

// Container holding a fixed hash map at +4; its destructor frees nodes and buckets.
struct cItemFlagMapHolder {
    void* vtbl;
    ItemFlagMap_s0059_5320 mMap;   // +0x4
    void Destroy();
};

// @ 0x00596190
void cItemFlagMapHolder::Destroy()
{
    mMap.reset_buckets();
}

struct cItemRow {
    uint32_t mGroupId;
    uint32_t mItemId;
    uint32_t pad;
    uint32_t mParentIndex;
    char data[0x1d8 - 0x10];
};
class cItemTable {
public:
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x98 - 4];
    struct RowList {
        cItemRow* mpBegin;
        cItemRow* mpEnd;
        uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
        const cItemRow& operator[](uint32_t i) const { return mpBegin[i]; }
    } mRows;  // +0x98
};
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
class cResourceManager {
public:
    virtual void _v0(); virtual void _v1(); virtual void _v2();
    virtual bool GetResource(const ResourceKey& key, cItemTable** pResource, int, int, int, int);
};

class cCollectableItems_s0059_5320 {
public:
    char pad_0[0x148c];
    StaticInfoMap_s0059_5320 mStaticItemInfos;   // +0x148c
    char pad_14c0[0x6d8c - 0x148c - sizeof(StaticInfoMap_s0059_5320)];
    ItemCountMap mItemLevels;         // +0x6d8c
    void RebuildItemLevels(const ResourceKey& key);
};

// @ 0x00595a90
void cCollectableItems_s0059_5320::RebuildItemLevels(const ResourceKey& key)
{
    ItemCountMap& levels = mItemLevels;
    levels.DoFreeNodes(levels.mpBucketArray, levels.mnBucketCount);
    levels.mnElementCount = 0;

    EA::AutoRefCount<cItemTable> table;
    SP::cResourceManager* resources = (SP::cResourceManager*)::SP::ResourceManager();
    if (resources->GetResource(key, table.AsPPTypeParam(), 0, 0, 0, 0)) {
        EA::AutoRefCount<cItemTable> rows(table);
        for (uint32_t i = 0, count = rows->mRows.size(); i < count; ++i) {
            const cItemRow& row = rows->mRows[i];
            const uint64_t id = ((uint64_t)row.mGroupId << 32) | row.mItemId;
            if (mStaticItemInfos.find(id) != mStaticItemInfos.end()) {
                if (row.mParentIndex >= count || row.mItemId != rows->mRows[row.mParentIndex].mItemId ||
                    i < row.mParentIndex) {
                    ItemCountMap::iterator it = levels.find(id);
                    if (it != levels.end())
                        ++it->second;
                    else
                        levels.DoInsertValue(map_pair_s0059_5320<uint64_t, int>(id, 1), eastl::true_type());
                }
            }
        }
    }
}

} // namespace SP

// @ 0x00595870 ?DoInsertValue@?$fixed_vector_base@_K@eastl@@QAEXPA_KAB_K@Z
template void eastl::fixed_vector_base<uint64_t>::DoInsertValue(uint64_t*, const uint64_t&);
// @ 0x005962b0 ?clear@?$fixed_vector_base@_K
template void eastl::fixed_vector_base<uint64_t>::clear();

// ---------------------------------------------------------------------------------------------
// Migrated from match/slices/s0059e360/s0059e360.cpp -- SP::cSPEditorAppEconomy.
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }
template <typename T, int N> struct vector_s0047_3e40 { void resize(unsigned int n, const T& value); };
extern "C" void FUN_0048c790(int, int, int) throw(...);
struct cRefCounted;
struct RefPtrVec { __declspec(noalias) void DoInsertValue(cRefCounted** position, cRefCounted** value); };   // 0x00454EE0
namespace mig59e360 {

struct ResourceKey59e360 { uint32_t instanceID, typeID, groupID; };

struct sp_vector_allocator59e360 {
    uint32_t mData[2];
    sp_vector_allocator59e360() {}
    void deallocate(void* p, size_t)
    {
        if (((uint32_t*)p)[-1])
            operator delete[](p);
    }
};

template <typename T>
class vector59e360 {
public:
    T* mpBegin; T* mpEnd; T* mpCapacity;
    sp_vector_allocator59e360 mAllocator;
    vector59e360() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector59e360()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin)
            mAllocator.deallocate(mpBegin, (char*)mpCapacity - (char*)mpBegin);
    }
    void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    T& operator[](size_t n) { return mpBegin[n]; }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void resize(size_t n, const T& value);              // 0x004746C0 (int instance)
    __declspec(noalias) T* DoInsertValue(T* position, const T& value);      // 0x00454EE0 (AutoRefCount<cSPEditorBlock> instance)
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
class cSPEditorBlock59e360;
template <>
__forceinline SP::EA::AutoRefCount<cSPEditorBlock59e360>* vector59e360<SP::EA::AutoRefCount<cSPEditorBlock59e360> >::DoInsertValue(
    SP::EA::AutoRefCount<cSPEditorBlock59e360>* position, const SP::EA::AutoRefCount<cSPEditorBlock59e360>& value)
{
    ((RefPtrVec*)this)->DoInsertValue((cRefCounted**)position, (cRefCounted**)&value);
    return position;
}
template <>
__forceinline void vector59e360<int>::resize(unsigned int n, const int& value)
{
    ((::vector_s0047_3e40<unsigned int, 4>*)this)->resize(n, (const unsigned int&)value);
}

class cSPEditorBlock59e360 {
public:
    virtual void Unk0(); virtual void AddRef(); virtual void Release();
    char pad_4[0x3e0 - 4];
    cSPEditorBlock59e360* mpSymmetricBlock;
    char pad_3e4[0x5e4 - 0x3e4];
    int mCost; int mCost1; int mCost2; int mCost3Type; float mComplexity;
    char pad_5f8[0xdc8 - 0x5f8];
    uint32_t mFlags;
};

class EconomyBase59e360 { public: virtual ~EconomyBase59e360() {} int mRefCount; };

class cSPEditorAppEconomy59e360 : public EconomyBase59e360 {
public:
    virtual void Init(int);
    virtual void SetBalanceCap(int, int);
    virtual bool CanAfford(int, int);
    virtual int CanAffordWithReason(const ResourceKey59e360&, void*);
    virtual bool CanAffordBlock(cSPEditorBlock59e360*);
    virtual bool CanAffordBlockPile(cSPEditorBlock59e360*);
    virtual void EnforceBalanceCap(int);
    virtual void AdjustWealth(int, int);
    virtual void SetWealth(int, int);
    virtual int GetWealth(int);
    virtual void AddBlockValue(cSPEditorBlock59e360*);
    virtual void DeductBlockValue(cSPEditorBlock59e360*);
    virtual void DeductBlockPileValue(cSPEditorBlock59e360*, int);
    bool CanAfford(const ResourceKey59e360&);
    vector59e360<int> mBalances;     // +0x8
    vector59e360<int> mBalanceCaps;  // +0x1c
};

// Ceiling to int: the SSE round-to-nearest-then-step-up idiom (sse_helpers.h).
inline int CeilToInt(float f) { return SseCeilToInt(f); }

// Helpers the affordability functions call.  Named at their retail addresses where the
// development build's spelling is not available here.
class cDirectPropertyList_s0059_e360 {
public:
    bool GetBool(uint32_t propID);   // 0x006A25A0
};
__forceinline void GetBlockPile(cSPEditorBlock59e360* block, vector59e360<SP::EA::AutoRefCount<cSPEditorBlock59e360> >* blocks, int flags)
{
    FUN_0048c790((int)block, (int)blocks, flags);
}

// @ 0x0059e360
bool cSPEditorAppEconomy59e360::CanAfford(const ResourceKey59e360& key)
{
    return CanAffordWithReason(key, 0) == 1;
}

// @ 0x0059e380
void cSPEditorAppEconomy59e360::AddBlockValue(cSPEditorBlock59e360* block)
{
    AdjustWealth(0, block->mCost);
}

// @ 0x0059e3a0
void cSPEditorAppEconomy59e360::DeductBlockValue(cSPEditorBlock59e360* block)
{
    AdjustWealth(0, -block->mCost);
}

// @ 0x0059e3c0
void cSPEditorAppEconomy59e360::SetBalanceCap(int type, int cap)
{
    mBalanceCaps[type] = cap;
}

// @ 0x0059e3e0
void cSPEditorAppEconomy59e360::EnforceBalanceCap(int type)
{
    int cap = mBalanceCaps[type];
    if (cap && mBalances[type] > cap)
        mBalances[type] = cap;
}

// @ 0x0059e400
void cSPEditorAppEconomy59e360::AdjustWealth(int type, int delta)
{
    if (delta) {
        mBalances[type] += delta;
        EnforceBalanceCap(type);
        ((SP::cSPEditorEconomy*)this)->SendChangedMessage();
    }
}

// @ 0x0059e430
void cSPEditorAppEconomy59e360::SetWealth(int type, int value)
{
    if (mBalances[type] != value) {
        mBalances[type] = value;
        EnforceBalanceCap(type);
        ((SP::cSPEditorEconomy*)this)->SendChangedMessage();
    }
}

// @ 0x0059e470
bool cSPEditorAppEconomy59e360::CanAfford(int type, int amount)
{
    return mBalances[type] >= amount;
}

// @ 0x0059e490
bool cSPEditorAppEconomy59e360::CanAffordBlock(cSPEditorBlock59e360* block)
{
    int multiplier = 2;
    // The cast through signed char keeps the bit test as retail writes it (a 32-bit load, `shr eax, 7`,
    // `test al, 1`): without it cl folds the test to `test byte ptr [mFlags], 0x80`.
    if (((signed char)(block->mFlags >> 7) & 1) != 0)
        multiplier = 1;

    int cost = block->mCost;
    if (!CanAfford(0, cost))
        return false;

    int cost1 = block->mCost1 * multiplier;
    if (!CanAfford(1, cost1))
        return false;

    int cost2 = block->mCost2 * multiplier;
    if (!CanAfford(2, cost2))
        return false;

    int complexity = CeilToInt(multiplier * block->mComplexity);
    if (!CanAfford(4, complexity))
        return false;

    if (block->mCost3Type == 2 || CanAfford(3, multiplier))
        return CanAfford(5, multiplier) ? true : false;
    return false;
}

// @ 0x0059e8d0
bool cSPEditorAppEconomy59e360::CanAffordBlockPile(cSPEditorBlock59e360* block)
{
    int cost = CountPileWeight((cSPEditorBlock_s0049_0a70 *)block, 2);
    if (!CanAfford(0, cost))
        return false;

    vector59e360<SP::EA::AutoRefCount<cSPEditorBlock59e360> > blocks;
    GetBlockPile(block, &blocks, 0);
    blocks.push_back(block);
    if (block->mpSymmetricBlock) {
        GetBlockPile(block->mpSymmetricBlock, &blocks, 0);
        blocks.push_back(block->mpSymmetricBlock);
    }

    bool limited = !((cDirectPropertyList_s0059_e360*)SP::sAppProperties)->GetBool(0x677d3ea);
    size_t numBlocks = blocks.size();
    int cost1 = 0;
    int cost2 = 0;
    int cost3 = 0;
    float complexity = 0.0f;
    for (size_t i = 0; i < blocks.size(); i++) {
        SP::EA::AutoRefCount<cSPEditorBlock59e360> b = blocks[i];
        cost1 += b->mCost1;
        cost2 += b->mCost2;
        complexity += b->mComplexity;
        if (b->mCost3Type != 2)
            cost3++;
    }
    if (limited && (!CanAfford(1, cost1) || !CanAfford(2, cost2)))
        return false;
    if (!CanAfford(3, cost3))
        return false;
    if (limited && !CanAfford(4, CeilToInt(complexity)))
        return false;
    if (!CanAfford(5, numBlocks))
        return false;
    return true;
}

// @ 0x0059eb40
void cSPEditorAppEconomy59e360::DeductBlockPileValue(cSPEditorBlock59e360* block, int mode)
{
    if (mode == 2)
        AdjustWealth(0, -CountPileWeight((cSPEditorBlock_s0049_0a70 *)block, mode));
    else if (mode == 0) {
        vector59e360<SP::EA::AutoRefCount<cSPEditorBlock59e360> > blocks;
        GetBlockPile(block, &blocks, 0);
        blocks.push_back(block);
        for (size_t i = 0; i < blocks.size(); i++) {
            cSPEditorBlock59e360* b = blocks[i];
            DeductBlockValue(b);
        }
    }
}

// @ 0x0059ec80
void cSPEditorAppEconomy59e360::Init(int numTypes)
{
    mBalances.resize(numTypes, 0);
    mBalanceCaps.resize(numTypes, 0);
}

} // namespace mig59e360

// ---------------------------------------------------------------------------------------------
// Migrated from match/slices/s0059acb0/s0059acb0.cpp.
struct S_00a02c30 { int f(); };
class cAnimatingCreature_s00a0_4d20 { public: int Release(); };
namespace mig59acb0 {

class cAnimatingCreature59acb0 {
public:
    __forceinline void AddRef() { ((S_00a02c30*)this)->f(); }
    __forceinline void Release() { ((cAnimatingCreature_s00a0_4d20*)this)->Release(); }
};

struct AnimatingCreatureRef59acb0 {
    cAnimatingCreature59acb0* mpObject;
    AnimatingCreatureRef59acb0& operator=(cAnimatingCreature59acb0* p);
};

// @ 0x0059acb0
AnimatingCreatureRef59acb0& AnimatingCreatureRef59acb0::operator=(cAnimatingCreature59acb0* p)
{
    cAnimatingCreature59acb0* old = mpObject;
    if (p != old) {
        if (p)
            p->AddRef();
        mpObject = p;
        if (old)
            old->Release();
    }
    return *this;
}

extern char gAnimVtblA59acb0[];   // 0x013f64b4
extern "C" char kRefCountBaseVtbl[];   // 0x013ef094

class cAnimatedData59acb0 {
public:
    virtual void slot0();
    int mField04;                          // +0x04
    cAnimatingCreature59acb0* mpCreature;  // +0x08
    char pad[0x150 - 0x0c];
    void* FUN_0059b0b0(char flags);        // 0x0059b0b0
};

// @ 0x0059b0b0
void* cAnimatedData59acb0::FUN_0059b0b0(char flags)
{
    *(void**)this = (void*)gAnimVtblA59acb0;
    _ReadWriteBarrier();
    if (mpCreature)
        mpCreature->Release();
    *(void**)this = (void*)kRefCountBaseVtbl;
    if (flags & 1)
        operator delete(this);
    return this;
}

namespace port59aed0 {
}} namespace SP {} using namespace ::SP; struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} }; namespace SP { using ::cVec3; } namespace mig59acb0 { namespace port59aed0 { using ::SP::cVec3;
}} struct cQuat { float x, y, z, w; }; namespace mig59acb0 { namespace port59aed0 { using ::cQuat;
// @ 0x0059aed0
cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cVec3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                   2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                   2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
} // namespace port59aed0

// @ 0x0059b060
void SetQuaternionFromAxisAngle(float* out, const float* axis, float angle)
{
    struct Vec3 {
        float x, y, z;
        Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
        Vec3 operator*(float k) const { return Vec3(x * k, y * k, z * k); }
    };
    float s = sinf(angle * 0.5f);
    float c = cosf(angle * 0.5f);
    Vec3 v = (*(const Vec3*)axis) * s;
    out[0] = v.x;
    out[1] = v.y;
    out[2] = v.z;
    out[3] = c;
}

} // namespace mig59acb0

// ---------------------------------------------------------------------------------------------
// Migrated from match/slices/s00599040/s00599040.cpp.
extern "C" char g_13f6374[];
extern "C" char g_13f6364[];
extern "C" char g_1488874[];

class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager* GetLayoutManager(); }
struct CPL {
    CPL();
    void SetKey(const wchar_t* name, int group);
    void SetFlag(bool value);
    virtual bool func24h();
};
class cSPUILayoutManager;
namespace SPUIHelpers { cSPUILayoutManager * GetLayoutManager(); }
struct cSPUIPropertyLayout_s0082_8010 { void SetAutoUpdateInterval(float seconds); };

namespace mig599040 {

struct Rect599040 { float left, top, right, bottom; };

class cSPUILayoutManager599040 {
public:
    void* GetWorldMainWindow(unsigned id);   // 0x00810620
};



class cSpaceInventory599040 {
public:
    char pad0[0xc];
    cSPUILayout mLayout;   // +0xc
    char pad10[0x78 - 0xc - sizeof(cSPUILayout)];
    Rect599040 mArea;            // +0x78
    Rect599040 mTitleArea;       // +0x88
    Rect599040 mDescriptionArea; // +0x98
    void* mpA8;                  // +0xa8
    char padAc[0x6d5c - 0xac];
    void FUN_00599460();         // 0x00599460
    bool FUN_005995d0();         // 0x005995d0
    bool FUN_00828250();         // 0x00828250
};

// @ 0x00599460
void cSpaceInventory599040::FUN_00599460()
{
    void* win = mLayout.FindWindowByID(0, 1);
    if (win) {
        void* x = ((void*(__thiscall*)(void*))(*(void***)win)[0x10 / 4])(win);
        if (x) {
            void* y = ((void*(__thiscall*)(void*))(*(void***)win)[0x10 / 4])(win);
            ((void(__thiscall*)(void*, void*))(*(void***)y)[0xdc / 4])(y, win);
        }
    }
    ((CPL*)this)->CPL::func24h();
}

struct il2c_vc0_s005995d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc1_s005995d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void s54(int);
};
struct il2c_vc2_s005995d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc3_s005995d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc4_s005995d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
struct il2c_vc5_s005995d0 {
    virtual void s0();
};
struct il2c_vc6_s005995d0 {
    virtual void s0(); virtual void s1();
};
struct C_00810620_s005995d0 { int FUN_00810620(unsigned int); };
struct C_00828250_s005995d0 { bool FUN_00828250(); };
// @ 0x005995d0
bool cSpaceInventory599040::FUN_005995d0()
{
    int t1029;
    int t1003 = (int)this;
    bool t1007 = ((C_00828250_s005995d0*)this)->FUN_00828250();
    if (t1007 != 0) {
        int t1010 = t1003 + 12;
        int t1012 = (int)((cSPUILayout*)t1010)->FindWindowByID(0, true);
        if (t1012 != 0) {
            ((CPL*)t1003)->SetFlag(false);
            int t1020 = *(int*)&mpA8;
            if (t1020 != 0) {
                ((il2c_vc0_s005995d0*)t1020)->s31(1, 0);
            }
            ((il2c_vc1_s005995d0*)((int)((C_00810620_s005995d0*)(((int)SPUIHelpers::GetLayoutManager())))->FUN_00810620(95787254)))->s54(t1012);
            int t1042 = (int)((il2c_vc2_s005995d0*)t1012)->s14();
            *(float*)((char*)t1003 + 120) = (float)(*(float*)t1042);
            *(float*)((char*)t1003 + 124) = (float)(*(float*)((char*)t1042 + 4));
            *(float*)((char*)t1003 + 128) = (float)(*(float*)((char*)t1042 + 8));
            *(float*)((char*)t1003 + 132) = (float)(*(float*)((char*)t1042 + 12));
            int t1046 = (int)((cSPUILayout*)t1010)->FindWindowByID(53595150, true);
            if (t1046 != 0) {
                int t1052 = (int)((il2c_vc3_s005995d0*)t1046)->s14();
                *(float*)((char*)t1003 + 136) = (float)(*(float*)t1052);
                *(float*)((char*)t1003 + 140) = (float)(*(float*)((char*)t1052 + 4));
                *(float*)((char*)t1003 + 144) = (float)(*(float*)((char*)t1052 + 8));
                *(float*)((char*)t1003 + 148) = (float)(*(float*)((char*)t1052 + 12));
            }
            int t1056 = (int)((cSPUILayout*)t1010)->FindWindowByID(53595151, true);
            if (t1056 != 0) {
                int t1062 = (int)((il2c_vc4_s005995d0*)t1056)->s14();
                *(float*)((char*)t1003 + 152) = (float)(*(float*)t1062);
                *(float*)((char*)t1003 + 156) = (float)(*(float*)((char*)t1062 + 4));
                *(float*)((char*)t1003 + 160) = (float)(*(float*)((char*)t1062 + 8));
                *(float*)((char*)t1003 + 164) = (float)(*(float*)((char*)t1062 + 12));
            }
        }
        int t1066 = (int)((cSPUILayout*)t1010)->FindWindowByID(109106496, true);
        int t1069 = *(int*)&mpA8;
        if (t1066 != t1069) {
            if (t1066 != 0) {
                ((il2c_vc5_s005995d0*)t1066)->s0();
            }
            *(int*)&mpA8 = t1066;
            if (t1069 != 0) {
                ((il2c_vc6_s005995d0*)t1069)->s1();
            }
        }
    }
    return t1007;
}

class IWindow599040 { public: void* unused; };

class PropertyLayout599040 {
public:
    void* mpWinProcTable;   // +0x00
    void* mpRefCountTable;  // +0x04
    unsigned mnRefCount;    // +0x08
    unsigned pad0C[(0x78 - 0x0c) / 4];
    __forceinline PropertyLayout599040() { ((CPL*)this)->CPL::CPL(); }
    __forceinline void SetResourceKey(const wchar_t* name, int group) { ((CPL*)this)->SetKey(name, group); }
    void SetRootWindowId(unsigned id);                    // 0x00c87bc0
    __forceinline void SetAutoUpdateInterval(float seconds) { ((cSPUIPropertyLayout_s0082_8010*)this)->SetAutoUpdateInterval(seconds); }
};

class TraitSuperPowerRollover599040 : public PropertyLayout599040 {
public:
    Rect599040 mArea;             // +0x78
    Rect599040 mTitleArea;        // +0x88
    Rect599040 mDescriptionArea;  // +0x98
    IWindow599040* mpWindow;      // +0xa8
    unsigned padAC;
    TraitSuperPowerRollover599040();
};

// @ 0x005994d0
TraitSuperPowerRollover599040::TraitSuperPowerRollover599040()
{
    mpWinProcTable = (void*)g_13f6374;
    mpRefCountTable = (void*)g_13f6364;
    *(IWindow599040* volatile*)&mpWindow = 0;
    SetResourceKey(L"TraitSuperPowerRollover", 0x40464100);
    SetRootWindowId(0);
    SetAutoUpdateInterval(*(float*)g_1488874);
}

} // namespace mig599040

// ---------------------------------------------------------------------------------------------
// Migrated from match/slices/s0059d300/s0059d300.cpp.
namespace mig59d300 {

// @ 0x0059da20
struct RefPair59d300 {
    char pad0[4];
    int m4;   // +0x4
    int m8;   // +0x8
    bool Equals(const RefPair59d300& o) const;
};

bool RefPair59d300::Equals(const RefPair59d300& o) const
{
    return o.m4 == m4 && o.m8 == m8;
}

} // namespace mig59d300

// ---------------------------------------------------------------------------------------------
// Remaining migration markers (from match/slices/*).  The byte-exact originals rely on
// slice-private stand-in class layouts that are not yet reproduced in src/game; their rows
// are recorded as `migrate:` notes in nonmatching.txt until they are re-matched here.
// @ 0x005962e0
// @ 0x00596460
// @ 0x005965e0
// @ 0x005966e0
// @ 0x005968b0
// @ 0x00596900
// @ 0x00596e40
// @ 0x00596fc0
// @ 0x00597060
// @ 0x005970d0
// @ 0x00597230
// @ 0x00597290
// @ 0x005973a0
// @ 0x00597650
// @ 0x00597910
// 0x00597a20
// @ 0x00597b80
// @ 0x00597e00

namespace port_00597d00 {
__forceinline void* Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{
    return ::operator new[](size, name, flags, debugFlags, file, line);
}
__forceinline void Deallocate(void* p) throw() { ::operator delete[](p); }
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Hash {};
struct EqualTo {};
struct FreeLink { FreeLink* mpNext; };
// eastl::fixed_hash_map<uint32_t, uint64_t, 4>: one bit set per item set
struct Value {
    int       mHash;
    void**    mpBucketArray;        // +0x04
    unsigned  mnBucketCount;        // +0x08
    unsigned  mnElementCount;       // +0x0c
    int       mRehashPolicy[3];     // +0x10
    FreeLink* mpHead;               // +0x1c
    char*     mpNext;               // +0x20
    char*     mpPoolBegin;          // +0x24
    char*     mpPoolEnd;            // +0x28
    int       mnNodeSize;           // +0x2c
    void*     mpBucketBuffer;       // +0x30
    int       mBuffer[42];
    __declspec(noinline) Value(const Hash& = Hash(), const EqualTo& = EqualTo()) { Initialize(); }
    void Initialize();       // 0x005961e0
    Value(const Value& x);          // 0x005965e0
    ~Value() throw()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    __forceinline void DoFreeNodes(void** pBucketArray, unsigned nCount) throw()
    {
        ((C_005941f0*)this)->FUN_005941f0((node_005941f0**)pBucketArray, nCount);
    }
    void DoFreeBuckets(void** pBucketArray, unsigned nCount)
    {
        if (nCount > 1 && pBucketArray != mpBucketBuffer) {
            if ((char*)pBucketArray >= mpPoolBegin && (char*)pBucketArray < mpPoolEnd) {
                ((FreeLink*)pBucketArray)->mpNext = mpHead;
                mpHead = (FreeLink*)pBucketArray;
            } else {
                Deallocate(pBucketArray);
            }
        }
    }
};
static __forceinline unsigned GetHash(unsigned n) { return n; }
static __forceinline bool IsEqual(unsigned a, unsigned b) { return a == b; }
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Pair  mValue;
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
};
struct InsertTag { bool mbValue; InsertTag(bool b) : mbValue(b) {} };
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& it, bool b) : first(it), second(b) {}
};
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    bool GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd, unsigned* pNewCount) const;
};
// eastl::hash_map<unsigned, Value>
struct Map {
    int          mHash;
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    RehashPolicy mRehashPolicy;     // +0x10
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    Node* DoFindNode(Node* pNode, const unsigned& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (IsEqual(pNode->mValue.first, key))
                return pNode;
        }
        return 0;
    }
    Iterator find(const unsigned& key);                                           // 0x00594ee0
    InsertResult DoInsertValue(const Pair& value, InsertTag tag);            // 0x00597590
    __forceinline InsertResult insert(const Pair& value)
    {
        return DoInsertValue(value, InsertTag(false));
    }
    void DoRehash(unsigned nNewCount);
    Value& operator[](const unsigned& key);
};
__declspec(noinline) Iterator Map::find(const unsigned& key)
{
    Node** const pBucket = mpBucketArray + GetHash(key) % mnBucketCount;
    Node* const  pNode = DoFindNode(*pBucket, key);
    return pNode ? Iterator(pNode, pBucket) : Iterator(mpBucketArray + mnBucketCount);
}
// The body of the insert is here, as in the original template: cl then knows what it does with the new value.
__declspec(noinline) InsertResult Map::DoInsertValue(const Pair& value, InsertTag)
{
    const unsigned nHash = GetHash(value.first);
    unsigned       nBucket = nHash % mnBucketCount;
    Node* const    pNode = DoFindNode(mpBucketArray[nBucket], value.first);
    if (!pNode) {
        unsigned   nNewCount;
        const bool bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1, &nNewCount);
        Node* const pNodeNew = (Node*)Allocate(sizeof(Node), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (&pNodeNew->mValue)
            new (&pNodeNew->mValue) Pair(value);
        pNodeNew->mpNext = 0;
        if (bRehash) {
            nBucket = nHash % nNewCount;
            DoRehash(nNewCount);
        }
        pNodeNew->mpNext = mpBucketArray[nBucket];
        mpBucketArray[nBucket] = pNodeNew;
        ++mnElementCount;
        return InsertResult(Iterator(pNodeNew, mpBucketArray + nBucket), true);
    }
    return InsertResult(Iterator(pNode, mpBucketArray + nBucket), false);
}

// @ 0x00597d00 ??AMap@port_00597d00@@QAEAAUValue@1@ABI@Z
Value& Map::operator[](const unsigned& key)
{
    const Iterator it = find(key);
    if (it.mpNode != end().mpNode)
        return it->second;
    return insert(Pair(key, Value())).first->second;
}
}  // namespace port_00597d00
