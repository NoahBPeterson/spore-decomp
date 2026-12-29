// src/game/SPEditors/_at_00550000.cpp -- migrated from slice(s) s005580e0 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00550000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPropertyList.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/PropertyHelpers.h"
#include "eastl/string.h"
void operator delete[](void*);
namespace SP { class cTelemetry; cTelemetry* Telemetry(); }
struct BasicString { BasicString* assign(const char* first, const char* last); };   // 0x00454cb0
struct MapStr { void RangeInitialize(const char* pBegin, const char* pEnd); };       // 0x0047d390
struct WStr6 { WStr6& Erase(uint32_t pos, uint32_t n); };                           // 0x004228e0
struct UIntVecOut { void push_back(const unsigned int& v); };                       // 0x00454860
namespace mig_s00425240 { struct ObjectVector { void Free(); }; }                   // 0x00425990
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);              // 0x0042dee0
extern wchar_t gEmptyString16[];
namespace eastl {
struct WideStringOps {
    unsigned int find_first_not_of(const wchar_t* p, unsigned int position, unsigned int n) const;   // 0x00547900
    unsigned int find_last_not_of(const wchar_t* p, unsigned int position, unsigned int n) const;    // 0x00547970
};
}

// ---- items of slice s005580e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
namespace eastl {
struct allocator_tag { allocator_tag() {} };
}
namespace eastl {
class allocator_s0055_80e0 { public:
    allocator_s0055_80e0() {}
    allocator_s0055_80e0(const allocator_tag& tag);
    const char* mpName;
    uint32_t mFlags;
};
}
namespace eastl {
struct sp_vector_allocator_s0055_80e0 : public allocator_s0055_80e0 { sp_vector_allocator_s0055_80e0() {} };
}
namespace eastl {
template<typename T, typename A>
struct VectorBase_s0055_80e0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    VectorBase_s0055_80e0() : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator() {}
    VectorBase_s0055_80e0(const allocator_tag& a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {}
    ~VectorBase_s0055_80e0();
};
}
namespace eastl {
template<typename T, typename A>
class vector_s0055_80e0 : public VectorBase_s0055_80e0<T, A> {
public:
    vector_s0055_80e0() { ScratchSlots<1>(); }
    vector_s0055_80e0(const vector_s0055_80e0& x);
    ~vector_s0055_80e0();
    void push_back(const T& value);
};
}
namespace eastl {
template<typename T>
inline void destruct(T* first, T* last) {
    for (; first < last; ++first)
        first->~T();
}
}
namespace eastl {
template<typename T>
class vector_s0055_80e0<T, allocator_s0055_80e0> : public VectorBase_s0055_80e0<T, allocator_s0055_80e0> {
public:
    typedef VectorBase_s0055_80e0<T, allocator_s0055_80e0> base_type;
    vector_s0055_80e0(const allocator_tag& a = allocator_tag()) : base_type(a) { ScratchSlots<10>(); }
    ~vector_s0055_80e0() { ScratchSlots<2>(); destruct(base_type::mpBegin, base_type::mpEnd); }
    size_t size() const { return (size_t)(base_type::mpEnd - base_type::mpBegin); }
    T& operator[](size_t n) { return *(base_type::mpBegin + n); }
};
}
namespace SP {
namespace FunctionalMatch {
enum eType_s0055_80e0 {
    kInteger_s0055_80e0 = 48342877,
    kFloat_s0055_80e0 = 48343039,
    kTerminal_s0055_80e0 = 48343507,
    kNotEqual_s0055_80e0 = 0xcba453f7
};
}
}
namespace SP {
namespace FunctionalMatch {
enum Sentinel_s0055_80e0 { kEndConstraint_s0055_80e0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s0055_80e0 { kEquals_s0055_80e0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum RangeConstraint_s0055_80e0 { kBetween_s0055_80e0 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum ToleranceConstraint { kWithin = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum NotEqualConstraint { kNotEquals = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum AnyConstraint { kAny = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s0055_80e0 {
    unsigned int mParameter;
    eType_s0055_80e0 mType;
    union {
        struct { int mMin; int mMax; } mIntVal;
        struct { float mMin; float mMax; } mFloatVal;
    };
    eastl::vector_s0055_80e0<Constraint_s0055_80e0, eastl::sp_vector_allocator_s0055_80e0> mConstraints;

