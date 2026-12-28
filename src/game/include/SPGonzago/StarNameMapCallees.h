// The parts of eastl::map<eastl::wstring, int> that reading the star manager's saved map (0x00bb1660) uses, as
// SPEditors/SPNameGenerator.cpp has them. The insert is written out here because retail's compiler saw that it leaves the
// inserted value alone: the caller frees its string through registers.
#ifndef GAME_SPGONZAGO_STARNAMEMAPCALLEES_H
#define GAME_SPGONZAGO_STARNAMEMAPCALLEES_H
#include <string.h>
#include "eastl/map.h"
#include "game/types.h"

void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);                              // 0x00f473a0
namespace eastl {
rbtree_node_base* RBTreeDecrement(rbtree_node_base const*);
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, int insertionSide);     // 0x009216a0
struct allocator_s005e_9440 { char mPad; };
struct true_type {};
template <class T, class A> class basic_string_s005e_9440 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A  mAllocator;
    basic_string_s005e_9440(const basic_string_s005e_9440& x)
    {
        const unsigned int size = (unsigned int)(x.mpEnd - x.mpBegin);
        mpBegin = (T*)::operator new[]((size + 1) * sizeof(T), "Editor", 0, 0, "c:\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        mpCapacity = mpBegin + size + 1;
        memcpy(mpBegin, x.mpBegin, size * sizeof(T));
        mpEnd = mpBegin + size;
        *mpEnd = 0;
    }
    static int compare(const T*, const T*, const T*, const T*);
};
template <typename T> struct less_s005e_9440 {
    bool operator()(const T& a, const T& b) const { return T::compare(a.mpBegin, a.mpEnd, b.mpBegin, b.mpEnd) < 0; }
};
template <typename P> struct use_first_s005e_9440;
template <typename T1, typename T2> struct pair_s005e_9440 {
    T1 first;
    T2 second;
    pair_s005e_9440() {}
    pair_s005e_9440(const T1& a, const T2& b) : first(a), second(b) {}
};
template <typename V> struct rbtree_node_s005e_9440 : rbtree_node_base { V mValue; rbtree_node_s005e_9440(const V& value) : mValue(value) {} };
template <typename V> struct rbtree_iterator_s005e_9440 {
    rbtree_node_s005e_9440<V>* mpNode;
    explicit rbtree_iterator_s005e_9440(rbtree_node_base* p) : mpNode((rbtree_node_s005e_9440<V>*)p) {}
};
template <typename K, typename V, typename C, typename E> class rbtree_s005e_9440 {
public:
    typedef rbtree_node_s005e_9440<V> node_type;
    typedef rbtree_iterator_s005e_9440<V> iterator;
    typedef pair_s005e_9440<iterator, bool> insert_result;
    C                mCompare;
    rbtree_node_base mAnchor;
    size_t           mnSize;

    __forceinline insert_result InsertAt(rbtree_node_base* pParent, const V& value)
    {
        const bool left = pParent == &mAnchor || mCompare(value.first, ((node_type*)pParent)->mValue.first);
        void* const pMemory = ::operator new[](sizeof(node_type), "Editor", 0, 0, "c:\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        node_type* const pNode = ::new (pMemory) node_type(value);
        RBTreeInsert_009216a0(pNode, pParent, &mAnchor, left ? 0 : 1);
        ++mnSize;
        return insert_result(iterator(pNode), true);
    }
    __declspec(noinline) insert_result DoInsertValue(const V& value, true_type)                                    // 0x005e9de0
    {
        rbtree_node_base* pCurrent = mAnchor.mpNodeParent;
        rbtree_node_base* pLowerBound = &mAnchor;
        bool valueLess = true;
        while (pCurrent) {
            valueLess = mCompare(value.first, ((node_type*)pCurrent)->mValue.first);
            pLowerBound = pCurrent;
            pCurrent = valueLess ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
        }
        rbtree_node_base* const pParent = pLowerBound;
        if (valueLess) {
            if (pLowerBound == mAnchor.mpNodeLeft)
                return InsertAt(pParent, value);
            pLowerBound = RBTreeDecrement(pLowerBound);
        }
        if (mCompare(((node_type*)pLowerBound)->mValue.first, value.first))
            return InsertAt(pParent, value);
        return insert_result(iterator(pLowerBound), false);
    }
};
}
typedef eastl::basic_string_s005e_9440<wchar_t, eastl::allocator_s005e_9440> WString_s005e_9440;
typedef eastl::pair_s005e_9440<const WString_s005e_9440, int> WStringInt_s005e_9440;
typedef eastl::rbtree_s005e_9440<WString_s005e_9440, WStringInt_s005e_9440, eastl::less_s005e_9440<WString_s005e_9440>,
                                 eastl::use_first_s005e_9440<WStringInt_s005e_9440> > WStringIntTree_s005e_9440;

#endif  // GAME_SPGONZAGO_STARNAMEMAPCALLEES_H
