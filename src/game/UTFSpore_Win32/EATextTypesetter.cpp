// src/game/UTFSpore_Win32/EATextTypesetter.cpp -- migrated from slice(s) s011e0560, s0089d3b0, s0089b520, s007046e0
// Object file: UTFSpore_Win32/EATextTypesetter.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
#include <limits.h>
#define __PLACEMENT_NEW_INLINE
#include <new>
#include "EA/Text/Typesetter.h"
#include "EA/Text/AnalysisInfo.h"
#include "EA/Text/Font.h"
#include "EA/Text/FontServer.h"
#include "EA/Text/GlyphInfo.h"
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/LayoutSettings.h"
#include "EA/Text/TextStyle.h"
#include "rw/core/arena/Arena.h"
#include "types.h"
#include "SPCreatureAnim/GaitRecord.h"
#include "eastl/map.h"
#include "EA/Allocator/GlobalOperators.h"
int* FUN_00c7ea30(int*, int*, int*);
extern "C" char const kEastlTag[];
extern const float g_zero;
extern "C" char kEastlAllocFile[];
struct Quad16; extern "C" Quad16* copy_705250(const Quad16* first, const Quad16* last, Quad16* result) throw(...);
namespace rw { namespace audio { namespace core { struct PlugInConfig; }}}
rw::audio::core::PlugInConfig * CopyPlugInConfigs(rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig const *, rw::audio::core::PlugInConfig *);
struct Rule;
struct RuleVector { Rule* erase(Rule* first, Rule* last); };
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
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
extern wchar_t gEmptyString16[];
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

struct RectInsertResult {
    RectNode* mpNode;
    bool      mbInserted;
};
struct UniqueKeysTag {};

struct RectSet {
    uint32_t mCompare;      // +0x00
    RectNode mAnchor;       // +0x04 (sentinel; leftmost node at +0x08)
    unsigned mnSize;        // +0x14
    RectIter erase(RectNode* pos);                                           // 0x00898b20
    RectInsertResult DoInsertValue(const Rectangle& v, UniqueKeysTag);       // 0x0089a7d0
    RectInsertResult insert(const Rectangle& v) { return DoInsertValue(v, UniqueKeysTag()); }
};


struct FixedUIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    __declspec(noalias) void DoInsertValue(uint32_t* pos, const uint32_t& v); // 0x00899480
};

// A RunInfo built from its four values.
struct RunInfoValue {
    int      mScript;
    int      mnBidiLevel;
    unsigned mnCharBegin;
    unsigned mnCharEnd;
    RunInfoValue(int nScript, int nBidiLevel, unsigned nCharBegin, unsigned nCharEnd)
        : mScript(nScript), mnBidiLevel(nBidiLevel), mnCharBegin(nCharBegin), mnCharEnd(nCharEnd) {}
    void Set(int nScript, int nBidiLevel, unsigned nCharBegin, unsigned nCharEnd)
    {
        mScript = nScript;
        mnBidiLevel = nBidiLevel;
        mnCharBegin = nCharBegin;
        mnCharEnd = nCharEnd;
    }
};

struct FixedRunVec : public eastl::fixed_vector<Typesetter::RunInfo, 4, 1> {
    bool empty() const { return mpBegin == mpEnd; }
    Typesetter::RunInfo& back() { return *(mpEnd - 1); }
    void pop_back() { --mpEnd; }
    void push_back(const Typesetter::RunInfo& v);                                      // 0x0089a620
    __declspec(noalias) void DoInsertValue(Typesetter::RunInfo* pos, const Typesetter::RunInfo& v);        // 0x008996d0
    void DoInsertValues(Typesetter::RunInfo* pos, unsigned n, const Typesetter::RunInfo& v); // 0x00899e10
    void resize(unsigned n);                                                           // 0x0089be20
    void erase(Typesetter::RunInfo* first, Typesetter::RunInfo* last);
    FixedRunVec& operator=(const FixedRunVec& o);                                      // 0x0089d2b0
};

// eastl::fixed_vector<uint32_t, 16>, the order in which the runs are shown.
struct RunIndexVec : public eastl::fixed_vector<uint32_t, 16, 1> {
    RunIndexVec()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 16;
    }
    ~RunIndexVec()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    __forceinline void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* const p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
    __declspec(noalias) void DoInsertValue(uint32_t* pos, const uint32_t& v); // 0x0060a600
};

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
};
template<> __declspec(noinline) uint32_t* cvec<uint32_t>::DoAllocateAndCopy(unsigned n, const uint32_t* first, const uint32_t* last);
template<> __declspec(noinline) uint16_t* cvec<uint16_t>::DoAllocateAndCopy(unsigned n, const uint16_t* first, const uint16_t* last);
template<> __declspec(noinline) AnalysisInfo* cvec<AnalysisInfo>::DoAllocateAndCopy(unsigned n, const AnalysisInfo* first, const AnalysisInfo* last);
template<> __declspec(noinline) GlyphInfo* cvec<GlyphInfo>::DoAllocateAndCopy(unsigned n, const GlyphInfo* first, const GlyphInfo* last);
template<> __declspec(noinline) GlyphLayoutInfo* cvec<GlyphLayoutInfo>::DoAllocateAndCopy(unsigned n, const GlyphLayoutInfo* first, const GlyphLayoutInfo* last);
}} // namespace EA::Text

// The layout's characters, with the library's search from the back.
struct LayoutCharString : public eastl::basic_string<wchar_t, EA::Allocator::EASTLCoreAllocator> {
    // 0x00897a60.  Its body is here so that cl sees that it only reads.
    static __declspec(noinline) const wchar_t* CharTypeStringRFindFirstNotOf(const wchar_t* pEnd, const wchar_t* pBegin,
                                                                             const wchar_t* pSet, const wchar_t* pSetEnd)
    {
        for (; pEnd != pBegin; --pEnd) {
            const wchar_t* p = pSet;
            for (; p != pSetEnd; ++p) {
                if (pEnd[-1] == *p)
                    break;
            }
            if (p == pSetEnd)
                break;
        }
        return pEnd;
    }
    static __forceinline size_t CharStrlen(const wchar_t* p)
    {
        const wchar_t* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        return (size_t)(pCurrent - p);
    }
    static const unsigned& min_alt(const unsigned& a, const unsigned& b) { return b < a ? b : a; }
    __forceinline unsigned find_last_not_of(const wchar_t* p, unsigned position, unsigned n) const
    {
        const unsigned nLength = (unsigned)(mpEnd - mpBegin);
        if (nLength) {
            const wchar_t* const pEnd = mpBegin + min_alt(nLength - 1, position) + 1;
            const wchar_t* const pResult = CharTypeStringRFindFirstNotOf(pEnd, mpBegin, p, p + n);
            if (pResult != mpBegin)
                return (unsigned)((pResult - 1) - mpBegin);
        }
        return (unsigned)-1;
    }
    __forceinline unsigned find_last_not_of(const wchar_t* p, unsigned position = (unsigned)-1) const
    {
        return find_last_not_of(p, position, (unsigned)CharStrlen(p));
    }
};

