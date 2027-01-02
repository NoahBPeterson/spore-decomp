#pragma once

// The uninitialized-fill helper of the containers in the modules built with /Od /Ob1, for
// elements that have a copy constructor of their own. The names are our reconstruction.
// The including file supplies placement operator new.
namespace UninitializedRange {

struct FalseType { FalseType() {} };

template <typename T> struct GenericIterator {
    T* mIterator;
    explicit GenericIterator(T* const& x) : mIterator(x) {}
    T& operator*() const { return *mIterator; }
    GenericIterator& operator++() { ++mIterator; return *this; }
    T* const& base() const { return mIterator; }
};

template <typename T> inline bool operator!=(const GenericIterator<T>& a, const GenericIterator<T>& b)
{
    return a.base() != b.base();
}

// uninitialized_fill_n through the iterator wrapper
template <typename T> void FillN(GenericIterator<T> first, unsigned int n, const T& value, FalseType)
{
    GenericIterator<T> currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) T(value);
}

}  // namespace UninitializedRange
