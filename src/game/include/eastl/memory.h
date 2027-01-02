// eastl's copy loops that retail keeps out of line: one copy per element type. Hand-written from what retail's copies do.
// The file that instantiates them supplies placement new; when its placement operator delete is visible too, cl
// wraps each construction in an unwind state, as retail's copies in those files do.
#ifndef GAME_EASTL_MEMORY_H
#define GAME_EASTL_MEMORY_H

namespace eastl {

template <typename T>
T* uninitialized_copy_ptr(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        ::new ((void*)dest) T(*first);
    return dest;
}

// eastl::copy is an inline call of copy_impl::do_copy, the loop retail keeps out of line (as EASTL writes it)
struct copy_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        for (; first != last; ++first, ++dest)
            *dest = *first;
        return dest;
    }
};

template <typename T>
inline T* copy(T* first, T* last, T* dest)
{
    return copy_impl::do_copy(first, last, dest);
}

// eastl::copy_backward is an inline call of copy_backward_impl::do_copy, likewise
struct copy_backward_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};

template <typename T>
inline T* copy_backward(T* first, T* last, T* dest)
{
    return copy_backward_impl::do_copy(first, last, dest);
}

// a pointer wrapped as an iterator: the copies that take their ranges by value as iterators use it
template <typename T>
struct generic_iterator {
    T* mIterator;
    generic_iterator() {}
    generic_iterator(const generic_iterator& x) : mIterator(x.mIterator) {}
    T& operator*() const { return *mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
    bool operator!=(const generic_iterator& x) const { return mIterator != x.mIterator; }
};

template <typename T>
inline void construct_copy(T* p, const T& value)
{
    ::new ((void*)p) T(value);
}

template <typename T>
generic_iterator<T> uninitialized_copy(generic_iterator<T> first, generic_iterator<T> last, generic_iterator<T> dest)
{
    generic_iterator<T> currentDest = dest;
    for (; first != last; ++first, ++currentDest)
        construct_copy(&*currentDest, *first);
    return currentDest;
}

}  // namespace eastl

#endif