template <typename T>
struct ResizableVec {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    void insert(T* pos, unsigned n, const T& v);
    T* erase(T* first, T* last);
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

template<> __declspec(noinline) void ResizableVec<EA::Text::GlyphInfo>::insert(EA::Text::GlyphInfo* position, unsigned n, const EA::Text::GlyphInfo& value);
template<> __declspec(noinline) void ResizableVec<EA::Text::GlyphLayoutInfo>::insert(EA::Text::GlyphLayoutInfo* position, unsigned n, const EA::Text::GlyphLayoutInfo& value);
template<> __declspec(noinline) EA::Text::GlyphLayoutInfo* ResizableVec<EA::Text::GlyphLayoutInfo>::erase(EA::Text::GlyphLayoutInfo* first, EA::Text::GlyphLayoutInfo* last);

void EA::Text::FixedRunVec::erase(EA::Text::Typesetter::RunInfo* first, EA::Text::Typesetter::RunInfo* last)
{
    copy_705250((const Quad16*)last, (const Quad16*)last, (Quad16*)first);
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
    char       mAlignmentSlack[15];  // the library adds a node size less one, to align the first node
    SpanList();                                             // 0x00898ce0
    __forceinline ~SpanList()
    {
        SpanNode* p = mAnchor.mpNext;
        while (p != (SpanNode*)&mAnchor) {
            SpanNode* const pTemp = p;
            p = p->mpNext;
            if (pTemp >= mpPoolBegin && pTemp < mpPoolEnd) {
                pTemp->mpNext = mpFreeHead;
                mpFreeHead = pTemp;
            } else {
                operator delete[](pTemp);
            }
        }
    }
    static void insert(EA::Text::Span* s, SpanList* l);     // 0x0089aed0
};

static inline const float& SpanMin(const float& a, const float& b) { return b < a ? b : a; }
static inline const float& SpanMax(const float& a, const float& b) { return a < b ? b : a; }

// @ 0x0089aed0
// Adds a span to the list, first merging it with any span within 0.2 of it.
void SpanList::insert(EA::Text::Span* s, SpanList* l)
{
    SpanNode* const pAnchor = (SpanNode*)&l->mAnchor;
    for (SpanNode* pNode = l->mAnchor.mpNext; pNode != pAnchor; pNode = pNode->mpNext) {
        EA::Text::Span existing = pNode->mValue;
        if (existing.mfEnd + 0.2f > s->mfBegin && s->mfEnd + 0.2f > existing.mfBegin) {
            existing.mfBegin = SpanMin(existing.mfBegin, s->mfBegin);
            existing.mfEnd = SpanMax(existing.mfEnd, s->mfEnd);
            _ReadWriteBarrier();
            SpanNode* pDead = pNode->mpNext->mpPrev;
            pDead->mpPrev->mpNext = pDead->mpNext;
            pDead->mpNext->mpPrev = pDead->mpPrev;
            if (pDead >= l->mpPoolBegin && pDead < l->mpPoolEnd) {
                pDead->mpNext = l->mpFreeHead;
                l->mpFreeHead = pDead;
            } else {
                operator delete[](pDead);
            }
            insert(&existing, l);
            return;
        }
    }
    SpanNode* pNew;
    if (l->mpFreeHead) {
        pNew = l->mpFreeHead;
        l->mpFreeHead = pNew->mpNext;
    } else {
        unsigned int n = l->mnPoolCapacity;
        pNew = (SpanNode*)operator new[](n, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
    }
    if (&pNew->mValue)
        pNew->mValue = *s;
    pNew->mpNext = pAnchor;
    pNew->mpPrev = l->mAnchor.mpPrev;
    l->mAnchor.mpPrev->mpNext = pNew;
    l->mAnchor.mpPrev = pNew;
}

namespace ns008997f0_g8 {
struct ICoreAllocator_g8 {
    virtual void Slot0();
    virtual void Slot4();
    virtual void* Alloc(unsigned int size, unsigned int alignment, unsigned int flags);
    virtual void Free(void* p, unsigned int size);
};
struct TypesetterItem_g8 { unsigned char mData[0x2c]; };
struct VecItem_g8 {
    TypesetterItem_g8* mpBegin;
    TypesetterItem_g8* mpEnd;
    TypesetterItem_g8* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
    void PushBackDefault();
};
} // namespace ns008997f0_g8

struct MapCopy_0089d300 {
    char pad[0xe0];
    void AssignFrom(const MapCopy_0089d300* src);   // 0x0089bb70
};
struct BufCopy_0089d300 {
    char pad[0x278];
    void CopyFrom(const BufCopy_0089d300* src);     // 0x00894280
};
struct LayoutSettingsStub_s007a7d50 {
    int   m00;
    int   m04;
    int   m08;
    int   m0c;
    int   m10;
    MapCopy_0089d300 mMap;
    unsigned char mF4;
    char  pad_f5[0xf8 - 0xf5];
    BufCopy_0089d300 mBuf;
    unsigned char m370;
    unsigned char m371;
    char  pad_372[2];
    float m374;
    unsigned char m378;
    unsigned char m379;
    unsigned char m37a;
    LayoutSettingsStub_s007a7d50* AssignFrom(const LayoutSettingsStub_s007a7d50* src);
};

struct FixedVec11Obj {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocatorWord;
    uint32_t* mpPool;
    void insert(uint32_t* pos, unsigned n, const uint32_t& value);
    void resize(unsigned int n);
};
namespace EA { namespace Trace { extern "C" void* GetDefaultAllocatorX() throw(...); } }  // 0x00925cb0
rw::audio::core::PlugInConfig* CopyPlugInConfigs(rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig const*, rw::audio::core::PlugInConfig*);  // 0x00a11310
struct TypesetterItem_s00899590 { int m[11]; };
struct VectorAllocator_s00899590 {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);
    virtual void  Deallocate(void* p, unsigned size);
};
struct TypesetterItemVector_s00899590 {
    TypesetterItem_s00899590 *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator_s00899590* mpAllocator;
    void* mpArena;
    void DoInsertValue(TypesetterItem_s00899590* position, const TypesetterItem_s00899590& value);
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

namespace EA { namespace Text {
static __forceinline void PushRun(FixedRunVec& runs, const RunInfoValue& value)
{
    if (runs.mpEnd < runs.mpCapacity) {
        RunInfoValue* const p = (RunInfoValue*)runs.mpEnd++;
        if (p)
            *p = value;
    } else {
        runs.DoInsertValue(runs.mpEnd, (const Typesetter::RunInfo&)value);
    }
}
// push_back(): appends the run that belongs to no script yet.
static __forceinline void PushRun(FixedRunVec& runs)
{
    if (runs.mpEnd < runs.mpCapacity) {
        RunInfoValue* const p = (RunInfoValue*)runs.mpEnd++;
        if (p)
            p->Set(-1, 0, 0, 0);
    } else {
        runs.DoInsertValue(runs.mpEnd, (const Typesetter::RunInfo&)RunInfoValue(-1, 0, 0, 0));
    }
}
}} // namespace EA::Text

// @ 0x0089b520
// Selects the fonts, then splits the line into runs of one direction and shapes every piece of one script.
__declspec(noinline) void EA::Text::Typesetter::ShapeText()
{
    if (mLineLayout.mCharArray.empty())
        return;
    mLineLayout.NewLine();

    {
        unsigned begin = 0;
        const TextStyle* style = mLineLayout.mAnalysisInfoArray.mpBegin[0].mpTextStyle;
        const unsigned count = mLineLayout.mCharArray.length();
        for (unsigned i = 0; i < count; ++i) {
            const TextStyle* const next = mLineLayout.mAnalysisInfoArray.mpBegin[i].mpTextStyle;
            const bool last = (i + 1 == count);
            if (last)
                ++i;
            if (style != next || last) {
                UpdateFontSelection(begin, i);
                begin = i;
                style = next;
            }
        }
    }

    if (!mbNonGeneralScriptPresent) {
        const unsigned count = mLineLayout.mCharArray.length();
        PushRun((FixedRunVec&)mBidiRunInfoArray, RunInfoValue(0x1e, 0, 0, count));
        ShapeGeneral(0, count);
        return;
    }

    PushRun((FixedRunVec&)mBidiRunInfoArray);
    RunInfo* run = &((FixedRunVec&)mBidiRunInfoArray).mpBegin[0];
    unsigned begin = 0;
    int script = mLineLayout.mAnalysisInfoArray.mpBegin[0].mScript;
    int level = mLineLayout.mAnalysisInfoArray.mpBegin[0].mnBidiLevel;
    for (unsigned i = 0, count = mLineLayout.mCharArray.length(); i <= count; ++i) {
        const int nextScript = (i < count) ? (int)mLineLayout.mAnalysisInfoArray.mpBegin[i].mScript : -1;
        const int nextLevel = (i < count) ? (int)mLineLayout.mAnalysisInfoArray.mpBegin[i].mnBidiLevel : -1;
        const bool levelChanged = (nextLevel != level);
        if (i == count || nextScript != script || levelChanged) {
            run->mScript = (Script)script;
            run->mnBidiLevel = level;
            run->mnCharEnd = i;
            ShapeText((Script)script, begin, i);
            script = nextScript;
            level = nextLevel;
            begin = i;
            if (levelChanged && i != count) {
                PushRun((FixedRunVec&)mBidiRunInfoArray, RunInfoValue(script, level, i, i));
                run = &((FixedRunVec&)mBidiRunInfoArray).back();
            }
        }
    }
}

// @ 0x0089b7e0
// Gives trailing whitespace the direction of the layout, as a run of its own.
void EA::Text::Typesetter::AdjustWhitespaceEmbedding()
{
    if (((FixedRunVec&)mBidiRunInfoArray).empty())
        return;

    RunInfo& lastRun = ((FixedRunVec&)mBidiRunInfoArray).back();
    FixedRunVec& bidiRuns = *(FixedRunVec*)&mBidiRunInfoArray;

    if ((lastRun.mnBidiLevel % 2) != mLayoutSettings.mDirection) {
        unsigned index = ((const LayoutCharString&)mLineLayout.mCharArray).find_last_not_of(kWhitespaceChars);

        if (index != mLineLayout.mCharArray.length() - 1) {
            if (index == (unsigned)-1) {
                bidiRuns.pop_back();
                index = 0;
            } else {
                lastRun.mnCharEnd = ++index;
            }

            const RunInfoValue run(-1, mLayoutSettings.mDirection, index, mLineLayout.mCharArray.length());
            bidiRuns.push_back((const RunInfo&)run);
        }
    }
}

struct FixedUIntVec64 : EA::Text::FixedUIntVec {
    uint32_t mAllocatorFlags;                                // +0x0c
    uint32_t* mpPoolBegin;                                   // +0x10
    uint32_t mPad14;                                         // +0x14
    uint32_t mBuffer[64];                                    // +0x18
    FixedUIntVec64() { mpPoolBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 64; mpBegin = mBuffer; }
    ~FixedUIntVec64()
    {
        for (uint32_t* p = mpBegin; p != mpEnd; ++p) {}
        if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    uint32_t& operator[](unsigned i) { return mpBegin[i]; }
    void push_back(const uint32_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p) *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
// @ 0x0089b900
void EA::Text::Typesetter::Justify()
{
    float remaining = mfLayoutSpace - mLineLayout.mLineMetrics.mfVisibleSpace;
    if (remaining < 0.0f)
        return;
    {
        FixedUIntVec64 spaces;
        {
        uint32_t nChars = mLineLayout.mLineMetrics.mnVisibleLineLength;
        for (uint32_t i = 0; i < nChars; ++i) {
            const wchar_t* pc = mLineLayout.mCharArray.mpBegin + i;
            if (*pc == L' ' || *pc == 0xa0 || *pc == 0x3000 ||
                (*pc == 0x200b && i > 0 && (uint32_t)(pc[-1] - 0xe00) < 0x80))
                spaces.push_back(i);
        }
        }
        if (!spaces.empty()) {
            uint32_t nSpaces = spaces.size();
            float perSpace = remaining / spaces.size();
            for (uint32_t k = 0; k < nSpaces; ++k) {
                uint32_t glyph = GlyphIndexOf(mLineLayout, spaces[k] + 1);
                mLineLayout.OffsetSegment(perSpace, 0.0f, glyph, mLineLayout.mGlyphLayoutInfoArray.size());
            }
        }
    }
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

namespace {
struct Node_s0089bea0 { int mnBase[4]; EA::Text::Rectangle mValue; };
struct NodeBase_s0089bea0 {};
extern "C" void __cdecl RBTreeErase_s00921880(const NodeBase_s0089bea0*, const NodeBase_s0089bea0*); // 0x00921880
void operator_delete_s00f47380(void* p);   // 0x00f47380
struct Iterator_s0089bea0 {
    Node_s0089bea0* mpNode;
    Iterator_s0089bea0() {}
    explicit Iterator_s0089bea0(Node_s0089bea0* p) : mpNode(p) {}
    EA::Text::Rectangle* operator->() const { return &mpNode->mValue; }
    Iterator_s0089bea0& operator++() {
        mpNode = (Node_s0089bea0*)RBTreeIncrement((RBNode *)((EA::Text::RectNode*)mpNode));
        return *this;
    }
    bool operator!=(const Iterator_s0089bea0& x) const { return mpNode != x.mpNode; }
};
struct InsertResult_s0089bea0 { Iterator_s0089bea0 first; bool second; };
struct InsertTag_s0089bea0 { bool mbValue; InsertTag_s0089bea0() : mbValue(false) {} };
struct RectSetView_s0089bea0 {
    int mnCompare; Node_s0089bea0* mpRight; Node_s0089bea0* mpLeft; int mnData0c[2]; int mnSize;
    Iterator_s0089bea0 begin() { return Iterator_s0089bea0(mpLeft); }
    Iterator_s0089bea0 end() { return Iterator_s0089bea0((Node_s0089bea0*)&mpRight); }
    __declspec(noinline) Iterator_s0089bea0 erase(Iterator_s0089bea0 position) {
        EA::Text::RectIter itNext = ((EA::Text::RectSet*)this)->erase((EA::Text::RectNode*)position.mpNode);
        return Iterator_s0089bea0((Node_s0089bea0*)itNext.p);
    }
    InsertResult_s0089bea0 FUN_0089a7d0(const EA::Text::Rectangle& value, InsertTag_s0089bea0 tag); // 0x0089a7d0
    InsertResult_s0089bea0 insert(const EA::Text::Rectangle& value) { return FUN_0089a7d0(value, InsertTag_s0089bea0()); }
};
}
// @ 0x0089bea0
void AddRectangleToRectangleSet(EA::Text::Rectangle* rect, EA::Text::RectSet* set)
{
    RectSetView_s0089bea0& rects = *(RectSetView_s0089bea0*)set;
    EA::Text::Rectangle r(*rect);
    Iterator_s0089bea0 it = rects.begin();
    while (it != rects.end()) {
        if (it->mTop == r.mTop && it->mBottom == r.mBottom && it->mLeft <= r.mRight && it->mRight >= r.mLeft) {
            if (r.mLeft > it->mLeft) r.mLeft = it->mLeft;
            if (it->mRight > r.mRight) r.mRight = it->mRight;
            const Iterator_s0089bea0 itNext = rects.erase(it);
            it = itNext;
        } else {
            ++it;
        }
    }
    rects.insert(r);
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
    s->mpBegin    = gEmptyString16;
    s->mpEnd      = gEmptyString16;
    s->mpCapacity = gEmptyString16 + 1;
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
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
        _ReadWriteBarrier();
        InitStr(&mCharArray, d);
    }
    {
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
        InitVec(&mAnalysisInfoArray, d);
    }
    {
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
        InitVec(&mGlyphArray, d);
    }
    {
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
        InitVec(&mGlyphInfoArray, d);
    }
    {
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
        InitVec(&mGlyphLayoutInfoArray, d);
    }
    {
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
        InitVec(&mGlyphIndexArray, d);
    }
    {
        ICoreAllocator* d = (ICoreAllocator*)EA::Trace::GetDefaultAllocatorX();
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
// Adds the rectangles that cover the given characters to the set, one for each run of touching glyphs.
unsigned EA::Text::LineLayoutExt::GetGlyphSelection(unsigned a, unsigned b, EA::Text::RectSet* out)
{
    SpanList list;
    const unsigned iBegin = GlyphIndexOf(*this, a);
    const unsigned iEnd = GlyphIndexOf(*this, b);
    const GlyphLayoutInfo* pLayout = mGlyphLayoutInfoArray.mpBegin + iBegin;
    const GlyphLayoutInfo* const pLayoutEnd = mGlyphLayoutInfoArray.mpBegin + iEnd;
    const GlyphInfo* pInfo = mGlyphInfoArray.mpBegin + iBegin;

    for (; pLayout < pLayoutEnd; ++pLayout, ++pInfo) {
        const float fAdvance = pLayout->mfAdvance / (float)pInfo->mCharCount;
        Span span;
        span.mfBegin = SpanMin(pLayout->mfPenX, pLayout->mfPenX + fAdvance);
        span.mfEnd = SpanMax(pLayout->mfPenX, pLayout->mfPenX + fAdvance);
        SpanList::insert(&span, &list);
    }

    for (SpanNode* p = list.mAnchor.mpNext; p != (SpanNode*)&list.mAnchor; p = p->mpNext) {
        const Rectangle rect = { p->mValue.mfBegin, mLineMetrics.mfBaseline, p->mValue.mfEnd, mLineMetrics.mfDescent };
        out->insert(rect);
    }
    return out->mnSize;
}

// The font-wide metrics as the line layout reads them.
struct LineFontMetrics {
    int   mnSize;                       // +0x00
    int   mPitch;                       // +0x04
    float mfMaxAdvance;                 // +0x08
    float mfAverageAdvance;             // +0x0c
    float mfAscent;                     // +0x10
    float mfDescent;                    // +0x14
    float mfLeading;                    // +0x18
    float mfBaseline;                   // +0x1c
    float mfOther[3];                   // +0x20
    float mfUnderlinePosition;          // +0x2c
    float mfUnderlineThickness;         // +0x30
    float mfOverlinePosition;           // +0x34
    float mfOverlineThickness;          // +0x38
    float mfLinethroughPosition;        // +0x3c
    float mfLinethroughThickness;       // +0x40
    LineFontMetrics() : mnSize(0) {}
};

// The body stands before its caller so that cl sees that it only reads the layout.
// @ 0x00897ae0
__declspec(noinline) void EA::Text::LineLayout::GetGlyphRangeFromCharRange(unsigned iCharBegin, unsigned iCharEnd,
                                                                           unsigned& iGlyphBegin, unsigned& iGlyphEnd) const
{
    iGlyphBegin = GlyphIndexOf(*this, iCharBegin);
    iGlyphEnd = GlyphIndexOf(*this, iCharEnd);
}

struct DecorationRectangle : public EA::Text::Rectangle {
    DecorationRectangle() { mLeft = 0; mTop = 0; mRight = 0; mBottom = 0; }
};

// The glyph nearest to an embedded object that has a font: looks back to the line's first glyph, then forward.
static __forceinline const EA::Text::GlyphLayoutInfo* FindFontGlyph(const EA::Text::LineLayout& layout,
                                                                    const EA::Text::GlyphLayoutInfo* pLayoutBegin,
                                                                    const EA::Text::GlyphLayoutInfo* pLayout,
                                                                    const EA::Text::GlyphInfo* pInfo)
{
    const EA::Text::GlyphLayoutInfo* const pData = layout.mGlyphLayoutInfoArray.mpBegin;

    const EA::Text::GlyphLayoutInfo* pBack = pLayout;
    const EA::Text::GlyphInfo* pBackInfo = pInfo;
    for (; pBack >= pLayoutBegin; --pBack, --pBackInfo) {
        if (!pBackInfo->mbGlyphIsObject)
            return pBack;
    }

    const EA::Text::GlyphLayoutInfo* pNext = pLayout;
    const EA::Text::GlyphInfo* pNextInfo = pInfo;
    const EA::Text::GlyphLayoutInfo* const pEnd = pData + layout.mGlyphLayoutInfoArray.size();
    for (; pNext < pEnd; ++pNext, ++pNextInfo) {
        if (!pNextInfo->mbGlyphIsObject)
            return pNext;
    }
    return 0;
}

// Adds the rectangles of the given characters' underline (1), overline (2) or line through (4) to the set.
// @ 0x0089c2d0
unsigned EA::Text::LineLayoutExt::GetGlyphDecoration(int type, unsigned a, unsigned b, EA::Text::RectSet* out)
{
    if (type != 0) {
        // The glyph range replaces the character range.
        unsigned& iBegin = b;
        unsigned& iEnd = a;
        GetGlyphRangeFromCharRange(a, b, iBegin, iEnd);

        const GlyphLayoutInfo* const pLayoutBegin = mGlyphLayoutInfoArray.mpBegin;
        const GlyphLayoutInfo* pLayout = pLayoutBegin + iBegin;
        const GlyphLayoutInfo* const pLayoutEnd = pLayoutBegin + iEnd;
        const GlyphInfo* pInfo = mGlyphInfoArray.mpBegin + iBegin;
        LineFontMetrics metrics;
        DecorationRectangle rect;

        for (; pLayout < pLayoutEnd; ++pLayout, ++pInfo) {
            const float fAdvance = pLayout->mfAdvance / (float)pInfo->mCharCount;
            rect.mLeft = SpanMin(pLayout->mfPenX, pLayout->mfPenX + fAdvance);
            rect.mRight = SpanMax(pLayout->mfPenX, pLayout->mfPenX + fAdvance);

            const GlyphLayoutInfo* pFontLayout = pLayout;
            if (pInfo->mbGlyphIsObject)
                pFontLayout = FindFontGlyph(*this, pLayoutBegin, pLayout, pInfo);

            if (pFontLayout) {
                pFontLayout->mpFont->GetFontMetrics((FontMetrics&)metrics);
                switch (type) {
                    case 4: {
                        const float fHalf = metrics.mfLinethroughThickness * 0.5f;
                        rect.mTop = -metrics.mfLinethroughPosition - fHalf;
                        rect.mBottom = -metrics.mfLinethroughPosition + fHalf;
                        break;
                    }
                    case 2: {
                        const float fHalf = metrics.mfOverlineThickness * 0.5f;
                        rect.mTop = -metrics.mfOverlinePosition - fHalf;
                        rect.mBottom = -metrics.mfOverlinePosition + fHalf;
                        break;
                    }
                    case 0:
                    case 1: {
                        const float fHalf = metrics.mfUnderlineThickness * 0.5f;
                        rect.mTop = -metrics.mfUnderlinePosition - fHalf;
                        rect.mBottom = -metrics.mfUnderlinePosition + fHalf;
                        break;
                    }
                }
                rect.mTop += pFontLayout->mfPenY;
                rect.mBottom += pFontLayout->mfPenY;
                AddRectangleToRectangleSet(&rect, out);
            }
        }
    }
    return out->mnSize;
}

namespace EA { namespace Text {
}} namespace EA { namespace Text { class FontSelection { public: struct Node; void DoNukeSubtree(Node* pNode); }; }} struct FontSelectionTree {
    uint32_t mCompare;
    void*    mpSentinel;
    void*    mpBegin;
    void*    mpRoot;
    uint32_t mCount;
    uint32_t mUnused[51];
    ~FontSelectionTree() { ((EA::Text::FontSelection*)this)->DoNukeSubtree((EA::Text::FontSelection::Node*)mpRoot); }   // 0x0088fda0
}; namespace EA { namespace Text { using ::FontSelectionTree;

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

// Finds the line's highest and lowest extents, then moves the glyphs to their aligned position.
// @ 0x0089c950
void EA::Text::Typesetter::AdjustPositioning()
{
    const uint32_t glyphCount = mLineLayout.mGlyphInfoArray.size();
    for (uint32_t i = 0; i < glyphCount; ++i) {
        const EA::Text::GlyphLayoutInfo& layout = mLineLayout.mGlyphLayoutInfoArray[i];
        LineFontMetrics metrics;
        if (!mLineLayout.mGlyphInfoArray[i].mbGlyphIsObject) {
            layout.mpFont->GetFontMetrics((EA::Text::FontMetrics&)metrics);
        } else {
            metrics.mfBaseline = -layout.mfY1;
            metrics.mfDescent = -layout.mfY2;
        }
        if (metrics.mfBaseline > mLineLayout.mLineMetrics.mfBaseline)
            mLineLayout.mLineMetrics.mfBaseline = metrics.mfBaseline;
        if (metrics.mfDescent < mLineLayout.mLineMetrics.mfDescent)
            mLineLayout.mLineMetrics.mfDescent = metrics.mfDescent;
    }

    float penX = mfLayoutPenX;
    float penY = mfLayoutPenY;
    if (mLayoutSettings.mTextStyleDefault.mHAlignment == EA::Text::kHAJustify && !mLineLayout.mCharArray.empty()) {
        const wchar_t last = mLineLayout.mCharArray.mpEnd[-1];
        if (last == L'\n' || last == 0x2029 || last == 0x85 || last == 0x2028)
            mLayoutSettings.mTextStyleDefault.mHAlignment = EA::Text::kHALeft;
    }

    switch (mLayoutSettings.mTextStyleDefault.mHAlignment) {
    case EA::Text::kHALeft:
    case EA::Text::kHAInherit:
        if (mLayoutSettings.mDirection == EA::Text::kDirectionRTL && mfLayoutSpace > mLineLayout.mLineMetrics.mfSpace)
            penX += mfLayoutSpace - mLineLayout.mLineMetrics.mfSpace;
        break;
    case EA::Text::kHARight:
        if (mLayoutSettings.mDirection == EA::Text::kDirectionLTR && mfLayoutSpace > mLineLayout.mLineMetrics.mfSpace)
            penX += mfLayoutSpace - mLineLayout.mLineMetrics.mfSpace;
        break;
    case EA::Text::kHACenter:
        if (mfLayoutSpace > mLineLayout.mLineMetrics.mfSpace)
            penX += (mfLayoutSpace - mLineLayout.mLineMetrics.mfSpace) * 0.5f;
        break;
    case EA::Text::kHAJustify:
        Justify();
        break;
    }

    if (mLayoutSettings.mbCellTopPosition)
        penY += mLineLayout.mLineMetrics.mfBaseline * mLayoutSettings.mfYScale;
    mLineLayout.OffsetSegment(penX, penY, 0, mLineLayout.mGlyphLayoutInfoArray.size());
}

namespace EA { namespace Text {
// eastl::reverse and the parts of the run vector that retail inlines here.
static __forceinline void ReverseRange(uint32_t* first, uint32_t* last)
{
    for (; first < --last; ++first) {
        const uint32_t temp = *first;
        *first = *last;
        *last = temp;
    }
}
static __forceinline Typesetter::RunInfo* CopyRuns(Typesetter::RunInfo* first, Typesetter::RunInfo* last, Typesetter::RunInfo* result)
{
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}
static __forceinline void ClearRuns(FixedRunVec& runs)
{
    Typesetter::RunInfo* const first = runs.mpBegin;
    Typesetter::RunInfo* const last = runs.mpEnd;
    Typesetter::RunInfo* const position = CopyRuns(last, runs.mpEnd, first);
    for (Typesetter::RunInfo* p = position; p < runs.mpEnd; ++p)
        p->~RunInfo();
    runs.mpEnd -= (last - first);
}
static __forceinline void AppendRun(FixedRunVec& runs, const Typesetter::RunInfo& value)
{
    if (runs.mpEnd < runs.mpCapacity) {
        Typesetter::RunInfo* const p = runs.mpEnd++;
        if (p)
            *p = value;
    } else {
        runs.DoInsertValue(runs.mpEnd, value);
    }
}
}} // namespace EA::Text

// @ 0x0089d3b0
namespace EA { namespace Text {
// Puts the runs of the line in the order they are shown (rule L2 of the Unicode bidirectional algorithm).
void Typesetter::ReorderBidiRunInfoArray(eastl::fixed_vector<RunInfo, 4, 1>& outVec)
{
    FixedRunVec& out  = *(FixedRunVec*)&outVec;
    if (((FixedRunVec&)mBidiRunInfoArray).size() == 1 && ((FixedRunVec&)mBidiRunInfoArray).mpBegin[0].mnBidiLevel % 2 == 0) {
        out = (FixedRunVec&)mBidiRunInfoArray;
    } else {
        RunIndexVec order;
        int highest = INT_MIN;
        int lowestOdd = INT_MAX;
        for (uint32_t i = 0, count = ((FixedRunVec&)mBidiRunInfoArray).size(); i < count; ++i) {
            const int level = ((FixedRunVec&)mBidiRunInfoArray).mpBegin[i].mnBidiLevel;
            order.push_back(i);
            if (level > highest)
                highest = level;
            if (level % 2 && level < lowestOdd)
                lowestOdd = level;
        }
        if (highest == INT_MIN)
            highest = 0;
        if (lowestOdd == INT_MAX)
            lowestOdd = 1;

        while (--highest >= lowestOdd) {
            uint32_t* itEnd = order.mpEnd;
            uint32_t* it2;
            for (uint32_t* it = order.mpBegin; it != itEnd; it = it2) {
                while (it != itEnd && ((FixedRunVec&)mBidiRunInfoArray).mpBegin[*it].mnBidiLevel < highest)
                    ++it;
                if (it != itEnd) {
                    it2 = it;
                    while (it2 != itEnd && ((FixedRunVec&)mBidiRunInfoArray).mpBegin[*it2].mnBidiLevel >= highest)
                        ++it2;
                    ReverseRange(it, it2);
                } else {
                    it2 = itEnd;
                }
            }
        }

        ClearRuns(out);
        for (uint32_t i = 0, count = order.size(); i < count; ++i)
            AppendRun(out, ((FixedRunVec&)mBidiRunInfoArray).mpBegin[order.mpBegin[i]]);
    }
}
}} // namespace EA::Text

namespace EA { namespace Text {
// eastl::fixed_vector<RunInfo, 4> as a local variable: its elements live in raw storage.
struct LocalRunVec {
    Typesetter::RunInfo* mpBegin;
    Typesetter::RunInfo* mpEnd;
    Typesetter::RunInfo* mpCapacity;
    eastl::allocator     mOverflowAllocator;
    void*                mpPoolBegin;
    uint32_t             mUnknown14;
    char                 mBuffer[sizeof(Typesetter::RunInfo) * 4];

    LocalRunVec()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = (Typesetter::RunInfo*)mBuffer;
        mpCapacity = mpBegin + 4;
    }
    ~LocalRunVec()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}} // namespace EA::Text

// @ 0x008978b0
namespace EA { namespace Text {
// Mirrors glyphs within left .. right. The advances become negative: each glyph is drawn to the left of its pen position.
// The spelling (repeated offset, parentheses) decides the operand order of the additions in the unrolled loop.
__declspec(noinline) void Typesetter::ReverseGlyphs(GlyphLayoutInfo* pGlyph, GlyphLayoutInfo* pEnd, float left, float right)
{
    const float sum = (left + right);
    for (; pGlyph < pEnd; ++pGlyph) {
        const float penX = pGlyph->mfPenX;
        const float newPenX = -penX + sum;
        pGlyph->mfX1 = pGlyph->mfX1 + (newPenX - penX - pGlyph->mfAdvance);
        pGlyph->mfX2 = pGlyph->mfX2 + (newPenX - penX - pGlyph->mfAdvance);
        pGlyph->mfPenX = newPenX;
        pGlyph->mfAdvance = (-pGlyph->mfAdvance);
    }
}
}} // namespace EA::Text

// @ 0x0089d610
namespace EA { namespace Text {
// Moves the glyphs of a line that has right-to-left runs to where they are shown.
void Typesetter::OrderGlyphs()
{
    if (!mbNonGeneralScriptPresent)
        return;

    for (uint32_t i = 0, count = ((FixedRunVec&)mBidiRunInfoArray).size(); i < count; ++i) {
        if (((FixedRunVec&)mBidiRunInfoArray).mpBegin[i].mnBidiLevel % 2) {
            LocalRunVec ordered;
            ReorderBidiRunInfoArray((eastl::fixed_vector<RunInfo, 4, 1>&)ordered);

            float penX = mLineLayout.mGlyphLayoutInfoArray.mpBegin[0].mfPenX;
            for (uint32_t r = 0, runCount = ordered.size(); r < runCount; ++r) {
                const RunInfo& run = ordered.mpBegin[r];
                if (run.mnCharEnd > run.mnCharBegin) {
                    const uint32_t glyphBegin = GlyphIndexOf(mLineLayout, run.mnCharBegin);
                    GlyphLayoutInfo* const pFirst = &mLineLayout.mGlyphLayoutInfoArray.mpBegin[glyphBegin];
                    const float left = (pFirst->mfAdvance > 0.0f) ? pFirst->mfPenX : (pFirst->mfPenX + pFirst->mfAdvance);
                    const float offset = penX - pFirst->mfPenX;
                    const uint32_t glyphEnd = GlyphIndexOf(mLineLayout, run.mnCharEnd);
                    GlyphLayoutInfo* const pLast = &mLineLayout.mGlyphLayoutInfoArray.mpBegin[glyphEnd] - 1;
                    const float right = (pLast->mfAdvance > 0.0f) ? (pLast->mfPenX + pLast->mfAdvance) : pLast->mfPenX;
                    const float width = right - left;
                    mLineLayout.OffsetSegment(offset, 0.0f, glyphBegin, glyphEnd);
                    if (run.mnBidiLevel % 2)
                        ReverseGlyphs(pFirst, pLast + 1, penX, penX + width);
                    penX += width;
                }
            }
            break;
        }
    }
}
}} // namespace EA::Text

namespace EA { namespace Text {
struct ResizeStr { void resize(uint32_t n); };   // 0x00898a30
struct ResizeAnalysis { void resize(uint32_t n); };   // 0x0089bc00
}} struct ResizeGlyph { void resize(uint32_t n); }; namespace EA { namespace Text { using ::ResizeGlyph;   // 0x00893480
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
        ((ResizableVec<GlyphInfo>&)mLineLayout.mGlyphInfoArray).resize(gi);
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

// Declarations the functions below use (from _at_00897790.cpp).
typedef wchar_t Char;

typedef unsigned short GlyphId;

// Declarations the functions below use (from _at_00890000.cpp).
// A value with a paired "dirty" flag: storing a value clears the flag.
struct ValueFlagPair
{
    void* mpValue;      // 0x00
    void* mpFlag;       // 0x04

    ValueFlagPair* Store(void* pValue);
    void Assign(void* pValue);
};

// Three floats at the end of a larger object.
struct TripleFloat
{
    uint8_t mPad[0x3c0];
    float   mfA;        // 0x3c0
    float   mfB;        // 0x3c4
    float   mfC;        // 0x3c8

    void Set(float a, float b, float c);
};

// @ 0x00897600  store a value and clear the paired flag (returns *this)
ValueFlagPair* ValueFlagPair::Store(void* pValue)
{
    mpValue = pValue;
    mpFlag  = 0;
    return this;
}

// @ 0x00897620  clear the paired flag, then store a non-null value
void ValueFlagPair::Assign(void* pValue)
{
    if (pValue != 0)
        mpValue = pValue;
    mpFlag = 0;
}

// @ 0x00897640  store three floats
void TripleFloat::Set(float a, float b, float c)
{
    mfA = a;
    mfB = b;
    mfC = c;
}

// @ 0x00897790
unsigned int Typesetter::GetGlyphsForChar(Char const* pChar, unsigned int /*count*/,
                                          AnalysisInfo const* pAnalysisInfo, GlyphId* pGlyphIdArray,
                                          unsigned int& glyphIdCount, Char const* pFallbackOptions,
                                          unsigned int fallbackOptionCount)
{    Char const* p = pChar;
    if (*p != (Char)0xfffc) {
        unsigned int i = 0;
        unsigned int r = pAnalysisInfo->mpFont->GetGlyphIds(p, 1, pGlyphIdArray,
                                                            fallbackOptionCount == 0,
                                                            sizeof(GlyphId));
        if (r == 0) {
            p = pFallbackOptions;
            do {
                if (i >= fallbackOptionCount)
                    break;
                ++i;
                r = pAnalysisInfo->mpFont->GetGlyphIds(p, 1, pGlyphIdArray,
                                                       i < fallbackOptionCount,
                                                       sizeof(GlyphId));
                p += 1;
            } while (r == 0);
        }
        ++glyphIdCount;
        return 1;
    } else {
        *pGlyphIdArray = 0xffff;
        ++glyphIdCount;
        return 1;
    }}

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

// @ 0x00897b40
struct Entry32_s00897b40 {
    int mTag;
    float mX0, mY0;
    int mPad0c;
    float mX1, mY1;
    float mX2, mY2;
};
__declspec(noinline) void EA::Text::LineLayout::OffsetSegment(float dx, float dy, unsigned int start, unsigned int end)
{
    if (fabs(dx) > 0.1f || fabs(dy) > 0.1f) {
        Entry32_s00897b40* base = (Entry32_s00897b40*)mGlyphLayoutInfoArray.mpBegin;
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
extern "C" __declspec(noinline) int __cdecl FUN_00898580(int a4, int a8, int a12)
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
            node = (FontNode_s008985b0*)RBTreeIncrement((RBNode *)node);
        } while (node != end);
    }
}

// Declarations the functions below use (from _at_00898d70.cpp).
typedef unsigned int u32;


struct IdxHolder {
    virtual void slot0();
    virtual void slot1();
    virtual void* Alloc(u32 bytes, int flags, u32 ctx);   // slot 2, +0x08
};

struct AppendCtx {
    u32         mPad00[3];       // +0x00 .. +0x0b
    IdxHolder*  mpAlloc;         // +0x0c
    u32         mCtx;            // +0x10

};

extern "C" void __cdecl FUN_00898b80(int*, EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last, EA::Text::AnalysisInfo* dst, int count);

// ---- 0x00898630: which font draws each character ----
namespace EA { namespace Text { FontServer* GetFontServer(bool bCreateIfNotPresent); } }   // 0x00885a60

struct RBNode_s00898630 {
    RBNode_s00898630* mpNodeRight;
    RBNode_s00898630* mpNodeLeft;
    RBNode_s00898630* mpNodeParent;
    int               mColor;
};

// LayoutSettings::mFontSelection, an eastl::fixed_set of fonts.
struct FontSetNode_s00898630 : RBNode_s00898630 { EA::Text::Font* mpFont; };

struct FontSetIterator_s00898630 {
    RBNode_s00898630* mpNode;

    FontSetIterator_s00898630(RBNode_s00898630* pNode) : mpNode(pNode) {}
    EA::Text::Font* operator*() const { return ((FontSetNode_s00898630*)mpNode)->mpFont; }
    FontSetIterator_s00898630& operator++() { mpNode = (RBNode_s00898630*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    bool operator==(const FontSetIterator_s00898630& x) const { return mpNode == x.mpNode; }
    bool operator!=(const FontSetIterator_s00898630& x) const { return mpNode != x.mpNode; }
};

struct FontSet_s00898630 {
    int              mCompare;
    RBNode_s00898630 mAnchor;
    unsigned         mnSize;

    FontSetIterator_s00898630 begin() { return FontSetIterator_s00898630(mAnchor.mpNodeLeft); }
    FontSetIterator_s00898630 end() { return FontSetIterator_s00898630(&mAnchor); }
    unsigned size() const { return mnSize; }
};

// FontServer.h puts this GetFont in slot 6 (it cannot declare the overload that shares its name); retail calls slot 7.
struct FontServerSlots_s00898630 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual EA::Text::Font* GetFont(const EA::Text::TextStyle* pTextStyle, EA::Text::Font** pFontArray, unsigned nFontArrayCapacity,
                                    wchar_t c, EA::Text::Script script, bool bManaged);      // 0x0088d2a0
};

// The containers' operator[], which their shared headers do not all declare.
static __forceinline const EA::Text::TextStyle*& ElementAt(eastl::fixed_vector<const EA::Text::TextStyle*, 8, 1>& v, unsigned i) { return v.mpBegin[i]; }
static __forceinline wchar_t ElementAt(const eastl::basic_string<wchar_t, EA::Allocator::EASTLCoreAllocator>& v, unsigned i) { return v.mpBegin[i]; }
static __forceinline EA::Text::AnalysisInfo& ElementAt(eastl::vector<EA::Text::AnalysisInfo, EA::Allocator::EASTLCoreAllocator>& v, unsigned i) { return v.mpBegin[i]; }

// @ 0x00898630
void EA::Text::Typesetter::UpdateFontSelection(unsigned int nBegin, unsigned int nEnd)
{
    FontSet_s00898630& fonts = (FontSet_s00898630&)mLayoutSettings.mFontSelection;

    if (mLayoutSettings.mbDynamicFontSelection) {
        if (!mpFontServer)
            mpFontServer = GetFontServer(true);

        if (mLayoutSettings.mTextStyleDefault.mPasswordMode == 1) {
            // Every character is drawn as the password character, or as '*' if the font has none.
            uint16_t glyphIds[2];
            Font* const pFont = ((FontServerSlots_s00898630*)mpFontServer)->GetFont(ElementAt(mTextStyleArray, 0), 0, 0, mPasswordChar, (Script)-1, true);
            if (!pFont->GetGlyphIds(&mPasswordChar, 1, glyphIds, false, 2))
                mPasswordChar = L'*';
            for (unsigned int i = nBegin; i < nEnd; ++i)
                ElementAt(mLineLayout.mAnalysisInfoArray, i).mpFont = pFont;
        } else {
            for (unsigned int i = nBegin; i < nEnd; ++i) {
                const wchar_t c = ElementAt(mLineLayout.mCharArray, i);
                const TextStyle* const pTextStyle = ElementAt(mLineLayout.mAnalysisInfoArray, i).mpTextStyle;
                const int script = ElementAt(mLineLayout.mAnalysisInfoArray, i).mScript;
                Font* const pFont = ((FontServerSlots_s00898630*)mpFontServer)->GetFont(pTextStyle, 0, 0, c, (Script)script, true);
                ElementAt(mLineLayout.mAnalysisInfoArray, i).mpFont = pFont;
            }
        }
    } else if (fonts.size()) {
        for (unsigned int i = nBegin; i < nEnd; ++i) {
            const wchar_t c = ElementAt(mLineLayout.mCharArray, i);

            // The first font that has the character; plain ASCII is taken to be in all of them.
            if (c >= 0x80 && fonts.size() != 1) {
                bool bFound = false;
                FontSetIterator_s00898630 it = fonts.begin();
                for (; it != fonts.end(); ++it) {
                    if ((*it)->IsCharSupported(c, (Script)ElementAt(mLineLayout.mAnalysisInfoArray, i).mScript)) {
                        bFound = true;
                        break;
                    }
                }
                if (bFound && it != fonts.end()) {
                    ElementAt(mLineLayout.mAnalysisInfoArray, i).mpFont = *it;
                    continue;
                }
            }
            ElementAt(mLineLayout.mAnalysisInfoArray, i).mpFont = *fonts.begin();
        }
    }
}

// @ 0x00898d70
template<> EA::Text::AnalysisInfo* EA::Text::cvec<EA::Text::AnalysisInfo>::DoAllocateAndCopy(unsigned n, const EA::Text::AnalysisInfo* first, const EA::Text::AnalysisInfo* last)
{
    AppendCtx* const self = (AppendCtx*)this;
    int& count = (int&)n;
    EA::Text::AnalysisInfo* dst;
    if (count != 0) {
        IdxHolder* h = self->mpAlloc;
        dst = (EA::Text::AnalysisInfo*)h->Alloc((u32)(count * 0xc), 0, self->mCtx);
    } else {
        dst = 0;
    }
    const volatile int& countSlot = count;
    FUN_00898b80(&count, (EA::Text::AnalysisInfo*)first, (EA::Text::AnalysisInfo*)last, dst, countSlot);
    return dst;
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
template<> EA::Text::GlyphInfo* EA::Text::cvec<EA::Text::GlyphInfo>::DoAllocateAndCopy(unsigned n, const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last)
{
    int& a4 = (int&)n; int a8 = (int)first, a12 = (int)last;
    int t1000 = (int)((int)(a4));
    int t1014;
    if (t1000 != (int)0) {
        int t1003 = (int)(*(int*)((char*)((int)(this)) + 12));
        int t1006 = (int)(t1000 + t1000);
        int t1007 = (int)(t1006 + t1006);
        int t1011 = (int)((il2c_vc0_s00898dc0*)(t1003))->s2((int)((int)(t1007 + t1007)), (int)((int)0), (int)((int)(*(int*)((char*)((int)(this)) + 16))));
        _ReadWriteBarrier();
        t1014 = (int)(t1011);
    } else {
        _ReadWriteBarrier();
        t1014 = (int)((int)0);
    }
    FUN_0076ffd0((unsigned int)((int)((int)&a4)), (unsigned int)((int)((int)(a8))), (unsigned int)((int)((int)(a12))), (unsigned int)(t1014), (unsigned int)((int)((int)(a4))));
    return (EA::Text::GlyphInfo*)t1014;
}

// @ 0x00899420
struct Elem32_s00899420 { unsigned int d[8]; };
struct Vec32_s00899420 {
    Elem32_s00899420* mpBegin;
    Elem32_s00899420* mpEnd;
};
template<> EA::Text::GlyphLayoutInfo* ResizableVec<EA::Text::GlyphLayoutInfo>::erase(EA::Text::GlyphLayoutInfo* a, EA::Text::GlyphLayoutInfo* b)
{
    Vec32_s00899420* const self = (Vec32_s00899420*)this;
    Elem32_s00899420* const dst = (Elem32_s00899420*)a;
    Elem32_s00899420* const first = (Elem32_s00899420*)b;
    Elem32_s00899420* out = dst;
    Elem32_s00899420* it = first;
    Elem32_s00899420* end = self->mpEnd;
    while (it != end) { *out = *it; ++out; ++it; }
    for (Elem32_s00899420* p = out; p < end; ++p)
        p->~Elem32_s00899420();
    self->mpEnd -= (first - dst);
    return (EA::Text::GlyphLayoutInfo*)dst;
}

// @ 0x0089b140
namespace EA { namespace Text { bool operator==(const TextStyle& a, const TextStyle& b); } }   // 0x008942a0
struct StyleVec_s0089b140 {
    EA::Text::TextStyle** mpBegin;
    EA::Text::TextStyle** mpEnd;
    EA::Text::TextStyle** mpCapacity;
    void DoInsertValue(EA::Text::TextStyle** pos, EA::Text::TextStyle*& v);   // 0x00899480
};
struct Typesetter_s0089b140 {
    char pad_000[0x384];
    StyleVec_s0089b140 mTextStyleArray;
};
__declspec(noinline) EA::Text::TextStyle const* EA::Text::Typesetter::AddTextStyle(EA::Text::TextStyle const* style)
{
    Typesetter_s0089b140* const self = (Typesetter_s0089b140*)this;
    EA::Text::TextStyle*& arg = const_cast<EA::Text::TextStyle*&>(style);
    StyleVec_s0089b140& v = self->mTextStyleArray;
    unsigned n = (unsigned)(v.mpEnd - v.mpBegin);
    for (unsigned i = 0; i < n; ++i) {
        if (v.mpBegin[i] && EA::Text::operator==(*arg, *v.mpBegin[i]))
            return v.mpBegin[i];
    }
    if (v.mpEnd < v.mpCapacity) {
        EA::Text::TextStyle** slot = v.mpEnd++;
        if (slot) *slot = arg;
    } else {
        v.DoInsertValue(v.mpEnd, arg);
    }
    return self->mTextStyleArray.mpEnd[-1];
}

// @ 0x0089b1e0

__declspec(noinline) void EA::Text::Typesetter::AddTextRun(const wchar_t* text, unsigned int count)
{
    char* const self = (char*)this;
    int a4 = (int)text, a8 = (int)count;
    int t1002 = (int)((int)(self));
    int t1003 = (int)(t1002 + (int)976);
    ((ns008997f0_g8::VecItem_g8*)(t1003))->PushBackDefault();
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
};
void Str89cbc0::Append(u32_s0089cbc0 n)
{
    padac = 0;
    pada8 = 0;
    if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; }
    mNodes.Assign(mNodes.mpBegin, mNodes.mpEnd);
    ((EA::Text::LineLayout*)this)->NewLine();
}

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

// @ 0x0089cf10
struct RunInfo_s0089cf10 { unsigned int mWords[4]; };
struct RunInfoVec_s0089cf10 {
    RunInfo_s0089cf10* mpBegin;
    RunInfo_s0089cf10* mpEnd;
    RunInfo_s0089cf10* mpCapacity;
    void* mpAllocator;
    unsigned int mFlags;
    void resize(int n) {
        RunInfo_s0089cf10* first = mpBegin + n;
        RunInfo_s0089cf10* last = mpEnd;
        copy_705250((const Quad16*)last, (const Quad16*)mpEnd, (Quad16*)first);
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
    void UpdateLineState();  // 0x00898820
};
int Typesetter_s0089cf10::ProcessLine()
{
    if (mLineState != 1) {
        mfPenX = 0.0f;
        mfPenXMax = 0.0f;
        mBidiRunInfoArray.resize(0);
        UpdateAnalysis();
        ((EA::Text::Typesetter*)this)->ShapeText();
        UpdateLineState();
    }
    return mLineState;
}

// @ 0x00897e00
unsigned int EA::Text::LineLayout::GetTextPositionFromDisplayPosition(
    float x, float y, bool bExactOnly, EA::Text::PickType pickType,
    EA::Text::GlyphSide& glyphSide, EA::Text::Direction direction) const
{
    unsigned int nResult = (unsigned int)-1;
    float fMin = 3.402823466e+38f;
    float fMax = 1.175494351e-38f;   // retail's: the smallest positive float, not the most negative one
    const unsigned int nCount = (unsigned int)mGlyphLayoutInfoArray.size();

    for (unsigned int i = 0; i < nCount; ++i) {
        const GlyphLayoutInfo& g = mGlyphLayoutInfoArray[i];
        const float fBegin = g.mfPenX;
        const float fEnd = fBegin + g.mfAdvance;
        float fFraction = -1.0f;   // where x is in the glyph, in reading direction; -1 when it is outside

        if (fEnd > fBegin) {
            if (fMin > fBegin) fMin = fBegin;
            if (fEnd > fMax) fMax = fEnd;
            if ((x >= fBegin) && (x < fEnd)) {
                fFraction = (x - fBegin) / (fEnd - fBegin);
                glyphSide = (fFraction < 0.5f) ? kGlyphSideBefore : kGlyphSideAfter;
            }
        } else if (fBegin > fEnd) {   // right to left
            if (fMin > fEnd) fMin = fEnd;
            if (fBegin > fMax) fMax = fBegin;
            if ((x >= fEnd) && (x < fBegin)) {
                fFraction = 1.0f - ((x - fEnd) / (fBegin - fEnd));
                glyphSide = (fFraction < 0.5f) ? kGlyphSideBefore : kGlyphSideAfter;
            }
        }

        if (fFraction != -1.0f) {
            if ((pickType == kPickTypeInsertion) && (glyphSide == kGlyphSideAfter)) {
                glyphSide = kGlyphSideBefore;
                ++i;
            }
            if (i < mCharIndexArray.size()) return mCharIndexArray[i];
            return (unsigned int)mCharArray.length();
        }
    }

    if (!bExactOnly) {
        if (x < fMin) {
            if (direction == kDirectionLTR) {
                glyphSide = kGlyphSideBefore;
                nResult = 0;
            } else {
                glyphSide = kGlyphSideAfter;
                nResult = (unsigned int)mCharArray.length();
            }
        } else {
            if (direction == kDirectionLTR) {
                glyphSide = kGlyphSideAfter;
                nResult = (unsigned int)mCharArray.length();
            } else {
                glyphSide = kGlyphSideBefore;
                nResult = 0;
            }
        }
    }
    return nResult;
}

// Declarations the functions below use (from _at_008980d0.cpp).
struct Entry_008980d0 {
    unsigned char mFlags;                       // +0x00 (bit 0x10 = visited)
    char          pad_01[7];                    // +0x01 .. +0x07
};

struct Data_008980d0 {
    char  pad_000[0x004];                       // +0x000
    short* mpFirst;                             // +0x004
    short* mpLast;                              // +0x008
    char  pad_00c[0x018 - 0x00c];               // +0x00c .. +0x017
    int** mppWords;                             // +0x018 (array of 3 ints)
    char  pad_01c[0x040 - 0x01c];               // +0x01c .. +0x03f
    Entry_008980d0* mpEntries;                  // +0x040
    Entry_008980d0* mpEntriesEnd;               // +0x044
    char  pad_048[0x07c - 0x048];               // +0x048 .. +0x07b
    int*  mpIds;                                // +0x07c
    int*  mpIdsEnd;                             // +0x080

    int* KeyAt(unsigned int i)
    {
        int idx;
        int* const* ids = &mpIds;   // {begin, end}: the size reads end first, the element re-reads begin
        if (i < (unsigned int)(ids[1] - ids[0]))
            idx = mpIds[i];
        else
            idx = (int)(mpLast - mpFirst);
        return mppWords[idx * 3];
    }
};

struct Holder_008980d0 {
    Data_008980d0* mpData;                      // +0x000
    unsigned int   mIndex;                      // +0x004

    bool NextFlagsRun(unsigned int* pStart, unsigned int* pEnd);
};

// @ 0x008980d0
bool Holder_008980d0::NextFlagsRun(unsigned int* pStart, unsigned int* pEnd)
{
    Data_008980d0* d = mpData;
    unsigned int i = mIndex;
    unsigned int n = (unsigned int)(d->mpEntriesEnd - d->mpEntries);
    while (i < n) {
        if ((mpData->mpEntries[i].mFlags & 0x10) == 0)
            break;
        ++i;
    }
    *pStart = i;
    *pEnd = i;
    if (i < n) {
        unsigned int s = *pStart;
        int* key = mpData->KeyAt(s);
        do {
            int* other = mpData->KeyAt(i);
            if (other != key)
                break;
            if ((mpData->mpEntries[i].mFlags & 0x10) != 0)
                break;
            ++*pEnd;
            ++i;
        } while (i < n);
        mIndex = i;
        return true;
    }
    mIndex = n;
    return false;
}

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
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00898230
__declspec(noinline) void EA::Text::Typesetter::GetScheduleLocationFromCharIndex(unsigned int index, ScheduleLocation& loc, bool bBias) const
{
    const Typesetter_s00898230* const self = (const Typesetter_s00898230*)this;
    if (bBias) index += self->mCharBias;
    unsigned start = 0;
    unsigned i = 0;
    const unsigned count = (unsigned)(self->mLinesEnd - self->mLinesBegin);
    _ReadWriteBarrier();
    for (; i < count; ++i) {
            if (index < start + self->mLinesBegin[i].mCharCount) {
                loc.mnScheduleIndex = i;
                loc.mnCharBase = start;
                loc.mnCharOffset = index - start;
                return;
            }
            start += self->mLinesBegin[i].mCharCount;
        }
    loc = (const ScheduleLocation&)self->mEndLine;
}

// @ 0x0089a8e0
extern "C" char kEastlAllocFile[];
extern "C" char g_13f2150[];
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
void FixedVec11Obj::insert(uint32_t* position, unsigned n, const uint32_t& value)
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
        uint32_t* const pNewData = nNewSize ? (uint32_t*)operator new[](nNewSize * sizeof(uint32_t), g_13f2150, 0, 0, kEastlAllocFile, 0xd1) : 0;
        uint32_t* pNewEnd = CopyWords_s0089a8e0(mpBegin, position, pNewData);
        FillWordsN_s0089a8e0(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = CopyWords_s0089a8e0(position, mpEnd, pNewEnd);
        if (mpBegin && mpBegin != mpPool) operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// Retail's linker merged this with the identical code of another vector (0x0060a600, defined in SPEditors/SPCookie.cpp).
__declspec(noinline) void EA::Text::RunIndexVec::DoInsertValue(uint32_t* pos, const uint32_t& v)
{
    if (mpEnd != mpCapacity) {
        const uint32_t* pValue = &v;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            *mpEnd = *(mpEnd - 1);
        CopyWordsBackward_s0089a8e0(pos, mpEnd - 1, mpEnd);
        *pos = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        uint32_t* const pNewData = nNewSize ? (uint32_t*)operator new[](nNewSize * sizeof(uint32_t), g_13f2150, 0, 0, kEastlAllocFile, 0xd1) : 0;
        uint32_t* pNewEnd = CopyWords_s0089a8e0(mpBegin, pos, pNewData);
        if (pNewEnd)
            *pNewEnd = v;
        pNewEnd = CopyWords_s0089a8e0(pos, mpEnd, pNewEnd + 1);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x0089b010
extern float const kOne;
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
    float f = kOne;
    m370 = 0; m378 = 0; m379 = 0; m37A = 0; m371 = 1;
    m374 = f;
    memset(&p0, 0, 3 * sizeof(void*));
    return this;
}

// Declarations the functions below use (from _at_0089a620.cpp).

// @ 0x0089a620
__declspec(noinline) void EA::Text::FixedRunVec::push_back(const EA::Text::Typesetter::RunInfo& v)
{
    if (this->mpEnd < this->mpCapacity) {
        EA::Text::Typesetter::RunInfo* const p = this->mpEnd;
        this->mpEnd = p + 1;
        if (p) *p = v;
    } else {
        DoInsertValue(this->mpEnd, v);
    }
}

namespace ns008997f0_g8 {

struct AnalysisInfo_g8 { unsigned int mData[3]; };
struct Iter12_g8 { AnalysisInfo_g8* mpCurrent; Iter12_g8() : mpCurrent(0) {} };
struct Iter32_g8 { EA::Text::GlyphLayoutInfo* mpCurrent; Iter32_g8() : mpCurrent(0) {} };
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
Iter32_g8 AIUninitCopyImpl32_g8(const EA::Text::GlyphLayoutInfo* first, const EA::Text::GlyphLayoutInfo* last, EA::Text::GlyphLayoutInfo* dest, AINotTrivial_g8);
static __forceinline EA::Text::GlyphLayoutInfo* AIUninitCopy_g8(EA::Text::GlyphLayoutInfo* first, EA::Text::GlyphLayoutInfo* last, EA::Text::GlyphLayoutInfo* dest)
{
    AINotTrivial_g8 tag;
    const Iter32_g8 i(AIUninitCopyImpl32_g8(first, last, dest, tag));
    return i.mpCurrent;
}
void AICopyBackward32_g8_impl(const EA::Text::GlyphLayoutInfo* first, const EA::Text::GlyphLayoutInfo* last, EA::Text::GlyphLayoutInfo* dest);
void AIFill32_g8_impl(EA::Text::GlyphLayoutInfo* first, EA::Text::GlyphLayoutInfo* last, const EA::Text::GlyphLayoutInfo* value);
void AIFillN32_g8_impl(EA::Text::GlyphLayoutInfo* dest, unsigned int n, const EA::Text::GlyphLayoutInfo* value);
EA::Text::GlyphLayoutInfo* AICopyRaw32_g8_impl(const EA::Text::GlyphLayoutInfo* first, const EA::Text::GlyphLayoutInfo* last, EA::Text::GlyphLayoutInfo* dest);
static __forceinline void AICopyBackward_g8(AnalysisInfo_g8* f, AnalysisInfo_g8* l, AnalysisInfo_g8* d) { AICopyBackward12_g8(f, l, d); }
static __forceinline void AICopyBackward_g8(EA::Text::GlyphLayoutInfo* f, EA::Text::GlyphLayoutInfo* l, EA::Text::GlyphLayoutInfo* d) { AICopyBackward32_g8_impl(f, l, d); }
static __forceinline void AIFill_g8(AnalysisInfo_g8* f, AnalysisInfo_g8* l, const AnalysisInfo_g8* v) { AIFill12_g8(f, l, v); }
static __forceinline void AIFill_g8(EA::Text::GlyphLayoutInfo* f, EA::Text::GlyphLayoutInfo* l, const EA::Text::GlyphLayoutInfo* v) { AIFill32_g8_impl(f, l, v); }
static __forceinline void AIFillN_g8(AnalysisInfo_g8* d, unsigned int n, const AnalysisInfo_g8* v) { AIFillN12_g8(d, n, v); }
static __forceinline void AIFillN_g8(EA::Text::GlyphLayoutInfo* d, unsigned int n, const EA::Text::GlyphLayoutInfo* v) { AIFillN32_g8_impl(d, n, v); }
static __forceinline AnalysisInfo_g8* AICopyRaw_g8(const AnalysisInfo_g8* f, const AnalysisInfo_g8* l, AnalysisInfo_g8* d) { return AICopyRaw12_g8(f, l, d); }
static __forceinline EA::Text::GlyphLayoutInfo* AICopyRaw_g8(const EA::Text::GlyphLayoutInfo* f, const EA::Text::GlyphLayoutInfo* l, EA::Text::GlyphLayoutInfo* d) { return AICopyRaw32_g8_impl(f, l, d); }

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


// @ 0x0089a660
struct CvecU32_g8 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
};
} // namespace ns008997f0_g8
template<> uint32_t* EA::Text::cvec<uint32_t>::DoAllocateAndCopy(unsigned count, const uint32_t* first, const uint32_t* last)
{
    ns008997f0_g8::CvecU32_g8* const self = (ns008997f0_g8::CvecU32_g8*)this;
    unsigned int* p = count ? (unsigned int*)self->mpAllocator->Alloc(count * sizeof(unsigned int), 0, self->mFlags) : 0;
    memcpy(p, first, (const char*)last - (const char*)first);
    return p;
}
namespace ns008997f0_g8 {

// @ 0x0089a790
struct CvecU16_g8 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
};
} // namespace ns008997f0_g8
template<> uint16_t* EA::Text::cvec<uint16_t>::DoAllocateAndCopy(unsigned count, const uint16_t* first, const uint16_t* last)
{
    ns008997f0_g8::CvecU16_g8* const self = (ns008997f0_g8::CvecU16_g8*)this;
    unsigned short* p = count ? (unsigned short*)self->mpAllocator->Alloc(count * sizeof(unsigned short), 0, self->mFlags) : 0;
    memcpy(p, first, (const char*)last - (const char*)first);
    return p;
}
namespace ns008997f0_g8 {

// @ 0x0089a5d0
void VecItem_g8::PushBackDefault()
{
    TypesetterItem_g8* end = mpEnd;
    if (end < mpCapacity) {
        mpEnd = end + 1;
        if (end) memset(end, 0, sizeof(TypesetterItem_g8));
    } else {
        TypesetterItem_g8 temp;
        memset(&temp, 0, sizeof(temp));
        ((TypesetterItemVector_s00899590*)this)->DoInsertValue((TypesetterItem_s00899590*)end, *(const TypesetterItem_s00899590*)&temp);
    }
}

// @ 0x00899c90
struct VecGlyph_g8 {
    EA::Text::GlyphLayoutInfo* mpBegin;
    EA::Text::GlyphLayoutInfo* mpEnd;
    EA::Text::GlyphLayoutInfo* mpCapacity;
    ICoreAllocator_g8* mpAllocator;
    unsigned int mFlags;
};
} // namespace ns008997f0_g8
template<> void ResizableVec<EA::Text::GlyphLayoutInfo>::insert(EA::Text::GlyphLayoutInfo* position, unsigned n, const EA::Text::GlyphLayoutInfo& value)
{
    ns008997f0_g8::AIDoInsertValues_g8((ns008997f0_g8::VecGlyph_g8*)this, position, n, value);
}
namespace ns008997f0_g8 {

} // namespace ns008997f0_g8

namespace ns008997f0 {

struct E16 { uint32_t a, b, c, d; };
struct E16It { E16* mpCurrent; E16It() : mpCurrent(0) {} };
struct E16NotTrivial {};
}
extern "C" int __cdecl FUN_00898580(int a4, int a8, int a12);
namespace ns008997f0 {
extern "C" E16It UninitCopy16(const E16* first, const E16* last, E16* dest, E16NotTrivial) throw(...);
extern "C" void FUN_0088f820(E16* dest, unsigned int n, const E16* value, E16NotTrivial) throw(...);
extern "C" void do_copy_00edba80(E16* first, E16* last, E16* resultEnd) throw(...);

static __forceinline E16* TUninitCopy(E16* first, E16* last, E16* dest)
{
    E16NotTrivial tag;
    const E16It i(UninitCopy16(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline E16* TUninitCopyPtr(E16* first, E16* last, E16* dest) { return ((E16* (*)(const E16* first, const E16* last, E16* dest))&FUN_00c7ea30)(first, last, dest); }
static __forceinline void TCopyBackward(E16* first, E16* last, E16* d) { do_copy_00edba80(first, last, d); }
static __forceinline void TFill(E16* first, E16* last, const E16* v) { FUN_00898580((int)first, (int)last, (int)v); }
static __forceinline void TUninitFillN(E16* dest, unsigned int n, const E16* v)
{
    E16NotTrivial tag;
    FUN_0088f820(dest, n, v, tag);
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
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), kEastlTag, 0, 0, kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = TUninitCopyPtr(self->mpBegin, position, pNewData);
        TUninitFillN(pNewEnd, n, &value);
        pNewEnd = TUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPool)
            operator delete[](self->mpBegin);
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
};
} // namespace ns008997f0
// @ 0x00899e10
__declspec(noinline) void EA::Text::FixedRunVec::DoInsertValues(EA::Text::Typesetter::RunInfo* position, unsigned count, const EA::Text::Typesetter::RunInfo& value)
{
    ns008997f0::TDoInsertValuesPool((ns008997f0::PoolVec<ns008997f0::E16>*)this, (ns008997f0::E16*)position, count, *(const ns008997f0::E16*)&value);
}
namespace ns008997f0 {

} // namespace ns008997f0

extern "C" unsigned char g_013cc4bc[];
double iat_floor(double x);
struct RunInfoArray_0089c5d0 {
    Quad16* mpBegin; Quad16* mpEnd;
    Quad16* erase(Quad16* first, Quad16* last) { copy_705250(last, mpEnd, first); mpEnd -= (last - first); return first; }
    void clear() { erase(mpBegin, mpEnd); }
};
struct NodeList_0089c5d0 { unsigned int* mpBegin; unsigned int* mpEnd; void erase(unsigned int* first, unsigned int* last); };   // 0x009e0480
struct LineText_0089c5d0 {
    void* mpOwner; unsigned short* mpBegin; unsigned short* mpEnd; unsigned int mPad0c[3]; NodeList_0089c5d0 mNodes;
    void Clear() { if (mpBegin != mpEnd) { *mpBegin = 0; mpEnd = mpBegin; } mNodes.erase(mNodes.mpBegin, mNodes.mpEnd); ((EA::Text::LineLayout*)this)->NewLine(); }
};
struct Font_0089c5d0 { char mPad00[0x200]; float mScaleBase; char mPad204[0x70]; float mScale; };
struct TextSpan_0089c5d0 { int mText, mLength, mStyle; int End() const { return mLength + mStyle; } };
struct Typesetter_0089c5d0 {
    char mPad000[0x378]; float mfLeading;              // +0x378
    char mPad37c[0x40]; Font_0089c5d0* mpFont;         // +0x3bc
    char mPad3c0[8]; float mfPenY;                     // +0x3c8
    bool mbLineBroken; char mPad3cd[0x17];             // +0x3cc
    TextSpan_0089c5d0 mCurrent;                        // +0x3e4
    TextSpan_0089c5d0 mStart;                          // +0x3f0
    TextSpan_0089c5d0 mLineSpan;                       // +0x3fc
    int mParagraphText; char mPad40c[8];               // +0x408
    int mLineState;                                    // +0x414
    LineText_0089c5d0 mLine; char mPad438[0x4b8 - 0x438];   // +0x418
    float mfAscent, mfDescent; char mPad4c0[4];        // +0x4b8
    int mEndOffset; char mPad4c8[4];                   // +0x4c4
    RunInfoArray_0089c5d0 mRuns; char mPad4d4[0x54];   // +0x4cc
    float mfLineWidth, mfTrailingWidth;                // +0x528
    void BeginLine(bool bAdvance);
};
extern "C" double __cdecl FloorThunk_011e0906(double x);                       // 0x011e0906
static __forceinline float FloorToFloat(float x) { return (float)FloorThunk_011e0906(x); }
static __forceinline float CeilToFloat(float x) { return (float)ceil(x); }
static __forceinline float LineHeight_0089c5d0(float ascent, float descent) { return FloorToFloat(ascent) - CeilToFloat(descent); }
// @ 0x0089c5d0
void Typesetter_0089c5d0::BeginLine(bool bAdvance)
{
    mEndOffset = mStart.End();
    mLineState = (mLineSpan.mText != mParagraphText) ? 0 : 2;
    mLineSpan = mCurrent = mStart;
    mbLineBroken = false;
    mRuns.clear();
    mfLineWidth = 0.0f;
    mfTrailingWidth = 0.0f;
    if (bAdvance) {
        float scale; if (mpFont && mpFont->mScale > 0.0f) scale = mpFont->mScale / mpFont->mScaleBase; else scale = 1.0f;
        mfPenY += FloorToFloat(LineHeight_0089c5d0(mfAscent, mfDescent) * mfLeading * scale);
    }
    mLine.Clear();
}

// @ 0x0089cdf0
__declspec(noinline) void EA::Text::Typesetter::Reset(bool a4)
{
    char* const self = (char*)this;
    int t1001 = (int)((int)0);
    int t1004 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)(t1001)) {
        int t1006 = (int)(t1004 + (int)1048);
        *(int*)((char*)(t1006) + 172) = (int)(t1001);
        *(int*)((char*)(t1006) + 168) = (int)(t1001);
        _ReadWriteBarrier();
        _ReadWriteBarrier();
        reinterpret_cast<LineText_0089c5d0*>(&mLineLayout)->Clear();
        int t1020 = (int)(*(int*)((char*)(t1004) + 980));
        int t1021 = (int)(*(int*)((char*)(t1004) + 976));
        ((RuleVector*)(t1004 + 976))->erase((Rule*)t1021, (Rule*)t1020);
        mScheduleEnd.mnCharBase = mScheduleEnd.mnCharOffset = mScheduleEnd.mnScheduleIndex = 0;
        mLineBegin = mScheduleEnd;
        mAnalysisEnd = mScheduleEnd;
        mnLastLineEndIndex = 0;
    }
    mLineEnd = mLineBegin;
    mAnalysisEnd = mLineBegin;
    ((FixedVec11Obj*)(t1004 + 900))->resize(1);
    *(int*)((char*)(t1004) + 956) = (int)(t1004 + 252);
    *(unsigned char*)((char*)(t1004) + 1316) = (unsigned char)((unsigned char)(t1001));
    *(int*)((char*)(t1004) + 1044) = (int)((int)2);
    ((Typesetter_0089c5d0*)(t1004))->BeginLine(t1001 != 0);
    *(int*)((char*)(t1004) + 1220) = (int)(t1001);
}

namespace ns0089d3b0 {
struct LLBase_s00898bd0 { void Ctor00898bd0(void* arg); };  // 0x00898bd0
struct ScheduleLocation_lift {
    uint32_t mnScheduleIndex, mnCharBase, mnCharOffset;
    ScheduleLocation_lift() : mnScheduleIndex(0), mnCharBase(0), mnCharOffset(0) {}
};
struct SchedVec_lift {
    void* mpBegin; void* mpEnd; void* mpCapacity; void* mAlloc; void* mPad;
    SchedVec_lift(void* a) : mpBegin(0), mpEnd(0), mpCapacity(0), mAlloc(a), mPad(0) {}
};
struct TextStyle_lift : EA::Text::TextStyle {
    TextStyle_lift() {}                                      // 0x008941d0
    TextStyle_lift(const TextStyle_lift& s) : EA::Text::TextStyle(s) {}   // 0x008945a0
    void Assign00894280(const TextStyle_lift& s);            // 0x00894280
};
struct StyleVec_lift {
    TextStyle_lift** mpBegin; TextStyle_lift** mpEnd; TextStyle_lift** mpCapacity;
    uint32_t pad0; void* mpPoolBegin; uint32_t pad1; TextStyle_lift* mBuffer[8];
    void Init() { TextStyle_lift** b = mBuffer; mpPoolBegin = b; mpEnd = b; mpBegin = b; mpCapacity = b + 8; }
    StyleVec_lift() { Init(); ((FixedVec11Obj*)this)->resize(1); }
};
extern "C" void __fastcall FUN_0089a570(void* self);           // 0x0089a570 (this in ECX)
extern "C" char g_01549840[];                               // 0x01549840
struct LayoutStyleBlock_lift {
    char mData[0xf8 - 0x14];
    LayoutStyleBlock_lift() { FUN_0089a570(this); }           // 0x0089a570
};
struct LayoutSettings_lift {
    char pad0[0x14];
    LayoutStyleBlock_lift mSub;                              // +0x14
    TextStyle_lift mTextStyleDefault;                        // +0xf8
    uint32_t pad370;
    float mfYScale;                                          // +0x374
    uint32_t pad378;
    LayoutSettings_lift() { ((LayoutSettingsStub_s007a7d50*)this)->AssignFrom((const LayoutSettingsStub_s007a7d50*)g_01549840); }
};
struct RunInfo_lift { uint32_t mScript; int mnBidiLevel; uint32_t mnCharBegin; uint32_t mnCharEnd; };
struct RunVecInit_lift {
    RunInfo_lift* mpBegin; RunInfo_lift* mpEnd; RunInfo_lift* mpCapacity; uint32_t pad0;
    RunInfo_lift* mpPoolBegin; uint32_t pad1; RunInfo_lift mBuffer[4];
    void Init() { RunInfo_lift* b = mBuffer; mpPoolBegin = b; mpEnd = b; mpBegin = b; mpCapacity = b + 4; }
    RunVecInit_lift() { Init(); }
};
struct WideStr_lift {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mpAllocator; uint32_t mFlags;
};
struct VecLift {
    char* mpBegin; char* mpEnd; char* mpCapacity; void* mpAllocator; uint32_t mFlags;
};
struct LineLayoutBase_lift {
    void* mpCoreAllocator;                                   // +0x00
    WideStr_lift mCharArray;                                 // +0x04
    VecLift mAnalysisInfoArray;                              // +0x18
    VecLift mGlyphArray;                                     // +0x2c
    VecLift mGlyphInfoArray;                                 // +0x40
    VecLift mGlyphLayoutInfoArray;                           // +0x54
    VecLift mGlyphIndexArray;                                // +0x68
    VecLift mCharIndexArray;                                 // +0x7c
    uint32_t mnLength; uint32_t pad94;
    float mfWidth; uint32_t pad9c;
    float mfA0; float mfA4;
    uint32_t mLineCount; uint32_t padac;
    LineLayoutBase_lift() {}
    LineLayoutBase_lift(void* arg) { ((LLBase_s00898bd0*)this)->Ctor00898bd0(arg); }
    void CopyCtor0089bf70(const LineLayoutBase_lift& src);   // 0x0089bf70
    void SetAllocator(void* a) {
        mpCoreAllocator = a; mCharArray.mpAllocator = a; mAnalysisInfoArray.mpAllocator = a;
        mGlyphArray.mpAllocator = a; mGlyphInfoArray.mpAllocator = a; mGlyphLayoutInfoArray.mpAllocator = a;
        mGlyphIndexArray.mpAllocator = a; mCharIndexArray.mpAllocator = a;
    }
};
struct LineLayout_lift : LineLayoutBase_lift {
    LineLayout_lift(const LineLayoutBase_lift* src) { CopyCtor0089bf70(*src); }
    void Dtor008323d0();                                     // 0x008323d0
    ~LineLayout_lift() { Dtor008323d0(); }
};
struct Typesetter_lift {
    void* mpCoreAllocator;                                   // +0x000
    LayoutSettings_lift mLayoutSettings;                     // +0x004
    void* mpFontServer;                                      // +0x380
    StyleVec_lift mTextStyleArray;                           // +0x384
    TextStyle_lift* mpCurrentTextStyle;                      // +0x3bc
    float mfLayoutWidth, mfLayoutX, mfLayoutY;               // +0x3c0
    bool mbEllipsize; uint8_t pad3cd; uint16_t mPasswordChar;
    SchedVec_lift mSched;                                    // +0x3d0
    ScheduleLocation_lift mLineBegin, mLineEnd, mAnalysisEnd, mScheduleEnd;
    uint32_t mLineState;                                     // +0x414
    LineLayoutBase_lift mLineLayout;                         // +0x418
    uint32_t mnLastLineEndIndex;                             // +0x4c8
    RunVecInit_lift mBidiRunInfoArray;                       // +0x4cc
    bool mbNonGeneralScriptPresent; uint8_t pad525[3];
    float mfPenX, mfPenXMax;
    Typesetter_lift(void* allocator);
    int LayoutParagraph(const wchar_t*, uint32_t, float, float, float, float, const TextStyle_lift*, LineLayoutBase_lift*, void*);
};
void* GetAllocator008859d0();
}
extern "C" float g_fHalf;
// @ 0x0089d820
ns0089d3b0::Typesetter_lift::Typesetter_lift(void* allocator)
    : mpCoreAllocator(0), mpFontServer(0), mpCurrentTextStyle(0), mfLayoutWidth(0.0f), mfLayoutX(0.0f),
      mfLayoutY(0.0f), mbEllipsize(false), mPasswordChar(0x25cf), mSched(EA::Trace::GetDefaultAllocatorX()), mLineBegin(), mLineEnd(), mAnalysisEnd(), mScheduleEnd(),
      mLineState(2), mLineLayout(0), mnLastLineEndIndex(0), mBidiRunInfoArray(), mbNonGeneralScriptPresent(false), mfPenX(0.0f), mfPenXMax(0.0f)
{
    if (allocator == 0) allocator = GetAllocator008859d0();
    mpCoreAllocator = allocator;
    mSched.mAlloc = allocator;
    mLineLayout.SetAllocator(allocator);
}

// @ 0x0089dc00
int ns0089d3b0::Typesetter_lift::LayoutParagraph(const wchar_t* text, uint32_t len, float x, float y, float x1, float y1,
                                                  const TextStyle_lift* style, LineLayoutBase_lift* out, void* arg9)
{
    EA::Text::Typesetter* const self = (EA::Text::Typesetter*)this;
    float ratio;                                            // line spacing over font size
    float total = 0.0f;
    LineLayoutBase_lift* const pLayout = &mLineLayout;
    float width = x1 - x;
    float height = y1 - y;
    float fontSize = style->mfSize;
    float maxW = 0.0f;
    uint32_t maxLines = 100000;
    if ((int)style->mTextOverflow == 2) {
        LineLayout_lift tmpLayout(out);
        TextStyle_lift tmpStyle(*style);
        tmpStyle.mTextOverflow = (EA::Text::TextOverflow)0;
        LayoutParagraph(text, len, x, y, x1, y1, &tmpStyle, &tmpLayout, 0);
        if (tmpStyle.mfLineSpace > 0.0f) ratio = tmpStyle.mfLineSpace / tmpStyle.mfSize;
        else ratio = 1.0f;
        float a0 = (float)FloorThunk_011e0906(tmpLayout.mfA0);
        float a4 = (float)ceil(tmpLayout.mfA4);
        fontSize = (a0 - a4) * ratio;
        maxLines = tmpLayout.mLineCount;
        float b0 = (float)FloorThunk_011e0906(tmpLayout.mfA0);
        float b4 = (float)ceil(tmpLayout.mfA4);
        total = -(fontSize - (b0 - b4));
        if ((int)tmpStyle.mTextWrap != 2 && (int)tmpStyle.mTextWrap != 1)
            maxW = tmpLayout.mfWidth;
    }
    self->Reset(true);
    mfLayoutWidth = width;
    mfLayoutX = x;
    mfLayoutY = 0.0f;
    mLayoutSettings.mTextStyleDefault.Assign00894280(*style);
    *mTextStyleArray.mpBegin = &mLayoutSettings.mTextStyleDefault;
    mpCurrentTextStyle = *mTextStyleArray.mpBegin;
    self->AddTextRun(text, len);
    if ((int)style->mHAlignment == 3 && len != 0 && text[len - 1] != 10)
        self->AddParagraphBreak();
    uint32_t state = mLineState;
    uint32_t lineLimit = maxLines;
    if ((int)style->mTextOverflow == 2) {
        const int lines = (int)(height / fontSize);
        lineLimit = lines;
    }
    if (lineLimit < 1)
        lineLimit = 1;
    if (state != 2) {
        for (;;) {
            const bool ellipsize = ((int)mpCurrentTextStyle->mTextOverflow == 2 && (maxLines > lineLimit || maxW > width));
            if (ellipsize)
                mbEllipsize = true;
            self->FinalizeLine();
            const float ascent = (float)ceil(pLayout->mfA0);
            pLayout->mfA0 = ascent;
            const float descent = (float)FloorThunk_011e0906(pLayout->mfA4);
            pLayout->mfA4 = descent;
            const float bottom = (float)FloorThunk_011e0906(ascent);
            float d = bottom - (float)ceil(descent);
            if (mpCurrentTextStyle && mpCurrentTextStyle->mfLineSpace > 0.0f)
                ratio = mpCurrentTextStyle->mfLineSpace / mpCurrentTextStyle->mfSize;
            else
                ratio = 1.0f;
            total = (float)FloorThunk_011e0906(d * ratio) + total;
            mfLayoutWidth = width;
            mfLayoutX = x;
            mfLayoutY = total * mLayoutSettings.mfYScale;
            ((EA::Text::LineLayout*)out)->Append(*(const EA::Text::LineLayout*)pLayout, (int)arg9);
            ++out->mLineCount;
            ((Typesetter_0089c5d0*)this)->BeginLine(false);
            if (ellipsize) break;
            if (mLineState == 2) break;
        }
    }
    float outY = y;
    switch ((int)style->mVAlignment) {
    case 1:
        outY = ((height - total) * g_fHalf) * mLayoutSettings.mfYScale + y;
        break;
    case 2:
        outY = mLayoutSettings.mfYScale * total + y;
        break;
    }
    ((EA::Text::LineLayout*)out)->OffsetSegment(0.0f, outY, 0, (out->mGlyphLayoutInfoArray.mpEnd - out->mGlyphLayoutInfoArray.mpBegin) >> 5);
    return (int)(out->mGlyphArray.mpEnd - out->mGlyphArray.mpBegin) >> 1;
}

// ---- moved from match/slices (EATextTypesetter) -------------------------------

namespace ns00897d60 {
struct GlyphLayoutInfo_s00897d60 {
    uint32_t pad0;
    float    mfX;
    uint32_t pad1;
    float    mfAdvance;
    uint32_t pad2[4];
};
struct WideString_s00897d60 {
    const uint16_t* mpBegin;
    const uint16_t* mpEnd;
    const uint16_t* mpCapacity;
};
struct UintVec_s00897d60 {
    const uint32_t* mpBegin;
    const uint32_t* mpEnd;
    const uint32_t* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct GlyphLayoutVec_s00897d60 {
    const GlyphLayoutInfo_s00897d60* mpBegin;
    const GlyphLayoutInfo_s00897d60* mpEnd;
    const GlyphLayoutInfo_s00897d60* mpCapacity;
};
struct LineLayoutBase_s00897d60 {
    void*    mpCoreAllocator;
    WideString_s00897d60 mCharArray;
    char     pad10[0x2c - 0x10];
    uint16_t* mpGlyphBegin;
    uint16_t* mpGlyphEnd;
    uint16_t* mpGlyphCapacity;
    uint32_t pad38;
    char     pad3c[0x54 - 0x3c];
    GlyphLayoutVec_s00897d60 mGlyphLayoutInfoArray;
    char     pad60[0x68 - 0x60];
    UintVec_s00897d60 mGlyphIndexArray;
    char     pad74[0x90 - 0x74];
    uint32_t mnLength;
    uint32_t mnTrimmedLength;
    float    mfWidth;
    float    mfWidthAlt;
    void FUN_00897d60();
};
// @ 0x00897d60
void LineLayoutBase_s00897d60::FUN_00897d60()
{
    LineLayoutBase_s00897d60* const self = this;
    uint32_t n = self->mnLength;
    if (n > 0) {
        const uint16_t* p = self->mCharArray.mpBegin + n - 1;
        do {
            uint16_t c = *p;
            if (c != 0x20 && c != 0xa0 && c != 0x3000)
                break;
            --n;
            --p;
        } while (n > 0);
    }
    self->mnTrimmedLength = n;
    if (n < self->mGlyphIndexArray.size())
        n = self->mGlyphIndexArray.mpBegin[n];
    else
        n = (uint32_t)(self->mpGlyphEnd - self->mpGlyphBegin);
    float x;
    if (n != 0) {
        const GlyphLayoutInfo_s00897d60* info = self->mGlyphLayoutInfoArray.mpBegin + (n - 1);
        float advance = info->mfAdvance;
        x = info->mfX;
        if (advance > g_zero)
            x = x + advance;
    } else {
        x = 0.0f;
    }
    self->mfWidthAlt = x;
}
} // namespace ns00897d60

// @ 0x00897f90
__declspec(noinline) void LayoutView_s00898090::GetPair(int a4, int a8, float* out, int a16)
{
    char* const self = (char*)this;
    int a12 = (int)out;
    char* il2c_v1;
    char* il2c_v0;
    float t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1029;
    int t4;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    unsigned char t7;
    int t1034;
    float t1035;
    int t1036;
    int t1037;
    int t17;
    float t16;
    int t12;
    float t1039;
    t1002 = (float)0;
    *(float*)((char*)((int)(a12))) = t1002;
    *(float*)((char*)((int)(a12)) + 4) = t1002;
    il2c_v0 = (char*)((int)(self)) + 84;
    t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(t1005 >> (int)5);
    if (t1006 == (int)0) {
        return;
    }
    il2c_v1 = (char*)((int)(self)) + 104;
    t1010 = (int)(*(int*)(il2c_v1 + 4) - *(int*)il2c_v1);
    t1012 = (int)(t1010 >> (int)2);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1012)) {
        t1013 = (int)(*(int*)((char*)((int)(self)) + 104));
        t1014 = (int)(*(int*)((char*)(t1013) + ((int)(a4))*4));
    } else {
        t1015 = (int)(*(int*)((char*)((int)(self)) + 48));
        t1016 = (int)(t1015 - (int)*(int*)((char*)((int)(self)) + 44));
        t1014 = (int)(t1016 >> (int)1);
    }
    if ((unsigned int)(t1014) >= (unsigned int)(t1006)) {
        t1014 = (int)(t1006 + (int)(-1));
        a8 = (int)((int)1);
    }
    t1020 = (int)(*(int*)((char*)((int)(self)) + 84));
    t1021 = (int)(*(int*)((char*)((int)(self)) + 64));
    t1022 = (int)(t1014);
    t1023 = (int)(t1022 * (int)32);
    t1024 = (int)(t1023 + t1020);
    t1029 = (int)(t1024);
    t4 = (int)(t1014 * (int)8);
    t1026 = (int)(t1021 + t4);
    if (a8 == (int)1) {
        t1027 = (int)(t1006 * (int)32);
        t1028 = (int)(t1027 + t1020);
        t1029 = (int)(t1024 + (int)32);
        t1030 = (int)(t1026 + (int)8);
        if ((unsigned int)(t1029) < (unsigned int)(t1028)) {
            for (;;) {
                t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1030)) & (unsigned char)224);
                if (t7 != (unsigned char)0) {
                    t1029 = (int)(t1029 + (int)32);
                    t1030 = (int)(t1030 + (int)8);
                    if ((unsigned int)(t1029) < (unsigned int)(t1028)) {
                        continue;
                    }
                }
                break;
            }
        }
        t1029 = (int)(t1029 - (int)32);
    }
    *(float*)((char*)((int)(a12))) = *(float*)((char*)(t1029) + 4);
    *(float*)((char*)((int)(a12)) + 4) = *(float*)((char*)(t1029) + 8);
    if (a8 != (int)1) {
        return;
    }
    t1034 = (int)(*(int*)((char*)(t1026)));
    t1035 = *(float*)((char*)(t1024) + 12);
    t1036 = (int)(t1034);
    t1037 = (int)((unsigned int)(t1036) >> (int)8);
    t17 = (int)(t1037 & (int)7);
    t16 = t1035;
    if (t17 != (int)0) {
        t12 = (int)(t1034 & (int)2048);
        if (t12 != (int)0) {
            t16 = (float)((t16 / ((unsigned int)(t17))));
        }
    }
    t1039 = *(float*)((char*)((int)(a12)));
    *(float*)((char*)((int)(a12))) = (t1039 + t16);
    return;
}

namespace ns00898390 {
struct Rec_s00898390 { float f[8]; };
struct IntVec_s00898390 {
    char* begin;
    char* end;
    int size() const { return (end - begin) >> 2; }
    int& operator[](int i) { return ((int*)begin)[i]; }
};
struct ShortVec_s00898390 {
    char* begin;
    char* end;
    int size() const { return (end - begin) >> 1; }
};
struct S898390 {
    char     pad_000[0x444];
    ShortVec_s00898390 mVec444;
    char     pad_44c[0x46c - 0x44c];
    Rec_s00898390* mp46C;
    char     pad_470[0x480 - 0x470];
    IntVec_s00898390 mVec480;
    float get(int idx);
};
// @ 0x00898390
float S898390::get(int idx)
{
    if (idx != 0) {
        int v;
        if ((unsigned)idx < (unsigned)mVec480.size())
            v = mVec480[idx];
        else
            v = mVec444.size();
        if ((unsigned)v > 0)
            v--;
        return mp46C[v].f[3] + mp46C[v].f[1];
    }
    return 0.0f;
}
} // namespace ns00898390

// Declarations the functions below use (from _at_00898b20.cpp).
typedef unsigned int u32;

struct RectNode {
    RectNode* mpRight;                  // +0x00 (a freed node keeps its next-free link here)
    RectNode* mpLeft;                   // +0x04
    RectNode* mpParent;                 // +0x08
    int       mColor;                   // +0x0c
};


namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }

struct RectIter {
    RectNode* mpNode;
    RectIter() {}
    RectIter(RectNode* p) : mpNode(p) {}
    RectIter(const RectIter& o) : mpNode(o.mpNode) {}
    RectIter& operator++() {
        mpNode = (RectNode *)(RBTreeIncrement((RBNode *)mpNode));
        return *this;
    }
};

struct RectSet {
    void*     mpAllocator;              // +0x00
    RectNode  mAnchor;                  // +0x04  sentinel, leftmost at +0x08
    u32       mnSize;                   // +0x14
    RectNode* mpFreeList;               // +0x18
    u32       mPad1c;                   // +0x1c
    char*     mpNodeBegin;              // +0x20  fixed pool range
    char*     mpNodeEnd;                // +0x24

    RectIter erase(RectIter position);
};

// @ 0x00898b20
RectIter RectSet::erase(RectIter position)
{
    const RectIter iErase(position);
    --mnSize;
    ++position;
    ((void (__cdecl *)(RectNode* p, void* anchor))&eastl::RBTreeErase)(iErase.mpNode, &mAnchor);
    RectNode* p = iErase.mpNode;
    if ((char*)p >= mpNodeBegin && (char*)p < mpNodeEnd) {
        p->mpRight = mpFreeList;
        mpFreeList = p;
    } else {
        operator delete(p);
    }
    return position;
}

struct FixedPool { void init(unsigned char* pMemory, unsigned int memorySize, unsigned int nodeSize, unsigned int alignment, unsigned int alignmentOffset); }; // 0x00921260
namespace ns00898ce0 {
namespace eastl {
struct fixed_pool_s00898ce0 {
    void* mpHead;
    void* mpReserved;
    void* mpNext;
    void* mpCapacity;
    size_t mnNodeSize;
};
template <size_t kSize, size_t kNode, size_t kAlign>
struct fixed_node_allocator_s00898ce0 {
    fixed_pool_s00898ce0 mPool;
    fixed_node_allocator_s00898ce0(void* buf) {
        mPool.mpHead = 0;
        ((::FixedPool*)&mPool)->init((unsigned char*)buf, kSize, kNode, kAlign, 0);
        mPool.mpNext = buf;
        mPool.mpCapacity = (char*)buf + kSize;
        mPool.mnNodeSize = kNode;
    }
    fixed_node_allocator_s00898ce0(const fixed_node_allocator_s00898ce0& x) {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        ((::FixedPool*)&mPool)->init((unsigned char*)p, kSize, kNode, kAlign, 0);
        mPool.mpNext = p;
        mPool.mpCapacity = p + kSize;
        mPool.mnNodeSize = kNode;
    }
};
struct ListNodeBase_s00898ce0 {
    ListNodeBase_s00898ce0* mpNext;
    ListNodeBase_s00898ce0* mpPrev;
};
struct ListBase_s00898ce0 {
    ListNodeBase_s00898ce0 mNode;
    fixed_node_allocator_s00898ce0<0x100, 0x10, 4> mAllocator;
    ListBase_s00898ce0(const fixed_node_allocator_s00898ce0<0x100, 0x10, 4>& a)
        : mNode(), mAllocator(a)
    {
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
};
} // namespace eastl
struct Report_s00898ce0 : eastl::ListBase_s00898ce0 {
    char mBuf[0x100];
    Report_s00898ce0();
};
// @ 0x00898ce0
Report_s00898ce0::Report_s00898ce0()
    : eastl::ListBase_s00898ce0(eastl::fixed_node_allocator_s00898ce0<0x100, 0x10, 4>(mBuf))
{
}
} // namespace ns00898ce0

// Declarations the functions below use (from _at_00898e10.cpp).
struct AllocObj {
    virtual void* f0();                             // +0x00
    virtual void* f1();                             // +0x04
    virtual void* allocate(unsigned size, int align, void* tag);   // +0x08
};

struct UninitIter { void* p; UninitIter(void* q) : p(q) {} };

UninitIter __cdecl FUN_00c04920(void* first, void* last, void* dest, UninitTag tag);

struct Reporter {
    void* m00;                                      // +0x00
    void* m04;                                      // +0x04
    void* m08;                                      // +0x08
    void* m0c;                                      // +0x0c  allocator object
    void* m10;                                      // +0x10  allocation tag

};

// @ 0x00898e10
template<> EA::Text::GlyphLayoutInfo* EA::Text::cvec<EA::Text::GlyphLayoutInfo>::DoAllocateAndCopy(unsigned n, const EA::Text::GlyphLayoutInfo* first, const EA::Text::GlyphLayoutInfo* last)
{
    Reporter* const self = (Reporter*)this;
    int count = (int)n;    void* buf;
    if (count != 0)
    {
        AllocObj* alloc = (AllocObj*)self->m0c;
        void* tag = self->m10;
        buf = alloc->allocate((unsigned)(count << 5), 0, tag);
    }
    else
    {
        buf = 0;
    }
    UninitTag tag;
    FUN_00c04920((void*)first, (void*)last, buf, tag);
    return (EA::Text::GlyphLayoutInfo*)buf;}

namespace ns00898e60 {
struct ICoreAllocator_s00898e60 {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Alloc(unsigned int size, unsigned int alignment, unsigned int flags);
    virtual void  Free(void* p, unsigned int size);
};
struct WString_s00898e60 {
    wchar_t*        mpBegin;
    wchar_t*        mpEnd;
    wchar_t*        mpCapacity;
    ICoreAllocator_s00898e60* mpAllocator;
    unsigned int    mFlags;
    WString_s00898e60(const WString_s00898e60& x);
    ~WString_s00898e60();
    void RangeInitialize(const wchar_t* first, const wchar_t* last);
    void assign(const wchar_t* first, const wchar_t* last);
    void swap(WString_s00898e60& other);
    WString_s00898e60& operator=(const WString_s00898e60& x)
    {
        if (this != &x)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
    void DeallocateSelf()
    {
        int n = (int)(mpCapacity - mpBegin);
        if ((n > 1) && mpBegin)
            mpAllocator->Free(mpBegin, n * sizeof(wchar_t));
    }
};
inline WString_s00898e60::WString_s00898e60(const WString_s00898e60& x)
    : mpBegin(0), mpEnd(0), mpCapacity(0), mpAllocator(x.mpAllocator), mFlags(x.mFlags)
{
    RangeInitialize(x.mpBegin, x.mpEnd);
}
inline WString_s00898e60::~WString_s00898e60()
{
    DeallocateSelf();
}
template <typename T>
inline void Swap_s00898e60(T& a, T& b)
{
    const T tmp(a);
    a = b;
    b = tmp;
}
// @ 0x00898e60
void WString_s00898e60::swap(WString_s00898e60& other)
{    if (mpAllocator == other.mpAllocator && mFlags == other.mFlags) {
        Swap_s00898e60(mpBegin, other.mpBegin);
        Swap_s00898e60(mpEnd, other.mpEnd);
        Swap_s00898e60(mpCapacity, other.mpCapacity);
    } else {
        char raw[5 * 4];
        WString_s00898e60& temp = *(WString_s00898e60*)raw;
        temp.mFlags = mFlags;
        temp.mpAllocator = mpAllocator;
        temp.mpBegin = 0; temp.mpEnd = 0; temp.mpCapacity = 0;
        temp.RangeInitialize(mpBegin, mpEnd);
        if (&other != this)
            assign(other.mpBegin, other.mpEnd);
        wchar_t* p = temp.mpBegin;
        if (&temp != &other)
            other.assign(p, temp.mpEnd);
        int n = (int)(temp.mpCapacity - p);
        if ((n > 1) && p)
            temp.mpAllocator->Free(p, n * sizeof(wchar_t));
    }}
} // namespace ns00898e60

namespace ns00898f30 {
typedef unsigned int u32_s00898f30;
struct RBValue_s00898f30 { u32_s00898f30 a, b, c, d; };
struct RBNode_s00898f30 {
    RBNode_s00898f30* mpNext;
    u32_s00898f30 mPad04[3];
    RBValue_s00898f30 mValue;
};
struct RBTree_s00898f30 {
    u32_s00898f30 mPad00[0x18 / 4];
    RBNode_s00898f30* mpFreeList;
    u32_s00898f30 mPad1c[0x28 / 4 - 0x1c / 4];
    u32_s00898f30 mNodeSize;
    RBNode_s00898f30* DoCreateNode(const RBValue_s00898f30* pValue);
};
// @ 0x00898f30
RBNode_s00898f30* RBTree_s00898f30::DoCreateNode(const RBValue_s00898f30* pValue)
{
    RBNode_s00898f30* node = mpFreeList;
    if (node != 0) {
        mpFreeList = node->mpNext;
    } else {
        u32_s00898f30 nSize = mNodeSize;
        node = (RBNode_s00898f30*)operator new[](
            nSize, "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
    }
    if (&node->mValue != 0)
        node->mValue = *pValue;
    return node;
}
} // namespace ns00898f30

namespace ns00898fc0 {
namespace VectorCopy {
    struct Tag { Tag() {} };
    template<class T> struct CopyIterator { T* current; explicit CopyIterator(T* position) : current(position) {} };
    template<class T>
    inline T* constructRange(T* first, T* last, T* dest,
                             CopyIterator<T> (*construct)(CopyIterator<T>, CopyIterator<T>, CopyIterator<T>, Tag))
    {
        const CopyIterator<T> end(construct(CopyIterator<T>(first), CopyIterator<T>(last), CopyIterator<T>(dest), Tag()));
        return end.current;
    }
}
struct VectorAllocator_s00898fc0 {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);
    virtual void  Deallocate(void* p, unsigned size);
};
struct AnalysisInfoVector_s00898fc0 {
    EA::Text::AnalysisInfo *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator_s00898fc0* mpAllocator;
    AnalysisInfoVector_s00898fc0& assign(const AnalysisInfoVector_s00898fc0& x);
};
EA::Text::AnalysisInfo* CopyInfo_s00898fc0(EA::Text::AnalysisInfo* first, EA::Text::AnalysisInfo* last, EA::Text::AnalysisInfo* dest);
VectorCopy::CopyIterator<EA::Text::AnalysisInfo> UninitCopyInfo_s00898fc0(VectorCopy::CopyIterator<EA::Text::AnalysisInfo> first, VectorCopy::CopyIterator<EA::Text::AnalysisInfo> last,
                                                       VectorCopy::CopyIterator<EA::Text::AnalysisInfo> dest, VectorCopy::Tag);
// @ 0x00898fc0
AnalysisInfoVector_s00898fc0& AnalysisInfoVector_s00898fc0::assign(const AnalysisInfoVector_s00898fc0& x)
{
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            EA::Text::AnalysisInfo* const pNewData = ((EA::Text::cvec<EA::Text::AnalysisInfo>*)this)->DoAllocateAndCopy(n, x.mpBegin, x.mpEnd);
            if (mpBegin)
                mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(EA::Text::AnalysisInfo));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            CopyInfo_s00898fc0(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            VectorCopy::constructRange(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd, UninitCopyInfo_s00898fc0);
        } else {
            CopyInfo_s00898fc0(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
} // namespace ns00898fc0

namespace ns00899110 {
typedef unsigned int u32_s00899110;
struct cRecord8_s00899110 { u32_s00899110 mField00; u32_s00899110 mField04; };
typedef char cRecord8_size_check_s00899110[(sizeof(cRecord8_s00899110) == 8) ? 1 : -1];
struct cRecordAllocator_s00899110 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, u32_s00899110 n);
};
struct CopyIter_s00899110 { cRecord8_s00899110* mpCurrent; CopyIter_s00899110(cRecord8_s00899110* p) : mpCurrent(p) {} };
struct FalseType_s00899110 { FalseType_s00899110() {} };
cRecord8_s00899110* __cdecl FUN_00ac4440(cRecord8_s00899110* first, cRecord8_s00899110* last, cRecord8_s00899110* result);
CopyIter_s00899110 __cdecl FUN_0076ffd0_s00899110(CopyIter_s00899110 first, CopyIter_s00899110 last, CopyIter_s00899110 result, FalseType_s00899110);
struct cRecordVector8_s00899110 {
    cRecord8_s00899110* mBegin;
    cRecord8_s00899110* mEnd;
    cRecord8_s00899110* mCapacity;
    cRecordAllocator_s00899110* mpAllocator;
    cRecordVector8_s00899110& operator=(const cRecordVector8_s00899110& x);
};
// @ 0x00899110
cRecordVector8_s00899110& cRecordVector8_s00899110::operator=(const cRecordVector8_s00899110& x)
{
    if (&x != this) {
        const u32_s00899110 nNewSize = (u32_s00899110)(x.mEnd - x.mBegin);
        if (nNewSize > (u32_s00899110)(mCapacity - mBegin)) {
            cRecord8_s00899110* const pNewData = (cRecord8_s00899110*)((EA::Text::cvec<EA::Text::GlyphInfo>*)this)->DoAllocateAndCopy(nNewSize, (const EA::Text::GlyphInfo*)x.mBegin, (const EA::Text::GlyphInfo*)x.mEnd);
            if (mBegin != 0) {
                mpAllocator->Free(mBegin, (u32_s00899110)(mCapacity - mBegin) * sizeof(cRecord8_s00899110));
            }
            mBegin = pNewData;
            mCapacity = pNewData + nNewSize;
        } else if (nNewSize > (u32_s00899110)(mEnd - mBegin)) {
            FUN_00ac4440(x.mBegin, x.mBegin + (mEnd - mBegin), mBegin);
            FUN_0076ffd0_s00899110(CopyIter_s00899110(x.mBegin + (mEnd - mBegin)), CopyIter_s00899110(x.mEnd), CopyIter_s00899110(mEnd), FalseType_s00899110());
        } else {
            FUN_00ac4440(x.mBegin, x.mEnd, mBegin);
        }
        mEnd = mBegin + nNewSize;
    }
    return *this;
}
} // namespace ns00899110

namespace ns008991f0 {
using EA::Text::GlyphLayoutInfo;
struct GlyphLayoutAllocator_s008991f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, unsigned n);
};
struct CopyIter_s008991f0 { GlyphLayoutInfo* mpCurrent; explicit CopyIter_s008991f0(GlyphLayoutInfo* p) : mpCurrent(p) {} };
struct FalseType_s008991f0 { FalseType_s008991f0() {} };
GlyphLayoutInfo* __cdecl FUN_00c06600(GlyphLayoutInfo* first, GlyphLayoutInfo* last, GlyphLayoutInfo* result);
CopyIter_s008991f0 __cdecl FUN_00c04920(CopyIter_s008991f0 first, CopyIter_s008991f0 last, CopyIter_s008991f0 result, FalseType_s008991f0);
struct GlyphLayoutVector_s008991f0 {
    GlyphLayoutInfo* mpBegin;
    GlyphLayoutInfo* mpEnd;
    GlyphLayoutInfo* mpCapacity;
    GlyphLayoutAllocator_s008991f0* mpAllocator;
    GlyphLayoutVector_s008991f0& operator=(const GlyphLayoutVector_s008991f0& x);
};
// @ 0x008991f0
GlyphLayoutVector_s008991f0& GlyphLayoutVector_s008991f0::operator=(const GlyphLayoutVector_s008991f0& x)
{
    if (&x != this) {
        const unsigned nNewSize = (unsigned)(x.mpEnd - x.mpBegin);
        if (nNewSize > (unsigned)(mpCapacity - mpBegin)) {
            GlyphLayoutInfo* const pNewData = ((EA::Text::cvec<GlyphLayoutInfo>*)this)->DoAllocateAndCopy(nNewSize, x.mpBegin, x.mpEnd);
            if (mpBegin != 0)
                mpAllocator->Free(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(GlyphLayoutInfo));
            mpBegin = pNewData;
            mpCapacity = pNewData + nNewSize;
        } else if (nNewSize > (unsigned)(mpEnd - mpBegin)) {
            FUN_00c06600(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            FUN_00c04920(CopyIter_s008991f0(x.mpBegin + (mpEnd - mpBegin)), CopyIter_s008991f0(x.mpEnd), CopyIter_s008991f0(mpEnd), FalseType_s008991f0());
        } else {
            FUN_00c06600(x.mpBegin, x.mpEnd, mpBegin);
        }
        mpEnd = mpBegin + nNewSize;
    }
    return *this;
}
} // namespace ns008991f0

template <class T> inline void* operator new(unsigned, T* p) { return p; }
template <class T> inline void operator delete(void*, T*) {}

struct LineRange_s008992d0 { int mA, mB, mC; };
struct VectorAllocator_s008992d0 {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);
    virtual void  Deallocate(void* p, unsigned size);
};
static __forceinline LineRange_s008992d0* UninitMove_s008992d0(LineRange_s008992d0* first, LineRange_s008992d0* last, LineRange_s008992d0* dest) { return (LineRange_s008992d0*)CopyPlugInConfigs((const rw::audio::core::PlugInConfig*)first, (const rw::audio::core::PlugInConfig*)last, (rw::audio::core::PlugInConfig*)dest); }
static __forceinline LineRange_s008992d0* CopyBackward_s008992d0(LineRange_s008992d0* first, LineRange_s008992d0* last, LineRange_s008992d0* destEnd)
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}
struct LineRangeVector_s008992d0 {
    LineRange_s008992d0 *mpBegin, *mpEnd, *mpCapacity;
    VectorAllocator_s008992d0* mpAllocator;
    void* mpArena;
    void DoInsertValue(LineRange_s008992d0* position, const LineRange_s008992d0& value);
};
// @ 0x008992d0
void LineRangeVector_s008992d0::DoInsertValue(LineRange_s008992d0* position, const LineRange_s008992d0& value)
{
    if (mpEnd != mpCapacity) {
        const LineRange_s008992d0* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) LineRange_s008992d0(*(mpEnd - 1));
        CopyBackward_s008992d0(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        LineRange_s008992d0* const pNewData = nNewSize ? (LineRange_s008992d0*)mpAllocator->Allocate(nNewSize * sizeof(LineRange_s008992d0), 0, mpArena) : 0;
        LineRange_s008992d0* pNewEnd = UninitMove_s008992d0(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) LineRange_s008992d0(value);
        pNewEnd = UninitMove_s008992d0(position, mpEnd, ++pNewEnd);
        if (mpBegin)
            mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(LineRange_s008992d0));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

TypesetterItem_s00899590* UninitCopyImpl_s00899590(TypesetterItem_s00899590* first, TypesetterItem_s00899590* last, TypesetterItem_s00899590* dest);
static __forceinline TypesetterItem_s00899590* UninitMove_s00899590(TypesetterItem_s00899590* first, TypesetterItem_s00899590* last, TypesetterItem_s00899590* dest) { return UninitCopyImpl_s00899590(first, last, dest); }
static __forceinline TypesetterItem_s00899590* CopyBackward_s00899590(TypesetterItem_s00899590* first, TypesetterItem_s00899590* last, TypesetterItem_s00899590* destEnd)
{
    while (last != first)
        *--destEnd = *--last;
    return destEnd;
}
namespace EA { namespace Text { Script GetScriptFromChar(wchar_t c); } }   // 0x00893fc0

// The character array's push_back is out of line (0x00898a90).
struct CharArray_s0089b380 {
    wchar_t *mpBegin, *mpEnd, *mpCapacity;
    void push_back(wchar_t c);
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    wchar_t operator[](unsigned i) const { return mpBegin[i]; }
};

// mAnalysisInfoArray, whose DoInsertValue is folded with the vector's above.
struct AnalysisArray_s0089b380 {
    EA::Text::AnalysisInfo *mpBegin, *mpEnd, *mpCapacity;

    void push_back()
    {
        if (mpEnd < mpCapacity) {
            EA::Text::AnalysisInfo* const p = mpEnd++;
            ::new (p) EA::Text::AnalysisInfo();
        } else {
            ((LineRangeVector_s008992d0*)this)->DoInsertValue((LineRange_s008992d0*)mpEnd, (const LineRange_s008992d0&)(const EA::Text::AnalysisInfo&)EA::Text::AnalysisInfo());
        }
    }
    EA::Text::AnalysisInfo& back() { return *(mpEnd - 1); }
    EA::Text::AnalysisInfo& operator[](unsigned i) { return mpBegin[i]; }
};

// The zero-width non-joiner and joiner.
static inline bool IsJoinControl(wchar_t c) { return (unsigned)(c - 0x200c) <= 1; }

// @ 0x0089b380
void EA::Text::Typesetter::AddChar(wchar_t c, const TextStyle* pTextStyle, bool bFilter)
{
    // An embedded object's placeholder is not text.
    if (bFilter && c == 0xfffc)
        c = 0xfffd;

    const unsigned nIndex = ((CharArray_s0089b380&)mLineLayout.mCharArray).size();
    ((CharArray_s0089b380&)mLineLayout.mCharArray).push_back(c);
    ((AnalysisArray_s0089b380&)mLineLayout.mAnalysisInfoArray).push_back();

    AnalysisInfo& info = ((AnalysisArray_s0089b380&)mLineLayout.mAnalysisInfoArray).back();
    AnalysisInfo* const pPrevious = nIndex ? &((AnalysisArray_s0089b380&)mLineLayout.mAnalysisInfoArray)[nIndex - 1] : 0;

    info.mpTextStyle = const_cast<TextStyle*>(pTextStyle);
    info.mScript = GetScriptFromChar(c);

    switch (info.mScript) {
        case kScriptArabic:
        case kScriptBengali:
        case kScriptBopomofo:
        case kScriptDevanagari:
        case kScriptHangul:
        case kScriptHebrew:
        case kScriptLao:
        case kScriptThai:
            mbNonGeneralScriptPresent = true;
    }

    if (pPrevious) {
        info.mbJoinBefore = IsJoinControl(((CharArray_s0089b380&)mLineLayout.mCharArray)[nIndex - 1]);
        pPrevious->mbJoinAfter = IsJoinControl(c);
    } else {
        info.mbJoinBefore = 0;
    }
    info.mbJoinAfter = 0;
}

// @ 0x00899590
void TypesetterItemVector_s00899590::DoInsertValue(TypesetterItem_s00899590* position, const TypesetterItem_s00899590& value)
{
    if (mpEnd != mpCapacity) {
        const TypesetterItem_s00899590* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            ::new (mpEnd) TypesetterItem_s00899590(*(mpEnd - 1));
        CopyBackward_s00899590(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        TypesetterItem_s00899590* const pNewData = nNewSize ? (TypesetterItem_s00899590*)mpAllocator->Allocate(nNewSize * sizeof(TypesetterItem_s00899590), 0, mpArena) : 0;
        TypesetterItem_s00899590* pNewEnd = UninitMove_s00899590(mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) TypesetterItem_s00899590(value);
        pNewEnd = UninitMove_s00899590(position, mpEnd, ++pNewEnd);
        if (mpBegin)
            mpAllocator->Deallocate(mpBegin, (unsigned)(mpCapacity - mpBegin) * sizeof(TypesetterItem_s00899590));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

namespace ns008997f0_g8_moved {
struct ICoreAllocator_s008997f0_g8 {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Alloc(unsigned int size, unsigned int alignment, unsigned int flags);
    virtual void  Free(void* p, unsigned int size);
};
struct RefCounted_s0089a6b0 {
    virtual void Slot0();
    virtual void Slot4();
    virtual void AddRef();
};
struct RBValue_s0089a6b0 {
    RefCounted_s0089a6b0* mpPtr;
    RBValue_s0089a6b0(const RBValue_s0089a6b0& x) : mpPtr(x.mpPtr) { if (mpPtr) mpPtr->AddRef(); }
};
struct RBNode_s0089a6b0 {
    RBNode_s0089a6b0* mpRight;
    RBNode_s0089a6b0* mpLeft;
    RBNode_s0089a6b0* mpParent;
    unsigned char mColor;
    unsigned char mPad[3];
    RBValue_s0089a6b0 mValue;
};
struct RBTree_s0089a6b0 {
    unsigned char mPad0[0x18];
    RBNode_s0089a6b0* mpFreeList;
    unsigned char mPad1[0x0c];
    unsigned int  mNodeSize;
    __declspec(noinline) RBNode_s0089a6b0* DoCreateNode(const RBValue_s0089a6b0* pValue);
    RBNode_s0089a6b0* DoCreateNodeInline(const RBValue_s0089a6b0* pValue);
    RBNode_s0089a6b0* DoCopySubtree(RBNode_s0089a6b0* pNodeSource, RBNode_s0089a6b0* pNodeDest);
};
RBNode_s0089a6b0* RBTree_s0089a6b0::DoCreateNode(const RBValue_s0089a6b0* pValue)
{
    RBNode_s0089a6b0* node = mpFreeList;
    if (node)
        mpFreeList = node->mpRight;
    else
        node = (RBNode_s0089a6b0*)operator new[](mNodeSize, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&node->mValue) RBValue_s0089a6b0(*pValue);
    return node;
}
inline RBNode_s0089a6b0* RBTree_s0089a6b0::DoCreateNodeInline(const RBValue_s0089a6b0* pValue)
{
    RBNode_s0089a6b0* node = mpFreeList;
    if (node)
        mpFreeList = node->mpRight;
    else {
        unsigned int size = mNodeSize;
        node = (RBNode_s0089a6b0*)operator new[](size, "EASTL", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    new (&node->mValue) RBValue_s0089a6b0(*pValue);
    return node;
}
// @ 0x0089a6b0
RBNode_s0089a6b0* RBTree_s0089a6b0::DoCopySubtree(RBNode_s0089a6b0* pNodeSource, RBNode_s0089a6b0* pNodeDest)
{
    RBNode_s0089a6b0* pNewNodeRoot = DoCreateNode(&pNodeSource->mValue);
    pNewNodeRoot->mpRight  = 0;
    pNewNodeRoot->mpLeft   = 0;
    pNewNodeRoot->mpParent = pNodeDest;
    pNewNodeRoot->mColor   = pNodeSource->mColor;
    if (pNodeSource->mpRight)
        pNewNodeRoot->mpRight = DoCopySubtree(pNodeSource->mpRight, pNewNodeRoot);
    RBNode_s0089a6b0* pNewNodeLeft;
    for (pNodeSource = pNodeSource->mpLeft, pNodeDest = pNewNodeRoot;
         pNodeSource;
         pNodeSource = pNodeSource->mpLeft, pNodeDest = pNewNodeLeft)
    {
        pNewNodeLeft = DoCreateNodeInline(&pNodeSource->mValue);
        pNewNodeLeft->mpRight  = 0;
        pNewNodeLeft->mpLeft   = 0;
        pNewNodeLeft->mpParent = pNodeDest;
        pNewNodeLeft->mColor   = pNodeSource->mColor;
        pNodeDest->mpLeft = pNewNodeLeft;
        if (pNodeSource->mpRight)
            pNewNodeLeft->mpRight = DoCopySubtree(pNodeSource->mpRight, pNewNodeLeft);
    }
    return pNewNodeRoot;
}

struct AnalysisInfo_s008997f0_g8 { unsigned int mData[3]; };
struct GlyphLayoutInfo_s008997f0_g8 { unsigned int mData[8]; };
struct Iter12_g8_moved { AnalysisInfo_s008997f0_g8* mpCurrent; Iter12_g8_moved() : mpCurrent(0) {} };
struct Iter32_g8_moved { GlyphLayoutInfo_s008997f0_g8* mpCurrent; Iter32_g8_moved() : mpCurrent(0) {} };
Iter12_g8_moved AIUninitCopyImpl12_g8_moved(const AnalysisInfo_s008997f0_g8* first, const AnalysisInfo_s008997f0_g8* last, AnalysisInfo_s008997f0_g8* dest, const void* tag);
void AIFillN12_g8_moved(AnalysisInfo_s008997f0_g8* dest, unsigned int n, const AnalysisInfo_s008997f0_g8* value);
} namespace eastl { template <int b> struct fill_imp { template <class I, class T> static void do_fill(I first, I last, const T& value); }; } namespace ns008997f0_g8_moved {
void AICopyBackward12_g8_moved(AnalysisInfo_s008997f0_g8* first, AnalysisInfo_s008997f0_g8* last, AnalysisInfo_s008997f0_g8* dest);
struct AINotTrivial_g8_moved {};
Iter12_g8_moved AIUninitCopyImpl12b_g8_moved(const AnalysisInfo_s008997f0_g8* first, const AnalysisInfo_s008997f0_g8* last, AnalysisInfo_s008997f0_g8* dest, AINotTrivial_g8_moved);
static __forceinline AnalysisInfo_s008997f0_g8* AIUninitCopy_g8_moved(AnalysisInfo_s008997f0_g8* first, AnalysisInfo_s008997f0_g8* last, AnalysisInfo_s008997f0_g8* dest)
{
    AINotTrivial_g8_moved tag;
    const Iter12_g8_moved i(AIUninitCopyImpl12b_g8_moved(first, last, dest, tag));
    return i.mpCurrent;
}
Iter32_g8_moved AIUninitCopyImpl32_g8_moved(const GlyphLayoutInfo_s008997f0_g8* first, const GlyphLayoutInfo_s008997f0_g8* last, GlyphLayoutInfo_s008997f0_g8* dest, AINotTrivial_g8_moved);
static __forceinline GlyphLayoutInfo_s008997f0_g8* AIUninitCopy_g8_moved(GlyphLayoutInfo_s008997f0_g8* first, GlyphLayoutInfo_s008997f0_g8* last, GlyphLayoutInfo_s008997f0_g8* dest)
{
    AINotTrivial_g8_moved tag;
    const Iter32_g8_moved i(AIUninitCopyImpl32_g8_moved(first, last, dest, tag));
    return i.mpCurrent;
}
void AICopyBackward32_g8_moved(const GlyphLayoutInfo_s008997f0_g8* first, const GlyphLayoutInfo_s008997f0_g8* last, GlyphLayoutInfo_s008997f0_g8* dest);
void AIFill32_g8_moved(GlyphLayoutInfo_s008997f0_g8* first, GlyphLayoutInfo_s008997f0_g8* last, const GlyphLayoutInfo_s008997f0_g8* value);
void AIFillN32_g8_moved(GlyphLayoutInfo_s008997f0_g8* dest, unsigned int n, const GlyphLayoutInfo_s008997f0_g8* value);
GlyphLayoutInfo_s008997f0_g8* AICopyRaw32_g8_moved(const GlyphLayoutInfo_s008997f0_g8* first, const GlyphLayoutInfo_s008997f0_g8* last, GlyphLayoutInfo_s008997f0_g8* dest);
void AICopy32_g8_moved(const GlyphLayoutInfo_s008997f0_g8* first, const GlyphLayoutInfo_s008997f0_g8* last, GlyphLayoutInfo_s008997f0_g8* dest);
static __forceinline void AICopyBackward_g8_moved(AnalysisInfo_s008997f0_g8* f, AnalysisInfo_s008997f0_g8* l, AnalysisInfo_s008997f0_g8* d) { AICopyBackward12_g8_moved(f, l, d); }
static __forceinline void AICopyBackward_g8_moved(GlyphLayoutInfo_s008997f0_g8* f, GlyphLayoutInfo_s008997f0_g8* l, GlyphLayoutInfo_s008997f0_g8* d) { AICopyBackward32_g8_moved(f, l, d); }
static __forceinline void AIFill_g8_moved(AnalysisInfo_s008997f0_g8* f, AnalysisInfo_s008997f0_g8* l, const AnalysisInfo_s008997f0_g8* v) { eastl::fill_imp<0>::do_fill((EA::Text::AnalysisInfo*)f, (EA::Text::AnalysisInfo*)l, *(const EA::Text::AnalysisInfo*)v); }
static __forceinline void AIFill_g8_moved(GlyphLayoutInfo_s008997f0_g8* f, GlyphLayoutInfo_s008997f0_g8* l, const GlyphLayoutInfo_s008997f0_g8* v) { AIFill32_g8_moved(f, l, v); }
static __forceinline void AIFillN_g8_moved(AnalysisInfo_s008997f0_g8* d, unsigned int n, const AnalysisInfo_s008997f0_g8* v) { AIFillN12_g8_moved(d, n, v); }
static __forceinline void AIFillN_g8_moved(GlyphLayoutInfo_s008997f0_g8* d, unsigned int n, const GlyphLayoutInfo_s008997f0_g8* v) { AIFillN32_g8_moved(d, n, v); }
static __forceinline AnalysisInfo_s008997f0_g8* AICopyRaw_g8_moved(const AnalysisInfo_s008997f0_g8* f, const AnalysisInfo_s008997f0_g8* l, AnalysisInfo_s008997f0_g8* d) { return (AnalysisInfo_s008997f0_g8*)CopyPlugInConfigs((const rw::audio::core::PlugInConfig*)f, (const rw::audio::core::PlugInConfig*)l, (rw::audio::core::PlugInConfig*)d); }
static __forceinline GlyphLayoutInfo_s008997f0_g8* AICopyRaw_g8_moved(const GlyphLayoutInfo_s008997f0_g8* f, const GlyphLayoutInfo_s008997f0_g8* l, GlyphLayoutInfo_s008997f0_g8* d) { return AICopyRaw32_g8_moved(f, l, d); }
template <class V, class T>
static __forceinline void AIDoInsertValues_g8_moved(V* self, T* position, unsigned int n, const T& value)
{
    if (n <= (unsigned int)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned int nExtra = (unsigned int)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                AIUninitCopy_g8_moved(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                AICopyBackward_g8_moved(position, pEnd - n, pEnd);
                AIFill_g8_moved(position, position + n, &temp);
            } else {
                AIFillN_g8_moved(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                AIUninitCopy_g8_moved(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                AIFill_g8_moved(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(self->mpEnd - self->mpBegin);
        const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)self->mpAllocator->Alloc(nNewSize * sizeof(T), 0, self->mFlags) : 0;
        T* pNewEnd = AICopyRaw_g8_moved(self->mpBegin, position, pNewData);
        AIFillN_g8_moved(pNewEnd, n, &value);
        pNewEnd = AICopyRaw_g8_moved(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin)
            self->mpAllocator->Free(self->mpBegin, (unsigned int)(self->mpCapacity - self->mpBegin) * sizeof(T));
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
struct VecAnalysis_g8_moved {
    AnalysisInfo_s008997f0_g8* mpBegin;
    AnalysisInfo_s008997f0_g8* mpEnd;
    AnalysisInfo_s008997f0_g8* mpCapacity;
    ICoreAllocator_s008997f0_g8* mpAllocator;
    unsigned int mFlags;
    void DoInsertValues(AnalysisInfo_s008997f0_g8* position, unsigned int n, const AnalysisInfo_s008997f0_g8& value);
};
// @ 0x00899900
void VecAnalysis_g8_moved::DoInsertValues(AnalysisInfo_s008997f0_g8* position, unsigned int n, const AnalysisInfo_s008997f0_g8& value)
{
    AIDoInsertValues_g8_moved(this, position, n, value);
}
struct VecGlyph_g8_moved {
    GlyphLayoutInfo_s008997f0_g8* mpBegin;
    GlyphLayoutInfo_s008997f0_g8* mpEnd;
    GlyphLayoutInfo_s008997f0_g8* mpCapacity;
    ICoreAllocator_s008997f0_g8* mpAllocator;
    unsigned int mFlags;
    void InsertRange(GlyphLayoutInfo_s008997f0_g8* position, const GlyphLayoutInfo_s008997f0_g8* first, const GlyphLayoutInfo_s008997f0_g8* last, AINotTrivial_g8_moved tag);
};
static __forceinline void AIInsertRange_g8_moved(VecGlyph_g8_moved* v, GlyphLayoutInfo_s008997f0_g8* position, GlyphLayoutInfo_s008997f0_g8* first, GlyphLayoutInfo_s008997f0_g8* last)
{
    if (first != last) {
        const unsigned int n = (unsigned)(last - first);
        if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
            const unsigned int nExtra = (unsigned)(v->mpEnd - position);
            GlyphLayoutInfo_s008997f0_g8* const pEnd = v->mpEnd;
            if (n < nExtra) {
                AIUninitCopy_g8_moved(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                AICopyBackward_g8_moved(position, pEnd - n, pEnd);
                AICopy32_g8_moved(first, last, position);
            } else {
                GlyphLayoutInfo_s008997f0_g8* const iTemp = first + nExtra;
                AIUninitCopy_g8_moved(iTemp, last, pEnd);
                v->mpEnd += n - nExtra;
                AIUninitCopy_g8_moved(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                AICopyBackward_g8_moved(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned int nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
            const unsigned int nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned int nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            GlyphLayoutInfo_s008997f0_g8* const pNewData = nNewSize ? (GlyphLayoutInfo_s008997f0_g8*)v->mpAllocator->Alloc(nNewSize * sizeof(GlyphLayoutInfo_s008997f0_g8), 0, v->mFlags) : 0;
            GlyphLayoutInfo_s008997f0_g8* pNewEnd = AICopyRaw_g8_moved(v->mpBegin, position, pNewData);
            pNewEnd = AIUninitCopy_g8_moved(first, last, pNewEnd);
            pNewEnd = AICopyRaw_g8_moved(position, v->mpEnd, pNewEnd);
            if (v->mpBegin)
                v->mpAllocator->Free(v->mpBegin, (unsigned)(v->mpCapacity - v->mpBegin) * sizeof(GlyphLayoutInfo_s008997f0_g8));
            v->mpBegin = pNewData;
            v->mpEnd = pNewEnd;
            v->mpCapacity = pNewData + nNewSize;
        }
    }
}
// @ 0x0089a370
void VecGlyph_g8_moved::InsertRange(GlyphLayoutInfo_s008997f0_g8* position, const GlyphLayoutInfo_s008997f0_g8* first, const GlyphLayoutInfo_s008997f0_g8* last, AINotTrivial_g8_moved)
{
    AIInsertRange_g8_moved(this, position, const_cast<GlyphLayoutInfo_s008997f0_g8*>(first), const_cast<GlyphLayoutInfo_s008997f0_g8*>(last));
}

struct WString_s008997f0_g8 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    ICoreAllocator_s008997f0_g8* mpAllocator;
    unsigned int mFlags;
    WString_s008997f0_g8(const WString_s008997f0_g8& x);
    ~WString_s008997f0_g8();
    void RangeInitialize(const wchar_t* first, const wchar_t* last);
    void resize(unsigned int n);
    void set_capacity(unsigned int n);
    wchar_t* DoAllocate(unsigned int n) { return (wchar_t*)mpAllocator->Alloc(n * sizeof(wchar_t), 0, mFlags); }
    static wchar_t* CharStringUninitializedCopy(const wchar_t* first, const wchar_t* last, wchar_t* dest)
    {
        memcpy(dest, first, (unsigned int)(last - first) * sizeof(wchar_t));
        return dest + (last - first);
    }
    void DeallocateSelf()
    {
        int n = (int)(mpCapacity - mpBegin);
        if ((n > 1) && mpBegin)
            mpAllocator->Free(mpBegin, n * sizeof(wchar_t));
    }
};
inline WString_s008997f0_g8::WString_s008997f0_g8(const WString_s008997f0_g8& x)
    : mpBegin(0), mpEnd(0), mpCapacity(0), mpAllocator(x.mpAllocator), mFlags(x.mFlags)
{
    RangeInitialize(x.mpBegin, x.mpEnd);
}
inline WString_s008997f0_g8::~WString_s008997f0_g8()
{
    DeallocateSelf();
}
// @ 0x008997f0
void WString_s008997f0_g8::set_capacity(unsigned int n)
{
    if ((n != (unsigned int)-1) && (n > (unsigned int)(mpEnd - mpBegin))) {
        wchar_t* pNewBegin = DoAllocate(n);
        wchar_t* pNewEnd   = CharStringUninitializedCopy(mpBegin, mpEnd, pNewBegin);
        *pNewEnd = 0;
        DeallocateSelf();
        mpBegin    = pNewBegin;
        mpEnd      = pNewEnd;
        mpCapacity = pNewBegin + n;
        return;
    }
    if (n < (unsigned int)(mpEnd - mpBegin))
        resize(n);
    WString_s008997f0_g8 temp(*this);
    ((ns00898e60::WString_s00898e60*)this)->swap(*(ns00898e60::WString_s00898e60*)&temp);
}
} // namespace ns008997f0_g8_moved

namespace ns008997f0_moved {
typedef uint32_t u32_s008997f0;
void* UninitCopy8_s008997f0(void* first, void* last, void* out);
void  GrowFill8_s008997f0(void* end, void* n, const void* value);
void  CopyBackward8_s008997f0(void* first, void* last, void* outEnd);
void  SeqCopy8_s008997f0(void* result, void* first, void* last, void* x, void* y);
void  Copy8_s008997f0(void* result, void* first, void* last, void* outEnd, const void* value);
void* MoveElements8_s008997f0(void* first, void* last, void* out);
void* E16UninitCopy_s008997f0(void* result, void* first, void* last, void* src, void* a);
void  E16FillN_s008997f0(void* out, void* n, const void* value, void* a);
void  E16CopyBackward_s008997f0(void* first, void* last, void* outEnd);
void  E16Fill_s008997f0(void* first, void* last, const void* value);
void* E16MoveElements_s008997f0(void* first, void* last, void* out);
void* E16Allocate_s008997f0(void* n);
void  E16Deallocate_s008997f0(void* p);
struct EastlVecBase_s008997f0 {
    char* mpBegin;
    char* mpEnd;
    char* mpCap;
    void* mpAlloc[4];
};
struct EastlAllocVt_s008997f0 {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Allocate(void* n, void* zero, void* arena);
    virtual void  Deallocate(void* p, void* n);
};
static inline void* VecAllocate(EastlVecBase_s008997f0* v, unsigned bytes)
{
    void* alloc = v->mpAlloc[0];
    EastlAllocVt_s008997f0* vt = *(EastlAllocVt_s008997f0**)alloc;
    return vt->Allocate((void*)bytes, 0, v->mpAlloc[3]);
}
static inline void VecDeallocate(EastlVecBase_s008997f0* v, void* p, unsigned bytes)
{
    void* alloc = v->mpAlloc[0];
    EastlAllocVt_s008997f0* vt = *(EastlAllocVt_s008997f0**)alloc;
    vt->Deallocate(p, (void*)bytes);
}
struct E16_s008997f0 { u32_s008997f0 a, b, c, d; };
struct AnalysisInfo_s008997f0 { u32_s008997f0 a, b, c; };
struct Vec8_s008997f0 : EastlVecBase_s008997f0 {
};
struct TypedAlloc_s008997f0 {
    virtual void  Slot0();
    virtual void  Slot4();
    virtual void* Allocate(unsigned n, int flags, void* arena);
    virtual void  Deallocate(void* p, unsigned n);
};
template <class T> struct TypedVec_s008997f0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    TypedAlloc_s008997f0* mpAllocator;
    void* mpArena;
};
struct T8It_s008997f0 { EA::Text::GlyphInfo* mpCurrent; T8It_s008997f0() : mpCurrent(0) {} };
struct T8NotTrivial_s008997f0 {};
T8It_s008997f0 T8UninitCopyImpl(const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest, T8NotTrivial_s008997f0);
extern "C" EA::Text::GlyphInfo* FUN_0099efa0(const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest) throw(...);
void T8CopyBackward(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* resultEnd);
extern "C" void fill_pair8(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, const EA::Text::GlyphInfo* value) throw(...);
extern "C" void FUN_006ac440(EA::Text::GlyphInfo* dest, unsigned n, const EA::Text::GlyphInfo* value) throw(...);
static __forceinline EA::Text::GlyphInfo* TUninitCopy(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest)
{
    T8NotTrivial_s008997f0 tag;
    const T8It_s008997f0 i(T8UninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline EA::Text::GlyphInfo* TUninitCopyPtr(EA::Text::GlyphInfo* const& first, EA::Text::GlyphInfo* const& last, EA::Text::GlyphInfo* dest) { return FUN_0099efa0(first, last, dest); }
static __forceinline void TCopyBackward(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* d) { T8CopyBackward(first, last, d); }
static __forceinline void TFill(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, const EA::Text::GlyphInfo* v) { fill_pair8(first, last, v); }
static __forceinline void TUninitFillN(EA::Text::GlyphInfo* dest, unsigned n, const EA::Text::GlyphInfo* v) { FUN_006ac440(dest, n, v); }
template <class T>
static __forceinline void TPlacementFillN(T* dest, unsigned n, const T& value)
{
    for (; n > 0; --n, ++dest)
        if (dest)
            *dest = value;
}
template <class T>
static __forceinline void TDoInsertValues(TypedVec_s008997f0<T>* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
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
        const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)self->mpAllocator->Allocate(nNewSize * sizeof(T), 0, self->mpArena) : 0;
        T* pNewEnd = TUninitCopyPtr(self->mpBegin, position, pNewData);
        TPlacementFillN(pNewEnd, n, value);
        pNewEnd = TUninitCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin)
            self->mpAllocator->Deallocate(self->mpBegin, (unsigned)(self->mpCapacity - self->mpBegin) * sizeof(T));
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
// @ 0x00899ae0
} // namespace ns008997f0_moved
template<> void ResizableVec<EA::Text::GlyphInfo>::insert(EA::Text::GlyphInfo* position, unsigned count, const EA::Text::GlyphInfo& value)
{
    ns008997f0_moved::TDoInsertValues((ns008997f0_moved::TypedVec_s008997f0<EA::Text::GlyphInfo>*)this, position, count, value);
}
namespace ns008997f0_moved {

struct FalseTag_s008997f0 {};
struct Iter12_s008997f0 { AnalysisInfo_s008997f0* mpCurrent; Iter12_s008997f0(AnalysisInfo_s008997f0* p = 0) : mpCurrent(p) {} };
Iter12_s008997f0 UninitCopyImpl12(Iter12_s008997f0 first, Iter12_s008997f0 last, Iter12_s008997f0 result, FalseTag_s008997f0 tag);
AnalysisInfo_s008997f0* UninitCopyPtr12(const AnalysisInfo_s008997f0* first, const AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* out);
AnalysisInfo_s008997f0* CopyBackward12(const AnalysisInfo_s008997f0* first, const AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* out);
AnalysisInfo_s008997f0* Copy12(const AnalysisInfo_s008997f0* first, const AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* out);
struct Vec12_s008997f0 : EastlVecBase_s008997f0 {
    void InsertRange(AnalysisInfo_s008997f0* position, const AnalysisInfo_s008997f0* first, const AnalysisInfo_s008997f0* last, FalseTag_s008997f0 tag);
    AnalysisInfo_s008997f0*& Begin() { return (AnalysisInfo_s008997f0*&)mpBegin; }
};
struct RangeAllocator_s008997f0 {
    virtual void  v0();
    virtual void  v1();
    virtual void* Allocate(unsigned size, int flags, void* arena);
    virtual void  Deallocate(void* p, unsigned size);
};
struct RangeVec12_s008997f0 { AnalysisInfo_s008997f0 *mpBegin, *mpEnd, *mpCapacity; RangeAllocator_s008997f0* mpAllocator; void* mpArena; };
struct RangeIt12_s008997f0 { AnalysisInfo_s008997f0* mpCurrent; RangeIt12_s008997f0() : mpCurrent(0) {} };
struct RangeTag12_s008997f0 {};
RangeIt12_s008997f0 RangeUninitCopyImpl(const AnalysisInfo_s008997f0* first, const AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* dest, RangeTag12_s008997f0);
AnalysisInfo_s008997f0* RangeCopyBackward(AnalysisInfo_s008997f0* first, AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* dest);
AnalysisInfo_s008997f0* RangeCopy(AnalysisInfo_s008997f0* first, AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* dest);
static __forceinline AnalysisInfo_s008997f0* RangeUninitCopy(AnalysisInfo_s008997f0* first, AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* dest)
{
    RangeTag12_s008997f0 tag;
    const RangeIt12_s008997f0 i(RangeUninitCopyImpl(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline AnalysisInfo_s008997f0* RangeUninitCopyPtr(AnalysisInfo_s008997f0* first, AnalysisInfo_s008997f0* last, AnalysisInfo_s008997f0* dest) { return (ns008997f0_moved::AnalysisInfo_s008997f0 *)(CopyPlugInConfigs((const rw::audio::core::PlugInConfig *)first, (const rw::audio::core::PlugInConfig *)last, (rw::audio::core::PlugInConfig *)dest)); }
static __forceinline void InsertRange12(RangeVec12_s008997f0* v, AnalysisInfo_s008997f0* position, AnalysisInfo_s008997f0* first, AnalysisInfo_s008997f0* last)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            AnalysisInfo_s008997f0* const pEnd = v->mpEnd;
            if (n < nExtra) {
                RangeUninitCopy(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                RangeCopyBackward(position, pEnd - n, pEnd);
                RangeCopy(first, last, position);
            } else {
                AnalysisInfo_s008997f0* const iTemp = first + nExtra;
                RangeUninitCopy(iTemp, last, pEnd);
                v->mpEnd += n - nExtra;
                RangeUninitCopy(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                RangeCopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AnalysisInfo_s008997f0* const pNewData = nNewSize ? (AnalysisInfo_s008997f0*)v->mpAllocator->Allocate(nNewSize * sizeof(AnalysisInfo_s008997f0), 0, v->mpArena) : 0;
            AnalysisInfo_s008997f0* pNewEnd = RangeUninitCopyPtr(v->mpBegin, position, pNewData);
            pNewEnd = RangeUninitCopy(first, last, pNewEnd);
            pNewEnd = RangeUninitCopyPtr(position, v->mpEnd, pNewEnd);
            if (v->mpBegin)
                v->mpAllocator->Deallocate(v->mpBegin, (unsigned)(v->mpCapacity - v->mpBegin) * sizeof(AnalysisInfo_s008997f0));
            v->mpBegin = pNewData;
            v->mpEnd = pNewEnd;
            v->mpCapacity = pNewData + nNewSize;
        }
    }
}
// @ 0x00899fb0
void Vec12_s008997f0::InsertRange(AnalysisInfo_s008997f0* position, const AnalysisInfo_s008997f0* first, const AnalysisInfo_s008997f0* last, FalseTag_s008997f0)
{
    InsertRange12((RangeVec12_s008997f0*)this, position, const_cast<AnalysisInfo_s008997f0*>(first), const_cast<AnalysisInfo_s008997f0*>(last));
}

struct Iter8_s008997f0 { EA::Text::GlyphInfo* mpCurrent; Iter8_s008997f0(EA::Text::GlyphInfo* p = 0) : mpCurrent(p) {} };
Iter8_s008997f0 CopyIter8(Iter8_s008997f0 first, Iter8_s008997f0 last, Iter8_s008997f0 result, FalseTag_s008997f0 tag);
EA::Text::GlyphInfo* UninitCopyPtr8(const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* out);
void CopyBackwardPtr8(const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* out);
EA::Text::GlyphInfo* DoCopy8(const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* out);
struct Vec8Range_s008997f0 : EastlVecBase_s008997f0 {
    void InsertRange(EA::Text::GlyphInfo* position, const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, FalseTag_s008997f0 tag);
};
struct RangeVec8_s008997f0 { EA::Text::GlyphInfo *mpBegin, *mpEnd, *mpCapacity; RangeAllocator_s008997f0* mpAllocator; void* mpArena; };
struct RangeIt8_s008997f0 { EA::Text::GlyphInfo* mpCurrent; RangeIt8_s008997f0() : mpCurrent(0) {} };
struct RangeTag8_s008997f0 {};
RangeIt8_s008997f0 RangeUninitCopyImpl8(const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest, RangeTag8_s008997f0);
EA::Text::GlyphInfo* RangeCopyBackward8(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest);
EA::Text::GlyphInfo* RangeCopy8(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest);
static __forceinline EA::Text::GlyphInfo* RangeUninitCopy8(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest)
{
    RangeTag8_s008997f0 tag;
    const RangeIt8_s008997f0 i(RangeUninitCopyImpl8(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline EA::Text::GlyphInfo* RangeUninitCopyPtr8(EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last, EA::Text::GlyphInfo* dest) { return FUN_0099efa0(first, last, dest); }
static __forceinline void InsertRange8(RangeVec8_s008997f0* v, EA::Text::GlyphInfo* position, EA::Text::GlyphInfo* first, EA::Text::GlyphInfo* last)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            EA::Text::GlyphInfo* const pEnd = v->mpEnd;
            if (n < nExtra) {
                RangeUninitCopy8(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                RangeCopyBackward8(position, pEnd - n, pEnd);
                RangeCopy8(first, last, position);
            } else {
                EA::Text::GlyphInfo* const iTemp = first + nExtra;
                RangeUninitCopy8(iTemp, last, pEnd);
                v->mpEnd += n - nExtra;
                RangeUninitCopy8(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                RangeCopyBackward8(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            EA::Text::GlyphInfo* const pNewData = nNewSize ? (EA::Text::GlyphInfo*)v->mpAllocator->Allocate(nNewSize * sizeof(EA::Text::GlyphInfo), 0, v->mpArena) : 0;
            EA::Text::GlyphInfo* pNewEnd = RangeUninitCopyPtr8(v->mpBegin, position, pNewData);
            pNewEnd = RangeUninitCopy8(first, last, pNewEnd);
            pNewEnd = RangeUninitCopyPtr8(position, v->mpEnd, pNewEnd);
            if (v->mpBegin)
                v->mpAllocator->Deallocate(v->mpBegin, (unsigned)(v->mpCapacity - v->mpBegin) * sizeof(EA::Text::GlyphInfo));
            v->mpBegin = pNewData;
            v->mpEnd = pNewEnd;
            v->mpCapacity = pNewData + nNewSize;
        }
    }
}
// @ 0x0089a1b0
void Vec8Range_s008997f0::InsertRange(EA::Text::GlyphInfo* position, const EA::Text::GlyphInfo* first, const EA::Text::GlyphInfo* last, FalseTag_s008997f0)
{
    InsertRange8((RangeVec8_s008997f0*)this, position, const_cast<EA::Text::GlyphInfo*>(first), const_cast<EA::Text::GlyphInfo*>(last));
}
} // namespace ns008997f0_moved

// ---- moved from match/slices (EATextTypesetter), final batch ------------------

namespace port_0089a7d0_moved {
struct Value {
    int mnData[4];
};
bool __cdecl IsLess(const Value& a, const Value& b);                // 0x008859f0
struct Compare {
    bool operator()(const Value& a, const Value& b) const { return IsLess(a, b); }
};
struct Node : eastl::rbtree_node_base {
    Value mValue;                       // +0x10
};
enum Side { kSideLeft, kSideRight };
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base* pNode, eastl::rbtree_node_base* pParent, eastl::rbtree_node_base* pAnchor, Side side) throw(...);  // 0x009216a0
struct Iterator {
    Node* mpNode;
    Iterator(Node* p) : mpNode(p) {}
};
struct Result {
    Iterator first;
    bool     second;
    Result(const Iterator& a, bool b) : first(a), second(b) {}
};
struct Tree {
    Compare  compare;
    eastl::rbtree_node_base mAnchor;                   // +0x04
    int      mnSize;                    // +0x14
    __forceinline Node* DoInsertValueImpl(Node* pParent, const Value& value)
    {
        Side side;
        if (pParent == &mAnchor || compare(value, pParent->mValue))
            side = kSideLeft;
        else
            side = kSideRight;
        Node* const pNode = (Node*)((ns00898f30::RBTree_s00898f30*)this)->DoCreateNode((const ns00898f30::RBValue_s00898f30*)&value);
        RBTreeInsert_009216a0(pNode, pParent, &mAnchor, side);
        ++mnSize;
        return pNode;
    }
    Result DoInsertValue(const Value& value, int);
};
// @ 0x0089a7d0
Result Tree::DoInsertValue(const Value& value, int)
{
    Node* pCurrent = (Node*)mAnchor.mpNodeParent;
    Node* pLowerBound = (Node*)&mAnchor;
    bool bLess = true;
    while (pCurrent) {
        bLess = compare(value, pCurrent->mValue);
        pLowerBound = pCurrent;
        if (bLess)
            pCurrent = (Node*)pCurrent->mpNodeLeft;
        else
            pCurrent = (Node*)pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bLess) {
        if (pLowerBound != (Node*)mAnchor.mpNodeLeft) {
            pLowerBound = (Node*)eastl::RBTreeDecrement(pLowerBound);
        } else {
            return Result(DoInsertValueImpl(pLowerBound, value), true);
        }
    }
    if (compare(pLowerBound->mValue, value))
        return Result(DoInsertValueImpl(pParent, value), true);
    return Result(Iterator(pLowerBound), false);
}
}  // namespace port_0089a7d0_moved

namespace port_0089ac80_moved {
typedef unsigned int size_t;
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
#pragma function(memcpy)
struct ICoreAllocator_s0089ac80 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void* Alloc(size_t nSize, const char* pName, unsigned nFlags) = 0;  // +0x08
    virtual void Free(void* p, size_t nSize) = 0;                   // +0x0c
};
struct Allocator {
    ICoreAllocator_s0089ac80* mpCoreAllocator;
    unsigned        mnFlags;
    void* allocate(size_t n) { return mpCoreAllocator->Alloc(n, 0, mnFlags); }
    void deallocate(void* p, size_t n) { mpCoreAllocator->Free(p, n); }
};
static inline const size_t& Max(const size_t& a, const size_t& b) { return a < b ? b : a; }
static inline short* Copy(const short* first, const short* last, short* result)
{
    return (short*)memcpy(result, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
static inline short* CopyBackward(const short* first, const short* last, short* resultEnd)
{
    return (short*)memmove(resultEnd - (last - first), first, (size_t)((char*)last - (char*)first));
}
struct TextVector {
    short*    mpBegin;
    short*    mpEnd;
    short*    mpCapacity;
    Allocator mAllocator;               // +0x0c
    size_t GetNewCapacity(size_t n) const { return n ? 2 * n : 1; }
    short* DoAllocate(size_t n) { return n ? (short*)mAllocator.allocate(n * sizeof(short)) : 0; }
    void DoFree(short* p, size_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(short));
    }
    void DoInsertFromIterator(short* position, const short* first, const short* last, int);
};
// @ 0x0089ac80
void TextVector::DoInsertFromIterator(short* position, const short* first, const short* last, int)
{
    if (first != last) {
        const size_t n = (size_t)(last - first);
        if (n <= (size_t)(mpCapacity - mpEnd)) {
            const size_t nExtra = (size_t)(mpEnd - position);
            short* const pEnd = mpEnd;
            if (n < nExtra) {
                Copy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            } else {
                const short* const iTemp = first + nExtra;
                Copy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                Copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const size_t nPrevious = (size_t)(mpEnd - mpBegin);
            const size_t nGrow = nPrevious ? 2 * nPrevious : 1;
            const size_t nNeeded = nPrevious + n;
            const size_t nNew = nGrow > nNeeded ? nGrow : nNeeded;
            short* const pNew = DoAllocate(nNew);
            short* pNewEnd = Copy(mpBegin, position, pNew);
            pNewEnd = Copy(first, last, pNewEnd);
            pNewEnd = Copy(position, mpEnd, pNewEnd);
            if (mpBegin)
                mAllocator.deallocate(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(short));
            mpBegin = pNew;
            mpEnd = pNewEnd;
            mpCapacity = pNew + nNew;
        }
    }
}
}  // namespace port_0089ac80_moved

namespace port_0089aac0 {
typedef unsigned int size_t;
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
#pragma function(memcpy)
struct ICoreAllocator_s0089aac0 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void* Alloc(size_t nSize, const char* pName, unsigned nFlags) = 0;  // +0x08
    virtual void Free(void* p, size_t nSize) = 0;                   // +0x0c
};
struct Allocator {
    ICoreAllocator_s0089aac0* mpCoreAllocator;
    unsigned        mnFlags;
    void* allocate(size_t n) { return mpCoreAllocator->Alloc(n, 0, mnFlags); }
    void deallocate(void* p, size_t n) { mpCoreAllocator->Free(p, n); }
};
static inline const size_t& Max(const size_t& a, const size_t& b) { return a < b ? b : a; }
static inline unsigned* Copy(const unsigned* first, const unsigned* last, unsigned* result)
{
    return (unsigned*)memcpy(result, first, (size_t)((char*)last - (char*)first)) + (last - first);
}
static inline unsigned* CopyBackward(const unsigned* first, const unsigned* last, unsigned* resultEnd)
{
    return (unsigned*)memmove(resultEnd - (last - first), first, (size_t)((char*)last - (char*)first));
}
// eastl::vector<char16_t, CoreAllocator>
struct UIntVector {
    unsigned*    mpBegin;
    unsigned*    mpEnd;
    unsigned*    mpCapacity;
    Allocator mAllocator;               // +0x0c
    size_t GetNewCapacity(size_t n) const { return (n > 0) ? (2 * n) : 1; }
    unsigned* DoAllocate(size_t n) { return n ? (unsigned*)mAllocator.allocate(n * sizeof(unsigned)) : 0; }
    void DoFree(unsigned* p, size_t n)
    {
        if (p)
            mAllocator.deallocate(p, n * sizeof(unsigned));
    }
    void DoInsertFromIterator(unsigned* position, const unsigned* first, const unsigned* last, int);
};

// @ 0x0089aac0
void UIntVector::DoInsertFromIterator(unsigned* position, const unsigned* first, const unsigned* last, int)
{
    if (first != last) {
        const size_t n = (size_t)(last - first);
        if (n <= (size_t)(mpCapacity - mpEnd)) {
            const size_t nExtra = (size_t)(mpEnd - position);
            unsigned* const pEnd = mpEnd;
            if (n < nExtra) {
                Copy(pEnd - n, pEnd, pEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            } else {
                const unsigned* const iTemp = first + nExtra;
                Copy(iTemp, last, pEnd);
                mpEnd += n - nExtra;
                Copy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, iTemp, position + nExtra);
            }
        } else {
            const size_t nPrevious = (size_t)(mpEnd - mpBegin);
            const size_t nGrow = (nPrevious > 0) ? 2 * nPrevious : 1;
            const size_t nNeeded = nPrevious + n;
            const size_t nNew = nGrow > nNeeded ? nGrow : nNeeded;
            unsigned* const pNew = DoAllocate(nNew);
            unsigned* pNewEnd = Copy(mpBegin, position, pNew);
            pNewEnd = Copy(first, last, pNewEnd);
            pNewEnd = Copy(position, mpEnd, pNewEnd);
            if (mpBegin)
                mAllocator.deallocate(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(unsigned));
            mpBegin = pNew;
            mpEnd = pNewEnd;
            mpCapacity = pNew + nNew;
        }
    }
}
}  // namespace port_0089aac0

namespace ns0089ae20 {
struct Rec16 {
    unsigned int m0;
    unsigned int m4;
    unsigned int m8;
    unsigned int mC;
};
typedef char Rec16SizeCheck[sizeof(Rec16) == 16 ? 1 : -1];
typedef unsigned int size_type;
struct CopyTag {};
struct GenIt16 {
    Rec16* mIterator;
    GenIt16(Rec16* p) : mIterator(p) {}
    Rec16* base() const { return mIterator; }
};
GenIt16 __cdecl UninitializedCopy(GenIt16 first, GenIt16 last, GenIt16 dest, CopyTag tag);
inline Rec16* uninitialized_copy_ptr(Rec16* first, Rec16* last, Rec16* result)
{
    CopyTag t;
    const GenIt16 i(UninitializedCopy(GenIt16(first), GenIt16(last), GenIt16(result), t));
    return i.base();
}   // 0x007f1890
struct Allocator16 {
    unsigned int mA;
    unsigned int mB;
    const char*  mpName;
    const char*  mpFile;
    int          mLine;
};
struct Vec16 {
    Rec16*     mpBegin;
    Rec16*     mpEnd;
    Rec16*     mpCapacity;
    Allocator16 mAllocator;
    void assign(Rec16* first, Rec16* last, int tag);   // 0x0089AE20  ret 0xc
    Rec16* DoAssign(size_type n, Rec16* first, Rec16* last);     // 0x0089A510
};
// @ 0x0089ae20
void Vec16::assign(Rec16* first, Rec16* last, int tag)
{
    const size_type n = (size_type)(last - first);
    if (n > (size_type)(mpCapacity - mpBegin)) {
        Rec16* p = DoAssign(n, first, last);
        Rec16* b = mpBegin;
        if (b != 0 && b != (Rec16*)mAllocator.mB)
            operator delete[](b);
        mpBegin = p;
        mpEnd = mpCapacity = p + n;
    } else if (n <= (size_type)(mpEnd - mpBegin)) {
        mpEnd = (Rec16*)copy_705250((const Quad16*)first, (const Quad16*)last, (Quad16*)mpBegin);
    } else {
        Rec16* mid = first + (size_type)(mpEnd - mpBegin);
        copy_705250((const Quad16*)first, (const Quad16*)mid, (Quad16*)mpBegin);
        mpEnd = uninitialized_copy_ptr(mid, last, mpEnd);
    }
}
} // namespace ns0089ae20

namespace ns0089b080 {
extern "C" void* __cdecl memset(void* dst, int c, unsigned size);
#pragma intrinsic(memset)
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned size);   // 0x011e0744
template <class T> struct TrivialVec {
    T*    mpBegin;
    T*    mpEnd;
    T*    mpCapacity;
    void* mAllocator[2];
    void clear()
    {
        T* first = mpBegin;
        T* last = mpEnd;
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
    }
};
struct VecD018d0 {
    int*  mpBegin;
    int*  mpEnd;
    int*  mpCapacity;
    void* mAllocator[2];
    void FUN_00d018d0(int* first, int* last);   // 0x00d018d0 (erase)
    void clear() { FUN_00d018d0(mpBegin, mpEnd); }
};
struct Obj0089b080 {
    char  pad0[0x2c];
    TrivialVec<short> m2c;
    VecD018d0 m40;
    ResizableVec<EA::Text::GlyphLayoutInfo> m54;
    void* m54Allocator[2];
    TrivialVec<int> m68;
    TrivialVec<int> m7c;
    int   mHandles[6];
};
} // namespace ns0089b080
// @ 0x0089b080
__declspec(noinline) void EA::Text::LineLayout::NewLine()
{
    ns0089b080::Obj0089b080* const self = (ns0089b080::Obj0089b080*)this;
    self->m2c.clear();
    self->m40.clear();
    self->m54.erase(self->m54.mpBegin, self->m54.mpEnd);
    self->m68.clear();
    self->m7c.clear();
    ns0089b080::memset(self->mHandles, 0, sizeof(self->mHandles));
}



// Declarations the functions below use (from _at_0089b250.cpp).


// @ 0x0089b250
extern "C" int __fastcall FUN_0089b250(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    int t1009;
    unsigned char t1010;
    unsigned char t1011;
    int t1012;
    int t1013;
    unsigned char t1015;
    unsigned char t1017;
    int t2;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    t1004 = (int)((int)(self));
    t1005 = (int)(t1004 + (int)976);
    ((ns008997f0_g8::VecItem_g8*)(t1005))->PushBackDefault();
    t1009 = (int)(*(int*)((char*)(t1004) + 980));
    t1011 = (unsigned char)((unsigned char)(a16));
    t1010 = (unsigned char)((unsigned char)(a12));
    t1012 = (int)(t1009 - (int)44);
    *(int*)((char*)(t1012)) = (int)((int)1);
    t1013 = (int)(*(int*)((char*)(t1004) + 1036));
    *(int*)((char*)(t1012) + 4) = (int)(t1013);
    t1015 = (unsigned char)((int)(t1010) != (int)((int)0));
    t1017 = (unsigned char)((int)(t1011) != (int)((int)0));
    t2 = (int)((int)(t1015) + (int)(t1017));
    t1018 = (int)(t2 + (int)1);
    *(int*)((char*)(t1012) + 8) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)(t1004) + 956));
    *(int*)((char*)(t1012) + 12) = (int)(t1019);
    t1020 = (int)((int)(a4));
    *(int*)((char*)(t1012) + 16) = (int)(t1020);
    t1021 = (int)((int)(a8));
    t1022 = (int)(*(int*)((char*)(t1021)));
    *(int*)((char*)(t1012) + 20) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)(t1021) + 4));
    *(int*)((char*)(t1012) + 24) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)(t1021) + 8));
    *(int*)((char*)(t1012) + 28) = (int)(t1024);
    t1025 = (int)(*(int*)((char*)(t1021) + 12));
    *(int*)((char*)(t1012) + 32) = (int)(t1025);
    t1026 = (int)(*(int*)((char*)(t1021) + 16));
    *(unsigned char*)((char*)(t1012) + 40) = (unsigned char)(t1010);
    *(int*)((char*)(t1012) + 36) = (int)(t1026);
    *(unsigned char*)((char*)(t1012) + 41) = (unsigned char)(t1011);
    *(int*)((char*)(t1004) + 1032) += (int)1;
    t1027 = (int)(*(int*)((char*)(t1012) + 8));
    *(int*)((char*)(t1004) + 1036) += t1027;
    if ((int)*(int*)((char*)(t1004) + 1044) == (int)2) {
        *(int*)((char*)(t1004) + 1044) = (int)((int)0);
    }
    return (int)(t1026);
}

// @ 0x0089b300
__declspec(noinline) void EA::Text::Typesetter::AddParagraphBreak()
{
    char* const self = (char*)this;
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)976);
    ((ns008997f0_g8::VecItem_g8*)(t1003))->PushBackDefault();
    t1007 = (int)(*(int*)((char*)(t1002) + 980));
    t1008 = (int)(t1007 - (int)44);
    *(int*)((char*)(t1008)) = (int)((int)3);
    t1009 = (int)(*(int*)((char*)(t1002) + 1036));
    *(int*)((char*)(t1008) + 4) = (int)(t1009);
    t1010 = (int)((int)1);
    *(int*)((char*)(t1008) + 8) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)(t1002) + 956));
    *(int*)((char*)(t1008) + 12) = (int)(t1011);
    *(int*)((char*)(t1002) + 1032) += t1010;
    t1012 = (int)(*(int*)((char*)(t1008) + 8));
    *(int*)((char*)(t1002) + 1036) += t1012;
    if ((int)*(int*)((char*)(t1002) + 1044) == (int)2) {
        *(int*)((char*)(t1002) + 1044) = (int)((int)0);
    }
}

namespace ns0089d2b0 {
struct RunInfo { uint32_t mScript; int mnBidiLevel; uint32_t mnCharBegin; uint32_t mnCharEnd; };
struct ForwardTag {};
struct RunVec {
    RunInfo* mpBegin;
    RunInfo* mpEnd;
    RunInfo* mpCapacity;
    uint32_t pad0;
    RunInfo* mpPoolBegin;
    uint32_t pad1;
    RunInfo mBuffer[4];
    RunVec& operator=(const RunVec& o);
};
// @ 0x0089d2b0
RunVec& RunVec::operator=(const RunVec& o)
{
    if (this != &o) {
        RunInfo* first = mpBegin;
        RunInfo* last = mpEnd;
        copy_705250((const Quad16*)last, (const Quad16*)mpEnd, (Quad16*)first);
        mpEnd -= (last - first);
        ForwardTag tag;
        ((ns0089ae20::Vec16*)this)->assign((ns0089ae20::Rec16*)o.mpBegin, (ns0089ae20::Rec16*)o.mpEnd, *(int*)&tag);
    }
    return *this;
}
} // namespace ns0089d2b0

// @ 0x0089d300
LayoutSettingsStub_s007a7d50* LayoutSettingsStub_s007a7d50::AssignFrom(const LayoutSettingsStub_s007a7d50* src)
{
    m00 = src->m00;
    m04 = src->m04;
    m08 = src->m08;
    m10 = src->m10;
    m0c = src->m0c;
    mMap.AssignFrom(&src->mMap);
    mF4 = src->mF4;
    mBuf.CopyFrom(&src->mBuf);
    m370 = src->m370;
    m371 = src->m371;
    m374 = src->m374;
    m378 = src->m378;
    m379 = src->m379;
    m37a = src->m37a;
    return this;
}

// @ 0x011e0906
double iat_floor(double x)
{
    return x;
}

// 0x00898bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" int __cdecl FUN_008859d0(...);
extern "C" int __cdecl GetDefaultAllocatorX(...);

// @ 0x00898bd0
extern "C" int __fastcall FUN_00898bd0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1018;
    int t1021;
    int t1024;
    int t3;
    int t1032;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)(t1004);
    t1005 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 16) = (int)(t1005);
    *(int*)((char*)(t1003) + 20) = (int)(t1004);
    t1008 = (int)((int)g_01667bac);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 4) = (int)(t1008);
    *(int*)((char*)(t1003) + 8) = (int)(t1008);
    *(int*)((char*)(t1003) + 12) = (int)((int)g_01667bae);
    t1009 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 24) = (int)(t1004);
    *(int*)((char*)(t1003) + 28) = (int)(t1004);
    *(int*)((char*)(t1003) + 32) = (int)(t1004);
    *(int*)((char*)(t1003) + 36) = (int)(t1009);
    *(int*)((char*)(t1003) + 40) = (int)(t1004);
    t1012 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 44) = (int)(t1004);
    *(int*)((char*)(t1003) + 48) = (int)(t1004);
    *(int*)((char*)(t1003) + 52) = (int)(t1004);
    *(int*)((char*)(t1003) + 56) = (int)(t1012);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    t1015 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 64) = (int)(t1004);
    *(int*)((char*)(t1003) + 68) = (int)(t1004);
    *(int*)((char*)(t1003) + 72) = (int)(t1004);
    *(int*)((char*)(t1003) + 76) = (int)(t1015);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    t1018 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 84) = (int)(t1004);
    *(int*)((char*)(t1003) + 88) = (int)(t1004);
    *(int*)((char*)(t1003) + 92) = (int)(t1004);
    *(int*)((char*)(t1003) + 96) = (int)(t1018);
    *(int*)((char*)(t1003) + 100) = (int)(t1004);
    t1021 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 104) = (int)(t1004);
    *(int*)((char*)(t1003) + 108) = (int)(t1004);
    *(int*)((char*)(t1003) + 112) = (int)(t1004);
    *(int*)((char*)(t1003) + 116) = (int)(t1021);
    *(int*)((char*)(t1003) + 120) = (int)(t1004);
    t1024 = (int)GetDefaultAllocatorX();
    *(int*)((char*)(t1003) + 124) = (int)(t1004);
    *(int*)((char*)(t1003) + 128) = (int)(t1004);
    *(int*)((char*)(t1003) + 132) = (int)(t1004);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 136) = (int)(t1024);
    *(int*)((char*)(t1003) + 140) = (int)(t1004);
    int* hs_p1 = (int*)((char*)(t1003) + 168);
    *hs_p1 = (int)(t1004);
    *(int*)((char*)(t1003) + 172) = (int)(t1004);
    t3 = (int)(t1003 + (int)144);
    memset((void*)(t3), (int)((int)0), (unsigned int)((int)24));
    if (a4 == t1004) {
        a4 = (int)FUN_008859d0();
    }
    *(int*)((char*)(t1003)) = (int)(a4);
    *(int*)((char*)(t1003) + 16) = (int)(a4);
    *(int*)((char*)(t1003) + 36) = (int)(a4);
    *(int*)((char*)(t1003) + 56) = (int)(a4);
    *(int*)((char*)(t1003) + 76) = (int)(a4);
    *(int*)((char*)(t1003) + 96) = (int)(a4);
    *(int*)((char*)(t1003) + 116) = (int)(a4);
    *(int*)((char*)(t1003) + 136) = (int)(a4);
    t1032 = (int)(t1003);
    return (int)(t1032);
}

