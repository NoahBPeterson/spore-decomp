// src/game/include/eastl/uninitialized_ranges.h -- hand-written: eastl's uninitialized copy, fill and relocate loops for
// elements with a copy constructor of their own. In a header of its own, because new declarations in eastl/memory.h
// shift the compiler's symbol numbers in every file that includes it.
#ifndef GAME_EASTL_UNINITIALIZED_RANGES_H
#define GAME_EASTL_UNINITIALIZED_RANGES_H
#include "eastl/memory.h"

namespace eastl {

// The unoptimized (/Od /Ob1) code keeps one copy of each of the next three per element type. An inline callee that cl
// ends up calling still keeps its locals' room in the caller's frame, so the element's copy constructor and destructor
// have to be visible and inline for the frame size to come out as in retail.
template <typename T, T Value>
struct integral_constant {
    static const T value = Value;
};
struct false_type : public integral_constant<bool, false> {};

// generic_iterator as the unoptimized copies use it: built from a pointer, copied as a plain value
template <typename T>
struct pointer_iterator {
    T* mIterator;
    explicit pointer_iterator(T* p) : mIterator(p) {}
    T& operator*() const { return *mIterator; }
    pointer_iterator& operator++() { ++mIterator; return *this; }
    bool operator!=(const pointer_iterator& x) const { return mIterator != x.mIterator; }
    T* base() const { return mIterator; }
};

template <typename T>
inline pointer_iterator<T> uninitialized_copy_impl(pointer_iterator<T> first, pointer_iterator<T> last,
                                                   pointer_iterator<T> dest, false_type)
{
    pointer_iterator<T> currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) T(*first);
    return currentDest;
}

template <typename T>
T* uninitialized_copy_range(T* first, T* last, T* dest)
{
    const pointer_iterator<T> i(uninitialized_copy_impl(pointer_iterator<T>(first), pointer_iterator<T>(last),
                                                        pointer_iterator<T>(dest), false_type()));
    return i.base();
}

template <typename T>
void uninitialized_fill_n_impl(pointer_iterator<T> first, unsigned int n, const T& value, false_type)
{
    pointer_iterator<T> currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) T(value);
}

// uninitialized_relocate copies every element first and destroys the old ones in a second walk
template <bool isTrivial, typename T>
inline T* relocate_copy_loop(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        ::new (dest) T(*first);
    return dest;
}

template <typename T>
inline T* relocate_copy(T* first, T* last, T* dest)
{
    const bool isTrivial = false;
    return relocate_copy_loop<isTrivial>(first, last, dest);
}

template <bool isTrivial, typename T>
inline void relocate_destroy_loop(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        first->~T();
}

template <typename T>
inline void relocate_destroy(T* first, T* last, T* dest)
{
    const bool isTrivial = false;
    relocate_destroy_loop<isTrivial>(first, last, dest);
}

template <typename T>
T* uninitialized_relocate(T* first, T* last, T* dest)
{
    T* const result = relocate_copy(first, last, dest);
    relocate_destroy(first, last, dest);
    return result;
}

}  // namespace eastl

#endif  // GAME_EASTL_UNINITIALIZED_RANGES_H