    Constraint_s0055_80e0();
    Constraint_s0055_80e0(Sentinel_s0055_80e0);
    Constraint_s0055_80e0(unsigned int param, ToleranceConstraint, float value, float tolerance);
    Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, float minVal, float maxVal);
    Constraint_s0055_80e0(unsigned int param, EqualConstraint_s0055_80e0, int value);
    Constraint_s0055_80e0(unsigned int param, RangeConstraint_s0055_80e0, int minVal, int maxVal);
    Constraint_s0055_80e0(unsigned int param, NotEqualConstraint, int value);
    Constraint_s0055_80e0(AnyConstraint, eastl::vector_s0055_80e0<Constraint_s0055_80e0, eastl::sp_vector_allocator_s0055_80e0> constraints);
    bool IsCompound() const;
};
}
}
namespace SP {
using namespace FunctionalMatch;
}
// ---- items of slice s005580e0 end

// ---- items of slice s00553cc0 / s00554c30 begin ----
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" long _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(int64_t* p);
struct Key_s554250 { uint32_t mInstance; uint32_t mType; uint32_t mGroup; };
inline bool operator==(const Key_s554250& a, const Key_s554250& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
namespace eastl {
}
void* operator new[](unsigned int n, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line);
namespace eastl {
class allocator_s554170 { public:
    allocator_s554170() {}
    void* allocate(uint32_t n, int flags = 0) {
        return new ("EASTL", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 209) char[n];
    }
    void deallocate(void* p, uint32_t) { void* const pMemory = p; operator delete[](pMemory); }
};
extern "C" void* memset(void* p, int c, unsigned int n);
template <class T> struct equal_to_s554170 { equal_to_s554170() {} bool operator()(const T& a, const T& b) const { return a == b; } };
template <class T> struct hash_s554170 { uint32_t operator()(T val) const { return (uint32_t)val; } };
template <> struct hash_s554170<Key_s554250> { uint32_t operator()(const Key_s554250& k) const { return k.mInstance ^ k.mGroup; } };
template <class P> struct use_first_s554170 { const typename P::first_type& operator()(const P& x) const { return x.first; } };
template <class K> struct use_self_s554170 { const K& operator()(const K& x) const { return x; } };
struct mod_range_hashing { uint32_t operator()(uint32_t r, uint32_t n) const { return r % n; } };
struct default_ranged_hash {};
struct prime_rehash_policy_s554170 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
};
struct true_type {};

template <class V> struct hash_node_s554170 {
    V mValue;
    hash_node_s554170* mpNext;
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
template <class Node> struct hashtable_iterator_s554170 : public hashtable_iterator_base<Node> {
    hashtable_iterator_s554170(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_iterator_s554170(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
    hashtable_iterator_s554170(const hashtable_iterator_s554170& x) : hashtable_iterator_base<Node>(x.mpNode, x.mpBucket) {}
};
template <class Node> struct hashtable_const_iterator_s554170 : public hashtable_iterator_base<Node> {
    hashtable_const_iterator_s554170(Node* pNode = 0, Node** pBucket = 0) : hashtable_iterator_base<Node>(pNode, pBucket) {}
    hashtable_const_iterator_s554170(Node** pBucket) : hashtable_iterator_base<Node>(*pBucket, pBucket) {}
};
template <class Node> inline bool operator!=(const hashtable_iterator_base<Node>& a, const hashtable_iterator_base<Node>& b) { return a.mpNode != b.mpNode; }
template <class Node> struct insert_return_type {
    hashtable_iterator_s554170<Node> first;
    bool second;
};

template <class T1, class T2> struct pair_s554170 {
    typedef T1 first_type;
    typedef T2 second_type;
    T1 first;
    T2 second;
    pair_s554170(const T1& x, const T2& y) : first(x), second(y) {}
    template <class U, class V> pair_s554170(const pair_s554170<U, V>& p) : first(p.first), second(p.second) {}
};
template <class T1, class T2> inline pair_s554170<T1, T2> make_pair(T1 a, T2 b) { return pair_s554170<T1, T2>(a, b); }

template <class K, class V, class EK> class hashtable_s554170 {
public:
    typedef V value_type;
    typedef hash_node_s554170<V> node_type;
    typedef hashtable_iterator_s554170<node_type> iterator;
    typedef hashtable_const_iterator_s554170<node_type> const_iterator;
    hashtable_s554170(uint32_t nBucketCount, const hash_s554170<K>& h1, const mod_range_hashing& h2, const default_ranged_hash& h,
               const equal_to_s554170<K>& eq, const EK& ek, const allocator_s554170& a);
    ~hashtable_s554170() {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void clear() {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode, sizeof(node_type)); }
    node_type* DoAllocateNode(const value_type& value) {
        node_type* const pNode = (node_type*)EASTL_Allocate(&mAllocator, sizeof(node_type), __alignof(V), 0);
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
    equal_to_s554170<K> m_equal;
    hash_s554170<K> m_h1;
    mod_range_hashing m_h2;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy_s554170 mRehashPolicy;
    allocator_s554170 mAllocator;
};
}
namespace eastl {
template <class K, class V, class EK>
typename hashtable_s554170<K, V, EK>::node_type** hashtable_s554170<K, V, EK>::DoAllocateBuckets(uint32_t n)
{
    node_type** const pBucketArray = (node_type**)mAllocator.allocate((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = reinterpret_cast<node_type*>((uint32_t)~0);
    return pBucketArray;
}

template <class K, class V, class EK>
void hashtable_s554170<K, V, EK>::DoFreeNodes(node_type** pNodeArray, uint32_t n)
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

namespace eastl {
template <class T> struct char_traits_len;
template <class T> struct basic_string_s554170;
// The class under whose name src/game defines the narrow-string members.
template <class T> struct string_defs { typedef basic_string_s554170<T> Assign; typedef basic_string_s554170<T> Init; };
template <> struct string_defs<char> { typedef ::BasicString Assign; typedef ::MapStr Init; };
template <class T> struct basic_string_s554170 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s554170 mAllocator;

    enum { npos = 0xFFFFFFFF };
    basic_string_s554170() : mpBegin(0), mpEnd(0), mpCapacity(0) { AllocateSelf(); }
    void AllocateSelf() {
        mpBegin = (T*)gEmptyString16;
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
    uint32_t find_first_not_of(const T* p, uint32_t position = 0) const { return ((const WideStringOps*)this)->find_first_not_of(p, position, (uint32_t)CharStrlen(p)); }
    uint32_t find_last_not_of(const T* p, uint32_t position = npos) const { return ((const WideStringOps*)this)->find_last_not_of(p, position, (uint32_t)CharStrlen(p)); }
    basic_string_s554170& erase(uint32_t position = 0, uint32_t n = npos);
    void ltrim() {
        const T array[] = { ' ', '\t', 0 };
        ((::WStr6*)this)->Erase(0, find_first_not_of(array));
    }
    void rtrim() {
        const T array[] = { ' ', '\t', 0 };
        ((::WStr6*)this)->Erase(find_last_not_of(array) + 1, npos);
    }
    basic_string_s554170(const basic_string_s554170& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((typename string_defs<T>::Init*)this)->RangeInitialize(x.mpBegin, x.mpEnd); }
    basic_string_s554170(const T* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((typename string_defs<T>::Init*)this)->RangeInitialize(p, p + CharStrlen(p)); }
    ~basic_string_s554170() { DeallocateSelf(); }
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
    basic_string_s554170& operator=(const basic_string_s554170& x) {
        if (&x != this)
            ((typename string_defs<T>::Assign*)this)->assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    basic_string_s554170& assign(const T* pBegin, const T* pEnd);
    basic_string_s554170& assign(const T* p, uint32_t n) { return assign(p, p + n); }
    T* erase(T* pBegin, T* pEnd);
    basic_string_s554170& append(uint32_t n, T c);
    void resize(uint32_t n, T c);
};
typedef basic_string_s554170<char> string_s554760;
typedef basic_string_s554170<wchar_t> string16_s554b10;

template <class T> inline bool operator==(const basic_string_s554170<T>& a, const basic_string_s554170<T>& b)
{
    return ((a.size() == b.size()) && (memcmp(a.data(), b.data(), (unsigned int)a.size()) == 0));
}
template <class T> bool operator==(const basic_string_s554170<T>& a, const T* p);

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

struct sp_vector_allocator_s554170 {
    const char* mpName;
    uint32_t mFlags;
    static void FreeBlock(void* p) { void* const pMemory = p; operator delete[](pMemory); }
    void deallocate(void* p, uint32_t) {
        if (*((uint32_t*)p - 1))
            FreeBlock(p);
    }
};
struct vector_allocator {
    const char* mpName;
    uint32_t mFlags;
    void deallocate(void* p, uint32_t) { void* const pMemory = p; operator delete[](pMemory); }
};
template <class A> inline void EASTLFreeN(A& a, void* p, uint32_t n) { a.deallocate(p, n); }

template <class T, class A> struct VectorBase_s554b10 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;
    ~VectorBase_s554b10() {
        if (mpBegin)
            EASTLFreeN(mAllocator, mpBegin, (uint32_t)(mpCapacity - mpBegin) * sizeof(T));
    }
    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), 4, 0) : 0; }
    void DoFree(T* p, uint32_t n) {
        if (p)
            EASTLFreeN(mAllocator, p, n * sizeof(T));
    }
};

template <class T> T* uninitialized_relocate_ptr(T* first, T* last, T* dest);

template <class T, class A = sp_vector_allocator_s554170> class vector_s554760 : public VectorBase_s554b10<T, A> { public:
    typedef VectorBase_s554b10<T, A> base_type;
    typedef T* iterator;
    typedef const T* const_iterator;
    typedef T value_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    ~vector_s554760() { destruct(mpBegin, mpEnd); }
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
            erase(mpBegin + n, mpEnd);
    }
    void insert(iterator position, uint32_t n, const value_type& value) { ScratchSlots<1>(); DoInsertValues(position, n, value); }
    void DoInsertValues(iterator position, uint32_t n, const value_type& value);
    void DoInsertValue(iterator position, const value_type& value);
    uint32_t GetNewCapacity(uint32_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    iterator erase(iterator position) {
        if ((position + 1) < mpEnd)
            copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~T();
        return position;
    }
    iterator erase(iterator first, iterator last) {
        iterator const position = copy(last, mpEnd, first);
        destruct(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

template <class T, class A>
void vector_s554760<T, A>::DoInsertValue(iterator position, const value_type& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) value_type(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = base_type::DoAllocate(nNewSize);
        ScratchSlots<20>();
        T* pNewEnd = uninitialized_relocate_ptr(mpBegin, position, pNewData);
        ::new (pNewEnd) value_type(value);
        pNewEnd = uninitialized_relocate_ptr(position, mpEnd, ++pNewEnd);
        base_type::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

template <class T> struct less_s554f20 { bool operator()(const T& a, const T& b) const { return a < b; } };
template <class T1, class T2> struct pair2 { T1 first; T2 second; };

template <class ForwardIterator, class T, class Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare);

template <class Key, class Compare = less_s554f20<Key> >
class vector_set_s554f20 : public vector_s554760<Key, vector_allocator> { public:
    typedef vector_s554760<Key, vector_allocator> base_type;
    typedef Key* iterator;
    typedef Key value_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    Compare mCompare;

    pair_s554170<iterator, bool> insert(const value_type& value) {
        const iterator itLB(lower_bound(base_type::begin(), base_type::end(), value, mCompare));
        if ((itLB != base_type::end()) && !mCompare(value, *itLB))
            return pair_s554170<iterator, bool>(itLB, false);
        ScratchSlots<3>();
        return pair_s554170<iterator, bool>(insert(itLB, value), true);
    }
    iterator insert(iterator position, const value_type& value);
    pair_s554170<iterator, iterator> equal_range(const Key& k);
    iterator find(const Key& k) {
        ScratchSlots<5>();
        const pair_s554170<iterator, iterator> pairIts(equal_range(k));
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

}

// ---- slice s00554c30 out-of-line template definitions ----
namespace eastl {

template <class ForwardIterator, class T, class Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare) {
    ScratchSlots<1>();
    int n40 = (int)(last - first);
    while (n40 > 0) {
        ForwardIterator idx = first;
        const int result = n40 >> 1;
        idx += result;
        if (compare(*idx, value)) {
            ++idx;
            first = idx;
            n40 -= result + 1;
        } else {
            n40 = result;
        }
    }
    return first;
}

template <class T>
bool operator==(const basic_string_s554170<T>& a, const T* p) {
    const uint32_t n = (uint32_t)basic_string_s554170<T>::CharStrlen(p);
    return (a.size() == n) && (memcmp(a.data(), p, n) == 0);
}

template <class Key, class Compare>
eastl::pair_s554170<typename vector_set_s554f20<Key, Compare>::iterator, typename vector_set_s554f20<Key, Compare>::iterator>
vector_set_s554f20<Key, Compare>::equal_range(const Key& k) {
    const iterator t14(lower_bound(base_type::begin(), base_type::end(), k, mCompare));
    if ((t14 == base_type::end()) || mCompare(k, *t14))
        return pair_s554170<iterator, iterator>(t14, t14);
    iterator tmp(t14);
    ++tmp;
    return pair_s554170<iterator, iterator>(t14, tmp);
}

template <class Key, class Compare>
typename vector_set_s554f20<Key, Compare>::iterator
vector_set_s554f20<Key, Compare>::insert(iterator position, const value_type& value) {
    const uint32_t n = (uint32_t)(position - base_type::mpBegin);
    if ((position != base_type::mpEnd) || (base_type::mpEnd == base_type::mpCapacity))
        base_type::DoInsertValue(position, value);
    else
        new (base_type::mpEnd++) value_type(value);
    return base_type::mpBegin + n;
}

template <typename T, typename Tag>
T* uninitialized_copy(T** out, T* first, T* last, T* dest, Tag) {
    T* current = dest;
    for (; first != last; ++first, ++current)
        ::new ((void*)current) T(*first);
    *out = current;
    return *out;
}

template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* dest) {
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) T(*first);
    return dest;
}

template <class T1, class T2>
inline void construct(T1* p, const T2& value) { ::new ((void*)p) T1(value); }

template <typename T, typename Tag>
void uninitialized_fill_n_ptr(T* first, uint32_t n, const T& value, Tag) {
    T* current = first;
    for (; n > 0; --n, ++current) {
        void* p = current;
        ::new (p) T(value);
    }
}

template <typename T>
T* uninitialized_relocate_ptr(T* first, T* last, T* dest) {
    T* const pNewEnd = uninitialized_copy_ptr(first, last, dest);
    for (; first != last; ++first)
        first->~T();
    return pNewEnd;
}

template <class ForwardIterator, class T>
void fill(ForwardIterator first, ForwardIterator last, const T& value) {
    for (; first != last; ++first)
        *first = value;
}

template <class T, class A>
void vector_s554760<T, A>::DoInsertValues(iterator position, uint32_t n, const value_type& value) {
    if ((uint32_t)(mpCapacity - mpEnd) < n) {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nGrowSize = GetNewCapacity(nPrevSize);
        const uint32_t nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        T* const pNewData = base_type::DoAllocate(nNewSize);
        T* pNewEnd = uninitialized_relocate_ptr(mpBegin, position, pNewData);
        uninitialized_fill_n_ptr(pNewEnd, n, value, true_type());
        pNewEnd = uninitialized_relocate_ptr(position, mpEnd, pNewEnd + n);
        base_type::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    } else if (n > 0) {
        const value_type temp = value;
        const uint32_t nExtra = (uint32_t)(mpEnd - position);
        if (n < nExtra) {
            T* pResult;
            uninitialized_copy(&pResult, mpEnd - n, mpEnd, mpEnd, true_type());
            copy_backward(position, mpEnd - n, mpEnd);
            fill(position, position + n, temp);
        } else {
            uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp, true_type());
            T* pResult;
            uninitialized_copy(&pResult, position, mpEnd, mpEnd + n - nExtra, true_type());
            fill(position, mpEnd, temp);
        }
        mpEnd += n;
    }
}

}
// ---- items of slice s00553cc0 / s00554c30 end ----

// @ 0x00554170 string16::ltrim
// @ 0x005541E0 string16::rtrim
template void eastl::basic_string_s554170<wchar_t>::ltrim();
template void eastl::basic_string_s554170<wchar_t>::rtrim();
// @ 0x00554250 hashtable<uint64_t, Key>::DoAllocateNode
// @ 0x005542D0 hashtable<uint64_t, Key>::DoRehash
// @ 0x005543A0 hashtable<uint64_t, Key>::DoFreeNodes
// @ 0x00554410 hashtable<uint64_t, Key>::DoAllocateBuckets
template class eastl::hashtable_s554170<uint64_t, eastl::pair_s554170<const uint64_t, Key_s554250>, eastl::use_first_s554170<eastl::pair_s554170<const uint64_t, Key_s554250> > >;
// @ 0x00554480 hashtable<Key, uint64_t>::DoRehash
typedef eastl::pair_s554170<const Key_s554250, uint64_t> kvpair_s554480;
typedef eastl::use_first_s554170<kvpair_s554480> usefirst_s554480;
template class eastl::hashtable_s554170<Key_s554250, kvpair_s554480, usefirst_s554480>;
// @ 0x00554560 hashtable<uint64_t> (hash_set)::DoAllocateNode
template class eastl::hashtable_s554170<uint64_t, uint64_t, eastl::use_self_s554170<uint64_t> >;
// @ 0x00554760 vector<string>::erase(iterator, iterator)
// @ 0x00554820 vector<string>::DoInsertValue
template struct eastl::vector_s554760<eastl::string_s554760>;
// @ 0x00554B10 VectorBase<string16>::~VectorBase
template struct eastl::VectorBase_s554b10<eastl::string16_s554b10, eastl::sp_vector_allocator_s554170>;
// @ 0x00554B60 vector<string16>::erase(iterator, iterator)
template struct eastl::vector_s554760<eastl::string16_s554b10>;
// @ 0x00554F20 vector_set<uint32_t>::insert(iterator, const value_type&)
// @ 0x00555980 vector_set<uint32_t>::equal_range
// @ 0x00555A20 lower_bound<uint32_t*, uint32_t, less<uint32_t> >
template struct eastl::vector_set_s554f20<uint32_t>;

// ---- items of slice s00554690 begin ----
struct PollenRecordKey_s554690 { uint32_t a, b, c, d; };
struct __declspec(align(8)) PollenRecordNode_s554690 {
    PollenRecordKey_s554690 value;
    PollenRecordNode_s554690* next;
};
struct PollenRecordTable_s554690 {
    uint32_t pad0;
    PollenRecordNode_s554690** buckets;
    uint32_t bucketCount;
    void DoRehash(unsigned n);
    inline unsigned BucketIndex(const PollenRecordNode_s554690* node, unsigned n) const {
        unsigned hash = node->value.a;
        return hash % n;
    }
    inline void DoFreeBuckets(PollenRecordNode_s554690** b, unsigned n) {
        if (n > 1) {
            PollenRecordNode_s554690** allocation = b;
            operator delete[](allocation);
        }
    }
};
// ---- items of slice s00554690 end ----

// @ 0x00554690
void PollenRecordTable_s554690::DoRehash(unsigned n)
{
    PollenRecordNode_s554690** newBuckets = (PollenRecordNode_s554690**)((eastl::hashtable_s554170<uint64_t, eastl::pair_s554170<const uint64_t, Key_s554250>, eastl::use_first_s554170<eastl::pair_s554170<const uint64_t, Key_s554250> > >*)this)->DoAllocateBuckets(n);
    PollenRecordNode_s554690* node;
    for (unsigned i = 0; i < bucketCount; ++i) {
        while ((node = buckets[i]) != 0) {
            unsigned idx = BucketIndex(node, n);
            buckets[i] = node->next;
            node->next = newBuckets[idx];
            newBuckets[idx] = node;
        }
    }
    DoFreeBuckets(buckets, bucketCount);
    bucketCount = n;
    buckets = newBuckets;
}

// ---- items of slice s005550a0 / s005554e0 begin ----
struct C_00530670 { int FUN_00530670(); };
extern "C" int __cdecl FUN_005554e0(int a4, int a8, int a12);
extern "C" void __cdecl FUN_00555aa0(...);
extern "C" void __cdecl FUN_00555b40(...);
struct C_005550a0 { void FUN_005550a0(int a4, int a8, int a12); };
struct Elem24 { Elem24 *DeletingDtor(unsigned int); };
extern "C" int __cdecl FUN_00555bc0(...);
#pragma pack(push, 1)
struct Fr0_005554e0 {
    int v_l40;
    int v_l36;
    int dead0[3];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l17;
    int dead4[1];
    char dead5;
    char dead6;
    char dead7;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
// ---- items of slice s005550a0 / s005554e0 end ----

// @ 0x005550a0
void C_005550a0::FUN_005550a0(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15;
    int v_l8;
    int v_l64_z;
    int v_l60_f;
    unsigned char v_l54_s;
    char dead_1_12;
    int v_l52_w;
    int v_l48;
    int v_l124_c;
    int v_l120_21;
    unsigned char v_l114_12;
    char dead_3_16;
    int v_l112_14;
    int v_l108_63;
    int v_l104_30;
    unsigned char v_l98_i;
    char dead_2_b;
    int v_l96_a;
    int v_l92;
    int v_l88_m;
    unsigned char v_l83_o;
    unsigned char v_l82_52;
    unsigned char v_l81_c;
    int v_l80_h;
    int v_l76_c;
    int v_l72_a;
    int v_l68;
    int v_l128;
    int v_l140_11;
    int v_l136_13;
    int v_l132;
    int dead_4_c[14];
    int v_l144;
    unsigned char v_l202_20;
    char dead_5;
    int dead_6_27[9];
    int v_l212;
    int v_l208;
    int v_l260;
    int v_l256;
    int v_l252;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 4)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            v_l24 = 0;
            v_l20_q = 0;
            v_l16_i = 0;
            ((MapStr*)(int)&v_l24)->RangeInitialize((const char*)(int)*(int*)(char*)a12, (const char*)(int)*(int*)((char*)a12 + 4));
            v_l28_g = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 4);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l28_g) {
                v_l80_h = (int)(int)*(int*)((char*)(int)this + 4);
                v_l76_c = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_a = (int)(int)*(int*)((char*)(int)this + 4) - (a8 << 4);
                v_l60_f = v_l80_h;
                v_l64_z = v_l76_c;
                v_l68 = v_l72_a;
                FUN_00555aa0((unsigned int)(int)&v_l52_w, (unsigned int)v_l68, (unsigned int)v_l64_z, (unsigned int)v_l60_f, (unsigned int)(int)v_l54_s);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l82_52 = (unsigned char)0;
                v_l81_c = (unsigned char)0;
                v_l83_o = (unsigned char)0;
                v_l92 = v_l8;
                v_l88_m = v_l8 - (a8 << 4);
                while (v_l88_m != a4) {
                    v_l88_m = v_l88_m - 16;
                    v_l92 = v_l92 - 16;
                    if (v_l88_m != v_l92) {
                        ((BasicString*)v_l92)->assign((const char *)((unsigned int)(int)*(int*)(char*)v_l88_m), (const char *)((unsigned int)(int)*(int*)((char*)v_l88_m + 4)));
                    }
                }
                v_l96_a = a4;
                for (; v_l96_a != (a8 << 4) + a4; v_l96_a = v_l96_a + 16) {
                    if ((int)&v_l24 != v_l96_a) {
                        ((BasicString*)v_l96_a)->assign((const char *)((unsigned int)v_l24), (const char *)((unsigned int)v_l20_q));
                    }
                }
            } else {
                v_l108_63 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l104_30 = v_l108_63;
                FUN_00555b40((unsigned int)v_l104_30, (unsigned int)(a8 - v_l28_g), (unsigned int)(int)&v_l24, (unsigned int)(int)v_l98_i);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l140_11 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l136_13 = v_l8;
                v_l132 = a4;
                v_l120_21 = v_l140_11;
                v_l124_c = v_l136_13;
                v_l128 = v_l132;
                FUN_00555aa0((unsigned int)(int)&v_l112_14, (unsigned int)v_l128, (unsigned int)v_l124_c, (unsigned int)v_l120_21, (unsigned int)(int)v_l114_12);
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l144 = a4;
                for (; v_l144 != v_l8; v_l144 = v_l144 + 16) {
                    if ((int)&v_l24 != v_l144) {
                        ((BasicString*)v_l144)->assign((const char *)((unsigned int)v_l24), (const char *)((unsigned int)v_l20_q));
                    }
                }
            }
            ((C_00530670*)(int)&v_l24)->FUN_00530670();
        }
    } else {
        v_l40_h = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4);
        v_l48 = (int)(int)((unsigned int)v_l40_h > (unsigned int)0 ? v_l40_h << 1 : 1);
        v_l32_p = (int)(int)((unsigned int)v_l48 > (unsigned int)(v_l40_h + a8) ? v_l48 : v_l40_h + a8);
        v_l44_f = (int)(int)(v_l32_p != 0 ? (int)(int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)(v_l32_p << 4), (unsigned int)4, (unsigned int)0) : 0);
        v_l36_c = (int)(int)FUN_005554e0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l44_f);
        v_l212 = v_l36_c;
        v_l208 = v_l212;
        FUN_00555b40((unsigned int)v_l208, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l202_20);
        v_l36_c = (int)(int)FUN_005554e0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((a8 << 4) + v_l36_c));
        v_l260 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
        v_l256 = (int)(int)*(int*)(char*)(int)this;
        if (v_l256 != 0) {
            if ((int)*(int*)((char*)v_l256 - 4) != 0) {
                v_l252 = v_l256;
                operator delete[]((void*)((unsigned int)v_l252));
            }
        }
        *(int*)(char*)(int)this = v_l44_f;
        *(int*)((char*)(int)this + 4) = v_l36_c;
        *(int*)((char*)(int)this + 8) = (v_l32_p << 4) + v_l44_f;
    }
    return;
}

// @ 0x005554e0
extern "C" int __cdecl FUN_005554e0(int a4, int a8, int a12)
{
    Fr0_005554e0 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l8 = (int)(int)FUN_00555bc0((unsigned int)a4, (unsigned int)a8, (unsigned int)a12);
    fb.v_l17 = (unsigned char)0;
    fb.v_l40 = a12;
    fb.v_l36 = a4;
    for (; fb.v_l36 != a8; fb.v_l36 = fb.v_l36 + 16, fb.v_l40 = fb.v_l40 + 16) {
        ((Elem24*)fb.v_l36)->DeletingDtor((unsigned int)0);
    }
    return fb.v_l8;
}

// ---- 0x00555540: eastl::vector<eastl::string16>::DoInsertValues (the string16 twin of 0x005550a0) ----
struct WString {
    void AllocateSelf(const wchar_t* first, const wchar_t* last);   // 0x00423820
    void FreeBuffer();                                              // 0x004237d0
};
extern "C" int __cdecl FUN_0054b510(int a4, int a8, int a12, int a16);
extern "C" void __cdecl FUN_00555c40(int a4, int a8, int a12);
eastl::string16* UninitializedRelocate_s00549e40(eastl::string16* first, eastl::string16* last, eastl::string16* dest);   // 0x00549e40
struct StringVector_s00555540 {
    int mpBegin;
    int mpEnd;
    int mpCapacity;
    void DoInsertValues(int position, int n, int value);
};

// @ 0x00555540
void StringVector_s00555540::DoInsertValues(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15;
    int v_l8;
    int v_l64_z;
    int v_l60_f;
    unsigned char v_l54_s;
    char dead_1_12;
    int v_l52_w;
    int v_l48;
    int v_l124_c;
    int v_l120_21;
    unsigned char v_l114_12;
    char dead_3_16;
    int v_l112_14;
    int v_l108_63;
    int v_l104_30;
    unsigned char v_l98_i;
    char dead_2_b;
    int v_l96_a;
    int v_l92;
    int v_l88_m;
    unsigned char v_l83_o;
    unsigned char v_l82_52;
    unsigned char v_l81_c;
    int v_l80_h;
    int v_l76_c;
    int v_l72_a;
    int v_l68;
    int v_l128;
    int v_l140_11;
    int v_l136_13;
    int v_l132;
    int dead_4_c[14];
    int v_l144;
    unsigned char v_l202_20;
    char dead_5;
    int dead_6_27[9];
    int v_l212;
    int v_l208;
    int v_l260;
    int v_l256;
    int v_l252;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)mpCapacity - (int)mpEnd) >> 4)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            v_l24 = 0;
            v_l20_q = 0;
            v_l16_i = 0;
            ((WString*)&v_l24)->AllocateSelf(*(const wchar_t**)a12, *(const wchar_t**)(a12 + 4));
            v_l28_g = (int)(int)((int)((int)mpEnd - a4) >> 4);
            v_l8 = (int)(int)mpEnd;
            if ((unsigned int)a8 < (unsigned int)v_l28_g) {
                v_l80_h = (int)(int)mpEnd;
                v_l76_c = (int)(int)mpEnd;
                v_l72_a = (int)(int)((int)mpEnd - (a8 << 4));
                v_l60_f = v_l80_h;
                v_l64_z = v_l76_c;
                v_l68 = v_l72_a;
                ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_0054b510)((unsigned int)(int)&v_l52_w, (unsigned int)v_l68, (unsigned int)v_l64_z, (unsigned int)v_l60_f, (unsigned int)(int)v_l54_s);
                mpEnd = (int)(int)((a8 << 4) + (int)mpEnd);
                v_l82_52 = (unsigned char)0;
                v_l81_c = (unsigned char)0;
                v_l83_o = (unsigned char)0;
                v_l92 = v_l8;
                v_l88_m = v_l8 - (a8 << 4);
                while (v_l88_m != a4) {
                    v_l88_m = v_l88_m - 16;
                    v_l92 = v_l92 - 16;
                    if (v_l88_m != v_l92) {
                        ((eastl::basic_string<wchar_t>*)v_l92)->assign(*(const wchar_t**)v_l88_m, *(const wchar_t**)(v_l88_m + 4));
                    }
                }
                v_l96_a = a4;
                for (; v_l96_a != (a8 << 4) + a4; v_l96_a = v_l96_a + 16) {
                    if ((int)&v_l24 != v_l96_a) {
                        ((eastl::basic_string<wchar_t>*)v_l96_a)->assign((const wchar_t*)v_l24, (const wchar_t*)v_l20_q);
                    }
                }
            } else {
                v_l108_63 = (int)(int)mpEnd;
                v_l104_30 = v_l108_63;
                ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int))&FUN_00555c40)((unsigned int)v_l104_30, (unsigned int)(a8 - v_l28_g), (unsigned int)(int)&v_l24, (unsigned int)(int)v_l98_i);
                mpEnd = (int)(int)((a8 - v_l28_g << 4) + (int)mpEnd);
                v_l140_11 = (int)(int)mpEnd;
                v_l136_13 = v_l8;
                v_l132 = a4;
                v_l120_21 = v_l140_11;
                v_l124_c = v_l136_13;
                v_l128 = v_l132;
                ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))&FUN_0054b510)((unsigned int)(int)&v_l112_14, (unsigned int)v_l128, (unsigned int)v_l124_c, (unsigned int)v_l120_21, (unsigned int)(int)v_l114_12);
                mpEnd = (int)(int)((v_l28_g << 4) + (int)mpEnd);
                v_l144 = a4;
                for (; v_l144 != v_l8; v_l144 = v_l144 + 16) {
                    if ((int)&v_l24 != v_l144) {
                        ((eastl::basic_string<wchar_t>*)v_l144)->assign((const wchar_t*)v_l24, (const wchar_t*)v_l20_q);
                    }
                }
            }
            ((WString*)&v_l24)->FreeBuffer();
        }
    } else {
        v_l40_h = (int)(int)((int)((int)mpEnd - (int)mpBegin) >> 4);
        v_l48 = (int)(int)((unsigned int)v_l40_h > (unsigned int)0 ? v_l40_h << 1 : 1);
        v_l32_p = (int)(int)((unsigned int)v_l48 > (unsigned int)(v_l40_h + a8) ? v_l48 : v_l40_h + a8);
        v_l44_f = (int)(int)(v_l32_p != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l32_p << 4), (unsigned int)4, (unsigned int)0) : 0);
        v_l36_c = (int)(int)UninitializedRelocate_s00549e40((eastl::string16*)mpBegin, (eastl::string16*)a4, (eastl::string16*)v_l44_f);
        v_l212 = v_l36_c;
        v_l208 = v_l212;
        ((void (__cdecl*)(unsigned int, unsigned int, unsigned int, unsigned int))&FUN_00555c40)((unsigned int)v_l208, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l202_20);
        v_l36_c = (int)(int)UninitializedRelocate_s00549e40((eastl::string16*)a4, (eastl::string16*)mpEnd, (eastl::string16*)((a8 << 4) + v_l36_c));
        v_l260 = (int)(int)((int)((int)mpCapacity - (int)mpBegin) >> 4);
        v_l256 = (int)(int)mpBegin;
        if (v_l256 != 0) {
            if ((int)*(int*)((char*)v_l256 - 4) != 0) {
                v_l252 = v_l256;
                operator delete[]((void*)v_l252);
            }
        }
        mpBegin = v_l44_f;
        mpEnd = v_l36_c;
        mpCapacity = (v_l32_p << 4) + v_l44_f;
    }
    return;
}

