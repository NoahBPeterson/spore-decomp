// src/game/UTFSpore_Win32/EATextTypesetter.cpp -- migrated from slice(s) s011e0560, s0089d3b0, s0089b520, s007046e0
// Object file: UTFSpore_Win32/EATextTypesetter.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#define __PLACEMENT_NEW_INLINE
#include <new>
#include "EA/Text/Typesetter.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/GlyphInfo.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/TextStyle.h"
#include "rw/core/arena/Arena.h"
void operator delete[](void*);  // 0x00f47380
#pragma intrinsic(_InterlockedExchange)

using EA::Allocator::ICoreAllocator;
using EA::Text::AnalysisInfo;
using EA::Text::Font;
using EA::Text::GlyphInfo;
using EA::Text::GlyphLayoutInfo;
using EA::Text::LayoutSettings;
using EA::Text::LineLayout;
using EA::Text::TextStyle;
using EA::Text::Typesetter;

struct Quad16 { uint32_t w[4]; };

extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern wchar_t gEmptyWStr[2];           // 0x01667bac
extern const wchar_t kWhitespaceChars[] = L" \r\n\t"; // 0x0142ef80 (L" \r\n\t")
void operator delete(void* p) throw();
inline void operator delete(void*, void*) throw() {}

namespace EA { namespace Text {
extern "C" ICoreAllocator* FUN_008859d0() throw(...); // 0x008859d0

struct Rectangle { float mLeft, mTop, mRight, mBottom; };
struct Span { float mfBegin, mfEnd; };
struct FontMetrics { float f[0x11]; };

template <typename T>
struct cvec : public eastl::vector<T, EA::Allocator::EASTLCoreAllocator> {
    T* DoAllocateAndCopy(unsigned n, const T* first, const T* last);
    cvec& operator=(const cvec& x) { return DoAssign(x); }
    static __forceinline T* CopyRange(const T* first, const T* last, T* dest)
    {
        return (T*)memcpy(dest, first, (char*)last - (char*)first) + (last - first);
    }
    __forceinline cvec& DoAssign(const cvec& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(this->mpCapacity - this->mpBegin)) {
                T* const pNew = DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
                if (this->mpBegin)
                    this->mAllocatorSlot.mAllocator.mpCoreAllocator->Free(
                        this->mpBegin, (this->mpCapacity - this->mpBegin) * sizeof(T));
                this->mpBegin = pNew;
                this->mpCapacity = this->mpBegin + n;
            } else if (n > (unsigned)(this->mpEnd - this->mpBegin)) {
                CopyRange(x.mpBegin, x.mpBegin + (this->mpEnd - this->mpBegin), this->mpBegin);
                CopyRange(x.mpBegin + (this->mpEnd - this->mpBegin), x.mpEnd, this->mpEnd);
            } else {
                CopyRange(x.mpBegin, x.mpEnd, this->mpBegin);
            }
            this->mpEnd = this->mpBegin + n;
        }
        return *this;
    }
};

struct RectNode { RectNode* mpRight; RectNode* mpLeft; RectNode* mpParent; int mColor; };
struct RectNodeV : RectNode { Rectangle mValue; };
struct RectIter {
    RectNode* p;
    RectIter() {}
    RectIter(const RectIter& o) { p = o.p; }   // not trivially copyable: retail returns it through a hidden pointer
};

struct RectSet {
    uint32_t mCompare;      // +0x00
    RectNode mAnchor;       // +0x04 (sentinel; leftmost node at +0x08)
    unsigned mnSize;        // +0x14
    RectIter erase(RectNode* pos);                                           // 0x00898b20
    void DoInsertValue(void* result, const Rectangle& v, unsigned bForceToLeft); // 0x0089a7d0
};

RectNode* RBTreeIncrement(RectNode* p); // 0x00921580

struct FixedUIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    void DoInsertValue(uint32_t* pos, const uint32_t& v); // 0x00899480
};

struct FixedRunVec : public eastl::fixed_vector<Typesetter::RunInfo, 4, 1> {
    void push_back(const Typesetter::RunInfo& v);                                      // 0x0089a620
    void DoInsertValue(Typesetter::RunInfo* pos, const Typesetter::RunInfo& v);        // 0x008996d0
    void DoInsertValues(Typesetter::RunInfo* pos, unsigned n, const Typesetter::RunInfo& v); // 0x00899e10
    void resize(unsigned n);                                                           // 0x0089be20
    void erase(Typesetter::RunInfo* first, Typesetter::RunInfo* last);
    FixedRunVec& operator=(const FixedRunVec& o);                                      // 0x0089d2b0
};

struct IdxVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t* mpPoolBegin;
    uint32_t  mBuffer[16];
    void DoInsertValue(uint32_t* pos, const uint32_t& v); // 0x0060a600
};

inline void IdxPush(IdxVec& v, const uint32_t& x)
{
    if (v.mpEnd < v.mpCapacity) {
        uint32_t* p = v.mpEnd++;
        if (p) *p = x;
    } else {
        v.DoInsertValue(v.mpEnd, x);
    }
}

inline uint32_t GlyphIndexOf(const LineLayout& layout, uint32_t charIdx)
{
    if (charIdx < layout.mGlyphIndexArray.size())
        return layout.mGlyphIndexArray[charIdx];
    return layout.mGlyphArray.size();
}

struct LineLayoutExt : public LineLayout {
    unsigned GetGlyphSelection(unsigned a, unsigned b, RectSet* out);               // 0x0089c110
    unsigned GetGlyphDecoration(int type, unsigned a, unsigned b, RectSet* out);    // 0x0089c2d0
};

struct TypesetterExt : public Typesetter {
    void ShapeLine(); // 0x0089b520
};
}} // namespace EA::Text

extern unsigned CharTypeStringRFindFirstNotOf(const wchar_t* pEnd, const wchar_t* pBegin,
                                              const wchar_t* pSet, const wchar_t* pSetEnd); // 0x00897a60

template <typename T>
struct ResizableVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void insert(T* pos, unsigned n, const T& v);
    void erase(T* first, T* last);
    void resize(unsigned n) { DoResize(n); }
    __forceinline void DoResize(unsigned n)
    {
        T* b = mpBegin;
        if (n > (unsigned)(mpEnd - b)) {
            T v;
            memset_zero(&v);
            insert(mpEnd, n - (mpEnd - b), v);
            return;
        }
        erase(b + n, mpEnd);
    }
    static void memset_zero(T* p)
    {
        unsigned* q = (unsigned*)p;
        for (unsigned i = 0; i < sizeof(T) / 4; ++i)
            q[i] = 0;
    }
};

void EA::Text::FixedRunVec::erase(EA::Text::Typesetter::RunInfo* first, EA::Text::Typesetter::RunInfo* last)
{
    extern EA::Text::Typesetter::RunInfo* RunInfoCopy(
        EA::Text::Typesetter::RunInfo* a,
        EA::Text::Typesetter::RunInfo* b,
        EA::Text::Typesetter::RunInfo* c); // 0x00705250
    RunInfoCopy(last, last, first);
    mpEnd = mpEnd - (int)(last - first);
}

struct SpanNode { SpanNode* mpNext; SpanNode* mpPrev; EA::Text::Span mValue; };
struct SpanAnchor { SpanNode* mpNext; SpanNode* mpPrev; };
struct SpanList {
    SpanAnchor mAnchor;      // +0x00
    SpanNode*  mpFreeHead;   // +0x08
    unsigned   mFlags;       // +0x0c
    SpanNode*  mpPoolBegin;  // +0x10
    SpanNode*  mpPoolEnd;    // +0x14
    unsigned   mnPoolCapacity; // +0x18
    SpanNode   mBuffer[16];  // +0x1c
    SpanList();                                             // 0x00898ce0
    static void insert(EA::Text::Span* s, SpanList* l);     // 0x0089aed0
};

// @ 0x00705250
extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* result) throw(...)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}

// @ 0x0089b360
void EA::Text::Typesetter::AddStyleChange(const TextStyle* pTextStyle)
{
    mpCurrentTextStyle = (TextStyle*)AddTextStyle(pTextStyle);
}

// @ 0x0089b520
void EA::Text::TypesetterExt::ShapeLine()
{
    LineLayout& layout = mLineLayout;
    if (layout.mCharArray.mpBegin == layout.mCharArray.mpEnd)
        return;
    layout.NewLine();
    TextStyle* style = layout.mAnalysisInfoArray.mpBegin->mpTextStyle;
    unsigned n = layout.mCharArray.length();
    unsigned runStart = 0;
    unsigned i = 0;
    if (n != 0) {
        unsigned k = 1;
        do {
            TextStyle* cur = layout.mAnalysisInfoArray.mpBegin[i].mpTextStyle;
            bool last = (k == n);
            if (last) { ++i; ++k; }
            if (style != cur || last) {
                UpdateFontSelection(runStart, i);
                style = cur;
                runStart = i;
            }
            ++k; ++i;
        } while (i < n);
        i = 0;
    }
    FixedRunVec& bidiRuns = *(FixedRunVec*)&mBidiRunInfoArray;
    if (!mbNonGeneralScriptPresent) {
        unsigned len = layout.mCharArray.length();
        uint32_t rBuf[4] = { (uint32_t)0x1e, 0, i, len };
        const RunInfo& r = *(const RunInfo*)rBuf;
        if (bidiRuns.mpEnd < bidiRuns.mpCapacity) {
            RunInfo* p = bidiRuns.mpEnd;
            bidiRuns.mpEnd = p + 1;
            if (p) *p = r;
        } else {
            bidiRuns.DoInsertValue(bidiRuns.mpEnd, r);
        }
        ShapeGeneral(0, len);
        return;
    }
    {
        uint32_t rBuf[4] = { (uint32_t)-1, 0, 0, 0 };
        const RunInfo& r = *(const RunInfo*)rBuf;
        if (bidiRuns.mpEnd < bidiRuns.mpCapacity) {
            RunInfo* p = bidiRuns.mpEnd;
            bidiRuns.mpEnd = p + 1;
            if (p) *p = r;
        } else {
            bidiRuns.DoInsertValue(bidiRuns.mpEnd, r);
            i = 0;
        }
    }
    RunInfo* pRun = bidiRuns.mpBegin;
    int prevLevel = layout.mAnalysisInfoArray.mpBegin[0].mnBidiLevel;
    unsigned count = layout.mCharArray.length();
    unsigned runBegin = 0;
    int prevScript = layout.mAnalysisInfoArray.mpBegin[0].mScript;
    unsigned idx = 0;
    bool haveChars = count != 0;
    do {
        int script = haveChars ? (int)layout.mAnalysisInfoArray.mpBegin[idx].mScript : -1;
        int level  = (idx < count) ? layout.mAnalysisInfoArray.mpBegin[idx].mnBidiLevel : -1;
        bool levelChanged = level != prevLevel;
        if (idx == count || script != prevScript || levelChanged) {
            pRun->mnBidiLevel = prevLevel;
            pRun->mScript     = (Script)prevScript;
            pRun->mnCharEnd   = idx;
            ShapeText((Script)prevScript, runBegin, idx);
            prevScript = script;
            prevLevel  = level;
            runBegin   = idx;
            if (levelChanged && idx != count) {
                uint32_t nrBuf[4] = { (uint32_t)script, (uint32_t)level, idx, idx };
                const RunInfo& nr = *(const RunInfo*)nrBuf;
                if (bidiRuns.mpEnd < bidiRuns.mpCapacity) {
                    RunInfo* p = bidiRuns.mpEnd;
                    bidiRuns.mpEnd = p + 1;
                    if (p) *p = nr;
                } else {
                    bidiRuns.DoInsertValue(bidiRuns.mpEnd, nr);
                }
                pRun = bidiRuns.mpEnd - 1;
            }
        }
        ++idx;
        haveChars = idx < count;
    } while (idx <= count);
}

