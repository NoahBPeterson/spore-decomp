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
    __forceinline cvec& DoAssign(const cvec& x)
    {
        if (&x != this) {
            const T* pBegin = x.mpBegin;
            T* pDst = this->mpBegin;
            T* pCap = this->mpCapacity;
            const T* pEnd = x.mpEnd;
            unsigned n = pEnd - pBegin;
            if ((unsigned)(pCap - pDst) < n) {
                T* p = DoAllocateAndCopy(n, pBegin, pEnd);
                if (this->mpBegin)
                    this->mAllocatorSlot.mAllocator.mpCoreAllocator->Free(
                        this->mpBegin, (this->mpCapacity - this->mpBegin) * sizeof(T));
                this->mpCapacity = p + n;
                this->mpBegin = p;
                this->mpEnd = p + n;
                return *this;
            }
            unsigned nCur = this->mpEnd - pDst;
            if (nCur < n) {
                memcpy(pDst, pBegin, nCur * sizeof(T));
                const T* pMid = x.mpBegin + (this->mpEnd - this->mpBegin);
                memcpy(this->mpEnd, pMid, (char*)x.mpEnd - (char*)pMid);
                this->mpEnd = this->mpBegin + n;
                return *this;
            }
            memcpy(pDst, pBegin, (char*)pEnd - (char*)pBegin);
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

// @ 0x0089bc80
EA::Text::cvec<uint16_t>& __fastcall UShortVec_assign(
    EA::Text::cvec<uint16_t>* self, int, const EA::Text::cvec<uint16_t>& x)
{
    return self->DoAssign(x);
}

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

// @ 0x011e0906
double iat_floor(double x)
{
    return x;
}