// ---- items of slice s00555c40_lift begin ----
#pragma optimize("y", off)
struct C_00423820 { void FUN_00423820(unsigned int, unsigned int); };
// ---- items of slice s00555c40_lift end ----

// @ 0x00555c40
extern "C" void __cdecl FUN_00555c40(int a4, int a8, int a12)
{
    int v_l8;
    int v_l20_j;
    int v_l16;
    int v_l12;
    v_l8 = a4;
    for (; (unsigned int)a8 > (unsigned int)0; *(int*)&a8 = a8 - 1, v_l8 = v_l8 + 16) {
        v_l16 = v_l8;
        v_l12 = v_l16;
        if (v_l12 != 0) {
            *(int*)(char*)v_l12 = 0;
            *(int*)((char*)v_l12 + 4) = 0;
            *(int*)((char*)v_l12 + 8) = 0;
            ((C_00423820*)v_l12)->FUN_00423820((unsigned int)(int)*(int*)(char*)a12, (unsigned int)(int)*(int*)((char*)a12 + 4));
            v_l20_j = v_l12;
        } else {
            v_l20_j = 0;
        }
    }
    return;
}

// @ 0x00555BC0
template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* dest) {
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) T(*first);
    return dest;
}

// ---- items of slice s00555bc0 begin ----
namespace SP {
namespace W1G2_55 {

struct Key { uint32_t mInstance; uint32_t mType; uint32_t mGroup; };
inline bool operator==(const Key& a, const Key& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }

template <class T> class AutoRef_s555cc0 {
public:
    T* mpObject;
    AutoRef_s555cc0(T* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef_s555cc0() { if (mpObject) mpObject->Release(); }
    AutoRef_s555cc0& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    T** AsPPTypeParam() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    T* get() const { return mpObject; }
};

class Property_s555cc0;
class Property_s555cc0 {
public:
    virtual void v00();
    uint32_t mPad04[3];
    uint16_t mFlags;
    uint16_t mType;
    float* GetFloat();
};
class IPropManager_s555cc0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, SP::cPropertyList** dst);
    virtual void GetGlobalProperty(uint32_t id, SP::cPropertyList** dst);
};
bool GetPropertyVector(SP::cPropertyList* pProp, uint32_t id, uint32_t* pCount, void** pData);

class ResourceObject_s555cc0 {
public:
    virtual int AddRef();
    virtual int Release();
    virtual void v2();
    virtual void* Cast(uint32_t typeId);
};
struct ResourceKey_s555cf0 : public Key {
    ResourceKey_s555cf0(uint64_t instance, uint32_t type, uint32_t group) { mInstance = (uint32_t)instance; mType = type; mGroup = group; }
};
class IResourceManagerEx_s555cc0 {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const Key& key, ResourceObject_s555cc0** ppResource, int, int, int, int);
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(void* pResource, int, void* pPayload, int, int);
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual void* GetResourceKeyed(void* pKey);
};