// @ 0x0089b7e0
void EA::Text::Typesetter::AdjustWhitespaceEmbedding()
{
    FixedRunVec& bidiRuns = *(FixedRunVec*)&mBidiRunInfoArray;
    if (bidiRuns.mpBegin == bidiRuns.mpEnd)
        return;
    RunInfo* pBack = bidiRuns.mpEnd - 1;
    int embedding = pBack->mnBidiLevel % 2;
    if (embedding == mLayoutSettings.mDirection)
        return;

    const wchar_t* pSet = kWhitespaceChars;
    const wchar_t* pSetEnd = pSet;
    while (*pSetEnd) ++pSetEnd;
    wchar_t* pBegin = mLineLayout.mCharArray.mpBegin;
    unsigned len = mLineLayout.mCharArray.length();
    int idx;
    wchar_t* pFound = 0;
    if (len != 0) {
        unsigned npos = (unsigned)-1;
        unsigned pos = len - 1;
        const unsigned& m = (pos > npos) ? npos : pos;
        pFound = (wchar_t*)(size_t)CharTypeStringRFindFirstNotOf(pBegin + m + 1, pBegin, pSet, pSetEnd);
    }
    if (len == 0 || pFound == pBegin)
        idx = -1;
    else
        idx = (int)(pFound - pBegin) - 1;

    unsigned lastIdx = mLineLayout.mCharArray.length() - 1;
    if ((unsigned)idx != lastIdx) {
        if (idx == -1) {
            bidiRuns.mpEnd = bidiRuns.mpEnd - 1;
            idx = 0;
        } else {
            ++idx;
            pBack->mnCharEnd = idx;
        }
        uint32_t rBuf[4] = { (uint32_t)-1, (uint32_t)mLayoutSettings.mDirection, (uint32_t)idx, mLineLayout.mCharArray.length() };
        bidiRuns.push_back(*(const RunInfo*)rBuf);
    }
}

// @ 0x0089b900
void EA::Text::Typesetter::Justify()
{
    float remaining = mfLayoutSpace - mLineLayout.mLineMetrics.mfVisibleSpace;
    if (remaining < 0.0f)
        return;

    uint32_t buffer[64];
    FixedUIntVec spaces;
    spaces.mpBegin    = buffer;
    spaces.mpEnd      = buffer;
    spaces.mpCapacity = buffer + 64;
    unsigned nChars = mLineLayout.mLineMetrics.mnVisibleLineLength;
    for (uint32_t i = 0; i < nChars; ++i) {
        wchar_t* pc = mLineLayout.mCharArray.mpBegin + i;
        wchar_t c = *pc;
        if (c == L' ' || c == 0xa0 || c == 0x3000 ||
            (c == 0x200b && i != 0 && (uint16_t)(pc[-1] - 0xe00) < 0x80)) {
            if (spaces.mpEnd < spaces.mpCapacity) {
                uint32_t* p = spaces.mpEnd;
                spaces.mpEnd = p + 1;
                if (p) *p = i;
            } else {
                spaces.DoInsertValue(spaces.mpEnd, i);
            }
        }
    }
    if (spaces.mpBegin != spaces.mpEnd) {
        unsigned nSpaces = spaces.mpEnd - spaces.mpBegin;
        float perSpace = remaining / (float)nSpaces;
        for (unsigned k = 0; k < nSpaces; ++k) {
            unsigned next = spaces.mpBegin[k] + 1;
            unsigned glyph = GlyphIndexOf(mLineLayout, next);
            mLineLayout.OffsetSegment(perSpace, 0.0f, glyph, mLineLayout.mGlyphLayoutInfoArray.size());
        }
    }
    if (spaces.mpBegin && spaces.mpBegin != buffer)
        operator delete(spaces.mpBegin);
}

// @ 0x0089ba90
EA::Text::cvec<uint32_t>& __fastcall UIntVec_assign(
    EA::Text::cvec<uint32_t>* self, int, const EA::Text::cvec<uint32_t>& x)
{
    return self->DoAssign(x);
}

// the same assignment for 16-bit elements
// @ 0x0089bc80
EA::Text::cvec<uint16_t>& __fastcall UShortVec_assign(
    EA::Text::cvec<uint16_t>* self, int, const EA::Text::cvec<uint16_t>& x)
{
    return self->DoAssign(x);
}

// @ 0x0089bd50
template void ResizableVec<EA::Text::GlyphInfo>::resize(unsigned n);

// @ 0x0089bdb0
void __fastcall GlyphLayoutInfoVec_resize(
    ResizableVec<EA::Text::GlyphLayoutInfo>* self, int, unsigned n)
{
    self->DoResize(n);
}

// @ 0x0089be20
void EA::Text::FixedRunVec::resize(unsigned n)
{
    Typesetter::RunInfo* e = mpEnd;
    unsigned sz = e - mpBegin;
    if (n > sz) {
        uint32_t vBuf[4] = { (uint32_t)-1, 0, 0, 0 };
        DoInsertValues(e, n - sz, *(const Typesetter::RunInfo*)vBuf);
        return;
    }
    erase(mpBegin + n, e);
}

// @ 0x0089bea0
void AddRectangleToRectangleSet(EA::Text::Rectangle* rect, EA::Text::RectSet* set)
{
    EA::Text::Rectangle r = *rect;
    EA::Text::RectNode* pEnd = &set->mAnchor;
    EA::Text::RectNode* p = set->mAnchor.mpLeft;
    while (p != pEnd) {
        const EA::Text::Rectangle& q = ((EA::Text::RectNodeV*)p)->mValue;
        if (q.mTop == r.mTop && q.mBottom == r.mBottom && q.mLeft <= r.mRight && r.mLeft <= q.mRight) {
            if (q.mLeft < r.mLeft) r.mLeft = q.mLeft;
            if (r.mRight < q.mRight) r.mRight = q.mRight;
            EA::Text::RectIter it = set->erase(p);
            p = it.p;
        } else {
            p = EA::Text::RBTreeIncrement(p);
        }
    }
    unsigned char result[8];
    set->DoInsertValue(result, r, false);
}

template <typename T>
__forceinline void AssignCvec(
    eastl::vector<T, EA::Allocator::EASTLCoreAllocator>& dst,
    const eastl::vector<T, EA::Allocator::EASTLCoreAllocator>& src)
{
    *(EA::Text::cvec<T>*)&dst = *(const EA::Text::cvec<T>*)&src;
}

template <typename T>
static __forceinline void InitVec(eastl::vector<T, EA::Allocator::EASTLCoreAllocator>* v, EA::Allocator::ICoreAllocator* d)
{
    v->mpBegin = 0;
    v->mpEnd = 0;
    v->mpCapacity = 0;
    v->mAllocatorSlot.mAllocator.mpCoreAllocator = d;
    v->mAllocatorSlot.mAllocator.mnFlags = 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

static __forceinline void InitStr(eastl::basic_string<wchar_t, EA::Allocator::EASTLCoreAllocator>* s, EA::Allocator::ICoreAllocator* d)
{
    s->mAllocator.mpCoreAllocator = d;
    _ReadWriteBarrier();
    s->mAllocator.mnFlags = 0;
    s->mpBegin    = gEmptyWStr;
    s->mpEnd      = gEmptyWStr;
    s->mpCapacity = gEmptyWStr + 1;
}

static __forceinline void AssignStr(
    eastl::basic_string<wchar_t, EA::Allocator::EASTLCoreAllocator>* dst,
    const eastl::basic_string<wchar_t, EA::Allocator::EASTLCoreAllocator>* src)
{
    if (src != dst)
        dst->assign(src->mpBegin, src->mpEnd);
}

// @ 0x0089bf70
EA::Text::LineLayout::LineLayout(const EA::Text::LineLayout& x)
{
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        _ReadWriteBarrier();
        InitStr(&mCharArray, d);
    }
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        InitVec(&mAnalysisInfoArray, d);
    }
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        InitVec(&mGlyphArray, d);
    }
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        InitVec(&mGlyphInfoArray, d);
    }
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        InitVec(&mGlyphLayoutInfoArray, d);
    }
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        InitVec(&mGlyphIndexArray, d);
    }
    {
        ICoreAllocator* d = ICoreAllocator::GetDefaultAllocator();
        InitVec(&mCharIndexArray, d);
    }

    ICoreAllocator* a = EA::Text::FUN_008859d0();
    mpCoreAllocator = a;
    mCharArray.mAllocator.mpCoreAllocator = a;
    mAnalysisInfoArray.mAllocatorSlot.mAllocator.mpCoreAllocator = a;
    mGlyphArray.mAllocatorSlot.mAllocator.mpCoreAllocator = a;
    mGlyphInfoArray.mAllocatorSlot.mAllocator.mpCoreAllocator = a;
    mGlyphLayoutInfoArray.mAllocatorSlot.mAllocator.mpCoreAllocator = a;
    mGlyphIndexArray.mAllocatorSlot.mAllocator.mpCoreAllocator = a;
    mCharIndexArray.mAllocatorSlot.mAllocator.mpCoreAllocator = a;

    AssignStr(&mCharArray, &x.mCharArray);
    AssignCvec(mAnalysisInfoArray, x.mAnalysisInfoArray);
    AssignCvec(mGlyphArray, x.mGlyphArray);
    AssignCvec(mGlyphInfoArray, x.mGlyphInfoArray);
    AssignCvec(mGlyphLayoutInfoArray, x.mGlyphLayoutInfoArray);
    AssignCvec(mGlyphIndexArray, x.mGlyphIndexArray);
    AssignCvec(mCharIndexArray, x.mCharIndexArray);
    mLineMetrics       = x.mLineMetrics;
    mLineCount         = x.mLineCount;
    mCharScheduleIndex = x.mCharScheduleIndex;
}