// 0x00899480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
#include <string.h>
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];

struct il2c_m1_00899480 {
    __forceinline void f() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            if (t1054 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)(t1054));
            }
        }
    }
};

// @ 0x00899480
extern "C" void __fastcall FUN_00899480(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1025;
    int t1027;
    int t1058;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1053;
    int t28;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)4);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)(t1004) - 4))));
        }
        t1010 = (int)(*(int*)((char*)(t1003) + 4));
        int* il2c_l = (int*)(t1010) - 1;
        t1012 = (int)((char*)il2c_l - (char*)((int)(a4)));
        t1016 = (int)((int*)(t1010) - (il2c_l - (int*)((int)(a4))));
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1016, (int)(a4), t1012);
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(t1008)))));
        *(int*)((char*)(t1003) + 4) += (int)4;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1027 = (int)(t1025 >> (int)2);
    if ((unsigned int)(t1027) > (unsigned int)0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = (int)((int)1);
    }
    if (t1058 != (int)0) {
        t1029 = (int)(t1058 + t1058);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)((int)operator new[]((unsigned int)(t1030), (char const *)((int)g_013f2150), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
        t1034 = (int)(t1031);
    } else {
        t1034 = (int)((int)0);
    }
    t1035 = (int)(*(int*)((char*)(t1003)));
    t1037 = (int)((int)(a4));
    t1043 = (int)((int*)memcpy((void*)(t1034), (const void*)(t1035), (unsigned int)((char*)(t1037) - (char*)(t1035))) + ((int*)(t1037) - (int*)(t1035)));
    if (t1043 != (int)0) {
        *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
    }
    t1046 = (int)(*(int*)((char*)(t1003) + 4));
    t1053 = (int)((int*)memcpy((void*)((t1043 + (int)4)), (const void*)((int)(a4)), (unsigned int)((char*)(t1046) - (char*)((int)(a4)))) + ((int*)(t1046) - (int*)((int)(a4))));
    ((il2c_m1_00899480*)(t1003))->f();
    *(int*)((char*)(t1003)) = (int)(t1034);
    t28 = (int)(t1058 * (int)4);
    *(int*)((char*)(t1003) + 4) = (int)(t1053);
    *(int*)((char*)(t1003) + 8) = (int)(((int)(t1034 + t28)));
    return;
}

