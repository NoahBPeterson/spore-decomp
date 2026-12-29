// src/game/UTFSpore_Win32/PickingContext.cpp -- migrated from slice(s) s008edc30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/PickingContext.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/XHTML/Layout/Page.h"
#include "EA/Text/Typesetter.h"
#include <intrin.h>
namespace ns0089d3b0 {
struct Typesetter_lift {  // defined in UTFSpore_Win32/EATextTypesetter.cpp
    Typesetter_lift(void* allocator);  // 0x0089d820
};
}
namespace SP {
struct cSPEditorBlock {  // defined in SPGonzago/SPClassGetters.cpp
    int GetBlockComplexity() const;  // 0x00897690
}; }
struct Rec12;
struct Rec12Vector {  // defined in SPAudio/AudioSystem.cpp
    void DoInsertValue(Rec12*, Rec12 const*);  // 0x00a27910
};
double iat_floor(double);  // 0x011e0906
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s008edc30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace XHTML {
namespace Layout {
struct Vec2 {
    float x, y;
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct FloatRectArg {                      // a 16-byte float rect passed by value
    float x0, y0, x1, y1;
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct FloatEntry {                 // 0x74
    uint32_t mPad00[0x54 / 4];      // +0x00
    int      mKind;                 // +0x54
    uint32_t mPad58;                // +0x58
    FloatEntry* mpNext;             // +0x5c
    uint32_t mPad60;                // +0x60
    float    mSizeBig;              // +0x64
    float    mSizeSmall;            // +0x68
    float    mSizeOther;            // +0x6c
    float    mMaxY;                 // +0x70
    uint32_t mPad74;
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct TranslationEntry {           // 0x0c
    int mValue;                     // +0x00
    int mIndex;                     // +0x04
    int mExtra;                     // +0x08
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct TranslationVector {          // eastl vector<TranslationEntry>, 0x14
    TranslationEntry* mpBegin;      // +0x00
    TranslationEntry* mpEnd;        // +0x04
    TranslationEntry* mpCapacity;   // +0x08
    uint32_t mAllocator[2];         // +0x0c
    TranslationEntry* erase(TranslationEntry* first, TranslationEntry* last);   // 0x009e0480
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct VectorOps {
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void  __fastcall Scroll_SetViewport(void* self, int, float a, float b, float c); // 0x00897640
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
int   __fastcall Scroll_GetState(void* self, int);               // 0x0089cf10
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void  __fastcall Scroll_Stop(void* self, int, int);              // 0x0089c5d0
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void  __fastcall Scroll_End(void* self, int, int);               // 0x0089cdf0
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
struct ScrollBaseInit {
    void Construct(int a)
    {
        ((ns0089d3b0::Typesetter_lift*)this)->ns0089d3b0::Typesetter_lift::Typesetter_lift((void*)a);
    }
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void  __fastcall RectHitTest(void* node, int, float a, float b, void* out,
                             int c, int d);                      // 0x008e69b0
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
void* __fastcall Page_Rect(void* rootStyle, int, float x, float y, float a, int b,
                           int c, int d, void* out);             // 0x00897e00
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
float __cdecl DblToFlt(double v);                                // 0x013cc4bc
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class PickingContext { public:                     // 0xb84
    int      mVtbl0000;                     // +0x0000
    uint32_t mPad04[8];                     // +0x0004
    void*    mpNode24;                      // +0x0024
    uint32_t mPad28[5];                     // +0x0028
    void*    mpLayout3c;                    // +0x003c
    int      mVal40;                        // +0x0040
    TranslationVector mBlocks44;            // +0x0044
    uint32_t mPad58[(0x264 - 0x58) / 4];
    int      mVal264;                       // +0x0264
    uint32_t mPad268[(0x530 - 0x268) / 4];
    float    mX530;                         // +0x0530
    float    mY534;                         // +0x0534
    float    mX538;                         // +0x0538
    float    mY53c;                         // +0x053c
    int      mVal540;                       // +0x0540
    float    mX544;                         // +0x0544
    float    mY548;                         // +0x0548
    float    mW54c;                         // +0x054c
    float    mH550;                         // +0x0550
    float    mMarginX554;                   // +0x0554
    float    mMarginY558;                   // +0x0558
    float    mExtra55c;                     // +0x055c
    int      mCount560;                     // +0x0560
    TranslationEntry* mVecBegin564;         // +0x0564
    TranslationEntry* mVecEnd568;           // +0x0568
    TranslationEntry* mVecCap56c;           // +0x056c
    uint32_t mPad570;                       // +0x0570
    void*    mpInline574;                   // +0x0574
    uint32_t mPad578[(0xb7c - 0x578) / 4];
    FloatEntry* mpFloatHeadB7c;             // +0x0b7c
    FloatEntry* mpFloatTailB80;             // +0x0b80

    PickingContext(const Vec2* screenRect);
    PickingContext(const PickingContext& src);
    void RefreshMargins();
    void SetContextRect(const float* rect);
    void SetContextRectRelative(FloatRectArg r);
    void PlaceFloat(FloatEntry* entry);
    static TranslationEntry* lower_bound(TranslationEntry* first, TranslationEntry* last,
                                         const int* value);
    char Flush(void* arg);
    char FlushAll(void* arg);
    void PickTextItem(void* item, int a);
};
}
}
}
template <typename T> inline const T& tmax(const T& a, const T& b) { return (a < b) ? b : a; }
// ---- items of slice s008edc30 end

// @ 0x008eddb0
void EA::XHTML::Layout::PickingContext::RefreshMargins()
{
    mMarginX554 = mX544;
    mMarginY558 = mW54c;
    EA::XHTML::Layout::FloatEntry* e = mpFloatHeadB7c;
    while (e) {
        if (e->mKind == 1) {
            float v = e->mSizeOther + mX544;
            mMarginX554 = tmax(mMarginX554, v);
        } else {
            float v = e->mSizeBig + mX544;
            mMarginY558 = tmax(mMarginY558, v);
        }
        e = e->mpNext;
    }
}

// @ 0x008ede40
void EA::XHTML::Layout::PickingContext::SetContextRect(const float* rect)
{
    mX544 = rect[0];
    mY548 = rect[1];
    mW54c = rect[2];
    mH550 = rect[3];
    RefreshMargins();
    mX538 = mX530 - mX544;
    mY53c = mY534 - mY548;
}

// @ 0x008edeb0
void EA::XHTML::Layout::PickingContext::SetContextRectRelative(EA::XHTML::Layout::FloatRectArg r)
{
    float dx = mX544;
    float dy = mY548;
    r.x0 = dx + r.x0;
    r.y0 = dy + r.y0;
    r.x1 = dx + r.x1;
    r.y1 = dy + r.y1;
    mX544 = r.x0;
    mY548 = r.y0;
    mW54c = r.x1;
    mH550 = r.y1;
    RefreshMargins();
    mX538 = mX530 - mX544;
    mY53c = mY534 - mY548;
}

// @ 0x008edf60
void EA::XHTML::Layout::PickingContext::PlaceFloat(EA::XHTML::Layout::FloatEntry* entry)
{
    EA::XHTML::Layout::FloatEntry** head = &mpFloatHeadB7c;
    entry->mpNext = 0;
    if (*head == 0) {
        *head = entry;
    } else {
        mpFloatTailB80->mpNext = entry;
    }
    mpFloatTailB80 = entry;
    while (*head) {
        EA::XHTML::Layout::FloatEntry* e = *head;
        float y = mExtra55c;
        y += mY548;
        if (y >= e->mMaxY)
            *head = e->mpNext;
        else
            head = &e->mpNext;
    }
    RefreshMargins();
}

// @ 0x008edfc0
EA::XHTML::Layout::TranslationEntry* EA::XHTML::Layout::PickingContext::lower_bound(EA::XHTML::Layout::TranslationEntry* first, EA::XHTML::Layout::TranslationEntry* last, const int* value)
{
    int count = (int)((char*)last - (char*)first) / (int)sizeof(EA::XHTML::Layout::TranslationEntry);
    while (count > 0) {
        int half = count >> 1;
        EA::XHTML::Layout::TranslationEntry* mid = first + half;
        if ((unsigned int)mid->mExtra < (unsigned int)*value) {
            first = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return first;
}

struct TVecView { EA::XHTML::Layout::TranslationEntry* mpBegin; EA::XHTML::Layout::TranslationEntry* mpEnd;
    EA::XHTML::Layout::TranslationEntry* begin() { return mpBegin; } EA::XHTML::Layout::TranslationEntry* end() { return mpEnd; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); } };
inline void* NodeOf(EA::XHTML::Layout::TranslationEntry* p) { return (void*)p->mValue; }
struct Pt2 { float x, y; Pt2(float a, float b) : x(a), y(b) {} };
namespace EA {
template <typename T> class Point2DT;
namespace XHTML {
namespace DOM { class Element; }
namespace Layout {
struct PickResult {  // defined in UTFSpore_Win32/Table.cpp
    void Set(DOM::Element* node, unsigned int a2, void* a3, EA::Point2DT<float>* pos);  // 0x008e69b0
};
}
}
}
struct PickResultView8e69b0 : EA::XHTML::Layout::PickResult {
    void Set(void* node, unsigned a2, unsigned a3, Pt2* pos)
    {
        PickResult::Set((EA::XHTML::DOM::Element*)node, a2, (void*)a3, (EA::Point2DT<float>*)pos);
    }
};
struct Typesetter_0089c5d0 { void BeginLine(bool bAdvance); };  // 0x0089c5d0, EATextTypesetter.cpp
struct Typesetter_s0089cf10 { int ProcessLine(); };             // 0x0089cf10, EATextTypesetter.cpp
static __forceinline void NextLine(EA::Text::Typesetter* ts, bool bAdvance)
{
    ((Typesetter_0089c5d0*)ts)->BeginLine(bAdvance);
}
static __forceinline int ProcessLine(EA::Text::Typesetter* ts)
{
    return ((Typesetter_s0089cf10*)ts)->ProcessLine();
}
extern "C" __declspec(dllimport) double __cdecl ceil(double);
// @ 0x008ee010
char EA::XHTML::Layout::PickingContext::Flush(void* arg)
{
    EA::Text::Typesetter* ts = (EA::Text::Typesetter*)this;
    char* ll = (char*)&ts->GetLineLayout();
    ts->SetLayoutSpace(mMarginY558 - mMarginX554, mMarginX554, mExtra55c);
    while (ProcessLine(ts) == 1) {
        ts->FinalizeLine();
        float a = (float)ceil(*(float*)(ll + 0xa0));
        float y = mExtra55c + (a - (float)iat_floor(*(float*)(ll + 0xa4)));
        mExtra55c = y;
        if (mY53c >= 0.0f && y > mY53c) {
            EA::Text::GlyphSide side;
            unsigned pos = ((EA::Text::LineLayout*)ll)->GetTextPositionFromDisplayPosition(
                mX530, mY53c, true, (EA::Text::PickType)0, side, (EA::Text::Direction)0);
            TVecView* v = (TVecView*)&mVecBegin564;
            if (v->size() == 0)
                return 0;
            _ReadWriteBarrier();
            int base = mCount560;
            int key = base + pos + 1;
            EA::XHTML::Layout::TranslationEntry* first = v->begin();
            EA::XHTML::Layout::TranslationEntry* it = lower_bound(first, v->end(), &key);
            if (it == first)
                return 0;
            ((PickResultView8e69b0*)arg)->Set(NodeOf(--it), 0, it->mIndex - it->mExtra + base + pos, &Pt2(0.0f, 0.0f));
            return 1;
        }
        mCount560 += (*(int*)(ll + 8) - *(int*)(ll + 4)) >> 1;
        EA::XHTML::Layout::FloatEntry** head = &mpFloatHeadB7c;
        char changed = 0;
        while (*head) {
            EA::XHTML::Layout::FloatEntry* e = *head;
            if (mY548 + mExtra55c >= e->mMaxY) {
                *head = e->mpNext;
                changed = 1;
            } else {
                head = &e->mpNext;
            }
        }
        if (changed)
            RefreshMargins();
        ts->SetLayoutSpace(mMarginY558 - mMarginX554, mMarginX554, mExtra55c);
        NextLine(ts, false);
    }
    return 0;
}

// @ 0x008ee240
EA::XHTML::Layout::PickingContext::PickingContext(const EA::XHTML::Layout::Vec2* screenRect)
{
    ((ns0089d3b0::Typesetter_lift*)this)->ns0089d3b0::Typesetter_lift::Typesetter_lift((void *)0);
    mX530 = *(float*)(char*)screenRect;
    mY534 = *(float*)((char*)screenRect + 4);
    mX538 = *(float*)(char*)screenRect;
    mY53c = *(float*)((char*)screenRect + 4);
    char* op2 = (char*)this + 1344;
    *(int*)op2 = 0;
    *(float*)(op2 + 4) = (float)0;
    *(float*)(op2 + 8) = (float)0;
    *(float*)(op2 + 12) = (float)0;
    *(float*)(op2 + 16) = (float)0;
    mCount560 = 0;
    mMarginX554 = (float)0;
    mMarginY558 = (float)0;
    mExtra55c = (float)0;
    char* op1 = (char*)this + 1380;
    *(int*)(op1 + 16) = (int)(((int)((int)this + 1404)));
    *(int*)(op1 + 4) = (int)((int)(*(int*)(op1 + 16)));
    *(int*)op1 = (int)(((int)((int)this + 1404)));
    *(int*)(op1 + 8) = ((int)(*(int*)op1) + 1536);
    *(int*)&mpFloatHeadB7c = 0;
    *(int*)&mpFloatTailB80 = (int)((int)(*(int*)&mpFloatHeadB7c));
    int t1014 = (int)this;
}

struct C_0089d820_s008ee2f0 { void FUN_0089d820(unsigned int); };
// @ 0x008ee2f0
EA::XHTML::Layout::PickingContext::PickingContext(const EA::XHTML::Layout::PickingContext& src)
{
    ((ns0089d3b0::Typesetter_lift*)((C_0089d820_s008ee2f0*)this))->ns0089d3b0::Typesetter_lift::Typesetter_lift((void *)0);
    int t1007 = *(int*)((char*)((int)((int)&src)) + 1344);
    mX530 = *(float*)((char*)((int)((int)&src)) + 1328);
    mY534 = *(float*)((char*)((int)((int)&src)) + 1332);
    float* hs_p3 = (float*)((char*)this + 1336);
    *hs_p3 = *(float*)((char*)((int)((int)&src)) + 1328);
    float* hs_p2 = (float*)((char*)this + 1340);
    *hs_p2 = *(float*)((char*)((int)((int)&src)) + 1332);
    mVal540 = t1007;
    mX544 = *(float*)((char*)((int)((int)&src)) + 1348);
    mY548 = *(float*)((char*)((int)((int)&src)) + 1352);
    mW54c = *(float*)((char*)((int)((int)&src)) + 1356);
    mH550 = *(float*)((char*)((int)((int)&src)) + 1360);
    float* hs_p1 = (float*)((char*)this + 1364);
    *hs_p1 = (float)0;
    mMarginY558 = (float)0;
    mExtra55c = (float)0;
    mCount560 = 0;
    char* op1 = (char*)this + 1380;
    *(int*)(op1 + 16) = (int)(((int)((int)this + 1404)));
    *(int*)(op1 + 4) = (int)(((int)((int)this + 1404)));
    *(int*)op1 = (int)(((int)((int)this + 1404)));
    *(int*)(op1 + 8) = ((int)(*(int*)op1) + 1536);
    mX538 = ((float)(mX530 - (float)mX544));
    mpFloatHeadB7c = 0;
    mpFloatTailB80 = 0;
    mY53c = (mY534 - (float)mY548);
    int t1016 = (int)this;
}

// @ 0x008ee400
void EA::XHTML::Layout::PickingContext::PickTextItem(void* item, int a)
{
    EA::XHTML::Layout::TranslationVector* vec =
        (EA::XHTML::Layout::TranslationVector*)&mVecBegin564;
    EA::XHTML::Layout::TranslationEntry* slot = vec->mpEnd;
    if (slot < vec->mpCapacity) {
        vec->mpEnd = slot + 1;
        _ReadWriteBarrier();
        if (slot != 0) {
            *slot = EA::XHTML::Layout::TranslationEntry();
        }
    } else {
        EA::XHTML::Layout::TranslationEntry tmp =
            EA::XHTML::Layout::TranslationEntry();
        ((Rec12Vector*)vec)->DoInsertValue((Rec12*)vec->mpEnd, (Rec12 const*)&tmp);
    }
    void* pItem = item;
    mVecEnd568[-1].mValue = mVal540;
    mVecEnd568[-1].mIndex = *(int*)((char*)pItem + 0x14);
    EA::XHTML::Layout::TranslationEntry* e = mVecEnd568 - 1;
    e->mExtra = ((SP::cSPEditorBlock*)this)->GetBlockComplexity();
    ((EA::Text::Typesetter*)this)->AddStyleChange((EA::Text::TextStyle const*)a);
    ((EA::Text::Typesetter*)this)->AddTextRun(
        (const wchar_t*)*(int*)((char*)pItem + 0x18),
        *(unsigned int*)((char*)pItem + 0x1c));
}

// @ 0x008ee4a0
char EA::XHTML::Layout::PickingContext::FlushAll(void* arg)
{
    EA::Text::Typesetter* ts = (EA::Text::Typesetter*)this;
    char* ll = (char*)&ts->GetLineLayout();
    ts->SetLayoutSpace(mMarginY558 - mMarginX554, mMarginX554, mExtra55c);
    while (ts->GetLineState() != 2) {
        ts->FinalizeLine();
        float top = mExtra55c;
        float a = (float)ceil(*(float*)(ll + 0xa0));
        float y = mExtra55c + (a - (float)iat_floor(*(float*)(ll + 0xa4)));
        mExtra55c = y;
        if (mY53c >= top && y > mY53c) {
            EA::Text::GlyphSide side;
            unsigned pos = ((EA::Text::LineLayout*)ll)->GetTextPositionFromDisplayPosition(
                mX530, mY53c, true, (EA::Text::PickType)0, side, (EA::Text::Direction)0);
            if (pos >= *(unsigned*)(ll + 0x90))
                break;
            TVecView* v = (TVecView*)&mVecBegin564;
            if (v->size() == 0)
                break;
            _ReadWriteBarrier();
            int base = mCount560;
            int key = base + pos + 1;
            EA::XHTML::Layout::TranslationEntry* first = v->begin();
            EA::XHTML::Layout::TranslationEntry* it = lower_bound(first, v->end(), &key);
            if (it == first)
                break;
            ((PickResultView8e69b0*)arg)->Set(NodeOf(--it), 0, it->mIndex - it->mExtra + base + pos, &Pt2(0.0f, 0.0f));
            return 1;
        }
        mCount560 += (*(int*)(ll + 8) - *(int*)(ll + 4)) >> 1;
        EA::XHTML::Layout::FloatEntry** head = &mpFloatHeadB7c;
        char changed = 0;
        while (*head) {
            EA::XHTML::Layout::FloatEntry* e = *head;
            if (mY548 + mExtra55c >= e->mMaxY) {
                *head = e->mpNext;
                changed = 1;
            } else {
                head = &e->mpNext;
            }
        }
        if (changed)
            RefreshMargins();
        ts->SetLayoutSpace(mMarginY558 - mMarginX554, mMarginX554, mExtra55c);
        NextLine(ts, false);
    }
    ts->Reset(true);
    reinterpret_cast<EA::XHTML::Layout::TranslationVector*>(&mVecBegin564)->erase(mVecBegin564, mVecEnd568);
    mCount560 = 0;
    return 0;
}
