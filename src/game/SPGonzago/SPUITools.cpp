// src/game/SPGonzago/SPUITools.cpp -- migrated from slice(s) s0107b260, s0107a510, s00e17c10, s004b5690 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUITools.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_149c658[];
extern "C" char g_149c660[];
extern "C" char g_149c67c[];

#include "game/types.h"
#include "EA/Variant.h"
#include "SP/cSPMission.h"
#include "SP/cPlayerViews.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cInputStrategy.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPPlanetaryArtifact.h"
#include <intrin.h>
#include <new>
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace SP { void* MissionUI(); }    // 0x00b3d3f0
using SP::cSPMission;
using SP::cPropertyList;

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, uint32_t n);                     // 0x11e0744 (static CRT memmove)

// ---- items of slice s004b5690 begin (TODO(rewrite): local stubs, replace by canonical classes)
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
__forceinline void EASTL_allocator_deallocate(void* p) { operator delete[](p); }                  // 0xf47380
extern "C" void* __cdecl memmove_nd(void* dst, const void* src, uint32_t n);                     // 0x11e0744 (static CRT memmove)
namespace eastl {
template <typename T, T v> struct integral_constant { static const T value = v; };
}
namespace eastl {
typedef integral_constant<bool, true>  true_type;
}
namespace eastl {
typedef integral_constant<bool, false> false_type;
}
namespace eastl {
struct input_iterator_tag { input_iterator_tag() {} };
}
namespace eastl {
struct forward_iterator_tag : public input_iterator_tag { forward_iterator_tag() {} };
}
namespace eastl {
struct bidirectional_iterator_tag : public forward_iterator_tag { bidirectional_iterator_tag() {} };
}
namespace eastl {
struct random_access_iterator_tag : public bidirectional_iterator_tag { random_access_iterator_tag() {} };
}
namespace eastl {
template <typename T> struct has_trivial_relocate : public false_type {};
}
namespace eastl {
template <typename It> struct Iterator_traits_ref;
}
namespace eastl {
template <typename T> struct Iterator_traits_ref<T*> { typedef T& type; typedef T value_type; };
}
namespace eastl {
template <typename T> struct Iterator_traits_ref<const T*> { typedef const T& type; typedef T value_type; };
}
namespace eastl {
struct sp_vector_allocator_s004b_5690 {
    uint32_t mFlags;
    void deallocate(void* p, uint32_t n)
    {
        if (((uint32_t*)p)[-1]) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
}
namespace eastl {
}  // namespace eastl
void* EASTL_Allocate(void* a, unsigned int n, unsigned int alignment, unsigned int alignmentOffset);  // 0x42dee0
namespace eastl {
__forceinline void* allocate_memory(sp_vector_allocator_s004b_5690& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset) { return EASTL_Allocate(&a, n, alignment, alignmentOffset); }
}
namespace eastl {
template <typename T> struct has_trivial_assign : public false_type {};
}
namespace eastl {
template <typename T> struct is_integral : public false_type {};
}
namespace eastl {
class fixed_vector_allocator { public:
    uint32_t mOverflowAllocator;
    void* mpPoolBegin;
    void deallocate(void* p, uint32_t n)
    {
        if (p != mpPoolBegin) {
            void* pBlock = p;
            EASTL_allocator_deallocate(pBlock);
        }
    }
};
}
namespace eastl {
void* __cdecl allocate_memory(fixed_vector_allocator& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);
}
namespace eastl {
template <typename Iterator>
class generic_iterator { public:
    Iterator mIterator;
    explicit generic_iterator(const Iterator& x) : mIterator(x) {}
    typename Iterator_traits_ref<Iterator>::type operator*() const { return *mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
    const Iterator& base() const { return mIterator; }
};
}
namespace eastl {
template <typename IteratorL, typename IteratorR>
inline bool operator!=(const generic_iterator<IteratorL>& lhs, const generic_iterator<IteratorR>& rhs)
{
    return lhs.base() != rhs.base();
}
}
namespace eastl {
template <bool bHasTrivialCopy>
struct copy_impl
{
    template <typename T>
    static T* do_copy(const T* first, const T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
}
namespace eastl {
template <typename T>
inline T* copy(const T* first, const T* last, T* result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_impl<bHasTrivialCopy>::do_copy(first, last, result);
}
}
namespace eastl {
namespace Internal {
template <typename T, typename InputIterator, typename ForwardIterator>
inline ForwardIterator uninitialized_copy_impl(InputIterator first, InputIterator last, ForwardIterator dest, false_type)
{
    ForwardIterator currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
    ScratchSlots<4>();
    return currentDest;
}
}
}
namespace eastl {
template <typename First, typename Last, typename Result>
Result uninitialized_copy_ptr(First first, Last last, Result result)
{
    typedef typename Iterator_traits_ref<Result>::value_type value_type;
    const generic_iterator<Result> i(Internal::uninitialized_copy_impl<value_type>(generic_iterator<First>(first),
                                                                                   generic_iterator<Last>(last),
                                                                                   generic_iterator<Result>(result),
                                                                                   has_trivial_assign<value_type>()));
    return i.base();
}
}
namespace eastl {
template <bool bHasTrivialCopy>
struct copy_backward_impl
{
    template <typename T>
    static T* do_copy(T* first, T* last, T* resultEnd)
    {
        while (last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
};
}
namespace eastl {
template <typename T>
inline T* copy_backward(T* first, T* last, T* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl<bHasTrivialCopy>::do_copy(first, last, resultEnd);
}
}
namespace eastl {
template <bool hasTrivialRelocate>
struct uninitialized_relocate_impl
{
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            ::new(dest) T(*first);
        return dest;
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            (*first).~T();
        return dest;
    }
};
}
namespace eastl {
template <>
struct uninitialized_relocate_impl<true>
{
    template <typename T>
    static T* do_move_start(T* first, T* last, T* dest)
    {
        return (T*)((last - first) * sizeof(T) + (char*)memmove_nd(dest, first, (uint32_t)((char*)last - (char*)first)));
    }
    template <typename T>
    static T* do_move_commit(T* first, T* last, T* dest)
    {
        return dest;
    }
};
}
namespace eastl {
template <typename T>
inline T* uninitialized_relocate_start(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_impl<bHasTrivialRelocate>::do_move_start(first, last, dest);
}
}
namespace eastl {
template <typename T>
inline T* uninitialized_relocate_commit(T* first, T* last, T* dest)
{
    const bool bHasTrivialRelocate = has_trivial_relocate<T>::value;
    return uninitialized_relocate_impl<bHasTrivialRelocate>::do_move_commit(first, last, dest);
}
}
namespace eastl {
template <typename T>
inline T* uninitialized_relocate(T* first, T* last, T* dest)
{
    T* result = uninitialized_relocate_start(first, last, dest);
    uninitialized_relocate_commit(first, last, dest);
    return result;
}
}
namespace eastl {
template <typename T, typename Allocator>
struct VectorBase_s004b_5690 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    ~VectorBase_s004b_5690();                                                   // 0x455290 (for Entry32)
    T* DoAllocate(uint32_t n)
    {
        return n ? (T*)allocate_memory(mAllocator, n * sizeof(T), 4, 0) : 0;
    }
    void DoFree(T* p, uint32_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }
    uint32_t GetNewCapacity(uint32_t currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
};
}
namespace eastl {
template <typename T, typename Allocator>
class vector_s004b_5690 : public VectorBase_s004b_5690<T, Allocator> { public:
    typedef VectorBase_s004b_5690<T, Allocator> base_type;
    using base_type::mpBegin;
    using base_type::mpEnd;
    using base_type::mpCapacity;
    using base_type::mAllocator;