// 0x008996d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
int * FUN_00c7ea30(int *, int *, int *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" void __cdecl do_copy_00edba80(...);

struct il2c_m1_008996d0 {
    __forceinline void f() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if (t1050 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)(t1050));
            }
        }
    }
};

// @ 0x008996d0
extern "C" void __fastcall FUN_008996d0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1054;
    int t1055;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            char* op1 = il2c_s1 + 12;
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(op1))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-16));
        do_copy_00edba80((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1024 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1024 >> (int)4);
    if ((unsigned int)(t1025) > (unsigned int)0) {
        t1026 = (int)(t1025 + t1025);
    } else {
        t1026 = (int)((int)1);
    }
    if (t1026 != (int)0) {
        t1027 = (int)(t1026);
        t1029 = (int)((int)operator new[]((unsigned int)(((int)(t1027) * 16)), (char const *)((int)g_013f2150), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)(t1003)));
    t1036 = (int)((int)::FUN_00c7ea30((int *)(t1033), (int *)(a4), (int *)(t1032)));
    if (t1036 != (int)0) {
        *(int*)((char*)(t1036)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1036) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1036) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        t1043 = (int)(*(int*)((char*)(a8) + 12));
        *(int*)((char*)(t1036) + 12) = (int)(t1043);
    }
    t1045 = (int)(t1036 + (int)16);
    t1044 = (int)(*(int*)((char*)(t1003) + 4));
    t1046 = (int)((int)::FUN_00c7ea30((int *)(a4), (int *)(t1044), (int *)(t1045)));
    t1049 = (int)(t1046);
    ((il2c_m1_008996d0*)(t1003))->f();
    t1054 = (int)(t1026 * (int)16);
    t1055 = (int)(t1054 + t1032);
    *(int*)((char*)(t1003) + 4) = (int)(t1049);
    *(int*)((char*)(t1003) + 8) = (int)(t1055);
    *(int*)((char*)(t1003)) = (int)(t1032);
    return;
}

