// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// EASTL helpers over EA::Text arrays: uninitialized_copy of AnalysisInfo, vector<GlyphLayoutInfo>::erase.
#include "game/types.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "eastl/allocator.h"
#include "eastl/vector.h"

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

namespace eastl {

template <bool b> struct integral_constant_value {};

template <typename Iterator, typename Container>
class generic_iterator {
public:
    Iterator mIterator;
    generic_iterator() : mIterator() {}
    generic_iterator(const generic_iterator& x) : mIterator(x.mIterator) {}
    generic_iterator& operator=(const generic_iterator& x) { mIterator = x.mIterator; return *this; }
    explicit generic_iterator(Iterator x) : mIterator(x) {}
    EA::Text::AnalysisInfo& operator*() const { return *mIterator; }
    EA::Text::AnalysisInfo* operator->() const { return mIterator; }
    generic_iterator& operator++() { ++mIterator; return *this; }
};

template <typename I, typename C>
inline bool operator!=(const generic_iterator<I, C>& a, const generic_iterator<I, C>& b) { return a.mIterator != b.mIterator; }

typedef generic_iterator<EA::Text::AnalysisInfo*, void> AnalysisInfoIterator;

template <typename InputIterator, typename ForwardIterator>
ForwardIterator uninitialized_copy_impl(InputIterator first, InputIterator last, ForwardIterator result,
                                        integral_constant_value<false>)
{
    ForwardIterator currentDest(result);
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) EA::Text::AnalysisInfo(*first);
    return currentDest;
}

// @ 0x00898b80
template AnalysisInfoIterator uninitialized_copy_impl<AnalysisInfoIterator, AnalysisInfoIterator>(
    AnalysisInfoIterator, AnalysisInfoIterator, AnalysisInfoIterator, integral_constant_value<false>);

static inline EA::Text::GlyphLayoutInfo* CopyGlyphLayoutInfo(EA::Text::GlyphLayoutInfo* pSrc,
                                                             EA::Text::GlyphLayoutInfo* pSrcEnd,
                                                             EA::Text::GlyphLayoutInfo* pDest)
{
    for (; pSrc != pSrcEnd; ++pSrc, ++pDest)
        *pDest = *pSrc;
    return pDest;
}

// @ 0x00899420
template <>
EA::Text::GlyphLayoutInfo*
vector<EA::Text::GlyphLayoutInfo, EA::Allocator::EASTLCoreAllocator>::erase(EA::Text::GlyphLayoutInfo* first,
                                                                              EA::Text::GlyphLayoutInfo* last)
{
    if (last != this->mpEnd)
        CopyGlyphLayoutInfo(last, this->mpEnd, first);
    this->mpEnd -= (last - first);
    return first;
}

} // namespace eastl