    ~vector_s004b_5690() { DoDestroyValues(mpBegin, mpEnd); ScratchSlots<3>(); }
    T* erase(T* first, T* last);                                      // 0x4b5570 (Entry32)
    T* DoRealloc(uint32_t n, const T* first, const T* last);          // 0x4b74d0 (Entry32)
    const T* begin() const { return mpBegin; }
    const T* end() const { return mpEnd; }
    template <typename InputIterator>
    void assign(InputIterator first, InputIterator last) { DoAssign(first, last, is_integral<InputIterator>()); }
    template <typename InputIterator>
    void DoAssign(InputIterator first, InputIterator last, const false_type&) { DoAssignFromIterator(first, last, random_access_iterator_tag()); }
    void DoAssignFromIterator(const T* first, const T* last, input_iterator_tag);   // 0x4b7290 (Entry32)
    static void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
};
}
namespace eastl {
template <typename T, typename Allocator>
void vector_s004b_5690<T, Allocator>::DoAssignFromIterator(const T* first, const T* last, input_iterator_tag)
{
    const uint32_t n = (uint32_t)(last - first);
    ScratchSlots<10>();     // unused slots of inlined helpers in the original
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoRealloc(n, first, last);
        DoDestroyValues(mpBegin, mpEnd);
        this->DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (uint32_t)(mpEnd - mpBegin)) {
        T* const pNewEnd = eastl::copy(first, last, mpBegin);
        DoDestroyValues(pNewEnd, mpEnd);
        mpEnd = pNewEnd;
    } else {
        const T* position = first + (mpEnd - mpBegin);
        eastl::copy(first, position, mpBegin);
        mpEnd = eastl::uninitialized_copy_ptr(position, last, mpEnd);
    }
    ScratchSlots<16>();
}
}
namespace eastl {
template <typename T, typename Allocator>
void vector_s004b_5690<T, Allocator>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) T(*(mpEnd - 1));
        eastl::copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = this->GetNewCapacity(nPrevSize);
        T* const pNewData = this->DoAllocate(nNewSize);
        T* pNewEnd = eastl::uninitialized_relocate(mpBegin, position, pNewData);
        ::new(pNewEnd) T(value);
        pNewEnd = eastl::uninitialized_relocate(position, mpEnd, ++pNewEnd);
        this->DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}
namespace SP {
class cPropertyList_s004b_5690 { public:
    virtual int AddRef();
    virtual int Release();
};
}
namespace EA {
template<class T> class AutoRefCount_s004b_5690 { public:
    T* mpObject;
    AutoRefCount_s004b_5690(const AutoRefCount_s004b_5690& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s004b_5690& operator=(const AutoRefCount_s004b_5690& x) { return operator=(x.mpObject); }
    AutoRefCount_s004b_5690& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
}
namespace eastl {
 template<> struct has_trivial_relocate<EA::AutoRefCount_s004b_5690<SP::cPropertyList_s004b_5690> > : public true_type {}; 
}
namespace eastl {
template <typename T> struct less_s004b_5690 { bool operator()(const T& a, const T& b) const { return a < b; } };
}
namespace eastl {
template <typename Pair> struct use_first_s004b_5690 { const typename Pair::first_type& operator()(const Pair& x) const { return x.first; } };
}
namespace eastl {
template <typename T1, typename T2> struct pair_s004b_5690 {
    typedef T1 first_type;
    T1 first;
    T2 second;
    pair_s004b_5690(const T1& x, const T2& y) : first(x), second(y) {}
};
}
namespace eastl {
struct rbtree_node_base_s004b_5690 {
    rbtree_node_base_s004b_5690* mpNodeRight;
    rbtree_node_base_s004b_5690* mpNodeLeft;
    rbtree_node_base_s004b_5690* mpNodeParent;
    char mColor;
};
}
namespace eastl {
template <typename Value> struct rbtree_node_s004b_5690 : public rbtree_node_base_s004b_5690 {
    Value mValue;
};
}
namespace eastl {
template <typename Value>
struct rbtree_iterator_s004b_5690 {
    typedef rbtree_node_s004b_5690<Value> node_type;
    node_type* mpNode;
    explicit rbtree_iterator_s004b_5690(const node_type* pNode);                // 0x566c50
    rbtree_iterator_s004b_5690(const rbtree_iterator_s004b_5690& x);                       // 0x5673e0
    rbtree_iterator_s004b_5690& operator++();                                   // 0x422c50
    Value& operator*() const { return mpNode->mValue; }
};
}
namespace eastl {
rbtree_node_base_s004b_5690* __cdecl RBTreeDecrement(const rbtree_node_base_s004b_5690* pNode);                                     // 0x9215c0
}
namespace eastl {
void __cdecl RBTreeInsert(rbtree_node_base_s004b_5690* pNode, rbtree_node_base_s004b_5690* pNodeParent, rbtree_node_base_s004b_5690* pNodeAnchor, int insertionSide);  // 0x9216a0
}
namespace eastl {
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };
}
namespace eastl {
class allocator_s004b_5690 { public:
    void deallocate(void* p, uint32_t n) { void* pBlock = p; EASTL_allocator_deallocate(pBlock); }
};
}
namespace eastl {
void* __cdecl allocate_memory(allocator_s004b_5690& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset);   // 0x42dee0
}
namespace eastl {
template <typename Key, typename Value, typename Compare, typename ExtractKey>
class rbtree_s004b_5690 {
public:
    typedef rbtree_node_s004b_5690<Value> node_type;
    typedef rbtree_iterator_s004b_5690<Value> iterator;
    typedef Value value_type;
    typedef Key key_type;
    typedef ExtractKey extract_key;
    typedef allocator_s004b_5690 allocator_type;
    typedef eastl::pair_s004b_5690<iterator, bool> insert_return_type;

    Compare mCompare;
    rbtree_node_base_s004b_5690 mAnchor;
    uint32_t mnSize;
    allocator_type mAllocator;

    rbtree_s004b_5690(const allocator_type& allocator_s004b_5690);
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = kRBTreeColorRed;
        mnSize = 0;
    }
    enum { kRBTreeColorRed = 0 };

    iterator lower_bound(const key_type& key);
    iterator DoInsertValue(iterator position, const value_type& value, true_type);
    insert_return_type DoInsertValue(const value_type& value, true_type);
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
    iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
    node_type* DoCreateNode(const value_type& value);
    node_type* DoAllocateNode() { return (node_type*)allocate_memory(mAllocator, sizeof(node_type), 4, 0); }
    void DoFreeNode(node_type* pNode)
    {
        pNode->~node_type();
        ScratchSlots<9>();
        mAllocator.deallocate(pNode, sizeof(node_type));
    }
    void DoNuke(node_type* pNode);
};
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s004b_5690<K, V, C, E>::insert_return_type rbtree_s004b_5690<K, V, C, E>::DoInsertValue(const value_type& value, true_type)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = mCompare(extractKey(value), extractKey(pCurrent->mValue));
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if (bValueLessThanNode) {
        if (pLowerBound != (node_type*)mAnchor.mpNodeLeft)
            pLowerBound = (node_type*)RBTreeDecrement(pLowerBound);
        else {
            const iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
            return insert_return_type(itResult, true);
        }
    }

    if (mCompare(extractKey(pLowerBound->mValue), extractKey(value))) {
        const iterator itResult(DoInsertValueImpl(pParent, value, false));
        return insert_return_type(itResult, true);
    }

    return insert_return_type(iterator(pLowerBound), false);
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s004b_5690<K, V, C, E>::iterator rbtree_s004b_5690<K, V, C, E>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft)
{
    RBTreeSide side;
    extract_key extractKey;

    if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(extractKey(value), extractKey(pNodeParent->mValue)))
        side = kRBTreeSideLeft;
    else
        side = kRBTreeSideRight;