// ---- Typesetter::SubstituteEllipsis
// The parts of EASTL's vector::resize that retail inlines there; the fill-inserts are out of line.
struct GlyphVec_s008931d0 {
    uint16_t* mpBegin;
    uint16_t* mpEnd;
    uint16_t* mpCapacity;
    void insert(uint16_t* pos, unsigned n, const uint16_t& v);                      // 0x008931d0
};
struct WordVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    void DoInsertValues(unsigned* position, unsigned n, const unsigned& value);     // 0x00886de0
};
static __forceinline void ResizeGlyphIds(GlyphVec_s008931d0& v, unsigned n)
{
    const unsigned size = (unsigned)(v.mpEnd - v.mpBegin);
    if (n > size) {
        uint16_t value = 0;
        v.insert(v.mpEnd, n - size, value);
    } else {
        uint16_t* const first = v.mpBegin + n;
        uint16_t* const last = v.mpEnd;
        memcpy(first, last, (char*)v.mpEnd - (char*)last);
        v.mpEnd -= (last - first);
    }
}
static __forceinline void ResizeIndices(WordVector& v, unsigned n)
{
    const unsigned size = (unsigned)(v.mpEnd - v.mpBegin);
    if (n > size) {
        unsigned value = 0;
        v.DoInsertValues(v.mpEnd, n - size, value);
    } else {
        unsigned* const first = v.mpBegin + n;
        unsigned* const last = v.mpEnd;
        memcpy(first, last, (char*)v.mpEnd - (char*)last);
        v.mpEnd -= (last - first);
    }
}
static __forceinline GlyphInfo* CopyGlyphInfo(const GlyphInfo* first, const GlyphInfo* last, GlyphInfo* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
static __forceinline void DestroyGlyphInfo(GlyphInfo* first, GlyphInfo* last)
{
    for (; first < last; ++first)
        first->~GlyphInfo();
}
static __forceinline void ResizeGlyphInfo(ResizableVec<GlyphInfo>& v, unsigned n)
{
    const unsigned size = (unsigned)(v.mpEnd - v.mpBegin);
    if (n > size) {
        const unsigned value[2] = { 0, 0 };
        v.insert(v.mpEnd, n - size, *(const GlyphInfo*)value);
    } else {
        GlyphInfo* const first = v.mpBegin + n;
        GlyphInfo* const last = v.mpEnd;
        DestroyGlyphInfo(CopyGlyphInfo(last, v.mpEnd, first), v.mpEnd);
        v.mpEnd -= (last - first);
    }
}
// Typesetter::SetGlyphLayoutInfo (0x00897830) as retail inlines it.
static __forceinline void PlaceGlyph(GlyphLayoutInfo& info, const float& penX, const EA::Text::GlyphMetrics& metrics,
                                     const LayoutSettings& settings)
{
    info.mfPenX = penX;
    info.mfPenY = 0.0f;
    info.mfX1 = penX + metrics.mfHBearingX;
    info.mfY1 = -(settings.mfYScale * metrics.mfHBearingY);
    info.mfX2 = (metrics.mfSizeX + metrics.mfHBearingX) + penX;
    info.mfY2 = -((metrics.mfHBearingY - metrics.mfSizeY) * settings.mfYScale);
    info.mfAdvance = metrics.mfHAdvanceX;
}

// Cuts the line off with an ellipsis glyph: it replaces the last cluster start that leaves room for it.
// @ 0x0089cf80
void EA::Text::Typesetter::SubstituteEllipsis()
{
    if (!mLineLayout.mAnalysisInfoArray.empty()) {
        const AnalysisInfo* const pAnalysisInfo = mLineLayout.mAnalysisInfoArray.begin();
        GlyphMetrics metrics;
        wchar_t ellipsis = 0x2026;
        uint16_t glyphIds[4];
        uint32_t glyphIdCount = 0;
        GlyphLayoutInfo layout;
        layout.mpFont = pAnalysisInfo->mpFont;
        GetGlyphsForChar(&ellipsis, 1, pAnalysisInfo, glyphIds, glyphIdCount, L"_", 1);

        layout.mpFont->GetGlyphMetrics(glyphIds[0], metrics);
        PlaceGlyph(layout, 0.0f, metrics, mLayoutSettings);
        float penX = layout.mfPenX;

        GlyphInfo info;
        info.mGJC = kGJCNone;
        info.mbGlyphIsObject = 0;
        info.mClusterPosition = 0;
        info.mClusterSize = 1;
        info.mClusterBreakable = 0;
        info.mCharCount = 1;
        info.mDirection = 0;

        uint32_t index = 0;
        const float& space = mfLayoutSpace - layout.mfAdvance;
        for (uint32_t i = mLineLayout.mGlyphLayoutInfoArray.size() - 1, end = mLineLayout.mGlyphLayoutInfoArray.size(); i < end; --i) {
            if (mLineLayout.mGlyphInfoArray[i].mClusterPosition == 0 && mLineLayout.mGlyphLayoutInfoArray[i].mfPenX <= space) {
                index = i;
                penX = mLineLayout.mGlyphLayoutInfoArray[i].mfPenX;
                break;
            }
        }

        info.mDirection = mLineLayout.mGlyphInfoArray[index].mDirection;
        layout.mfPenX = penX;
        layout.mfX1 += layout.mfPenX;
        layout.mfX2 += layout.mfPenX;
        mLineLayout.mGlyphArray[index] = glyphIds[0];
        mLineLayout.mGlyphInfoArray[index] = info;
        mLineLayout.mGlyphLayoutInfoArray[index] = layout;

        const uint32_t count = index + 1;
        ResizeGlyphIds((GlyphVec_s008931d0&)mLineLayout.mGlyphArray, count);
        ResizeGlyphInfo((ResizableVec<GlyphInfo>&)mLineLayout.mGlyphInfoArray, count);
        ((ResizeGlyphLayout&)mLineLayout.mGlyphLayoutInfoArray).resize(count);
        ResizeIndices((WordVector&)mLineLayout.mCharIndexArray, count);

        for (uint32_t i = mLineLayout.mGlyphIndexArray.size() - 1, end = mLineLayout.mGlyphIndexArray.size(); i < end; --i) {
            if (mLineLayout.mGlyphIndexArray[i] <= index)
                break;
            mLineLayout.mGlyphIndexArray[i] = index;
        }
    }
}

// ---- Typesetter::UpdateLineState
struct TextRun_s00898820 {
    const wchar_t* mpText;
    uint32_t       mnTextSize;
};
namespace EA { namespace Text {
class CharacterBreakIterator {
public:
    uint32_t GetNextCharBreak();                // 0x00888240
};
}}  // namespace EA::Text
class BreakIterator_s00898820 {
public:
    __forceinline BreakIterator_s00898820(const TextRun_s00898820* pTextRunArray, uint32_t nTextRunArraySize)
    {
        SetTextRunArray(pTextRunArray, nTextRunArraySize, 0, 0, 0xffffffff);
        mpLayoutContext = 0;
    }
    void SetTextRunArray(const TextRun_s00898820* pArray, uint32_t nArraySize, uint32_t a, uint32_t b, uint32_t c);  // 0x0088f790
    uint32_t SetPosition(uint32_t position);                                                                         // 0x00888220

    uint32_t    mIterator[7];                   // +0x00  TextRunIterator
    const void* mpLayoutContext;                // +0x1c
};
enum { kLineBreakAllowable_s00898820 = 2 | 4 | 8, kLineBreakHard_s00898820 = 8 };
class LineBreakIterator_s00898820 : public BreakIterator_s00898820 {
public:
    __forceinline LineBreakIterator_s00898820(const TextRun_s00898820* pTextRunArray, uint32_t nTextRunArraySize)
        : BreakIterator_s00898820(pTextRunArray, nTextRunArraySize), mLineBreakType(0) {}
    uint32_t GetNextLineBreak(int lineBreakFlags);                                                                   // 0x00888ef0

    int mLineBreakType;                         // +0x20
};

// Decides whether the characters laid out so far fill the line, and where it breaks: at the last line break that fits,
// or inside a word when the wrap mode asks for it.
// @ 0x00898820
void EA::Text::Typesetter::UpdateLineState()
{
    uint32_t prevBreak = 0;
    const uint32_t count = mLineLayout.mCharArray.length();
    if (count) {
        const TextRun_s00898820 textRun = { mLineLayout.mCharArray.mpBegin, count };
        LineBreakIterator_s00898820 lineBreaks(&textRun, 1);
        const float space = mfLayoutSpace;
        float prevWidth = 0.0f;

        TextWrap wrap;
        if (mbEllipsize)
            wrap = kTWNone;
        else if (mLayoutSettings.mTextStyleDefault.mTextWrap == kTWWrap)
            wrap = kTWEmergency;
        else
            wrap = mLayoutSettings.mTextStyleDefault.mTextWrap;

        uint32_t lineBreak;
        float width;
        do {
            lineBreak = lineBreaks.GetNextLineBreak(kLineBreakAllowable_s00898820);
            width = ((ns00898390::S898390*)this)->get(lineBreak);
            if (width > space && wrap != kTWNone) {
                if (wrap == kTWHard) {
                    mLineLayout.mLineMetrics.mnLineLength = lineBreak;
                    mLineLayout.mLineMetrics.mfSpace = width;
                } else if (wrap == kTWSoft || (wrap == kTWEmergency && prevBreak == 0)) {
                    uint32_t lineLength = lineBreak;
                    float lineWidth = width;
                    BreakIterator_s00898820 charBreaks(&textRun, 1);
                    charBreaks.SetPosition(prevBreak);
                    while (prevBreak < count) {
                        const uint32_t charBreak = ((CharacterBreakIterator&)charBreaks).GetNextCharBreak();
                        const float charWidth = ((ns00898390::S898390*)this)->get(charBreak);
                        if (charWidth > space) {
                            mLineLayout.mLineMetrics.mnLineLength = lineLength;
                            mLineLayout.mLineMetrics.mfSpace = lineWidth;
                            break;
                        }
                        lineLength = charBreak;
                        lineWidth = charWidth;
                    }
                } else if (prevBreak > 0) {
                    mLineLayout.mLineMetrics.mnLineLength = prevBreak;
                    mLineLayout.mLineMetrics.mfSpace = prevWidth;
                } else {
                    mLineLayout.mLineMetrics.mnLineLength = 0;
                    mLineLayout.mLineMetrics.mfSpace = 0.0f;
                    mLineState = kLineStatePartial;
                    return;
                }
                mLineState = kLineStateFull;
                return;
            }
            if (lineBreak != count && lineBreaks.mLineBreakType == kLineBreakHard_s00898820) {
                mLineLayout.mLineMetrics.mnLineLength = lineBreak;
                mLineState = kLineStateFull;
                mLineLayout.mLineMetrics.mfSpace = width;
                return;
            }
            prevBreak = lineBreak;
            prevWidth = width;
        } while (lineBreak < count);

        mLineLayout.mLineMetrics.mnLineLength = lineBreak;
        mLineState = kLineStatePartial;
        mLineLayout.mLineMetrics.mfSpace = width;
    }
}
