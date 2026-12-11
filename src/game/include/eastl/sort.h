// eastl::sort and the helpers it calls. Hand-written from what retail's copies do (one per element and comparison type).
#ifndef GAME_EASTL_SORT_H
#define GAME_EASTL_SORT_H

namespace eastl {

template <typename T, typename Compare>
const T& median(const T& a, const T& b, const T& c, Compare compare)
{
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}

template <typename T, typename Compare>
T* get_partition(T* first, T* last, T pivot, Compare compare)
{
    for (;; ++first) {
        while (compare(*first, pivot))
            ++first;
        --last;
        while (compare(pivot, *last))
            --last;
        if (first >= last)
            return first;
        T temp = *first;
        *first = *last;
        *last = temp;
    }
}

template <typename T, typename Compare>
void insertion_sort(T* first, T* last, Compare compare)
{
    if (first != last) {
        T* current = first;
        for (++current; current != last; ++current) {
            T value = *current;
            T* end = current;
            T* prev = current;
            for (; end != first && compare(value, *--prev); --end)
                *end = *prev;
            *end = value;
        }
    }
}

// insertion sort of a range whose first element is known not to be the smallest
template <typename T, typename Compare>
void insertion_sort_simple(T* first, T* last, Compare compare)
{
    for (T* current = first; current != last; ++current) {
        T value = *current;
        T* end = current;
        T* prev = current;
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}

template <typename T, typename Compare> void make_heap(T* first, T* last, Compare compare);
template <typename T, typename Compare> void sort_heap(T* first, T* last, Compare compare);
template <typename T, typename Compare> void adjust_heap(T* first, int topPosition, int heapSize, int position, T value, Compare compare);

template <typename T, typename Compare>
void partial_sort(T* first, T* middle, T* last, Compare compare)
{
    make_heap(first, middle, compare);
    for (T* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            T temp = *i;
            *i = *first;
            adjust_heap(first, 0, int(middle - first), 0, temp, compare);
        }
    }
    sort_heap(first, middle, compare);
}

const int kQuickSortLimit = 28;

template <typename T, typename Compare>
void quick_sort_impl(T* first, T* last, int recursionCount, Compare compare)
{
    while (last - first > kQuickSortLimit && recursionCount > 0) {
        T* position = get_partition(first, last, T(median(*first, *(first + (last - first) / 2), *(last - 1), compare)), compare);
        quick_sort_impl(position, last, --recursionCount, compare);
        last = position;
    }
    if (recursionCount == 0)
        partial_sort(first, last, last, compare);
}

inline int Log2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

template <typename T, typename Compare>
void sort(T* first, T* last, Compare compare)
{
    if (first != last) {
        quick_sort_impl(first, last, 2 * Log2(int(last - first)), compare);
        if (last - first > kQuickSortLimit) {
            insertion_sort(first, first + kQuickSortLimit, compare);
            insertion_sort_simple(first + kQuickSortLimit, last, compare);
        } else
            insertion_sort(first, last, compare);
    }
}

}  // namespace eastl

#endif
