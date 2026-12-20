// Slice s0089cc00 -- EA::Text::LineLayout::Append: adds another line layout's arrays to this one.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "game/types.h"
#include "EA/Text/LineLayout.h"

using EA::Text::LineLayout;

namespace EA { namespace Text {
struct false_type_s0089cc00 { false_type_s0089cc00() {} };

// eastl::vector with its range insert; the out-of-line part is one function per element type:
// 0x0089aac0 unsigned int, 0x0089ac80 unsigned short, 0x00899fb0 AnalysisInfo, 0x0089a1b0 GlyphInfo,
// 0x0089a370 GlyphLayoutInfo.
template <typename T>
struct InsertVector : public eastl::vector<T, EA::Allocator::EASTLCoreAllocator> {
    void DoInsertFromIterator(T* position, const T* first, const T* last, false_type_s0089cc00);
    __forceinline void insert(T* position, const T* first, const T* last)
    {
        DoInsertFromIterator(position, first, last, false_type_s0089cc00());
    }
    T* begin() { return this->mpBegin; }
    T* end() { return this->mpEnd; }
};
template <typename T>
inline InsertVector<T>& Insertable(eastl::vector<T, EA::Allocator::EASTLCoreAllocator>& v)
{
    return static_cast<InsertVector<T>&>(v);
}
template <typename T>
inline void AppendVector(eastl::vector<T, EA::Allocator::EASTLCoreAllocator>& to,
                         const eastl::vector<T, EA::Allocator::EASTLCoreAllocator>& from)
{
    Insertable(to).insert(to.mpEnd, from.mpBegin, from.mpEnd);
}
inline const float& MaxRef(const float& a, const float& b) { return a > b ? a : b; }
inline const float& MinRef(const float& a, const float& b) { return b > a ? a : b; }
} }

// @ 0x0089cc00
void LineLayout::Append(const LineLayout& layout, int components)
{
    using namespace EA::Text;

    mLineMetrics.mnLineLength += layout.mLineMetrics.mnLineLength;
    mLineMetrics.mnVisibleLineLength = 0;
    mLineMetrics.mfSpace = MaxRef(layout.mLineMetrics.mfSpace, mLineMetrics.mfSpace);
    mLineMetrics.mfVisibleSpace = MaxRef(layout.mLineMetrics.mfVisibleSpace, mLineMetrics.mfVisibleSpace);
    mLineMetrics.mfBaseline = MaxRef(layout.mLineMetrics.mfBaseline, mLineMetrics.mfBaseline);
    mLineMetrics.mfDescent = MinRef(layout.mLineMetrics.mfDescent, mLineMetrics.mfDescent);

    if ((components & kComponentGlyphIndexArray) && (components & kComponentCharArray) &&
        (components & kComponentGlyphArray)) {
        const int glyphCount = (int)(mGlyphArray.mpEnd - mGlyphArray.mpBegin);
        const unsigned int oldCount = mGlyphIndexArray.size();
        Insertable(mGlyphIndexArray).insert(mGlyphIndexArray.mpEnd, layout.mGlyphIndexArray.mpBegin, layout.mGlyphIndexArray.mpEnd);
        for (unsigned int *p = mGlyphIndexArray.mpBegin, *pEnd = p + oldCount; p < pEnd; ++p)
            *p += glyphCount;
    }
    if ((components & kComponentCharIndexArray) && (components & kComponentCharArray) &&
        (components & kComponentGlyphArray)) {
        const int charCount = (int)(mCharArray.mpEnd - mCharArray.mpBegin);
        const unsigned int oldCount = mCharIndexArray.size();
        Insertable(mCharIndexArray).insert(mCharIndexArray.mpEnd, layout.mCharIndexArray.mpBegin, layout.mCharIndexArray.mpEnd);
        for (unsigned int *p = mCharIndexArray.mpBegin, *pEnd = p + oldCount; p < pEnd; ++p)
            *p += charCount;
    }
    if (components & kComponentCharArray)
        mCharArray.append(layout.mCharArray.mpBegin, layout.mCharArray.mpEnd);
    if (components & kComponentCharAnalysis)
        Insertable(mAnalysisInfoArray).insert(mAnalysisInfoArray.mpEnd, layout.mAnalysisInfoArray.mpBegin, layout.mAnalysisInfoArray.mpEnd);
    if (components & kComponentGlyphArray)
        Insertable(mGlyphArray).insert(mGlyphArray.mpEnd, layout.mGlyphArray.mpBegin, layout.mGlyphArray.mpEnd);
    if (components & kComponentGlyphInfoArray)
        Insertable(mGlyphInfoArray).insert(mGlyphInfoArray.mpEnd, layout.mGlyphInfoArray.mpBegin, layout.mGlyphInfoArray.mpEnd);
    if (components & kComponentGlyphLayoutInfoArray)
        Insertable(mGlyphLayoutInfoArray).insert(mGlyphLayoutInfoArray.mpEnd, layout.mGlyphLayoutInfoArray.mpBegin, layout.mGlyphLayoutInfoArray.mpEnd);
}