// @ 0x0089c110
unsigned EA::Text::LineLayoutExt::GetGlyphSelection(unsigned a, unsigned b, EA::Text::RectSet* out)
{
    SpanList list;
    unsigned g0 = GlyphIndexOf(*this, a);
    unsigned g1 = GlyphIndexOf(*this, b);
    GlyphLayoutInfo* pLayout = mGlyphLayoutInfoArray.mpBegin + g0;
    GlyphLayoutInfo* pLayoutEnd = mGlyphLayoutInfoArray.mpBegin + g1;
    GlyphInfo* pInfo = mGlyphInfoArray.mpBegin + g0;
    unsigned forceToLeft = 0;
    if (pLayout < pLayoutEnd) {
        unsigned n = (unsigned)(pLayoutEnd - pLayout);
        do {
            float adv = pLayout->mfAdvance / (float)pInfo->mCharCount;
            float x1 = pLayout->mfPenX;
            float x2 = x1 + adv;
            Span s;
            s.mfBegin = (x1 > x2) ? x2 : x1;
            s.mfEnd   = (x2 > x1) ? x2 : x1;
            forceToLeft = (*(unsigned*)&x2) & 0xFFFFFF00u;
            SpanList::insert(&s, &list);
            ++pLayout;
            ++pInfo;
        } while (--n != 0);
    }
    SpanNode* node = list.mAnchor.mpNext;
    while (node != (SpanNode*)&list.mAnchor) {
        Rectangle r;
        r.mLeft   = node->mValue.mfBegin;
        r.mTop    = mLineMetrics.mfBaseline;
        r.mRight  = node->mValue.mfEnd;
        r.mBottom = mLineMetrics.mfDescent;
        unsigned char result[8];
        out->DoInsertValue(result, r, forceToLeft);
        node = node->mpNext;
    }
    unsigned count = out->mnSize;
    node = list.mAnchor.mpNext;
    while (node != (SpanNode*)&list.mAnchor) {
        SpanNode* next = node->mpNext;
        if (node >= list.mpPoolBegin && node < list.mpPoolEnd) {
            node->mpNext = list.mpFreeHead;
            list.mpFreeHead = node;
        } else {
            operator delete(node);
        }
        node = next;
    }
    return count;
}

// @ 0x0089c2d0
unsigned EA::Text::LineLayoutExt::GetGlyphDecoration(int type, unsigned a, unsigned b, EA::Text::RectSet* out)
{
    if (type == 0)
        return out->mnSize;
    unsigned& g0 = b;
    unsigned& g1 = a;
    GetGlyphRangeFromCharRange(a, b, g0, g1);
    GlyphLayoutInfo* base = mGlyphLayoutInfoArray.mpBegin;
    GlyphLayoutInfo* pLayout = base + g0;
    GlyphLayoutInfo* pLayoutEnd = base + g1;
    GlyphInfo* pInfo = mGlyphInfoArray.mpBegin + g0;
    float rect[4] = { 0, 0, 0, 0 };
    FontMetrics metrics;
    metrics.f[0] = 0;
    if (pLayout >= pLayoutEnd)
        return out->mnSize;
    do {
        float adv = pLayout->mfAdvance / (float)pInfo->mCharCount;
        float x1 = pLayout->mfPenX;
        float x2 = x1 + adv;
        rect[0] = (x1 <= x2) ? x1 : x2;
        rect[2] = (x2 <= x1) ? x1 : x2;
        GlyphLayoutInfo* ref = pLayout;
        if (pInfo->mbGlyphIsObject) {
            GlyphLayoutInfo* pl = pLayout;
            GlyphInfo* pi = pInfo;
            bool found = false;
            GlyphLayoutInfo* pBase = mGlyphLayoutInfoArray.mpBegin;
            while (pl >= base) {
                if (!pi->mbGlyphIsObject) { ref = pl; found = true; break; }
                --pl; --pi;
            }
            if (!found) {
                GlyphLayoutInfo* pEnd = pBase + mGlyphLayoutInfoArray.size();
                pl = pLayout; pi = pInfo;
                while (pl < pEnd) {
                    if (!pi->mbGlyphIsObject) { ref = pl; found = true; break; }
                    ++pl; ++pi;
                }
            }
            if (!found) ref = 0;
        }
        if (ref) {
            ref->mpFont->GetFontMetrics(metrics);
            float pos = 0.0f;
            float thick = 0.0f;
            bool validType = true;
            switch (type) {
                case 1: pos = metrics.f[0x2c / 4]; thick = metrics.f[0x30 / 4]; break;
                case 2: pos = metrics.f[0x34 / 4]; thick = metrics.f[0x38 / 4]; break;
                case 4: pos = metrics.f[0x3c / 4]; thick = metrics.f[0x40 / 4]; break;
                default: validType = false; break;
            }
            if (validType) {
                thick *= 0.5f;
                rect[1] = -pos - thick;
                rect[3] = thick - pos;
            }
            rect[1] = ref->mfPenY + rect[1];
            rect[3] = ref->mfPenY + rect[3];
            AddRectangleToRectangleSet((Rectangle*)rect, out);
        }
        ++pLayout;
        ++pInfo;
    } while (pLayout < pLayoutEnd);
    return out->mnSize;
}

namespace EA { namespace Text {
struct FontSelectionTree {
    uint32_t mCompare;
    void*    mpSentinel;
    void*    mpBegin;
    void*    mpRoot;
    uint32_t mCount;
    uint32_t mUnused[51];
    void DoNukeSubtree(void* root); // 0x0088fda0
    ~FontSelectionTree() { DoNukeSubtree(mpRoot); }
};

struct TextStyleVec : public eastl::fixed_vector<const TextStyle*, 8, 1> {
    ~TextStyleVec()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete(mpBegin);
    }
};

struct ScheduleVec {
    unsigned char*  mpBegin;
    unsigned char*  mpEnd;
    unsigned char*  mpCapacity;
    ICoreAllocator* mpAllocator;
    int             mFlags;
    ~ScheduleVec()
    {
        unsigned char* p = mpBegin;
        if (p)
            mpAllocator->Free(p, ((mpCapacity - p) / 0x2c) * 0x2c);
    }
};

struct FixedRunVecDtor : public eastl::fixed_vector<Typesetter::RunInfo, 4, 1> {
    ~FixedRunVecDtor()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete(mpBegin);
    }
};

struct TypesetterDtor {
    ICoreAllocator*             mpCoreAllocator;
    char                        mLocale[0x0c];
    Script                      mScript;
    Direction                   mDirection;
    FontSelectionTree           mFontSelection;
    bool                        mbDynamicFontSelection;
    uint32_t                    mSettingsRest[0x284 / 4];
    void*                       mpFontServer;
    TextStyleVec                mTextStyleArray;
    TextStyle*                  mpCurrentTextStyle;
    float                       mfLayoutSpace;
    float                       mfLayoutPenX;
    float                       mfLayoutPenY;
    bool                        mbEllipsize;
    wchar_t                     mPasswordChar;
    ScheduleVec                 mSchedule;
    Typesetter::ScheduleLocation mLineBegin;
    Typesetter::ScheduleLocation mLineEnd;
    Typesetter::ScheduleLocation mAnalysisEnd;
    Typesetter::ScheduleLocation mScheduleEnd;
    Typesetter::LineState       mLineState;
    LineLayout                  mLineLayout;
    unsigned int                mnLastLineEndIndex;
    FixedRunVecDtor             mBidiRunInfoArray;
    bool                        mbNonGeneralScriptPresent;
    float                       mfPenX;
    float                       mfPenXMax;

    ~TypesetterDtor();
};

// @ 0x0089c540
TypesetterDtor::~TypesetterDtor()
{
}
}} // namespace EA::Text

// @ 0x0089d3b0
namespace EA { namespace Text {
void Typesetter::ReorderBidiRunInfoArray(eastl::fixed_vector<RunInfo, 4, 1>& outVec)
{
    FixedRunVec& out  = *(FixedRunVec*)&outVec;
    FixedRunVec& runs = *(FixedRunVec*)&mBidiRunInfoArray;
    if (runs.size() == 1 && runs.mpBegin->mnBidiLevel % 2 == 0) {
        out = runs;
        return;
    }
    IdxVec idx;
    idx.mpBegin = idx.mpEnd = idx.mBuffer;
    idx.mpPoolBegin = idx.mBuffer;
    idx.mpCapacity = idx.mBuffer + 16;
    int maxLevel = (int)0x80000000;
    int lowestOdd = 0x7fffffff;
    uint32_t n = runs.size();
    for (uint32_t i = 0; i < n; ++i) {
        int level = runs.mpBegin[i].mnBidiLevel;
        IdxPush(idx, i);
        if (level > maxLevel) maxLevel = level;
        if (level % 2 != 0 && level < lowestOdd) lowestOdd = level;
    }
    if (maxLevel == (int)0x80000000) maxLevel = 0;
    if (lowestOdd == 0x7fffffff) lowestOdd = 1;
    for (int lvl = maxLevel - 1; lvl >= lowestOdd; --lvl) {
        uint32_t* it = idx.mpBegin;
        uint32_t* end = idx.mpEnd;
        while (it != end) {
            while (it != end && runs.mpBegin[*it].mnBidiLevel < lvl) ++it;
            if (it == end) break;
            uint32_t* e = it;
            while (e != end && runs.mpBegin[*e].mnBidiLevel >= lvl) ++e;
            uint32_t* last = e;
            while (it < --last) {
                uint32_t t = *it;
                *it = *last;
                *last = t;
                ++it;
            }
            it = e;
        }
    }
    {
        RunInfo* b = out.mpBegin;
        RunInfo* e = out.mpEnd;
        for (RunInfo* d = b, *src = e; src != e; ++src, ++d) *d = *src;
        out.mpEnd -= (e - b);
    }
    uint32_t cnt = (uint32_t)(idx.mpEnd - idx.mpBegin);
    for (uint32_t i = 0; i < cnt; ++i) {
        RunInfo* src = runs.mpBegin + idx.mpBegin[i];
        if (out.mpEnd < out.mpCapacity) {
            RunInfo* p = out.mpEnd++;
            if (p) *p = *src;
        } else {
            out.DoInsertValue(out.mpEnd, *src);
        }
    }
    if (idx.mpBegin && idx.mpBegin != idx.mBuffer)
        operator delete[](idx.mpBegin);
}
}} // namespace EA::Text

