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

template <typename T>
T* copy(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        *dest = *first;
    return dest;
}

template <typename T>
T* copy_backward(T* first, T* last, T* dest)
{
    while (last != first)
        *--dest = *--last;
    return dest;
}

}  // namespace eastl

#endif