class Meta_s555cc0 {
public:
    virtual int AddRef();
    virtual int Release();
    int GetZCount();
    uint32_t Entry(uint32_t index);
    bool HasEntry(void* pKey);
    void AddEntry(int hash);
    void RemoveEntry(int hash);
    uint32_t mPad04;
    uint32_t mResourceId;
};
Meta_s555cc0* GetMeta(ResourceObject_s555cc0** ppResource);

class AssetDir_s555cc0 { public: bool Save(); };
class cAssetManager_s555cc0 {
public:
    uint32_t mPad00[0x58 / 4];
    AssetDir_s555cc0* mpAssetDir;
};

struct VecAllocTag_s555cc0 { VecAllocTag_s555cc0() {} };
struct VecAlloc_s555cc0 { VecAlloc_s555cc0(const VecAllocTag_s555cc0& tag); };
struct SimpleVectorU32_s555cc0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    VecAlloc_s555cc0 mAlloc;
    ~SimpleVectorU32_s555cc0() {
        for (uint32_t* p = mpBegin; p < mpEnd; ++p) { }
        ((::mig_s00425240::ObjectVector*)this)->Free();
    }
    uint32_t& operator[](int index) { return mpBegin[index]; }
};

extern uint32_t g_axisTable[4][4][4][4];
class cModelPartSummary_s555cc0 { public: void SaveAssetDir(uint32_t arg); };

}  // namespace W1G2_55
}  // namespace SP
// ---- items of slice s00555bc0 end ----