// @ 0x0089d610
namespace EA { namespace Text {
void Typesetter::OrderGlyphs()
{
    if (!mbNonGeneralScriptPresent)
        return;
    FixedRunVec& runs = *(FixedRunVec*)&mBidiRunInfoArray;
    uint32_t n = runs.size();
    uint32_t i = 0;
    if (n == 0)
        return;
    for (;;) {
        if (runs.mpBegin[i].mnBidiLevel % 2 != 0)
            break;
        ++i;
        if (i >= n)
            return;
    }
    uint32_t orderedBuf[sizeof(FixedRunVec) / 4];
    FixedRunVec& ordered = *(FixedRunVec*)orderedBuf;
    ordered.mpBegin = ordered.mpEnd = ordered.mBuffer;
    ordered.mpPoolBegin = ordered.mBuffer;
    ordered.mpCapacity = ordered.mBuffer + 4;
    ReorderBidiRunInfoArray(ordered);
    GlyphLayoutInfo* gl = mLineLayout.mGlyphLayoutInfoArray.mpBegin;
    float pen = gl->mfPenX;
    RunInfo* run = ordered.mpBegin;
    int count = (int)ordered.size();
    if (count != 0) {
        for (int r = 0; r < count; ++r, ++run) {
            uint32_t first = run->mnCharBegin;
            uint32_t last  = run->mnCharEnd;
            if (last > first) {
                uint32_t g0 = GlyphIndexOf(mLineLayout, first);
                GlyphLayoutInfo* base = mLineLayout.mGlyphLayoutInfoArray.mpBegin;
                float left = base[g0].mfPenX;
                float adv0 = base[g0].mfAdvance;
                float shift = pen - left;
                float l = (adv0 > 0.0f) ? left : (left + adv0);
                uint32_t g1 = GlyphIndexOf(mLineLayout, last);
                float right = base[g1 - 1].mfPenX;
                if (base[g1 - 1].mfAdvance > 0.0f)
                    right += base[g1 - 1].mfAdvance;
                float width = right - l;
                mLineLayout.OffsetSegment(shift, 0.0f, g0, g1);
                if (run->mnBidiLevel % 2 != 0)
                    ReverseGlyphs(base + g0, base + g1, pen, width + pen);
                pen += width;
            }
        }
    }
    if (ordered.mpBegin && ordered.mpBegin != ordered.mBuffer)
        operator delete[](ordered.mpBegin);
}
}} // namespace EA::Text

namespace EA { namespace Text {
struct ResizeStr { void resize(uint32_t n); };   // 0x00898a30
struct ResizeAnalysis { void resize(uint32_t n); };   // 0x0089bc00
struct ResizeGlyph { void resize(uint32_t n); };   // 0x00893480
struct ResizeGlyphInfo { void resize(uint32_t n); };   // 0x0089bd50
struct ResizeGlyphLayout { void resize(uint32_t n); };   // 0x0089bdb0
struct ResizeUInt { void resize(uint32_t n); };   // 0x00887240
}}

namespace EA { namespace Text {
// Retail 0x00897d60 (same TU as Typesetter; dev-only in LineLayout.h)
void LineLayout::CalculateVisibleSpace()
{
    uint32_t n = mLineMetrics.mnLineLength;
    if (n > 0) {
        const wchar_t* p = mCharArray.mpBegin + n - 1;
        do {
            wchar_t c = *p;
            if (c != 0x20 && c != 0xa0 && c != 0x3000)
                break;
            --n;
            --p;
        } while (n > 0);
    }
    mLineMetrics.mnVisibleLineLength = n;
    if (n < mGlyphIndexArray.size())
        n = mGlyphIndexArray.mpBegin[n];
    else
        n = (uint32_t)(mGlyphArray.mpEnd - mGlyphArray.mpBegin);
    float x;
    if (n != 0) {
        const GlyphLayoutInfo* info = mGlyphLayoutInfoArray.mpBegin + (n - 1);
        float advance = info->mfAdvance;
        x = info->mfPenX;
        if (advance > 0.0f)
            x = x + advance;
    } else {
        x = 0.0f;
    }
    mLineMetrics.mfVisibleSpace = x;
}
}} // namespace EA::Text

// @ 0x0089d9a0
namespace EA { namespace Text {
void Typesetter::FinalizeLine()
{
    if (mLineState == kLineStatePartial && mAnalysisEnd.mnScheduleIndex != mScheduleEnd.mnScheduleIndex)
        ProcessLine();
    mLineLayout.CalculateVisibleSpace();
    uint32_t len = mLineLayout.mLineMetrics.mnLineLength;
    uint32_t curLen = mLineLayout.mCharArray.length();
    if (curLen != len) {
        uint32_t gi = GlyphIndexOf(mLineLayout, len);
        ((ResizeGlyph&)mLineLayout.mGlyphArray).resize(gi);
        ((ResizeGlyphInfo&)mLineLayout.mGlyphInfoArray).resize(gi);
        ((ResizeGlyphLayout&)mLineLayout.mGlyphLayoutInfoArray).resize(gi);
        ((ResizeUInt&)mLineLayout.mCharIndexArray).resize(gi);
        ((ResizeStr&)mLineLayout.mCharArray).resize(len);
        ((ResizeAnalysis&)mLineLayout.mAnalysisInfoArray).resize(len);
        ((ResizeUInt&)mLineLayout.mGlyphIndexArray).resize(len);
        uint32_t n = mBidiRunInfoArray.size();
        uint32_t i = 0;
        if (n > 0) {
            FixedRunVec& runs = *(FixedRunVec*)&mBidiRunInfoArray;
            RunInfo* run = runs.mpBegin;
            do {
                ++i;
                if (run->mnCharEnd >= len) {
                    run->mnCharEnd = len;
                    runs.resize(i);
                    break;
                }
                ++run;
            } while (i < n);
        }
    }
    GetScheduleLocationFromCharIndex(
        mLineBegin.mnCharOffset + mLineBegin.mnCharBase + mLineLayout.mLineMetrics.mnLineLength,
        mLineEnd, false);
    mAnalysisEnd = mLineEnd;
    mnLastLineEndIndex += mLineLayout.mLineMetrics.mnLineLength;
    mLineState = kLineStateFull;
    if (mbEllipsize)
        SubstituteEllipsis();
    AdjustWhitespaceEmbedding();
    AdjustPositioning();
    OrderGlyphs();
}
}} // namespace EA::Text

// @ 0x0089db20
namespace EA { namespace Text {
unsigned int Typesetter::LayoutLine(
    const wchar_t* text, unsigned int len, float x, float y, const TextStyle* style)
{
    Reset(true);
    mfLayoutSpace = 100000.0f;
    mfLayoutPenX  = x;
    mfLayoutPenY  = y;
    if (style) {
        mLayoutSettings.mTextStyleDefault = *style;
        *mTextStyleArray.mpBegin = &mLayoutSettings.mTextStyleDefault;
        mpCurrentTextStyle = (TextStyle*)*mTextStyleArray.mpBegin;
    }
    mLayoutSettings.mTextStyleDefault.mHAlignment = (HAlignment)0;
    AddTextRun(text, len);
    if (style->mTextOverflow == 2)
        mbEllipsize = true;
    FinalizeLine();
    mLineLayout.OffsetSegment(0.0f, 0.0f, 0, mLineLayout.mGlyphLayoutInfoArray.size());
    return mLineLayout.mGlyphArray.size();
}
}} // namespace EA::Text

// @ 0x008975c0
struct FloatRange_s008975c0 {
    uint8_t mPad[0xa0];
    float mfLow;
    float mfHigh;
    float Validate();
};
float FloatRange_s008975c0::Validate()
{
    float lo = (float)floor((double)mfLow);
    return lo - (float)ceil((double)mfHigh);
}

// @ 0x00897830
void EA::Text::Typesetter::SetGlyphLayoutInfo(
    EA::Text::GlyphLayoutInfo& info, float penX, EA::Text::GlyphMetrics const& metrics)
{
    info.mfPenX = penX;
    info.mfPenY = 0.0f;
    info.mfX1 = penX + metrics.mfHBearingX;
    float yScale = mLayoutSettings.mfYScale;
    info.mfY1 = -(yScale * metrics.mfHBearingY);
    info.mfX2 = (metrics.mfSizeX + metrics.mfHBearingX) + penX;
    info.mfY2 = -((metrics.mfHBearingY - metrics.mfSizeY) * mLayoutSettings.mfYScale);
    info.mfAdvance = metrics.mfHAdvanceX;
}

// @ 0x00897ae0
struct il2c_vr_s00897ae0 { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } };
extern "C" int __fastcall FUN_00897ae0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002 = (int)(((il2c_vr_s00897ae0*)((char*)((int)(self)) + 104))->d4());
    int t1003 = (int)((int)(a4));
    int t1004 = (int)(t1002 >> (int)2);
    int t1006;
    if ((unsigned int)(t1003) < (unsigned int)(t1004)) {
        int t1005 = (int)(*(int*)((char*)((int)(self)) + 104));
        t1006 = (int)(*(int*)((char*)(t1005) + (t1003)*4));
    } else {
        int t1008 = (int)(((il2c_vr_s00897ae0*)((char*)((int)(self)) + 44))->d4());
        t1006 = (int)(t1008 >> (int)1);
    }
    int t1009 = (int)((int)(a12));
    *(int*)((char*)(t1009)) = (int)(t1006);
    int t1011 = (int)(((il2c_vr_s00897ae0*)((char*)((int)(self)) + 104))->d4());
    int t1012 = (int)((int)(a8));
    int t1013 = (int)(t1011 >> (int)2);
    if ((unsigned int)(t1012) < (unsigned int)(t1013)) {
        int t1014 = (int)(*(int*)((char*)((int)(self)) + 104));
        int t1015 = (int)(*(int*)((char*)(t1014) + (t1012)*4));
        int t1016 = (int)((int)(a16));
        *(int*)((char*)(t1016)) = (int)(t1015);
        return (int)(t1015);
    }
    int t1018 = (int)(((il2c_vr_s00897ae0*)((char*)((int)(self)) + 44))->d4());
    int t1019 = (int)((int)(a16));
    int t1020 = (int)(t1018 >> (int)1);
    *(int*)((char*)(t1019)) = (int)(t1020);
    return (int)(t1020);
}