    node_type* const pNodeNew = DoCreateNode(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    mnSize++;

    return iterator(pNodeNew);
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s004b_5690<K, V, C, E>::node_type* rbtree_s004b_5690<K, V, C, E>::DoCreateNode(const value_type& value)
{
    node_type* const pNode = DoAllocateNode();
    ::new(&pNode->mValue) value_type(value);
    return pNode;
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
rbtree_s004b_5690<K, V, C, E>::rbtree_s004b_5690(const allocator_type& allocator_s004b_5690)
    : mAnchor(), mnSize(0)
{
    reset();
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s004b_5690<K, V, C, E>::iterator rbtree_s004b_5690<K, V, C, E>::lower_bound(const key_type& key)
{
    extract_key extractKey;
    node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while (pCurrent) {
        if (!mCompare(extractKey(pCurrent->mValue), key)) {
            pRangeEnd = pCurrent;
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        } else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s004b_5690<K, V, C, E>::iterator rbtree_s004b_5690<K, V, C, E>::DoInsertValue(iterator position, const value_type& value, true_type)
{
    extract_key extractKey;
    if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
        iterator itNext(position);
        ++itNext;
        if (mCompare(extractKey(*position), extractKey(value))) {
            if (mCompare(extractKey(value), extractKey(*itNext))) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
        }
        return insert(value).first;
    }
    if (mnSize && mCompare(extractKey(((node_type*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
        return DoInsertValueImpl((node_type*)mAnchor.mpNodeRight, value, false);
    return insert(value).first;
}
}
struct NukeMapped { ~NukeMapped(); uint32_t d[3]; };
typedef eastl::pair_s004b_5690<const uint32_t, NukeMapped> NukePair;
typedef eastl::rbtree_s004b_5690<uint32_t, NukePair, eastl::less_s004b_5690<uint32_t>, eastl::use_first_s004b_5690<NukePair> > NukeTree;
template void NukeTree::DoNuke(NukeTree::node_type*);
// ---- items of slice s004b5690 end

// ---- items of slice s00e17c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);                       // 0x00921580
struct cSPUILayout_s00e1_8600 { int GetWin(); };            // 0x00810570 (thiscall, no arguments)
typedef unsigned int   u32;
typedef unsigned char  u8;
__forceinline void* operator_new(u32 size, u32 file, u32 line, u32 a, u32 b, u32 c) // 0x00f473a0
{
    return operator new[](size, (const char*)file, line, a, (const char*)b, c);
}
struct MgrVec { void update(int); };                        // 0x00e30990
struct cPanelHead0c {               // +0x00
    void **m_vtbl00;                // +0x00
    void  *m_sub04;                 // +0x04
    void  *m_slotVtbl08;            // +0x08
};
struct cPanelMsg0c {                // +0x0c  (OnMessage's this)
    void  *m_slotVtbl0c;            // +0x0c
    u32    m_field10;               // +0x10
    void  *m_field14;               // +0x14
    cSPUILayout *m_layout;          // +0x18
    void  *m_card;                  // +0x1c

    char   OnMessage(u32 msg, void *arg); // 0x00e18600
};
struct cPanelMsg24 {                // +0x20
    void  *m_handlerObj;            // +0x20
};
struct cPanelHandler24 {            // +0x24  (HandleMessage's this)
    void  *m_handlerArg1;           // +0x24

    char   HandleMessage(u32 msg, void *arg); // 0x00e18380
};
namespace SP {
struct cUIMissionCardPanel : cPanelHead0c, cPanelMsg0c, cPanelMsg24, cPanelHandler24 {
    union {                 // +0x28: message-handler view / card-vector view
        struct {
            void *m_handlerArg2; // +0x28
            u32   m_handlerN;    // +0x2c
            void *m_handlerArg4; // +0x30
        };
        struct {
            void **m_vec28;      // +0x28 vector begin
            void **m_vec2c;      // +0x2c vector end
            union {              // +0x30: vector capacity / layout object
                void **m_vec30;
                void  *m_visObj;
            };
        };
    };
    void *m_treeBegin34;    // +0x34
    void *m_curMission;     // +0x38
    void *m_field3c;        // +0x3c
    void *m_treeBase40;     // +0x40
    u8    m_pad44[0x14];
    void *m_field58;        // +0x58
    void *m_field5c;        // +0x5c
    u8    m_pad60[0x14];
    void *m_tree74;         // +0x74

    void SetVisibleSlot(int v);          // 0x00e18860
    void ShutdownCard();                 // 0x00e18810
    void ClearTree();                    // 0x00e18a90
    void *FindMission(u32 id);           // 0x00e18b10
    bool  ShouldShow(u32 id);            // 0x00e18c70
    void  ForEach(u32 a, u32 b);         // 0x00e18ac0
    void  Refresh();                     // 0x00e17df0
    void  UpdateCardDetails(void *mission); // 0x00e17e40
    void  ShutdownA();                   // 0x00e18a30
    void  ShutdownB();                   // 0x00e18b50
    void  SetSlotAndMission(u32 slot); // 0x00e18cb0
    void *InitHints(void *param);        // 0x00e188b0
    void  DestroyMembers();              // 0x00e18980
    void *Construct();                   // 0x00e18bb0
    bool  RemoveMissionCard(void *mission); // 0x00e17fb0
    void *AddMissionCard(u32 mission);   // 0x00e18150
    void *SetupMissionCard(void *mission, u32 a, u32 b, char c); // 0x00e18200
    void  RefreshFromMissionList();      // 0x00e184d0
    void  OnNotify(u32 a, u32 b, u32 c, u32 d); // 0x00e186d0
};
}  // namespace SP
void SP::cUIMissionCardPanel::ForEach(u32 a, u32 b)
{
    if (m_field58 != 0) {
        ((MgrVec*)m_field58)->update(b);
    }
    void *node = m_treeBase40;
    void *base = (u8 *)this + 0x3c;
    while (node != base) {
        void *obj = *(void **)((u8 *)node + 0x14);
        ((void (__thiscall *)(void *, u32))(*(void ***)obj)[0x18 / 4])(obj, b);
        node = RBTreeIncrement((RBNode*)node);
    }
}
// ---- items of slice s00e17c10 end

// ---- items of slice s0107a510 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class cSPUITools {
public:
    void GetToolAvailability();
};
}
namespace UTFWin {
class InteractiveWinProc {
public:
    virtual void v000();                                 // +0x00
    void OnWinProcAdd(void* pWin);                       // 0x010829f0
};  // namespace UTFWin
}
class FeedList {
public:
    virtual void v000();                                 // +0x00
    virtual void Release();                              // +0x04
    void FUN_006628d0();                                 // 0x006628d0
    void SetActive(bool bActive);                        // 0x00662920
    void FUN_00663350(void* pWin);                       // 0x00663350
    void FUN_00662920(bool bShow);                       // 0x00662920
    void FUN_00662c10(void* pCurrent);                   // 0x00662c10
    void* FUN_00662a20(uint32_t index);                  // 0x00662a20
};
struct cPaletteGrid;
struct IWin;
extern "C" void __fastcall FUN_00e0a640(cPaletteGrid* grid, void* edx) throw(...);  // 0x00e0a640
void __fastcall FUN_00e0a390(void* sub);             // 0x00e0a390
void __fastcall FUN_00e0a400(void* sub);             // 0x00e0a400
struct cUIMissionCardPanel {  // defined in SPGonzago/_at_00e10000.cpp
    void* Construct();                                // 0x00e18bb0
    void DestroyMembers();                            // 0x00e18980
    void ShutdownA();                                 // 0x00e18a30
};
bool __fastcall FUN_00e0a4c0(cPaletteGrid* grid, void* edx, IWin* win, const EA::ResourceMan::Key* key);  // 0x00e0a4c0
struct Vec3_s0107 {
    float x, y, z;
};
extern Vec3_s0107 g_15b9768;                         // 0x015b9768 tool fill colour
void  __fastcall FUN_006b54d0(void* str);            // 0x006b54d0 cString ctor
extern "C" void* FUN_00663040();                     // 0x00663040 cSPUIFeedList ctor
extern "C" void FUN_00663860(); // 0x00663860 feed AddWindow
void  __fastcall FUN_006b5060(void* str);            // 0x006b5060 cString ctor (placement new adds a null check retail lacks)
extern "C" void __fastcall FUN_00e0a5c0(cPaletteGrid* grid, void* edx) throw(...);  // 0x00e0a5c0
class cToolSub {
public:
    uint8_t mPayload[0x74];                              // +0x00 .. +0x73
};
class cUITimedTooltip {
public:
    cUITimedTooltip();                                   // 0x00e36480
    virtual ~cUITimedTooltip();                          // 0x00e364d0
    void* FindWindow(uint32_t nId, bool bFlag);          // 0x00e36650
    bool Init(EA::ResourceMan::Key nKey, uint32_t nId, uint32_t nTimeoutA, uint32_t nTimeoutB);  // 0x00e36b30
    void UpdateTimeoutA();                               // 0x00e36540
    void Shutdown();                                     // 0x00e36500
    void* Init();                                        // 0x00e36550
    void UpdateLayout();                                 // 0x00e369f0
    void UpdateTimeoutB(struct UIWindowInterface* pWindow);   // 0x00e365a0

    uint8_t mPayload[0x60];                              // +0x04 .. +0x63 (bounded local storage view)
};
// Five-word handler registration stored after the tooltip and string.
struct ToolHandlerState {
    EA::Messaging::Server* mpHandler;
    EA::Messaging::IHandler* mHandlerArg1;
    unsigned int const* mHandlerArg2;
    unsigned int mHandlerArg3;
    int mHandlerArg4;
};
class cToolWindow : public UTFWin::InteractiveWinProc {
public:
    void FUN_0107ac20();
    void FUN_0107ac90(int a1, int a2, int a3, int a4);
    void FUN_0107adf0();
    void FUN_0107ae40(void* pWin);
    cToolWindow* FUN_0107ae70();
    void FUN_0107af00();

    uint8_t          pad004[0x14];                       // +0x004 .. +0x017
    cSPUILayout*     mpLayout;                           // +0x018
    uint8_t          pad01c[0x24];                       // +0x01c .. +0x03f
    bool             mFlag40;                            // +0x040
    uint8_t          pad041[3];                          // +0x041 .. +0x043
    cToolSub         mSub44;                             // +0x044 .. +0x0b7
    cUITimedTooltip  mTooltip;                           // +0x0b8 .. +0x11b
    SP::cString      mString;                            // +0x11c .. +0x12f
    ToolHandlerState mHandler;                           // +0x130 .. +0x143
    FeedList*        mpFeedList;                         // +0x144
    uint8_t          pad148[0x8c];                       // +0x148 .. +0x1d3 (cString, f_lineY, handle block)

    float   LineY() { return *(float*)((char*)this + 0x118); }
    cSPUILayout* Layout() { return mpLayout; }
    void*   Handler() { return *(void**)((char*)this + 0x130); }
    void    SetHandler(void* h) { *(void**)((char*)this + 0x130) = h; }
    uint32_t HandlerArg(int n) { return *(uint32_t*)((char*)this + 0x130 + n * 4); }
    void    SetLineY(float v) { *(float*)((char*)this + 0x118) = v; }
    void*   Sub() { return (char*)this + 0x44; }
    void*   Tooltip() { return (char*)this + 0xb8; }
};
// ---- items of slice s0107a510 end

// ---- items of slice s0107b260 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(n) virtual void _v##n();
class cPropertyValue {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8)
    uint8_t mnPad04[0x0e];       // +0x004
    uint16_t mnType;             // +0x012
    float* GetFloat();           // 0x0041ea70
    int32_t* GetInt();           // 0x0041e990
};
namespace SP { bool __cdecl GetToolAvailability(void* pTool, uint32_t* pnTool, uint32_t* pnAvailability); }  // 0x0107b120
class cUIObject {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6)
    virtual void* GetItem();       // +0x1c
    virtual uint32_t GetTypeId();  // +0x20
};
class cToolsEvent {
public:
    cUIObject* mpObject;         // +0x00
    uint32_t mnPad04;            // +0x04
    uint32_t mnType;             // +0x08
    uint32_t mnPad0c;            // +0x0c
    void* mpCard;                // +0x10
};
class cLeftPanel {
public:
    void Reset();                // 0x00e36620
};
struct MgrCard { void AddOrUpdate(int, void*, unsigned int, uint8_t, int); };  // defined in SPGonzago/_at_00e30000.cpp
class cSelectionManager {
public:
    void Select(void* pObject);  // 0x00e30a60
    __forceinline void FUN_00e30e20(uint32_t a, uint32_t b, uint32_t c, int d, int e)   // 0x00e30e20 (thiscall, ret 20)
    {
        ((MgrCard*)this)->AddOrUpdate((int)a, (void*)b, c, (uint8_t)d, e);
    }
};
class cNounManager {
public:
    uint8_t mnPad00[0x5c];          // +0x000
    cSelectionManager* mpSelection; // +0x05c
};
class cMissionCard {
public:
    virtual void AddRef();          // +0x00
    virtual void Release();         // +0x04
    uint8_t mnPad04[0x178];         // +0x004
    cSPMission* mpParentMission;    // +0x17c
};
class cMessageServer {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8)
    virtual void AddListener(void* pListener, uint32_t nMessage);   // +0x24
};
class cToolPlayer {
public:
};
class cToolNounManager {
public:
    cToolPlayer* GetCurrentPlayer();                                // 0x00f67d90
};
struct HintKey { uint32_t x, y, z; };
class cHintManager {
public:
    // the Vector3 offset arrives as three by-value floats (x, y, z)
    void ShowHint(HintKey key, void* pTarget, int nFlags, float x, float y, float z,
                  int nDelay, int nOptions);                        // 0x0067aaf0
};
cHintManager* SP_HintManager();                                     // 0x0067caf0
static const float g_13eb1bc = -1.0f;                                   // 0x013eb1bc (0.0f)
extern "C" char g_1400244[];                                        // 0x01400244
struct cUIMissionCardPanel_s00e1_d020 { void SetTitle(int); };  // defined in SPGonzago/SmallFunctions.cpp
class cSPUITools_s0107_b260 : public cToolWindow {
public:
    __declspec(noinline) void PopulateSelected(cUIObject* pObject); // 0x0107b260
    __declspec(noinline) void PopulateRight();                      // 0x0107b760
    void Open(uint32_t nSlot);                                      // 0x0107bb00
};
class cToolsPanelLeft {
public:
    uint8_t mnPad00[0xb0];       // +0x000
    cLeftPanel mLeftPanel;       // +0x0b0
    bool PopulateLeft(uint32_t nMessage, cToolsEvent* pEvent); // 0x0107b6f0
};
class cUIMissionCardPanel_s0107_b260 {
public:
    virtual bool OnMessage(uint32_t nMessage, cToolsEvent* pEvent); // 0x00e18600
    uint8_t mnPad04[0x138];      // +0x004
    cMissionCard* mpSelectedMission; // +0x13c
};
class cToolsMessage : public cUIMissionCardPanel_s0107_b260 {
public:
    bool OnMessage(uint32_t nMessage, cToolsEvent* pEvent); // 0x0107bc30
};
// ---- items of slice s0107b260 end

// @ 0x004b6000
template void eastl::vector_s004b_5690<EA::AutoRefCount_s004b_5690<SP::cPropertyList_s004b_5690>, eastl::sp_vector_allocator_s004b_5690>::DoInsertValue(EA::AutoRefCount_s004b_5690<SP::cPropertyList_s004b_5690>*, const EA::AutoRefCount_s004b_5690<SP::cPropertyList_s004b_5690>&)
;

// @ 0x00e18600
char cPanelMsg0c::OnMessage(u32 msg, void *arg)
{
    char handled = 0;
    do {
        if (msg != 0x65ff54a || !m_layout)
            break;
        if (*(u32 *)((u8 *)arg + 0x10) != 0x40464100)
            break;
        SP::cUIMissionCardPanel* self = &static_cast<SP::cUIMissionCardPanel&>(*this);
        void *mission = *(void **)((u8 *)arg + 0x18);
        void *cur = ((void *(__thiscall *)(void *, u32))self->m_vtbl00[0x30 / 4])(self, m_field10);
        if (mission != cur)
            break;
        u32 key = m_field10;
        u32 saved14 = (u32)m_field14;
        u32 window = ((cSPUILayout_s00e1_8600 *)m_layout)->GetWin();
        u32 savedCard = (u32)m_card;
        const bool visible = m_layout->IsVisible();
        if (visible) {
            ((void (__thiscall *)(void *))self->m_vtbl00[0x20 / 4])(self);
        }
        ((void (__thiscall *)(void *))self->m_vtbl00[0x14 / 4])(self);
        ((void (__thiscall *)(void *, u32, u32, u32, u32))self->m_vtbl00[0x10 / 4])(
            self, key, saved14, window, savedCard);
        if (visible) {
            ((void (__thiscall *)(void *, u32))self->m_vtbl00[0x1c / 4])(self, 0);
        }
        handled = 1;
    } while (false);
    return handled;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_gm0_s00e186d0 { void m(); };
typedef void (il2c_gm0_s00e186d0::*il2c_gp0_s00e186d0)();
struct il2c_vc1_s00e186d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int);
};
struct il2c_vc2_s00e186d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00e186d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00e186d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc5_s00e186d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int);
};
struct il2c_vc6_s00e186d0 {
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
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual int s65(int);
};
struct il2c_vc7_s00e186d0 {
    virtual int s0();
};
struct il2c_vc8_s00e186d0 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013f6b3c[];
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00e186d0
__declspec(noinline) void SP::cUIMissionCardPanel::OnNotify(u32 a, u32 b, u32 c, u32 d)
{
    int v_l12[3];
    int t1026;
    int t1004 = (int)this;
    (((il2c_gm0_s00e186d0*)this)->*(*(il2c_gp0_s00e186d0*)&(*(int*)((char*)*(int*)t1004 + 20))))();
    (v_l12[0]) = ((int)((il2c_vc1_s00e186d0*)t1004)->s12((int)a));
    (v_l12[1]) = 84978011;
    (v_l12[2]) = 1078345984;
    *(int*)((char*)t1004 + 16) = (int)a;
    *(int*)((char*)t1004 + 20) = (int)b;
    int t1019 = (int)operator new[](24, (char const *)g_013f6b3c, 0, 0, (char const *)0, 0);
    if (t1019 != 0) {
        t1026 = ((int)(int)&((cSPUILayout*)t1019)->cSPUILayout::cSPUILayout());
    } else {
        t1026 = 0;
    }
    int t1027 = *(int*)((char*)t1004 + 24);
    if (t1026 != t1027) {
        if (t1026 != 0) {
            ((il2c_vc2_s00e186d0*)t1026)->s1();
        }
        *(int*)((char*)t1004 + 24) = t1026;
        if (t1027 != 0) {
            ((il2c_vc3_s00e186d0*)t1027)->s2();
        }
    }
    int t1040 = *(int*)((char*)t1004 + 24);
    int t1042 = (int)((cSPUILayout*)t1040)->Init(*(EA::ResourceMan::Key const*)((unsigned int)&v_l12), false, 95787258);
    if ((unsigned char)t1042 == (unsigned char)0) {
        ((cSPUILayout*)*(int*)((char*)t1004 + 24))->Shutdown(true);
        int t1049 = *(int*)((char*)t1004 + 24);
        if (t1049 != 0) {
            *(int*)((char*)t1004 + 24) = 0;
            ((il2c_vc4_s00e186d0*)t1049)->s2();
        }
    }
    ((cSPUILayout*)*(int*)((char*)t1004 + 24))->SetParentWin((EA::UTFWin::IWindow *)c, true, 95787258);
    ((cSPUILayout*)*(int*)((char*)t1004 + 24))->SetVisibility(false);
    int t1066 = *(int*)((char*)t1004 + 24);
    int t1072 = (int)((cSPUILayout*)t1066)->FindWindowByID((unsigned int)((int)((il2c_vc5_s00e186d0*)t1004)->s13((int)a)), true);
    if (t1072 != 0) {
        int t1076 = t1004 + 8;
        t1072 = (int)((il2c_vc6_s00e186d0*)t1072)->s65((int)(hs_bind(t1076)));
    }
    int t1081 = *(int*)((char*)t1004 + 28);
    if ((int)d != t1081) {
        if ((int)d != 0) {
            t1072 = (int)((il2c_vc7_s00e186d0*)d)->s0();
        }
        *(int*)((char*)t1004 + 28) = (int)d;
        if (t1081 != 0) {
            t1072 = (int)((il2c_vc8_s00e186d0*)t1081)->s1();
        }
    }
}

// @ 0x00e18810
__declspec(noinline) void SP::cUIMissionCardPanel::ShutdownCard()
{
    void *card = m_card;
    if (card != 0) {
        m_card = 0;
        ((void (__thiscall *)(void *))(*(void ***)card)[1])(card);
    }
    cSPUILayout *lay = m_layout;
    if (lay != 0) {
        lay->Shutdown(true);
        lay = m_layout;
        if (lay != 0) {
            m_layout = 0;
            ((void (__thiscall *)(void *))(*(void ***)lay)[2])(lay);
        }
    }
    m_field10 = 0xffffffff;
}

// @ 0x00e18860
__declspec(noinline) void SP::cUIMissionCardPanel::SetVisibleSlot(int v)
{
    if (m_layout != 0) {
        m_layout->SetVisibility(true);
    }
}

// @ 0x0107ac20
void cToolWindow::FUN_0107ac20()
{
    if (!mFlag40)
        return;
    ToolHandlerState* state = &mHandler;
    EA::Messaging::Server* h = state->mpHandler;
    if (h != 0) {
        state->mpHandler = 0;
        EA::Messaging::RemoveHandler(h, state->mHandlerArg1, state->mHandlerArg2,
                                     state->mHandlerArg3, state->mHandlerArg4);
    }
    mpFeedList->FUN_00662920(false);
    ((void (__thiscall*)(void*))&FUN_00e0a640)(Sub());
    mFlag40 = false;
    ((::cUIMissionCardPanel*)this)->ShutdownA();
}

// @ 0x0107ac90
void cToolWindow::FUN_0107ac90(int a1, int a2, int a3, int a4)
{
    ((SP::cUIMissionCardPanel*)this)->OnNotify(a1, a2, a3, a4);
    mFlag40 = false;
    uint32_t key[3] = { 0, 0, 0 };
    ((bool (__thiscall *)(void *, void *, uint32_t *))&FUN_00e0a4c0)(Sub(),
        Layout()->FindWindowByID(0x5f00928, true), key);
    void* tooltip = Tooltip();
    ((cUITimedTooltip*)tooltip)->Init(
        *(const EA::ResourceMan::Key*)&g_15b9768, 0x5fd4ce0, 200, 0xfa);
    void* obj = ((cUITimedTooltip*)tooltip)->FindWindow(0x51a37b8, true);
    float* r = (float*)((void*(__thiscall*)(void*)) (*(void***)obj)[0x38 / 4])(obj);
    SetLineY(r[2] - r[0]);
    mString.Load(0x2db6dad3, 0x65672cb, 0);
    void* mem = operator new[](0x6c, "UI/cSPUIFeedList", 0, 0, 0, 0);
    FeedList* created;
    if (mem != 0)
        created = (FeedList*)((void *(__thiscall *)(void *))FUN_00663040)(mem);
    else
        created = 0;
    void* old = mpFeedList;
    if (created != (FeedList*)old) {
        if (created != 0)
            ((void(__thiscall*)(void*)) (*(void***)created)[0 / 4])(created);
        mpFeedList = created;
        if (old != 0)
            ((void(__thiscall*)(void*)) (*(void***)old)[4 / 4])(old);
    }
    FeedList* feed = mpFeedList;
    ((void (__thiscall *)(void *, void *, uint32_t, uint32_t, uint32_t))FUN_00663860)(
        feed, Layout()->FindWindowByID(0x5f00660, true),
        0x1caa6cd5, 0, 0);
    mpFeedList->FUN_00662920(false);
}

// @ 0x0107adf0
void __thiscall cToolWindow::FUN_0107adf0()
{
    if (mpFeedList) {
        mpFeedList->FUN_006628d0();
        FeedList* pOld = mpFeedList;
        if (pOld) {
            mpFeedList = 0;
            pOld->Release();
        }
    }
    ((void (__thiscall*)(void*))&FUN_00e0a5c0)(&mSub44);
    mTooltip.Shutdown();
    ((SP::cUIMissionCardPanel*)this)->ShutdownCard();
}

// @ 0x0107ae40
void __thiscall cToolWindow::FUN_0107ae40(void* pWin)
{
    OnWinProcAdd(pWin);
    if (mFlag40) {
        mTooltip.UpdateTimeoutA();
        mpFeedList->FUN_00663350(pWin);
    }
}

// @ 0x0107ae70
cToolWindow* cToolWindow::FUN_0107ae70()
{
    ((::cUIMissionCardPanel*)this)->Construct();
    *(void**)this = (void*)g_149c67c;
    *((void**)this + 2) = (void*)g_149c660;
    *((void**)this + 3) = (void*)g_149c658;
    mFlag40 = false;
    FUN_00e0a390(Sub());
    ((cUITimedTooltip*)Tooltip())->cUITimedTooltip::cUITimedTooltip();
    FUN_006b5060(&mString);
    *((void**)this + 0x4c) = 0;
    *((void**)this + 0x4d) = 0;
    *((void**)this + 0x4e) = 0;
    *((void**)this + 0x4f) = 0;
    *((void**)this + 0x50) = 0;
    *((void**)this + 0x51) = 0;
    *((void**)this + 0x52) = 0;
    return this;
}

// @ 0x0107af00
void cToolWindow::FUN_0107af00()
{
    *(void**)this = (void*)g_149c67c;
    *((void**)this + 2) = (void*)g_149c660;
    *((void**)this + 3) = (void*)g_149c658;
    _ReadWriteBarrier();
    void* p = *((void**)this + 0x52);
    if (p != 0)
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    p = *((void**)this + 0x51);
    if (p != 0)
        ((void(__thiscall*)(void*)) (*(void***)p)[4 / 4])(p);
    ToolHandlerState* state = &mHandler;
    EA::Messaging::Server* h = state->mpHandler;
    if (h != 0) {
        state->mpHandler = 0;
        EA::Messaging::RemoveHandler(h, state->mHandlerArg1, state->mHandlerArg2,
                                     state->mHandlerArg3, state->mHandlerArg4);
    }
    mString.~cString();
    ((cUITimedTooltip*)Tooltip())->cUITimedTooltip::~cUITimedTooltip();
    FUN_00e0a400(Sub());
    ((::cUIMissionCardPanel*)this)->DestroyMembers();
}

struct ListNode_s0107_afa0 {
    ListNode_s0107_afa0* mpNext;   // +0x00
    ListNode_s0107_afa0* mpPrev;   // +0x04
    uint32_t mnId;                 // +0x08
};
struct FeedCategoryRef_s0107_afa0 {        // one 12-byte entry of an element's list
    uint32_t mnId;
    uint32_t mn04;
    uint32_t mn08;
};
struct cFeedWindow_s0107_afa0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void Refresh(uint32_t id);                         // +0x50
};
struct Elem_s0107_afa0 {
    virtual int AddRef();
    virtual int Release();
    void GetEntries(int* pCount, FeedCategoryRef_s0107_afa0** ppEntries);  // 0x00666630
    uint8_t mnPad04[0x9c];                     // +0x004
    cFeedWindow_s0107_afa0* mpWindow;          // +0x0a0
    uint8_t mnPadA4[0xd8];                     // +0x0a4
    uint32_t mn17c;                            // +0x17c
};
struct S_00664600 { int Count() const; };                // defined in SPEditors/SmallFunctions.cpp
struct CFeed { void Reserve(int, int); };
__forceinline void Elem_s0107_afa0::GetEntries(int* pCount, FeedCategoryRef_s0107_afa0** ppEntries) { ((CFeed*)this)->Reserve((int)pCount, (int)ppEntries); }
struct FeedListCategory_s0107_afa0;
struct FeedList_s0107_afa0 {
    __forceinline FeedListCategory_s0107_afa0* FUN_00662a20(int index)  // 0x00662a20 (thiscall, ret 4)
    {
        return (FeedListCategory_s0107_afa0*)((FeedList*)this)->FUN_00662a20(index);
    }
    __forceinline void FUN_00662c10(void* pCurrent) { ((FeedList*)this)->FUN_00662c10(pCurrent); }  // 0x00662c10
};
struct FeedListCategory_s0107_afa0 {
    __forceinline uint32_t FUN_00664600() const { return ((const S_00664600*)this)->Count(); }  // 0x00664600
    Elem_s0107_afa0* FUN_00664610(uint32_t index);             // 0x00664610 (thiscall, ret 4)
};
struct Widget_s0107_afa0 {
    uint8_t mnPad00[0x14];         // +0x000
    uint32_t mn14;                 // +0x014
    uint8_t mnPad18[0x1c];         // +0x018
    ListNode_s0107_afa0 mHead;     // +0x034 (list anchor; only next/prev are real, +0x3c belongs to the anchor's owner)
    uint8_t mnPad40[0x104];        // +0x040
    FeedList_s0107_afa0* mp144;    // +0x144
    EA::AutoRefCount<Elem_s0107_afa0> mpCurrent;   // +0x148
    // eastl::list iterator and eastl::find: the iterators go by value
    struct iterator {
        ListNode_s0107_afa0* mpNode;
        explicit iterator(ListNode_s0107_afa0* node) : mpNode(node) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
        uint32_t operator*() const { return mpNode->mnId; }
        iterator& operator++() { mpNode = mpNode->mpNext; return *this; }
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    static iterator Find(iterator first, iterator last, const uint32_t& id)
    {
        while (first != last && *first != id)
            ++first;
        return first;
    }
    bool HasMission(uint32_t id) { return Find(iterator(mHead.mpNext), iterator(&mHead), id) != iterator(&mHead); }
    void FUN_0107afa0();
};
// @ 0x0107afa0
void __thiscall Widget_s0107_afa0::FUN_0107afa0()
{
    FeedListCategory_s0107_afa0* const category = mp144->FUN_00662a20(0);
    if (!category)
        return;
    const uint32_t elementCount = category->FUN_00664600();
    for (uint32_t i = 0; i < elementCount; ++i) {
        Elem_s0107_afa0* const element = category->FUN_00664610(i);
        bool changed = false;
        int count = 0;
        FeedCategoryRef_s0107_afa0* entries;
        element->GetEntries(&count, &entries);
        for (int j = 0; j < count; ++j) {
            const uint32_t id = entries[j].mnId;
            if (HasMission(id)) {
                const uint32_t feedId = element->mn17c;
                changed = true;
                cNounManager* const missionUI = (cNounManager*)SP::MissionUI();
                missionUI->mpSelection->FUN_00e30e20(id, feedId, 0xf45f7d78, 0, 0);
            }
        }
        if (!mpCurrent)
            mpCurrent = element;
        if (changed) {
            element->mpWindow->Refresh(element->mn17c);
            const uint32_t feedId = element->mn17c;
            cNounManager* const missionUI = (cNounManager*)SP::MissionUI();
            missionUI->mpSelection->FUN_00e30e20(feedId, mn14, 0x2c765c39, 0, 0);
        }
    }
    mp144->FUN_00662c10(mpCurrent.get());
}

struct cSpaceInventory;
bool __fastcall FUN_00ff3d10(cSpaceInventory* inv, void* edx, const void* key);   // 0x00ff3d10
struct ToolInst_s0104_cbc0 { bool HasFlag(); };       // 0x0104cbc0
struct cTool_s00a0_2d30 { int GetStackCount(); };     // 0x00a02d30
extern "C" bool   FUN_0103bef0();   // 0x0103bef0
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0*, unsigned int, bool&);  // 0x00407190
namespace SP { extern "C" void* SpaceGameGet() throw(...); }  // 0x01002bd0
namespace SP {
struct Key_s0107_b120 {
    int a;
    int b;
    int c;
    Key_s0107_b120() {}
    Key_s0107_b120(const Key_s0107_b120& o) : a(o.a), b(o.b), c(o.c) {}
};
// @ 0x0107b120
__declspec(noinline) bool __cdecl GetToolAvailability(void* pTool, uint32_t* pnTool, uint32_t* pnAvailability)
{
    void* game = SP::SpaceGameGet();
    void* invRaw = ((SP::cSPSimulatorSpaceGame*)game)->GetPlayerInventory();
    SP::cSPSpaceTrading* player = SP::SpaceTrading();
    if (pTool == 0 || invRaw == 0 || player == 0)
        return false;

    *pnAvailability = 0xffffffff;
    _ReadWriteBarrier();
    struct Key {
        int a;
        int b;
        int c;
    };
    struct Inv {
        virtual void v00() {} virtual void v01() {} virtual void v02() {} virtual void v03() {}
        virtual void v04() {} virtual void v05() {} virtual void v06() {} virtual void v07() {}
        virtual void v08() {} virtual void v09() {} virtual void v10() {} virtual void v11() {}
        virtual void v12() {} virtual void v13() {} virtual void v14() {} virtual void v15() {}
        virtual void v16() {} virtual void v17() {} virtual void v18() {} virtual void v19() {}
        virtual void v20() {} virtual void v21() {} virtual void v22() {} virtual void v23() {}
        virtual void v24() {} virtual void v25() {}
        virtual void* v26(const Key&) { return 0; }
    };
    Inv* __restrict inv = (Inv* __restrict)invRaw;
    Key key;
    key.a = *((int*)pTool + 2);
    key.b = 0;
    key.c = 0;
    void* obj = inv->v26(key);
    if (obj != 0) {
        *pnTool = 3;
        if (((ToolInst_s0104_cbc0*)obj)->HasFlag()) {
            *pnAvailability = ((cTool_s00a0_2d30*)obj)->GetStackCount();
            return true;
        }
    } else if (((bool (__thiscall*)(void*, void*))&FUN_00ff3d10)(inv, &key)) {
        *pnTool = 3;
        return true;
    } else if (((bool (__thiscall*)(void*, uint32_t))(*(void***)pTool)[0x1c / 4])(pTool, 0x588ba0e)) {
        bool flag;
        GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0*)pTool, 0x588ba0e, flag);
        if (flag) {
            *pnTool = 0;
            return true;
        }
    } else {
        bool r = ((bool (__thiscall*)(SP::cSPSpaceTrading*, Key))FUN_0103bef0)(player, key);
        *pnTool = (r ? 1u : 0u) + 1u;
    }
    return true;
}
}  // namespace SP

// What the tool panel asks of the tool's texts and windows.
namespace ToolPanel {
struct PropertyListRef {                                          // EA::AutoRefCount<SP::cPropertyList>
    cPropertyList* mpObject;
    __forceinline PropertyListRef() : mpObject(0) {}
    __forceinline ~PropertyListRef() { if (mpObject) mpObject->Release(); }
    __forceinline cPropertyList** AsOut()
    {
        if (mpObject) {
            cPropertyList* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct SellerEmpire { virtual void AddRef(); virtual void Release(); };
struct EmpireRef {
    SellerEmpire* mpObject;
    __forceinline EmpireRef() : mpObject(0) {}
    __forceinline ~EmpireRef() { if (mpObject) mpObject->Release(); }
};
struct ToolKey {
    uint32_t mInstance, mType, mGroup;
    __forceinline ToolKey(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct TokenEmpire { char mPad00[0x38]; SellerEmpire* mpEmpire; };       // SP::cSpaceTokenTranslator
struct Text {                                                     // EA::UTFWin's text interface
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4)
    virtual void SetWrapped(int mode);                            // +0x14
    VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    virtual void SetColor(uint32_t color);                        // +0x28
};
struct PanelSound {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    virtual void* GetSounds();                                    // +0x20
};
struct Panel {                                                    // cUITimedTooltip
    __forceinline EA::UTFWin::IWindow* FindWindow(uint32_t id, bool recursive) { return (EA::UTFWin::IWindow*)((cUITimedTooltip*)this)->FindWindow(id, recursive); }
    __forceinline void UpdateLayout() { ((cUITimedTooltip*)this)->UpdateLayout(); }
    __forceinline void UpdateTimeoutB(cUIObject* object) { ((cUITimedTooltip*)this)->UpdateTimeoutB((UIWindowInterface*)object); }
};
struct Tools {                                                    // SP::cSPUITools
    char        mPad000[0xb8];
    Panel       mPanel;                                           // +0x0b8
    char        mPad0b9[0x118 - 0xb9];
    float       mMinNameWidth;                                    // +0x118
    SP::cString mTooExpensive;                                    // +0x11c
};
enum Status { kStatusForSale = 1, kStatusUnavailable = 2, kStatusOwned = 3 };
__forceinline Text* TextOf(EA::UTFWin::IWindow* window) { return (Text*)window->AsInterface((EA::COM::InterfaceId)0xf15f4bd); }
__forceinline float WidthOf(const EA::RectT<float>& area) { return area.mRight - area.mLeft; }
__forceinline float HeightOf(const EA::RectT<float>& area) { return area.mBottom - area.mTop; }
__forceinline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }
}
struct PropertyList;
namespace SP {
class cSPSpaceTrading {  // defined in SPGonzago/SPSpaceTrading.cpp
public:
    bool IsToolAvailableForTrading(uint32_t toolKey, uint32_t, uint32_t, PropertyList** ppProperty);   // 0x010398e0
};
}
extern ToolPanel::TokenEmpire* gpSpaceTokenTranslator;             // 0x016e0d08
namespace SP { extern "C" bool GetPropertyAsText(cPropertyList const* list, unsigned int key, cString* out) throw(...); }   // 0x006a1360
void* SP_GetSystemAT();                                           // 0x00a206f0
void RecordEvent2(unsigned int id, unsigned int sounds);          // 0x00435ed0

// @ 0x0107b260
// Shows the tool under the pointer: its name, description and price or reason, and the buttons that fit its state.
void cSPUITools_s0107_b260::PopulateSelected(cUIObject* object)
{
    using namespace ToolPanel;
    Tools* const self = (Tools*)this;
    PropertyListRef tool;
    SP::cIPropertyManager* const manager = SP::PropertyManager();
    manager->GetPropertyList((unsigned int)object->GetItem(), 0x30608f0b, tool.AsOut());
    uint32_t status = 0;
    uint32_t count;
    SP::GetToolAvailability(tool.mpObject, &status, &count);
    if (status != 0) {
        SP::cString name;
        SP::GetPropertyAsText(tool.mpObject, 0x3068d95d, &name);
        SP::cString description;
        SP::GetPropertyAsText(tool.mpObject, 0x4cad19b, &description);
        SP::cString reason;
        uint32_t color = 0;
        switch (status) {
        case kStatusForSale: {
            EmpireRef seller;
            typedef bool (SP::cSPSpaceTrading::*Defined)(uint32_t, uint32_t, uint32_t, PropertyList**);
            typedef bool (SP::cSPSpaceTrading::*ByKey)(ToolKey tool, SellerEmpire** seller);      // the key is passed as one struct
            const Defined ask = &SP::cSPSpaceTrading::IsToolAvailableForTrading;
            (SP::SpaceTrading()->*(ByKey)ask)(ToolKey(((uint32_t*)tool.mpObject)[2], 0, 0), &seller.mpObject);
            if (seller.mpObject) {
                gpSpaceTokenTranslator->mpEmpire = seller.mpObject;
                SP::GetPropertyAsText(tool.mpObject, 0x5b98d30, &reason);
            }
            color = 0xffff0000;
            break;
        }
        case kStatusUnavailable:
            reason = self->mTooExpensive;
            color = 0xffffff00;
            break;
        }

        Panel& panel = self->mPanel;
        {
            EA::UTFWin::IWindow* const window = panel.FindWindow(0x51a37b8, true);
            if (window) {
                Text* const text = TextOf(window);
                if (text) {
                    window->SetText(name.c_str());
                    const float oldWidth = WidthOf(window->GetPhysicalArea());
                    text->SetWrapped(0);
                    const float textWidth = WidthOf(window->GetPhysicalArea());
                    const float width = Larger(textWidth, self->mMinNameWidth);
                    window->SetPhysicalSize(width, HeightOf(window->GetPhysicalArea()));
                    EA::UTFWin::IWindow* const frame = panel.FindWindow(0x5fd4ce0, true);
                    const EA::RectT<float>& area = frame->GetPhysicalArea();
                    frame->SetPhysicalSize(WidthOf(area) + width - oldWidth, HeightOf(area));
                }
            }
        }
        {
            EA::UTFWin::IWindow* const window = panel.FindWindow(0x6565a88, true);
            if (window)
                window->SetFlag(1, status == kStatusForSale);
        }
        {
            EA::UTFWin::IWindow* const window = panel.FindWindow(0x6565a90, true);
            if (window)
                window->SetFlag(1, status == kStatusUnavailable);
        }
        {
            EA::UTFWin::IWindow* const window = panel.FindWindow(0x6567fa0, true);
            if (window) {
                Text* const text = TextOf(window);
                if (text) {
                    if (status == kStatusOwned) {
                        window->SetText(L"");
                    } else {
                        window->SetText(reason.c_str());
                        text->SetColor(color);
                    }
                    text->SetWrapped(1);
                }
            }
        }
        {
            EA::UTFWin::IWindow* const window = panel.FindWindow(0x51a37b9, true);
            if (window) {
                Text* const text = TextOf(window);
                if (text) {
                    window->SetText(description.c_str());
                    text->SetWrapped(1);
                }
            }
        }
        {
            EA::UTFWin::IWindow* const buy = panel.FindWindow(0x6567ff8, true);
            EA::UTFWin::IWindow* const close = panel.FindWindow(0x6568000, true);
            if (buy && close) {
                buy->SetFlag(1, false);
                close->SetFlag(1, false);
                panel.UpdateLayout();
                buy->SetFlag(1, status == kStatusForSale);
                close->SetFlag(1, status != kStatusForSale);
            }
        }
        PanelSound* const sound = (PanelSound*)SP_GetSystemAT();
        ::RecordEvent2(0x8821b509, sound ? (unsigned int)sound->GetSounds() : 0);
        panel.UpdateTimeoutB(object);
    }
}

// @ 0x0107b6f0
bool cToolsPanelLeft::PopulateLeft(uint32_t nMessage, cToolsEvent* pEvent)
{
    (void)nMessage;
    switch (pEvent->mnType) {
    case 0x1b:
        if (pEvent->mpObject->GetTypeId() == 0x51aff90) {
            cSelectionManager* pSelection = ((cNounManager*)SP::MissionUI())->mpSelection;
            void* pItem = pEvent->mpObject->GetItem();
            pSelection->Select(pItem);
            ((cSPUITools_s0107_b260*)((char*)this - 8))->PopulateSelected(pEvent->mpObject);
        }
        break;
    case 0x1c:
        mLeftPanel.Reset();
        break;
    default:
        break;
    }
    return false;
}

struct SpUIntVector { __declspec(noalias) void DoInsertValue(unsigned int* position, const unsigned int& value); };   // 0x004558a0
unsigned char SetWindowIconFromResource(UIWindowInterface* w, const EA::ResourceMan::Key* res, int idx);  // 0x00807cb0
char SetWindowIconStyles(UIWindowInterface* w, int colors, int count);                             // 0x00806b20
bool __fastcall FUN_00e0a870(cPaletteGrid* grid, void* edx, const EA::ResourceMan::Key* key, uint32_t count, int* array);
struct VecMgr_s00e0_9c90 { int At(int i); };                                                      // 0x00e09c90
namespace SP {
extern "C" bool GetPropertyAsKey_006a1250(cPropertyList const* list, unsigned int key, EA::ResourceMan::Key* out) throw(...);  // 0x006a1250
}
namespace EA { namespace Locale { int SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity); } }   // 0x00881ae0
namespace SP { bool GetPropertyAsUint32Array(cPropertyList const* list, unsigned int id, unsigned int& count, unsigned int*& values); }   // 0x006a0840
extern const EA::ResourceMan::Key kToolRowLayout;                  // 0x015b9774
extern const EA::ResourceMan::Key kEmptyToolIcon;                  // 0x015b975c
extern unsigned int kDefaultToolColors[];                          // 0x015b9630
extern unsigned int kForSaleToolColors[];                          // 0x015b962c
namespace ToolPanel {
enum { kFeedSeparator = 0x140b116f };                              // an entry that ends a row
struct RowSizes {                                                 // eastl::vector<unsigned int, sp_vector_allocator>
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    uint32_t      mAllocator[2];
    __forceinline RowSizes() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~RowSizes() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    __forceinline void push_back(const unsigned int& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) unsigned int(value);
        else
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, value);
    }
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct ToolGrid {                                                 // cToolWindow::mSub44
    __forceinline bool Layout(const EA::ResourceMan::Key& key, uint32_t rows, unsigned int* sizes)
    {
        return ((bool (__thiscall*)(ToolGrid*, const EA::ResourceMan::Key*, uint32_t, int*))&FUN_00e0a870)(this, &key, rows, (int*)sizes);
    }
    __forceinline cSPUILayout* At(int index) { return (cSPUILayout*)((VecMgr_s00e0_9c90*)this)->At(index); }
};
}

// @ 0x0107b760
// Fills the panel on the right with the current category's tools, a row for each run between separators.
void cSPUITools_s0107_b260::PopulateRight()
{
    using namespace ToolPanel;
    Elem_s0107_afa0* const category = ((Widget_s0107_afa0*)this)->mpCurrent.get();
    if (category) {
        int count = 0;
        FeedCategoryRef_s0107_afa0* entries;
        category->GetEntries(&count, &entries);
        RowSizes rows;
        int start = 0;
        for (int i = 0; i < count; ++i) {
            if (entries[i].mnId == kFeedSeparator) {
                rows.push_back(i - start);
                start = i + 1;
            }
        }
        rows.push_back(count - start);
        ToolGrid* const grid = (ToolGrid*)&mSub44;
        if (grid->Layout(kToolRowLayout, rows.size(), rows.mpBegin)) {
            for (int i = 0, slot = 0; i < count; ++i) {
                if (entries[i].mnId != kFeedSeparator) {
                    PropertyListRef tool;
                    SP::PropertyManager()->GetPropertyList(entries[i].mnId, 0x30608f0b, tool.AsOut());
                    uint32_t status = 0;
                    int stock = -1;
                    SP::GetToolAvailability(tool.mpObject, &status, (uint32_t*)&stock);
                    EA::UTFWin::IWindow* const window = (EA::UTFWin::IWindow*)grid->At(slot++)->FindWindowByID(0x5f0be78, true);
                    window->SetId(entries[i].mnId);
                    window->SetCommandId(0x51aff90);
                    int colorCount = 1;
                    unsigned int* colors = kDefaultToolColors;
                    if (status != 0) {
                        EA::ResourceMan::Key icon(0, 0, 0);
                        SP::GetPropertyAsKey_006a1250(tool.mpObject, 0x3068d95c, &icon);
                        icon.mType = 0x2f7d0004;
                        SetWindowIconFromResource((UIWindowInterface*)window, &icon, 0);
                        SP::GetPropertyAsUint32Array(tool.mpObject, 0xadc0291e, (unsigned int&)colorCount, colors);
                        window->SetFlag(2, true);
                    } else {
                        SetWindowIconFromResource((UIWindowInterface*)window, &kEmptyToolIcon, 0);
                        window->SetFlag(2, false);
                    }
                    if (status == kStatusForSale) {
                        colorCount = 1;
                        colors = kForSaleToolColors;
                    }
                    SetWindowIconStyles((UIWindowInterface*)window, (int)colors, colorCount);
                    window->GetChild(0x6565a88, false)->SetFlag(1, status == kStatusForSale);
                    window->GetChild(0x6565a90, false)->SetFlag(1, status == kStatusUnavailable);
                    EA::UTFWin::IWindow* const owned = window->GetChild(0x67388a8, false);
                    owned->SetFlag(1, status == kStatusOwned && stock < 0);
                    EA::UTFWin::IWindow* const number = window->GetChild(0x678aec0, false);
                    number->SetFlag(1, status == kStatusOwned && stock >= 0);
                    if (stock >= 0) {
                        wchar_t text[8];
                        EA::Locale::SetNumberString(stock, text, 8);
                        number->SetText(text);
                    }
                }
            }
        }
    }
}

// @ 0x0107bb00
void cSPUITools_s0107_b260::Open(uint32_t nSlot)
{
    if (!mFlag40) {
        ((SP::cUIMissionCardPanel*)this)->SetVisibleSlot(nSlot);
        SP::cString name(0xf5e156f8, 0x60383cf, 0);
        ((cUIMissionCardPanel_s00e1_d020*)this)->SetTitle((int)name.c_str());
        mFlag40 = true;
        mpFeedList->SetActive(true);
        void* pListener = (char*)this + 0xc;
        mHandler.mpHandler = SP::MessageServer();
        mHandler.mHandlerArg1 = (EA::Messaging::IHandler*)pListener;
        mHandler.mHandlerArg2 = (unsigned int const*)g_1400244;
        mHandler.mHandlerArg3 = 1;
        mHandler.mHandlerArg4 = 0;
        cMessageServer* pServer = (cMessageServer*)mHandler.mpHandler;
        if (pServer && pListener)
            pServer->AddListener(pListener, 0xb3d53f95);
        ((Widget_s0107_afa0*)this)->FUN_0107afa0();
        PopulateRight();
        cToolPlayer* pPlayer = ((cToolNounManager*)SP::NounManager())->GetCurrentPlayer();
        if (pPlayer && !((cHashTableD*)pPlayer)->Contains(0x65e611d)) {
            ((SP::cPlayer_s00c7_7380*)pPlayer)->HasFlagOrInsert(0x65e611d);
            HintKey key;
            key.x = 0x10b45e75;
            key.y = 0xb1b104;
            key.z = 0x3629f036;
            float offset = g_13eb1bc;
            SP_HintManager()->ShowHint(key, 0, 0, offset, offset, 0.0f, 0, 0);
        }
    }
}

struct il2c_vc0_s0107bc30 {
    virtual void s0();
};
struct il2c_vc1_s0107bc30 {
    virtual void s0(); virtual void s1();
};
struct C_00e30a60_s0107bc30 { void FUN_00e30a60(unsigned int); };
// @ 0x0107bc30
bool cToolsMessage::OnMessage(uint32_t nMessage, cToolsEvent* pEvent)
{
    if ((int)nMessage == (-1277870187)) {
        int t1007 = *(int*)((char*)(*(int*)&mpSelectedMission) + 380);
        int t1008 = (int)((int (__thiscall*)(void*))&SP::MissionUI)(this);
        ((C_00e30a60_s0107bc30*)*(int*)((char*)t1008 + 92))->FUN_00e30a60(t1007);
        int t1016 = *(int*)((char*)pEvent + 16);
        int t1017 = *(int*)&mpSelectedMission;
        if (t1016 != t1017) {
            if (t1016 != 0) {
                ((il2c_vc0_s0107bc30*)t1016)->s0();
            }
            *(int*)&mpSelectedMission = t1016;
            if (t1017 != 0) {
                ((il2c_vc1_s0107bc30*)t1017)->s1();
            }
        }
        ((cSPUITools_s0107_b260*)((int)this + (-12)))->PopulateRight();
        return true;
    }
    typedef bool (cPanelMsg0c::*PanelOnMessage)(u32, void*);
    PanelOnMessage onMessage = reinterpret_cast<PanelOnMessage>(&cPanelMsg0c::OnMessage);
    return (((cPanelMsg0c*)this)->*onMessage)(nMessage, (void*)pEvent);
}

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x00e185c0
unsigned __stdcall FUN_0000e185c0(int) { return 0x051a0140u; }

// constant getter: mov eax, imm32; ret 4 (one stack arg, __stdcall)
// @ 0x0107ac10
unsigned __stdcall FUN_000107ac10(int) { return 0xe53f0420u; }
