// uninitialized_ranges.h: the EASTL-style helpers vector<T> calls to copy, fill and relocate elements into raw memory, as
// the unoptimized (/Od /Ob1) modules compile them: the iterator layers expand inline, and the element's own copy
// constructor and destructor stay calls.  Our own small version; the names of parameters and locals decide the stack order.
//
// A module that includes this header needs a placement operator new.
#ifndef UNINITIALIZED_RANGES_H
#define UNINITIALIZED_RANGES_H

namespace uninitialized_ranges {

struct false_type {};
template <class T> struct has_trivial_relocate : public false_type {};

template <class T> class element_iterator {
public:
    T* mIterator;
    explicit element_iterator(T* const& x) : mIterator(x) {}
    T& operator*() const { return *mIterator; }
    element_iterator& operator++() { ++mIterator; return *this; }
    T* const& base() const { return mIterator; }
};
template <class T> inline bool operator!=(const element_iterator<T>& lhs, const element_iterator<T>& rhs)
{
    return lhs.base() != rhs.base();
}

// At /Od a function keeps the stack slots of an inline callee that cl looked at but left as a call.  kDwords is the size of
// that reserved frame, for an element whose copy constructor or destructor is only declared, or defined out of line.
template <int kDwords> struct reserved_frame { static void Keep() { unsigned int slots[kDwords]; } };
template <> struct reserved_frame<0> { static void Keep() {} };

// T: the element.  TCopy, TDestroy: the views of it that define its copy constructor and its destructor.
template <class T, int kCopyFrame = 0, class TDestroy = T, int kDestroyFrame = 0, class TCopy = T>
struct range {
    typedef element_iterator<T> iterator;

    static iterator CopyIterators(iterator first, iterator last, iterator dest, false_type)
    {
        iterator currentDest(dest);
        for (; first != last; ++first, ++currentDest)
            ::new (&*currentDest) TCopy(reinterpret_cast<const TCopy&>(*first));
        reserved_frame<kCopyFrame>::Keep();
        return currentDest;
    }

    static T* Copy(T* first, T* last, T* result)
    {
        const iterator i(CopyIterators(iterator(first), iterator(last), iterator(result), has_trivial_relocate<T>()));
        return i.base();
    }

    static void FillN(iterator first, unsigned int n, const T& value, false_type)
    {
        iterator currentDest(first);
        for (; n > 0; --n, ++currentDest)
            ::new (&*currentDest) TCopy(reinterpret_cast<const TCopy&>(value));
        reserved_frame<kCopyFrame>::Keep();
    }

    static T* CopyPointers(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            ::new (&*dest) TCopy(reinterpret_cast<const TCopy&>(*first));
        reserved_frame<kCopyFrame>::Keep();
        return dest;
    }

    static T* Destroy(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            reinterpret_cast<TDestroy&>(*first).~TDestroy();
        reserved_frame<kDestroyFrame>::Keep();
        return dest;
    }

    static T* MoveStart(T* first, T* last, T* dest)
    {
        const bool bHasTrivialMove = false;
        return CopyPointers(first, last, dest);
    }

    static T* MoveCommit(T* first, T* last, T* dest)
    {
        const bool bHasTrivialMove = false;
        return Destroy(first, last, dest);
    }

    // copy the elements to dest, then destroy the originals
    static T* Move(T* first, T* last, T* dest)
    {
        T* result = MoveStart(first, last, dest);
        MoveCommit(first, last, dest);
        return result;
    }
};

}  // namespace uninitialized_ranges

#endif
