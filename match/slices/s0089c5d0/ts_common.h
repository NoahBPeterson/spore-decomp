// Shared declarations for the EAText Typesetter slices s0089c5d0..s008a4710: the canonical headers from
// src/game/include plus extension structs that give out-of-line retail functions their addresses.
#ifndef TS_COMMON_H
#define TS_COMMON_H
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
extern const wchar_t kWhitespaceChars[]; // 0x0142ef80 (L" \r\n\t")
void operator delete(void* p) throw();
inline void operator delete(void*, void*) throw() {}
void operator_delete__(void*);            // 0x00f47380

namespace EA { namespace Text {
ICoreAllocator* GetAllocator(); // 0x008859d0

struct Rectangle { float mLeft, mTop, mRight, mBottom; };
struct Span { float mfBegin, mfEnd; };
struct FontMetrics { float f[0x11]; FontMetrics() { f[0] = 0.0f; } };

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
struct RectIter { RectNode* p; };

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

namespace EA { namespace Text {
extern Typesetter::RunInfo* RunInfoCopy(Typesetter::RunInfo* a, Typesetter::RunInfo* b, Typesetter::RunInfo* c); // 0x00705250
}}
inline void EA::Text::FixedRunVec::erase(EA::Text::Typesetter::RunInfo* first, EA::Text::Typesetter::RunInfo* last)
{
    RunInfoCopy(last, last, first);
    mpEnd = mpEnd - (int)(last - first);
}

extern "C" double __cdecl FloorThunk_011e0906(double);   // 0x011e0906: floor() through a local thunk
extern const float g_one;                                 // 0x01485720 (1.0f)

namespace EA { namespace Text {
struct AIVec : public eastl::vector<AnalysisInfo, EA::Allocator::EASTLCoreAllocator> {
    AnalysisInfo* erase(AnalysisInfo* first, AnalysisInfo* last);   // 0x009e0480
};
struct SchedVec : public eastl::vector<Typesetter::Item, EA::Allocator::EASTLCoreAllocator> {
    Typesetter::Item* erase(Typesetter::Item* first, Typesetter::Item* last);   // 0x00fea240
};
struct U32Vec : public eastl::vector<unsigned int, EA::Allocator::EASTLCoreAllocator> {
    void resize(unsigned n);                                        // 0x00887240
};
struct GLIVec : public eastl::vector<GlyphLayoutInfo, EA::Allocator::EASTLCoreAllocator> {
    void resize(unsigned n);                                        // 0x0089bdb0
};
struct StyleVec : public eastl::fixed_vector<const TextStyle*, 8, 1> {
    void resize(unsigned n);                                        // 0x0089cb60
};
}}

#endif