namespace SP { namespace W1G2_55 {

// @ 0x00555cc0
void cModelPartSummary_s555cc0::SaveAssetDir(uint32_t arg)
{
    cAssetManager_s555cc0* mgr = ((cAssetManager_s555cc0*)::SP::Telemetry());
    AssetDir_s555cc0* dir = mgr->mpAssetDir;
    dir->Save();
}

// @ 0x00555cf0
Meta_s555cc0* GetModelMeta(Key* key)
{
    AutoRef_s555cc0<ResourceObject_s555cc0> res;
    if (((IResourceManagerEx_s555cc0*)::SP::ResourceManager())->GetResource(ResourceKey_s555cf0(key->mInstance, 0x30bdee3, key->mGroup), res.AsPPTypeParam(), 0, 0, 0, 0))
        return GetMeta(&res.mpObject);
    return 0;
}

// @ 0x00555dd0
uint32_t GetPartPropertyId(uint32_t instance)
{
    uint32_t result = 0;
    AutoRef_s555cc0<SP::cPropertyList> pProp;
    if (SP::PropertyManager()->GetPropertyList(instance, 0xf865c777, pProp.AsPPTypeParam()))
        SP::GetPropertyAsKeyInstance(pProp.get(), 0x54d95164, &result);
    return result;
}

// @ 0x00555e80
void GetPartPropertyVector(uint32_t instance, SimpleVectorU32_s555cc0* pOut)
{
    AutoRef_s555cc0<SP::cPropertyList> prop;
    if (SP::PropertyManager()->GetPropertyList(instance, 0xf865c777, prop.AsPPTypeParam())) {
        int count;
        void* pData;
        pData = 0;
        count = 0;
        if (GetPropertyVector(prop.get(), 0x54d95163, (uint32_t*)&count, &pData)) {
            ScratchSlots<2>();
            for (int i = 0; i < count; ++i) {
                uint32_t value = *(uint32_t*)((char*)pData + i * 12);
                ((::UIntVecOut*)pOut)->push_back(value);
            }
        }
    }
}

// @ 0x00555f70
void SummarizeVehiclePart(Key* key, uint32_t partID)
{
    uint32_t id = GetPartPropertyId(partID);
    if (id != 0 && (key->mType == 0x2b978c46 || key->mType == 0x3d97a8e4)) {
        AutoRef_s555cc0<Meta_s555cc0> res(GetModelMeta(key));
        void* resource;
        uint32_t unused;
        if (res.get()) {
            SimpleVectorU32_s555cc0 matchingEntries = { 0, 0, 0, VecAllocTag_s555cc0() };
            for (int i = 0, num = res.get()->GetZCount(); i < num; ++i) {
                uint32_t entry = res.get()->Entry(i);
                if (GetPartPropertyId(entry) == id)
                    ((::UIntVecOut*)&matchingEntries)->push_back(entry);
            }
            ScratchSlots<2>();
            {
                int j = 0;
                for (int count = (int)(matchingEntries.mpEnd - matchingEntries.mpBegin); j < count; ++j)
                    res.get()->RemoveEntry(matchingEntries[j]);
            }
            res.get()->AddEntry((int)partID);
            resource = ((IResourceManagerEx_s555cc0*)::SP::ResourceManager())->GetResourceKeyed(&res.get()->mResourceId);
            if (resource)
                ((IResourceManagerEx_s555cc0*)::SP::ResourceManager())->v20(res.get(), 0, resource, 0, 0);
        }
        ScratchSlots<3>();
    }
}

// @ 0x00556140
uint32_t FindModelPart(Key* key, uint32_t partID)
{
    uint32_t result = 0;
    if (key->mType == 0x2b978c46 || key->mType == 0x3d97a8e4) {
        AutoRef_s555cc0<Meta_s555cc0> res(GetModelMeta(key));
        if (res.get()) {
            for (int i = 0, num = res.get()->GetZCount(); i < num; ++i) {
                uint32_t entry = res.get()->Entry(i);
                if (GetPartPropertyId(entry) == partID) {
                    result = entry;
                    break;
                }
            }
        }
    }
    return result;
}

// @ 0x00556210
bool KeyHasAxis(Key* key, void* axis)
{
    if (key->mType == 0x2b978c46) {
        AutoRef_s555cc0<Meta_s555cc0> res(GetModelMeta(key));
        if (res.get())
            return res.get()->HasEntry(axis);
    }
    return false;
}

// @ 0x005562A0
void KeyResetAxis(Key* key, uint32_t partID)
{
    if (key->mType == 0x2b978c46 || key->mType == 0x3d97a8e4) {
        AutoRef_s555cc0<Meta_s555cc0> res(GetModelMeta(key));
        void* resource;
        uint32_t unused;
        if (res.get()) {
            SimpleVectorU32_s555cc0 matchingEntries = { 0, 0, 0, VecAllocTag_s555cc0() };
            for (int i = 0, num = res.get()->GetZCount(); i < num; ++i) {
                uint32_t entry = res.get()->Entry(i);
                if (GetPartPropertyId(entry) == partID)
                    ((::UIntVecOut*)&matchingEntries)->push_back(entry);
            }
            ScratchSlots<2>();
            {
                int j = 0;
                for (int count = (int)(matchingEntries.mpEnd - matchingEntries.mpBegin); j < count; ++j)
                    res.get()->RemoveEntry(matchingEntries[j]);
            }
            resource = ((IResourceManagerEx_s555cc0*)::SP::ResourceManager())->GetResourceKeyed(&res.get()->mResourceId);
            if (resource)
                ((IResourceManagerEx_s555cc0*)::SP::ResourceManager())->v20(res.get(), 0, resource, 0, 0);
        }
        ScratchSlots<3>();
    }
}

// @ 0x00556440
uint32_t KeyCombine(int arg1, int arg2, int arg3, int arg4)
{
    int k = 0;
    int j = 0;
    int i = 0;
    int n = 0;
    switch (arg1) {
    case 0: k = 0; break;
    case (int)0xcfb01b93: k = 1; break;
    case 0x5ece4770: k = 2; break;
    case (int)0xa8ec6f99: k = 3; break;
    }
    switch (arg2) {
    case 0: j = 0; break;
    case 0x17e5ef84: j = 1; break;
    case (int)0xb9de15f2: j = 2; break;
    case (int)0xfd159d91: j = 3; break;
    }
    switch (arg3) {
    case 0: i = 0; break;
    case 0xcac124d: i = 1; break;
    case (int)0xc2ca9495: i = 2; break;
    case 0x60a78928: i = 3; break;
    }
    switch (arg4) {
    case 0: n = 0; break;
    case 0xa35d0f5: n = 1; break;
    case 0x3360727f: n = 2; break;
    case (int)0x6aeb96a1: n = 3; break;
    }
    return g_axisTable[n][i][k][j];
}

}  }  // namespace SP::W1G2_55

// @ 0x005587f0
namespace SP { namespace FunctionalMatch {
Constraint_s0055_80e0::Constraint_s0055_80e0()
: mType(kTerminal_s0055_80e0) {
}
}}  // namespace SP::FunctionalMatch
