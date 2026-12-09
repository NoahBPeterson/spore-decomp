// Hand-written (not generated): eastl::copy_impl, the helper behind eastl::copy for iterators whose element type is not
// trivially copyable. Retail keeps one out-of-line instance, do_copy<AutoRefCount<EA::Trace::ILogReporter>*> at
// 0x006782c0 (defined in UTFSpore_Win32/ealog_imp.cpp); every 4-byte AutoRefCount copy in the game folds into it.
#ifndef GAME_EASTL_COPY_IMPL_H
#define GAME_EASTL_COPY_IMPL_H

namespace eastl {

struct random_access_iterator_tag;

template <bool bHasTrivialCopy, typename IteratorTag>
struct copy_impl {
    // Assigns *first .. *(last - 1) to result, result + 1, ... and returns the end of the written range.
    template <typename InputIterator, typename OutputIterator>
    static OutputIterator do_copy(InputIterator first, InputIterator last, OutputIterator result)
    {
        if (first != last)
        {
            do
            {
                *result = *first;
                ++first;
                ++result;
            } while (first != last);
        }
        return result;
    }
};

}  // namespace eastl

#endif