// @ 0x00897b40
struct Entry32_s00897b40 {
    int mTag;
    float mX0, mY0;
    int mPad0c;
    float mX1, mY1;
    float mX2, mY2;
};
extern "C" void __fastcall FUN_00897b40(char* self, int edx_unused, float dx, float dy, int start, int end)
{
    if (fabs(dx) > 0.1f || fabs(dy) > 0.1f) {
        Entry32_s00897b40* base = *(Entry32_s00897b40**)(self + 0x54);
        for (Entry32_s00897b40* e = base + start; e < base + end; ++e) {
            e->mX0 += dx;
            e->mY0 += dy;
            e->mX1 += dx;
            e->mY1 += dy;
            e->mX2 += dx;
            e->mY2 += dy;
        }
    }
}

// @ 0x00898090
struct LayoutView_s00898090 {
    void GetPair(int index, int firstOnly, float* out, int extra);  // 0x00897f90
};
struct Wrapper_s00898090 {
    float Sample(int index, int firstOnly, int extra);
};
float Wrapper_s00898090::Sample(int index, int firstOnly, int extra)
{
    float local[2] = { 0.0f, 0.0f };
    ((LayoutView_s00898090*)this)->GetPair(index, firstOnly, local, extra);
    return local[0];
}

// @ 0x00898580
extern "C" int __cdecl FUN_00898580(int a4, int a8, int a12)
{
    int t1000 = (int)((int)(a4));
    int t1001 = (int)((int)(a8));
    if (t1000 != t1001) {
        int t1002 = (int)((int)(a12));
        do {
            int t1004 = (int)(*(int*)((char*)(t1002)));
            *(int*)((char*)(t1000)) = (int)(t1004);
            int t1005 = (int)(*(int*)((char*)(t1002) + 4));
            *(int*)((char*)(t1000) + 4) = (int)(t1005);
            int t1006 = (int)(*(int*)((char*)(t1002) + 8));
            *(int*)((char*)(t1000) + 8) = (int)(t1006);
            int t1007 = (int)(*(int*)((char*)(t1002) + 12));
            *(int*)((char*)(t1000) + 12) = (int)(t1007);
            t1000 = (int)(t1000 + (int)16);
        } while (t1000 != t1001);
    }
    return (int)(t1000);
}

// @ 0x008985b0
struct FontObj_s008985b0 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual bool GetFontMetrics(EA::Text::FontMetrics& metrics);   // +0x30
};
struct FontNode_s008985b0 {
    FontNode_s008985b0* mpRight;
    FontNode_s008985b0* mpLeft;
    FontNode_s008985b0* mpParent;
    int mColor;
    FontObj_s008985b0* mpFont;
};
struct FontSet_s008985b0 {
    int mPad00;
    FontNode_s008985b0 mSentinel;
};
void* __cdecl RBTreeIncrement_s008985b0(void* node);   // 0x00921580
template <typename T> __forceinline T& Max_s008985b0(T& a, T& b) { return a < b ? b : a; }
template <typename T> __forceinline T& Min_s008985b0(T& a, T& b) { return b < a ? b : a; }
void GetMaxFontMetrics(FontSet_s008985b0* fonts, float* a, float* b)
{
    EA::Text::FontMetrics metrics;
    *(int*)&metrics.f[0] = 0;
    FontNode_s008985b0* node = fonts->mSentinel.mpLeft;
    FontNode_s008985b0* end = &fonts->mSentinel;
    if (node != end) {
        do {
            node->mpFont->GetFontMetrics(metrics);
            *a = Max_s008985b0(*a, metrics.f[7]);
            *b = Min_s008985b0(*b, metrics.f[5]);
            node = (FontNode_s008985b0*)RBTreeIncrement_s008985b0(node);
        } while (node != end);
    }
}

// @ 0x00898dc0
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00898dc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
extern "C" void __cdecl FUN_0076ffd0(...);
extern "C" int __fastcall FUN_00898dc0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000 = (int)((int)(a4));
    int t1014;
    if (t1000 != (int)0) {
        int t1003 = (int)(*(int*)((char*)((int)(self)) + 12));
        int t1006 = (int)(t1000 + t1000);
        int t1007 = (int)(t1006 + t1006);
        int t1011 = (int)((il2c_vc0_s00898dc0*)(t1003))->s2((int)((int)(t1007 + t1007)), (int)((int)0), (int)((int)(*(int*)((char*)((int)(self)) + 16))));
        _ReadWriteBarrier();
        t1014 = (int)(t1011);
    } else {
        _ReadWriteBarrier();
        t1014 = (int)((int)0);
    }
    FUN_0076ffd0((unsigned int)((int)((int)&a4)), (unsigned int)((int)((int)(a8))), (unsigned int)((int)((int)(a12))), (unsigned int)(t1014), (unsigned int)((int)((int)(a4))));
    return (int)(t1014);
}

// @ 0x00899420
struct Elem32_s00899420 { unsigned int d[8]; };
struct Vec32_s00899420 {
    Elem32_s00899420* mpBegin;
    Elem32_s00899420* mpEnd;
    Elem32_s00899420* Erase(Elem32_s00899420* dst, Elem32_s00899420* first);
};
Elem32_s00899420* Vec32_s00899420::Erase(Elem32_s00899420* dst, Elem32_s00899420* first)
{
    Elem32_s00899420* out = dst;
    Elem32_s00899420* it = first;
    Elem32_s00899420* end = mpEnd;
    while (it != end) { *out = *it; ++out; ++it; }
    mpEnd -= (first - dst);
    return dst;
}

// @ 0x0089b140
struct TextStyle_s0089b140;
bool TextStyleEqual_s0089b140(const TextStyle_s0089b140* a, const TextStyle_s0089b140* b);   // 0x008942a0
struct StyleVec_s0089b140 {
    TextStyle_s0089b140** mpBegin;
    TextStyle_s0089b140** mpEnd;
    TextStyle_s0089b140** mpCapacity;
    void DoInsertValue(TextStyle_s0089b140** pos, TextStyle_s0089b140*& v);   // 0x00899480
};
struct Typesetter_s0089b140 {
    char pad_000[0x384];
    StyleVec_s0089b140 mTextStyleArray;
    TextStyle_s0089b140* F_0089b140(TextStyle_s0089b140* arg);
};
TextStyle_s0089b140* Typesetter_s0089b140::F_0089b140(TextStyle_s0089b140* arg)
{
    StyleVec_s0089b140& v = mTextStyleArray;
    unsigned n = (unsigned)(v.mpEnd - v.mpBegin);
    for (unsigned i = 0; i < n; ++i) {
        if (v.mpBegin[i] && TextStyleEqual_s0089b140(arg, v.mpBegin[i]))
            return v.mpBegin[i];
    }
    if (v.mpEnd < v.mpCapacity) {
        TextStyle_s0089b140** slot = v.mpEnd++;
        if (slot) *slot = arg;
    } else {
        v.DoInsertValue(v.mpEnd, arg);
    }
    return mTextStyleArray.mpEnd[-1];
}

// @ 0x0089b1e0
struct C_0089a5d0_s0089b1e0 { void FUN_0089a5d0(); };
extern "C" int __fastcall FUN_0089b1e0(char* self, int edx_unused, int a4, int a8)
{
    int t1002 = (int)((int)(self));
    int t1003 = (int)(t1002 + (int)976);
    ((C_0089a5d0_s0089b1e0*)(t1003))->FUN_0089a5d0();
    int t1007 = (int)(*(int*)((char*)(t1002) + 980));
    int t1008 = (int)((int)(a8));
    int t1009 = (int)(t1007 - (int)44);
    *(int*)((char*)(t1009)) = (int)((int)0);
    int t1010 = (int)(*(int*)((char*)(t1002) + 1036));
    *(int*)((char*)(t1009) + 8) = (int)(t1008);
    int t1011 = (int)((int)(a4));
    *(int*)((char*)(t1009) + 4) = (int)(t1010);
    int t1012 = (int)(*(int*)((char*)(t1002) + 956));
    *(int*)((char*)(t1009) + 12) = (int)(t1012);
    *(int*)((char*)(t1009) + 16) = (int)(t1011);
    *(int*)((char*)(t1002) + 1032) += (int)1;
    int t1013 = (int)(*(int*)((char*)(t1009) + 8));
    *(int*)((char*)(t1002) + 1036) += t1013;
    if ((int)*(int*)((char*)(t1002) + 1044) == (int)2) {
        *(int*)((char*)(t1002) + 1044) = (int)((int)0);
    }
    return (int)(t1013);
}

// @ 0x0089cbc0
typedef unsigned int u32_s0089cbc0;
typedef unsigned short u16_s0089cbc0;
struct Vec3_s0089cbc0 { u32_s0089cbc0 a, b, c; };
struct Vec3List_s0089cbc0 {
    Vec3_s0089cbc0* mpBegin;
    Vec3_s0089cbc0* mpEnd;
    void Assign(Vec3_s0089cbc0* first, Vec3_s0089cbc0* last);   // 0x009e0480
};
struct Str89cbc0 {
    void* pad00;
    u16_s0089cbc0* mpBegin;
    u16_s0089cbc0* mpEnd;
    u32_s0089cbc0 pad0c[3];
    Vec3List_s0089cbc0 mNodes;
    u32_s0089cbc0 pad20[3];
    u32_s0089cbc0 pad2c[2];
    u32_s0089cbc0 pad34[0x1d];
    u32_s0089cbc0 pada8;
    u32_s0089cbc0 padac;
    void Append(u32_s0089cbc0 n);
    void Reset();   // 0x0089b080
};
void Str89cbc0::Append(u32_s0089cbc0 n)
{
    padac = 0;
    pada8 = 0;
    if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
    mNodes.Assign(mNodes.mpBegin, mNodes.mpEnd);
    Reset();
}

// @ 0x0089cf10
struct RunInfo_s0089cf10 { unsigned int mWords[4]; };
extern "C" void copy_705250_s0089cf10(const void* first, const void* last, void* dst);
struct RunInfoVec_s0089cf10 {
    RunInfo_s0089cf10* mpBegin;
    RunInfo_s0089cf10* mpEnd;
    RunInfo_s0089cf10* mpCapacity;
    void* mpAllocator;
    unsigned int mFlags;
    void resize(int n) {
        RunInfo_s0089cf10* first = mpBegin + n;
        RunInfo_s0089cf10* last = mpEnd;
        copy_705250_s0089cf10(last, mpEnd, first);
        mpEnd -= (last - first);
    }
};
struct Typesetter_s0089cf10 {
    unsigned char pad000[0x414];
    int mLineState;
    unsigned char pad418[0x4cc - 0x418];
    RunInfoVec_s0089cf10 mBidiRunInfoArray;
    unsigned char pad4e0[0x528 - 0x4e0];
    float mfPenX;
    float mfPenXMax;
    int ProcessLine();
    void UpdateAnalysis();   // 0x0089c750
    void ShapeText();        // 0x0089b520
    void UpdateLineState();  // 0x00898820
};
int Typesetter_s0089cf10::ProcessLine()
{
    if (mLineState != 1) {
        mfPenX = 0.0f;
        mfPenXMax = 0.0f;
        mBidiRunInfoArray.resize(0);
        UpdateAnalysis();
        ShapeText();
        UpdateLineState();
    }
    return mLineState;
}

// @ 0x00897e00
unsigned int EA::Text::LineLayout::GetTextPositionFromDisplayPosition(
    float x, float y, bool bExactOnly, EA::Text::PickType pickType,
    EA::Text::GlyphSide& glyphSide, EA::Text::Direction direction) const
{
    float fMin = 3.402823466e+38f;
    float fMax = -3.402823466e+38f;
    unsigned int n = (unsigned int)mGlyphLayoutInfoArray.size();
    unsigned int result = (unsigned int)-1;
    unsigned int i = 0;
    for (; i < n; ++i) {
        const GlyphLayoutInfo& g = mGlyphLayoutInfoArray[i];
        float left = g.mfPenX;
        float right = left + g.mfAdvance;
        float frac;
        if (right > left) {
            if (fMin > left) fMin = left;
            if (right > fMax) fMax = right;
            if (!(x >= left && right > x)) continue;
            frac = (x - left) / (right - left);
        } else if (left > right) {
            if (fMin > right) fMin = right;
            if (left > fMax) fMax = left;
            if (!(x >= right && left > x)) continue;
            float t = (x - right) / (left - right);
            frac = 1.0f - t;
        } else {
            continue;
        }
        glyphSide = (0.5f > frac) ? kGlyphSideBefore : kGlyphSideAfter;
        if (frac != 0.0f) break;
    }
    if (i < n) {
        if (pickType == kPickTypeInsertion && glyphSide == kGlyphSideAfter) {
            glyphSide = kGlyphSideBefore;
            ++i;
        }
        if (i < mCharIndexArray.size()) return mCharIndexArray[i];
        return (unsigned int)mCharArray.length();
    }
    if (bExactOnly) return result;
    if (fMin > x) {
        if (direction != kDirectionLTR) {
            glyphSide = kGlyphSideAfter;
            return (unsigned int)mCharArray.length();
        }
        glyphSide = kGlyphSideBefore;
        return 0;
    }
    if (direction == kDirectionLTR) {
        glyphSide = kGlyphSideAfter;
        return (unsigned int)mCharArray.length();
    }
    glyphSide = kGlyphSideBefore;
    return 0;
}

// @ 0x00898230
struct ScheduleLocation_s00898230 { unsigned mLine, mLineStart, mOffset; };
struct LineEntry_s00898230 { char pad0[8]; unsigned mCharCount; char pad1[0x2c - 12]; };
struct Typesetter_s00898230 {
    char pad0[0x3d0];
    LineEntry_s00898230* mLinesBegin;
    LineEntry_s00898230* mLinesEnd;
    char pad1[0x408 - 0x3d8];
    unsigned mEndLine, mEndStart, mEndOffset;
    char pad2[0x4c4 - 0x414];
    unsigned mCharBias;
    void GetScheduleLocationFromCharIndex(unsigned index, ScheduleLocation_s00898230& loc, bool bBias) const;
};
void Typesetter_s00898230::GetScheduleLocationFromCharIndex(unsigned index, ScheduleLocation_s00898230& loc, bool bBias) const
{
    if (bBias) index += mCharBias;
    int count = (int)(mLinesEnd - mLinesBegin);
    unsigned start = 0;
    unsigned i = 0;
    if (count) {
        const LineEntry_s00898230* e = mLinesBegin;
        do {
            unsigned end = e->mCharCount + start;
            if (index < end) {
                loc.mLine = i;
                loc.mLineStart = start;
                loc.mOffset = index - start;
                return;
            }
            ++i; ++e; start = end;
        } while (i < (unsigned)count);
    }
    loc.mLine = mEndLine;
    loc.mLineStart = mEndStart;
    loc.mOffset = mEndOffset;
}

// @ 0x0089a8e0
extern "C" void* __cdecl FUN_00f473a0_s0089a8e0(unsigned size, const char* name, int a, int b, const char* file, int line);
extern "C" void __cdecl FUN_00f47380_s0089a8e0(void* p);
extern "C" char g_13ebb38[];
extern "C" char g_13f2150[];
struct u32vector_s0089a8e0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocatorWord;
    uint32_t* mpPool;
    void insert(uint32_t* pos, unsigned n, const uint32_t& value);
};
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
static __forceinline uint32_t* CopyWords_s0089a8e0(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline uint32_t* CopyWordsBackward_s0089a8e0(const uint32_t* first, const uint32_t* last, uint32_t* destEnd)
{
    return (uint32_t*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords_s0089a8e0(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    for (; first != last; ++first) *first = value;
}
static __forceinline void FillWordsN_s0089a8e0(uint32_t* first, unsigned n, const uint32_t& value)
{
    const uint32_t temp = value;
    for (; n > 0; --n, ++first) *first = temp;
}
void u32vector_s0089a8e0::insert(uint32_t* position, unsigned n, const uint32_t& value)
{
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const uint32_t temp = value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            uint32_t* const pEnd = mpEnd;
            if (n < nExtra) {
                CopyWords_s0089a8e0(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyWordsBackward_s0089a8e0(position, pEnd - n, pEnd);
                FillWords_s0089a8e0(position, position + n, temp);
            } else {
                FillWordsN_s0089a8e0(pEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                CopyWords_s0089a8e0(position, pEnd, mpEnd);
                mpEnd += nExtra;
                FillWords_s0089a8e0(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        uint32_t* const pNewData = nNewSize ? (uint32_t*)FUN_00f473a0_s0089a8e0(nNewSize * sizeof(uint32_t), g_13f2150, 0, 0, g_13ebb38, 0xd1) : 0;
        uint32_t* pNewEnd = CopyWords_s0089a8e0(mpBegin, position, pNewData);
        FillWordsN_s0089a8e0(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = CopyWords_s0089a8e0(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPool) FUN_00f47380_s0089a8e0(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0089b010
extern "C" float g_01485720;
struct SubA_s0089b010 { char pad[0xe0]; void ctor(); };   // 0x0089a570
struct SubB_s0089b010 { char pad[0x278]; void ctor(); };  // 0x008941d0
struct S89B010 {
    void* p0; void* p4; void* p8;
    int m0C; int m10;
    SubA_s0089b010 a;
    uint8_t mF4; char pad_f5[3];
    SubB_s0089b010 b;
    uint8_t m370; uint8_t m371; char pad_372[2];
    float m374;
    uint8_t m378; uint8_t m379; uint8_t m37A;
    S89B010* ctor();
};
S89B010* S89B010::ctor()
{
    m0C = 0x1e;
    m10 = 0;
    a.ctor();
    mF4 = 1;
    b.ctor();
    float f = g_01485720;
    m370 = 0; m378 = 0; m379 = 0; m37A = 0; m371 = 1;
    m374 = f;
    memset(&p0, 0, 3 * sizeof(void*));
    return this;
}

namespace ns008997f0_g8 {

struct AnalysisInfo_g8 { unsigned int mData[3]; };
struct GlyphLayoutInfo_g8 { unsigned int mData[8]; };
struct Iter12_g8 { AnalysisInfo_g8* mpCurrent; Iter12_g8() : mpCurrent(0) {} };
struct Iter32_g8 { GlyphLayoutInfo_g8* mpCurrent; Iter32_g8() : mpCurrent(0) {} };
Iter12_g8 AIUninitCopy12_g8(const AnalysisInfo_g8* first, const AnalysisInfo_g8* last, AnalysisInfo_g8* dest, const void* tag);
void AIFillN12_g8(AnalysisInfo_g8* dest, unsigned int n, const AnalysisInfo_g8* value);
void AIFill12_g8(AnalysisInfo_g8* first, AnalysisInfo_g8* last, const AnalysisInfo_g8* value);
void AICopyBackward12_g8(const AnalysisInfo_g8* first, const AnalysisInfo_g8* last, AnalysisInfo_g8* dest);
AnalysisInfo_g8* AICopyRaw12_g8(const AnalysisInfo_g8* first, const AnalysisInfo_g8* last, AnalysisInfo_g8* dest);
struct AINotTrivial_g8 {};
Iter12_g8 AIUninitCopyImpl12_g8(const AnalysisInfo_g8* first, const AnalysisInfo_g8* last, AnalysisInfo_g8* dest, AINotTrivial_g8);
static __forceinline AnalysisInfo_g8* AIUninitCopy_g8(AnalysisInfo_g8* first, AnalysisInfo_g8* last, AnalysisInfo_g8* dest)
{
    AINotTrivial_g8 tag;
    const Iter12_g8 i(AIUninitCopyImpl12_g8(first, last, dest, tag));
    return i.mpCurrent;
}
Iter32_g8 AIUninitCopyImpl32_g8(const GlyphLayoutInfo_g8* first, const GlyphLayoutInfo_g8* last, GlyphLayoutInfo_g8* dest, AINotTrivial_g8);
static __forceinline GlyphLayoutInfo_g8* AIUninitCopy_g8(GlyphLayoutInfo_g8* first, GlyphLayoutInfo_g8* last, GlyphLayoutInfo_g8* dest)
{
    AINotTrivial_g8 tag;
    const Iter32_g8 i(AIUninitCopyImpl32_g8(first, last, dest, tag));
    return i.mpCurrent;
}
void AICopyBackward32_g8_impl(const GlyphLayoutInfo_g8* first, const GlyphLayoutInfo_g8* last, GlyphLayoutInfo_g8* dest);
void AIFill32_g8_impl(GlyphLayoutInfo_g8* first, GlyphLayoutInfo_g8* last, const GlyphLayoutInfo_g8* value);
void AIFillN32_g8_impl(GlyphLayoutInfo_g8* dest, unsigned int n, const GlyphLayoutInfo_g8* value);
GlyphLayoutInfo_g8* AICopyRaw32_g8_impl(const GlyphLayoutInfo_g8* first, const GlyphLayoutInfo_g8* last, GlyphLayoutInfo_g8* dest);
static __forceinline void AICopyBackward_g8(AnalysisInfo_g8* f, AnalysisInfo_g8* l, AnalysisInfo_g8* d) { AICopyBackward12_g8(f, l, d); }
static __forceinline void AICopyBackward_g8(GlyphLayoutInfo_g8* f, GlyphLayoutInfo_g8* l, GlyphLayoutInfo_g8* d) { AICopyBackward32_g8_impl(f, l, d); }
static __forceinline void AIFill_g8(AnalysisInfo_g8* f, AnalysisInfo_g8* l, const AnalysisInfo_g8* v) { AIFill12_g8(f, l, v); }
static __forceinline void AIFill_g8(GlyphLayoutInfo_g8* f, GlyphLayoutInfo_g8* l, const GlyphLayoutInfo_g8* v) { AIFill32_g8_impl(f, l, v); }
static __forceinline void AIFillN_g8(AnalysisInfo_g8* d, unsigned int n, const AnalysisInfo_g8* v) { AIFillN12_g8(d, n, v); }
static __forceinline void AIFillN_g8(GlyphLayoutInfo_g8* d, unsigned int n, const GlyphLayoutInfo_g8* v) { AIFillN32_g8_impl(d, n, v); }
static __forceinline AnalysisInfo_g8* AICopyRaw_g8(const AnalysisInfo_g8* f, const AnalysisInfo_g8* l, AnalysisInfo_g8* d) { return AICopyRaw12_g8(f, l, d); }
static __forceinline GlyphLayoutInfo_g8* AICopyRaw_g8(const GlyphLayoutInfo_g8* f, const GlyphLayoutInfo_g8* l, GlyphLayoutInfo_g8* d) { return AICopyRaw32_g8_impl(f, l, d); }

template <class V, class T>
static __forceinline void AIDoInsertValues_g8(V* self, T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                AIUninitCopy_g8(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                AICopyBackward_g8(position, pEnd - n, pEnd);
                AIFill_g8(position, position + n, &temp);
            } else {
                AIFillN_g8(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                AIUninitCopy_g8(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                AIFill_g8(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)self->mpAllocator->Alloc(nNewSize * sizeof(T), 0, self->mFlags) : 0;
        T* pNewEnd = AICopyRaw_g8(self->mpBegin, position, pNewData);
        AIFillN_g8(pNewEnd, n, &value);
        pNewEnd = AICopyRaw_g8(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin)
            self->mpAllocator->Free(self->mpBegin, (unsigned int)(self->mpCapacity - self->mpBegin) * sizeof(T));
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}

struct ICoreAllocator_g8 {
    virtual void Slot0();
    virtual void Slot4();
    virtual void* Alloc(unsigned int size, unsigned int alignment, unsigned int flags);
    virtual void Free(void* p, unsigned int size);
};

// @ 0x0089a660
struct CvecU32_g8 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
    unsigned int* DoAllocateAndCopy(unsigned int count, const unsigned int* first, const unsigned int* last);
};
unsigned int* CvecU32_g8::DoAllocateAndCopy(unsigned int count, const unsigned int* first, const unsigned int* last)
{
    unsigned int* p = count ? (unsigned int*)mpAllocator->Alloc(count * sizeof(unsigned int), 0, mFlags) : 0;
    memcpy(p, first, (const char*)last - (const char*)first);
    return p;
}

// @ 0x0089a790
struct CvecU16_g8 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
    unsigned short* DoAllocateAndCopy(unsigned int count, const unsigned short* first, const unsigned short* last);
};
unsigned short* CvecU16_g8::DoAllocateAndCopy(unsigned int count, const unsigned short* first, const unsigned short* last)
{
    unsigned short* p = count ? (unsigned short*)mpAllocator->Alloc(count * sizeof(unsigned short), 0, mFlags) : 0;
    memcpy(p, first, (const char*)last - (const char*)first);
    return p;
}

// @ 0x0089a5d0
struct TypesetterItem_g8 { unsigned char mData[0x2c]; };
struct VecItem_g8 {
    TypesetterItem_g8* mpBegin;
    TypesetterItem_g8* mpEnd;
    TypesetterItem_g8* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
    void DoInsertValue(TypesetterItem_g8* position, const TypesetterItem_g8& value);
    void PushBackDefault();
};
void VecItem_g8::PushBackDefault()
{
    TypesetterItem_g8* end = mpEnd;
    if (end < mpCapacity) {
        mpEnd = end + 1;
        if (end) memset(end, 0, sizeof(TypesetterItem_g8));
    } else {
        TypesetterItem_g8 temp;
        memset(&temp, 0, sizeof(temp));
        DoInsertValue(end, temp);
    }
}

// @ 0x00899c90
struct VecGlyph_g8 {
    GlyphLayoutInfo_g8* mpBegin;
    GlyphLayoutInfo_g8* mpEnd;
    GlyphLayoutInfo_g8* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
    void DoInsertValues(GlyphLayoutInfo_g8* position, unsigned int n, const GlyphLayoutInfo_g8& value);
};
void VecGlyph_g8::DoInsertValues(GlyphLayoutInfo_g8* position, unsigned int n, const GlyphLayoutInfo_g8& value)
{
    AIDoInsertValues_g8(this, position, n, value);
}

} // namespace ns008997f0_g8

namespace ns008997f0 {

struct E16 { uint32_t a, b, c, d; };
struct E16It { E16* mpCurrent; E16It() : mpCurrent(0) {} };
struct E16NotTrivial {};
E16It E16UninitCopyImpl(const E16* first, const E16* last, E16* dest, E16NotTrivial);
void E16UninitFillNImpl(E16* dest, unsigned int n, const E16* value, E16NotTrivial);
E16* E16UninitCopyPtr(const E16* first, const E16* last, E16* dest);
void E16CopyBackwardT(E16* first, E16* last, E16* resultEnd);
void E16FillT(E16* first, E16* last, const E16* value);
void* E16EastlAllocate(unsigned n, const char* name, int flags, int x, const char* file, int line);
void E16EastlFree(void* p);
extern const char E16AllocName[];
extern const char E16AllocFile[];
static __forceinline E16* TUninitCopy(E16* first, E16* last, E16* dest)
{
    E16NotTrivial tag;
    const E16It i(E16UninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline E16* TUninitCopyPtr(E16* first, E16* last, E16* dest) { return E16UninitCopyPtr(first, last, dest); }
static __forceinline void TCopyBackward(E16* first, E16* last, E16* d) { E16CopyBackwardT(first, last, d); }
static __forceinline void TFill(E16* first, E16* last, const E16* v) { E16FillT(first, last, v); }
static __forceinline void TUninitFillN(E16* dest, unsigned int n, const E16* v)
{
    E16NotTrivial tag;
    E16UninitFillNImpl(dest, n, v, tag);
}
template <class T> struct PoolVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void* mAllocator;
    T* mpPool;
};
template <class T>
static __forceinline void TDoInsertValuesPool(PoolVec<T>* self, T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                TUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                TCopyBackward(position, pEnd - n, pEnd);
                TFill(position, position + n, &temp);
            } else {
                TUninitFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                TUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                TFill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)E16EastlAllocate(nNewSize * sizeof(T), E16AllocName, 0, 0, E16AllocFile, 0xd1) : 0;
        T* pNewEnd = TUninitCopyPtr(self->mpBegin, position, pNewData);
        TUninitFillN(pNewEnd, n, &value);
        pNewEnd = TUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPool)
            E16EastlFree(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
struct Vec16 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mpAlloc[4];
    void DoInsertValueN(E16* position, unsigned int count, const E16* value);
};
// @ 0x00899e10
void Vec16::DoInsertValueN(E16* position, unsigned int count, const E16* value)
{
    TDoInsertValuesPool((PoolVec<E16>*)this, position, count, *value);
}

} // namespace ns008997f0

// @ 0x0089c5d0
extern "C" unsigned char g_013cc4bc[];
double iat_floor(double x);
namespace ns0089c5d0 {
struct C_0089b080_lift { int FUN_0089b080(); };
struct C_009e0480_lift { void FUN_009e0480(unsigned int, unsigned int); };
float FUN_011e0906_void_lift();
}
extern "C" void __fastcall FUN_0089c5d0(char* self, int edx_unused, int a4, int a8, float a12)
{
    int t1003 = (int)((int)(self));
    int t1004 = (int)(*(int*)((char*)(t1003) + 1016));
    int t1005 = (int)(t1004 + (int)*(int*)((char*)(t1003) + 1012));
    int t1006 = (int)(*(int*)((char*)(t1003) + 1020));
    int t1007 = (int)(t1006 - (int)*(int*)((char*)(t1003) + 1032));
    int t1008 = (int)(*(int*)((char*)(t1003) + 1008));
    int t1013 = (int)(((int)(t1007) != (int)((int)0)) ? (int)((int)0) : (int)((int)2));
    *(int*)((char*)(t1003) + 1220) = (int)(t1005);
    int t1012 = (int)(*(volatile int*)((char*)(t1003) + 1012));
    *(int*)((char*)(t1003) + 1044) = (int)(t1013);
    int t1014 = (int)(*(volatile int*)((char*)(t1003) + 1016));
    *(int*)((char*)(t1003) + 996) = (int)(t1008);
    *(int*)((char*)(t1003) + 1020) = (int)(t1008);
    *(int*)((char*)(t1003) + 1000) = (int)(t1012);
    *(int*)((char*)(t1003) + 1024) = (int)(t1012);
    *(int*)((char*)(t1003) + 1004) = (int)(t1014);
    *(int*)((char*)(t1003) + 1028) = (int)(t1014);
    *(unsigned char*)((char*)(t1003) + 972) = (unsigned char)((int)0);
    int t1016 = (int)(*(int*)((char*)(t1003) + 1228));
    int t1017 = (int)(*(int*)((char*)(t1003) + 1232));
    copy_705250((const Quad16*)t1017, (const Quad16*)t1017, (Quad16*)t1016);
    float t1022 = (float)((float)0);
    int t1023 = (int)(t1017 - t1016);
    int t1024 = (int)(t1023 >> (int)4);
    int t1025 = (int)(-t1024);
    int t1026 = (int)(t1025 * (int)16);
    *(int*)((char*)(t1003) + 1232) += t1026;
    *(float*)((char*)(t1003) + 1320) = (float)(t1022);
    *(float*)((char*)(t1003) + 1324) = (float)(t1022);
    if ((unsigned char)(a4) != (unsigned char)0) {
        int t1027 = (int)(*(int*)((char*)(t1003) + 956));
        float t1029;
        do {
            if (t1027 != (int)0) {
                float t1028 = (float)(*(float*)((char*)(t1027) + 628));
                if (t1028 > t1022) {
                    t1029 = (float)(t1028 / (float)*(float*)((char*)(t1027) + 512));
                    break;
                }
            }
            t1029 = (float)((float)(1.0f));
        } while (0);
        *(float*)&(a4) = (float)(t1029);
        float v_l8 = (float)(*(float*)((char*)(t1003) + 1212));
        float t9 = (float)iat_floor((double)((*(float*)((char*)(t1003) + 1208))));
        float v_l4 = (float)(t9);
        double v_l20 = (double)(((((*(float*)&a4) - ((float (__stdcall*)(double))(*(int*)g_013cc4bc))((double)((v_l8)))) * (float)*(float*)((char*)(t1003) + 888)) * (float)(a12)));
        float t16 = (float)ns0089c5d0::FUN_011e0906_void_lift();
        *(float*)((char*)(t1003) + 968) = (float)((t16 + (float)*(float*)((char*)(t1003) + 968)));
    }
    int t1040 = (int)(t1003 + (int)1048);
    int t1039 = (int)(*(int*)((char*)(t1040) + 4));
    if (t1039 != (int)*(int*)((char*)(t1040) + 8)) {
        *(unsigned short*)((char*)(t1039)) = (unsigned short)((unsigned short)((int)0));
        int t1042 = (int)(*(int*)((char*)(t1040) + 4));
        *(int*)((char*)(t1040) + 8) = (int)(t1042);
    }
    int t1043 = (int)(*(int*)((char*)(t1040) + 28));
    int t1044 = (int)(*(int*)((char*)(t1040) + 24));
    ((ns0089c5d0::C_009e0480_lift*)(t1040 + 24))->FUN_009e0480((unsigned int)(t1044), (unsigned int)(t1043));
    ((ns0089c5d0::C_0089b080_lift*)(t1040))->FUN_0089b080();
}

// @ 0x0089cdf0
namespace ns0089cdf0 {
struct C_0089b080_lift { void FUN_0089b080(); };
struct C_0089c5d0_lift { int FUN_0089c5d0(unsigned int); };
struct C_0089cb60_lift { void FUN_0089cb60(unsigned int); };
struct C_009e0480_lift { void FUN_009e0480(unsigned int, unsigned int); };
struct C_00fea240_lift { void FUN_00fea240(unsigned int, unsigned int); };
}
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __fastcall FUN_0089cdf0(char* self, int edx_unused, int a4)
{
    int t1001 = (int)((int)0);
    int t1004 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)(t1001)) {
        int t1006 = (int)(t1004 + (int)1048);
        *(int*)((char*)(t1006) + 172) = (int)(t1001);
        *(int*)((char*)(t1006) + 168) = (int)(t1001);
        _ReadWriteBarrier();
        _ReadWriteBarrier();
        int t1007 = (int)(*(int*)((char*)(t1006) + 4));
        if (t1007 != (int)*(int*)((char*)(t1006) + 8)) {
            *(unsigned short*)((char*)(t1007)) = (unsigned short)((unsigned short)((int)0));
            int t1009 = (int)(*(int*)((char*)(t1006) + 4));
            *(int*)((char*)(t1006) + 8) = (int)(t1009);
        }
        int t1010 = (int)(*(int*)((char*)(t1006) + 28));
        int t1011 = (int)(*(int*)((char*)(t1006) + 24));
        ((ns0089cdf0::C_009e0480_lift*)(t1006 + 24))->FUN_009e0480((unsigned int)(t1011), (unsigned int)(t1010));
        ((ns0089cdf0::C_0089b080_lift*)(t1006))->FUN_0089b080();
        int t1020 = (int)(*(int*)((char*)(t1004) + 980));
        int t1021 = (int)(*(int*)((char*)(t1004) + 976));
        ((ns0089cdf0::C_00fea240_lift*)(t1004 + 976))->FUN_00fea240((unsigned int)(t1021), (unsigned int)(t1020));
        *(int*)((char*)(t1004) + 996) = (int)(t1001);
        *(int*)((char*)(t1004) + 1020) = (int)(t1001);
        *(int*)((char*)(t1004) + 1000) = (int)(t1001);
        *(int*)((char*)(t1004) + 1024) = (int)(t1001);
        _ReadWriteBarrier();
        *(int*)((char*)(t1004) + 1032) = (int)(t1001);
        *(int*)((char*)(t1004) + 1040) = (int)(t1001);
        *(int*)((char*)(t1004) + 1036) = (int)(t1001);
        *(int*)((char*)(t1004) + 1004) = (int)(t1001);
        *(int*)((char*)(t1004) + 1028) = (int)(t1001);
        *(int*)((char*)(t1004) + 1224) = (int)(t1001);
    }
    int t1030 = (int)(*(int*)((char*)(t1004) + 996));
    int t1031 = (int)(*(int*)((char*)(t1004) + 1000));
    int t1032 = (int)(*(int*)((char*)(t1004) + 1004));
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1008) = (int)(t1030);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1020) = (int)(t1030);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1012) = (int)(t1031);
    _ReadWriteBarrier();
    *(int*)((char*)(t1004) + 1024) = (int)(t1031);
    *(int*)((char*)(t1004) + 1016) = (int)(t1032);
    *(int*)((char*)(t1004) + 1028) = (int)(t1032);
    ((ns0089cdf0::C_0089cb60_lift*)(t1004 + 900))->FUN_0089cb60((unsigned int)((int)1));
    *(int*)((char*)(t1004) + 956) = (int)(t1004 + 252);
    *(unsigned char*)((char*)(t1004) + 1316) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 1044) = (int)((int)2);
    ((ns0089cdf0::C_0089c5d0_lift*)(t1004))->FUN_0089c5d0((unsigned int)(t1001));
    *(int*)((char*)(t1004) + 1220) = (int)(t1001);
}

// @ 0x0089d820
namespace ns0089d3b0 {
struct ScheduleLocation_lift { uint32_t mnScheduleIndex, mnCharBase, mnCharOffset; };
struct SchedVec_lift { void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc; };
struct TextStyle_lift { char data[0x278]; };
struct RunVecInit_lift { char pad[0x58]; };
struct LineLayoutBase_lift { LineLayoutBase_lift() {} LineLayoutBase_lift(const LineLayoutBase_lift&) {} void SetAllocator(void*); };
struct Typesetter_lift {
    void* mpCoreAllocator; void* mpFontServer; TextStyle_lift* mpCurrentTextStyle;
    float mfLayoutWidth, mfLayoutX, mfLayoutY; bool mbEllipsize; uint32_t mPasswordChar;
    SchedVec_lift mSched; ScheduleLocation_lift mLineBegin, mLineEnd, mAnalysisEnd, mScheduleEnd;
    uint32_t mLineState; LineLayoutBase_lift mLineLayout; uint32_t mnLastLineEndIndex;
    RunVecInit_lift mBidiRunInfoArray; bool mbNonGeneralScriptPresent; float mfPenX, mfPenXMax;
    Typesetter_lift(void* allocator);
    void Reset(int);
    void AddTextRun(const wchar_t*, uint32_t);
    void AddParagraphBreak();
    void FinalizeLine();
    void NextLine(int);
    int LayoutParagraph(const wchar_t*, uint32_t, float, float, float, float, const TextStyle_lift*, LineLayoutBase_lift*, void*);
};
void* GetAllocator_lift();
void* GetDefaultAllocator_lift();
}
ns0089d3b0::Typesetter_lift::Typesetter_lift(void* allocator)
    : mpCoreAllocator(0), mpFontServer(0), mpCurrentTextStyle(0), mfLayoutWidth(0.0f), mfLayoutX(0.0f),
      mfLayoutY(0.0f), mbEllipsize(false), mPasswordChar(0x25cf),
      mLineBegin(), mLineEnd(), mAnalysisEnd(), mScheduleEnd(), mLineState(2), mLineLayout(), mnLastLineEndIndex(0),
      mBidiRunInfoArray(), mbNonGeneralScriptPresent(false), mfPenX(0.0f), mfPenXMax(0.0f)
{
    mSched.mpBegin = 0; mSched.mpEnd = 0; mSched.mpCapacity = 0;
    mSched.mAlloc = ns0089d3b0::GetDefaultAllocator_lift();
    if (allocator == 0) allocator = ns0089d3b0::GetAllocator_lift();
    mpCoreAllocator = allocator;
    mSched.mAlloc = allocator;
    mLineLayout.SetAllocator(allocator);
}

// @ 0x0089dc00
int ns0089d3b0::Typesetter_lift::LayoutParagraph(const wchar_t* text, uint32_t len, float x, float y, float x1, float y1,
                                                  const TextStyle_lift* style, LineLayoutBase_lift* out, void* arg9)
{
    float width = x1 - x;
    float height = y1 - y;
    float fontSize = *(const float*)(style->data + 0x200);
    float total = 0.0f;
    float maxW = 0.0f;
    uint32_t maxLines = 100000;
    if (*(const int*)(style->data + 0x254) == 2) {
        LineLayoutBase_lift tmpLayout(*out);
        TextStyle_lift tmpStyle(*style);
        *(int*)(tmpStyle.data + 0x254) = 0;
        LayoutParagraph(text, len, x, y, x1, y1, &tmpStyle, &tmpLayout, 0);
        float ratio;
        if (*(const float*)(tmpStyle.data + 0x274) > 0.0f) ratio = *(const float*)(tmpStyle.data + 0x274) / *(const float*)(tmpStyle.data + 0x200);
        else ratio = 1.0f;
        fontSize = (float)(0.0 - 0.0) * ratio;
        if (*(const int*)(tmpStyle.data + 0x250) != 2 && *(const int*)(tmpStyle.data + 0x250) != 1)
            maxW = 0.0f;
    }
    Reset(1);
    mfLayoutWidth = width;
    mfLayoutX = x;
    mfLayoutY = 0.0f;
    mpCurrentTextStyle = (TextStyle_lift*)style;
    AddTextRun(text, len);
    if (*(const int*)(style->data + 0x244) == 3 && len != 0 && text[len - 1] != 10)
        AddParagraphBreak();
    uint32_t state = mLineState;
    uint32_t lineLimit = maxLines;
    if (*(const int*)(style->data + 0x254) == 2) lineLimit = (uint32_t)(int)(height / fontSize);
    if (lineLimit == 0) lineLimit = 1;
    if (state != 2) {
        for (;;) {
            bool ellipsize = false;
            if (mpCurrentTextStyle && *(const int*)(mpCurrentTextStyle->data + 0x254) == 2 && (maxLines > lineLimit || maxW > width)) {
                ellipsize = true;
                mbEllipsize = true;
            }
            FinalizeLine();
            mfLayoutWidth = width;
            mfLayoutX = x;
            mfLayoutY = total;
            NextLine(0);
            if (ellipsize) break;
            if (mLineState == 2) break;
        }
    }
    float outY = y;
    int va = *(const int*)(style->data + 0x248);
    if (va == 1) outY = ((height - total) * 0.5f) + y;
    else if (va == 2) outY = total + y;
    return 0;
}

// @ 0x011e0906
double iat_floor(double x)
{
    return x;
}
