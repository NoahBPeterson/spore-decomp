// src/game/UTFSpore_Win32/TextEdit.cpp -- migrated from slice(s) s00989870, s0098d630, s0098c880, s0098b910, s009886d0, s0098e3a0, s0098a820, s0096e3a0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/TextEdit.obj.  Types, members and virtual calls use the canonical headers under
// src/game/include where retail layout agrees, with a retail-layout Window base where dev Window (0x1f8) differs from
// retail Window (0x20c).  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "sse_helpers.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include "EA/COM/IUnknown32.h"
#include "EA/RectT.h"
#include "EA/Stopwatch.h"
#include "EA/Text/FontServer.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/TextStyle.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/UTFWinControls/IWinTextEdit.h"
#include "SP/GameNounManagerHelpers.h"
#include "eastl/deque.h"
#include "eastl/string.h"
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char vtbl_cEditorResource[];
bool LanguageEquals(void const *, wchar_t const *);
namespace EA { namespace Text { class FontServer; }}
namespace EA { namespace Text { EA::Text::FontServer * GetFontServer(bool); }}
struct FontSet_s008985b0;
void GetMaxFontMetrics(FontSet_s008985b0 *, float *, float *);
struct Batch2D;
struct IRenderMode;
struct WindowIface_s0095_fa40 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void SetBaseStyle(int);  // 0x0095fa40
};
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    void End2D();                    // 0x0095bb20
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
struct DropShadowText {  // defined in UTFSpore_Win32/DropShadowDescriptor.cpp
    void draw(int* sink, void* a, void* glyphs, unsigned count, unsigned color, short flag, unsigned char mode);  // 0x0096e740
};
struct UIMessage;
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct cSPUIPosseItem_s00e2_4700 {  // defined in UTFSpore_Win32/_at_00950000.cpp
    bool CustomWindowDoMessage(UIMessage*);  // 0x00950bb0
};
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    void SerUpdate();  // 0x009614a0
    virtual void SetFlag(unsigned int, bool);  // 0x00961760
    virtual bool Shutdown();  // 0x00961e80
};
void operator delete[](void*);  // 0x00f47380
struct IData_s0092_abb0;
namespace EA { namespace Clipboard { class IData; } }
namespace EA { namespace Text {
struct ParagraphBreakIterator {  // defined in UTFSpore_Win32/_at_00880000.cpp
    unsigned int GetNextParagraphBreak();  // 0x008883a0
}; } }
namespace EA { namespace Clipboard {
struct Clipboard {  // defined in UTFSpore_Win32/EAClipboard.cpp
    bool GetClipboardData(unsigned int, EA::Clipboard::IData**);  // 0x0092a8d0
}; } }
struct Clipboard_s0092_abb0 {  // defined in UTFSpore_Win32/EAClipboard.cpp
    bool SetClipboardData(IData_s0092_abb0*, bool);  // 0x0092abb0
};
unsigned int* UpperBound(unsigned int*, unsigned int*, unsigned int const*);  // 0x009212c0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
double iat_floor(double);  // 0x011e0906


#pragma intrinsic(sqrt)
extern "C" unsigned __cdecl wcslen(const wchar_t* s);
#pragma intrinsic(wcslen)
extern "C" unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)

extern "C" __declspec(dllimport) int __cdecl iswctype(unsigned short c, unsigned short mask);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, size_t);
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(uint64_t* p);
extern "C" unsigned __stdcall GetDoubleClickTime(void);

extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                                                   // 0x009512c0

typedef bool (*CharFilterHookFn)(unsigned*, const wchar_t*, int, unsigned);
CharFilterHookFn g_charFilterHook;                                                                      // 0x0166b210
extern "C" uint32_t kSerTypeTable[];                                                                          // 0x0154eea0

#define VSLOT_CAT2(a, b) a##b
#define VSLOT_CAT(a, b) VSLOT_CAT2(a, b)
#define VSLOT1 virtual void VSLOT_CAT(_vs, __COUNTER__)() = 0;
#define VSLOT2 VSLOT1 VSLOT1
#define VSLOT4 VSLOT2 VSLOT2
#define VSLOT8 VSLOT4 VSLOT4
#define VSLOT16 VSLOT8 VSLOT8

// Serialization callback types (0x0096f320, 0x009896d0)
struct SerReadTarget {
    uint32_t mReserved;
    uint8_t* mpBase;
};
struct SerReadSrc {
    uint32_t mReserved;
    uint32_t* mpValues;
};
struct SerPropDesc {
    uint32_t mHeader[3];
    uint16_t mTypeCode;
    uint16_t mFlags;
    uint32_t mOffset;
    uint32_t mCount;
};
struct SerWriteOut {
    uint32_t mTypeId;
    uint32_t* mpData;
    uint32_t mCount;
};
struct SerAllocator {
    virtual uint32_t* Alloc(uint32_t size, uint32_t align); // slot 0
};

// EA::Text helpers for types without canonical headers under src/game/include/EA/Text/
namespace EA {
namespace Text {

struct TextRun {
    const wchar_t* text;
    uint32_t length;
};

class TextRunIter {
public:
    uint32_t mIterState[5];
    uint32_t mnPosition;                                                                                       // +0x14
    uint32_t mnEndPosition;                                                                                    // +0x18
    void SetTextRunArray(const TextRun* runs, unsigned count, unsigned a, unsigned b, unsigned c);             // 0x0088f790
};

class BreakIterBase : public TextRunIter {
public:
    uint32_t mBreakState;                                                                                      // +0x1c
    unsigned SetPosition(unsigned pos);                                                                        // 0x00888220
};

class CharacterBreakIterator : public BreakIterBase {
public:
    unsigned GetNextCharBreak();                                                                               // 0x00888240
    unsigned GetPrevCharBreak();                                                                               // 0x008884b0
};

class TextStyleMgr {
public:
    const TextStyle* GetStyle(uint32_t id, int flag);                                                          // 0x00894670
};

class FontServerExt : public FontServer {
public:
    // Slot 6 (+0x18) is undeclarable in FontServer.h due to eastl::fixed_set.
    int GetFonts(const TextStyle* style, void* outSet, uint32_t a, uint32_t b, uint32_t c, int d);
};

struct FontServerVtbl {
    VSLOT4 VSLOT2
    virtual int GetFonts(const TextStyle* style, void* outSet, uint32_t a, uint32_t b, uint32_t c, int d);     // slot 6 (+0x18)
};

TextStyleMgr* GetStyleManager(bool create);                                                                    // 0x00885bd0
int LineLayoutHitTest(LineLayout* layout, float x, float y, int a, int b, int* out, int c);                     // 0x00897e00

}  // namespace Text
}  // namespace EA

namespace EA { namespace Text {
class FontSelection {  // defined in UTFSpore_Win32/EATextLayout.cpp
public:
    struct Node;
    void DoNukeSubtree(Node* node);                                                                            // 0x0088fda0
};
} }
struct FontSelectionTree {
    uint32_t mCompare;
    void*    mpSentinel;
    void*    mpBegin;
    void*    mpRoot;
    uint32_t mCount;
    uint32_t mUnused[51];
    FontSelectionTree();                                                                                       // 0x0089a570
    ~FontSelectionTree() {
        static_cast<EA::Text::FontSelection*>(static_cast<void*>(this))->DoNukeSubtree(static_cast<EA::Text::FontSelection::Node*>(mpRoot));
    }
};
typedef char sizeof_check_FontSelectionTree[(sizeof(FontSelectionTree) == 0xe0) ? 1 : -1];

struct FontSetScratch {
    uint32_t mStorage[8];
    FontSetScratch();
    ~FontSetScratch();
};

// EA::Clipboard helpers (no header under src/game/include)
namespace EA {
namespace Clipboard {

class IData {
public:
    VSLOT2
    virtual void Release();                                                                                    // 0x08
    VSLOT1
    virtual const wchar_t* GetData();                                                                          // 0x10
    virtual unsigned GetSize();                                                                                // 0x14
};

extern "C" IData* CreateTextData(const wchar_t* text, int len) throw(...);                                                           // 0x0092ab60

class ClipboardService {
public:
};

extern "C" ClipboardService* FUN_0092ad50(int which) throw(...);                                                                     // 0x0092ad50

}  // namespace Clipboard
}  // namespace EA

namespace EA {
namespace UTFWin {
class IRenderMode;
struct Batch2D;
}  // namespace UTFWin
}  // namespace EA

namespace eastl {
template <typename T>
inline const T& max_alt(const T& a, const T& b) { return (a < b) ? b : a; }

template <typename ForwardIterator, typename T, typename Compare>
ForwardIterator upper_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare) {
    int d = (int)(last - first);
    while (d > 0) {
        ForwardIterator i = first;
        int d2 = d >> 1;
        i += d2;
        if (!compare(value, *i)) {
            first = ++i;
            d -= d2 + 1;
        } else
            d = d2;
    }
    return first;
}

struct DequePtrIter : public DequeIterator<void*, void**, void*&, 64> {
    void SetSubarray(void*** pArrayPtr) {
        mpCurrentArrayPtr = pArrayPtr;
        mpBegin = *pArrayPtr;
        mpEnd = mpBegin + 64;
    }
};

struct DequePtrBase : public DequeBase<void*, allocator, 64> {
    enum Side { kSideFront, kSideBack };
    void DoInit(int nMinCapacity);                                                                             // 0x0098b830
    void DoReallocPtrArray(unsigned nAdditionalCapacity, Side allocationSide);                                 // 0x0098b700
    void PushFrontSlow(void* const& value);                                                                    // 0x0098bb60
    void Destroy();                                                                                            // 0x0098b5e0

    DequePtrBase() {
        mpPtrArray = 0;
        mnPtrArraySize = 0;
        mItBegin.mpCurrent = 0;
        mItBegin.mpBegin = 0;
        mItBegin.mpEnd = 0;
        mItBegin.mpCurrentArrayPtr = 0;
        mItEnd.mpCurrent = 0;
        mItEnd.mpBegin = 0;
        mItEnd.mpEnd = 0;
        mItEnd.mpCurrentArrayPtr = 0;
        DoInit(0);
    }

    __forceinline void* PopFront() {
        void* v = *mItBegin.mpCurrent;
        void** p = mItBegin.mpCurrent + 1;
        if (p != mItBegin.mpEnd) {
            mItBegin.mpCurrent = p;
        } else {
            if (mItBegin.mpBegin)
                operator delete[](mItBegin.mpBegin);
            mItBegin.mpBegin = *++mItBegin.mpCurrentArrayPtr;
            mItBegin.mpEnd = mItBegin.mpBegin + 64;
            mItBegin.mpCurrent = mItBegin.mpBegin;
        }
        return v;
    }

    template <typename T>
    __forceinline void PushFront(T* const& v) {
        if (mItBegin.mpCurrent != mItBegin.mpBegin) {
            void** p = mItBegin.mpCurrent - 1;
            mItBegin.mpCurrent = p;
            if (p)
                *p = v;
        } else {
            PushFrontSlow(reinterpret_cast<void* const&>(v));
        }
    }
};
}  // namespace eastl

struct RbtNode;
struct RbtreeMap {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void DoNukeSubtree(RbtNode*);  // 0x00d3b370
};
struct FixedPool { void init(unsigned char*, unsigned, unsigned, unsigned, unsigned); };  // 0x00921260
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);  // 0x00921580
namespace EA { namespace Text {
struct RectSet;
struct LineLayoutExt {  // defined in UTFSpore_Win32/EATextTypesetter.cpp
    unsigned int GetGlyphSelection(unsigned int, unsigned int, EA::Text::RectSet*);  // 0x0089c110
};
}}
namespace eastl {
struct Link { Link* mpNext; };
}
namespace eastl {
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    fixed_pool_base() : mpHead(0) {}
};
}
namespace eastl {
class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;     // +8
    void* mpPoolEnd;       // +0xc
    uint32_t mnNodeSize;   // +0x10
    __forceinline fixed_pool_with_overflow(void* pMemory)
    {
        ((::FixedPool*)this)->init((unsigned char*)pMemory, 0x80, 0x20, 4, 0);
        mpPoolBegin = pMemory;
        mpPoolEnd = (char*)pMemory + 0x80;
        mnNodeSize = 0x20;
    }
};
}
namespace EA {
namespace Text {
struct Rectangle { float mLeft, mTop, mRight, mBottom; };
}
}
namespace EA {
namespace Text {
struct RectNode { RectNode* mpRight; RectNode* mpLeft; RectNode* mpParent; unsigned char mColor; };
}
}
namespace EA {
namespace Text {
struct RectNodeV : RectNode { Rectangle mValue; };   // value at +0x10
}
}
namespace EA {
namespace Text {
typedef eastl::fixed_pool_with_overflow RectAlloc;
}
}
namespace EA {
namespace Text {
struct RectTree {
    int pad0;
    RectNode mAnchor;                  // +4
    unsigned mnSize;                   // +0x14
    RectAlloc mAlloc;                  // +0x18

    __forceinline RectTree(const RectAlloc& a)
        : mAnchor(), mnSize(0), mAlloc(a.mpHead)
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
    ~RectTree() { ((RbtreeMap*)this)->DoNukeSubtree((RbtNode*)mAnchor.mpParent); }
};
}
}
namespace EA {
namespace Text {
struct RectSet : RectTree {
    char mBuffer[0xa0];                // +0x2c, four nodes and room to align them
    __forceinline RectSet() : RectTree(RectAlloc(mBuffer)) {}
};
}
}

namespace EA {
namespace UTFWinControls {

struct TextMsg {
    uint32_t mSrcWin;
    uint32_t mDstWin;
    uint32_t type;
    uint32_t src;
    uint32_t w4;
    int length;
    const wchar_t* text;
};

struct TextValidationMsg {
    wchar_t* text;                                                                                             // +0x00
    int len;                                                                                                   // +0x04
    uint8_t validated;                                                                                         // +0x08
    uint8_t mAlign9;                                                                                           // +0x09
    uint16_t mAlignA;                                                                                          // +0x0a
    void* mMsgSrc;                                                                                             // +0x0c
    uint32_t mMsgDst;                                                                                          // +0x10
    uint32_t id;                                                                                               // +0x14
    uint32_t mMsgArg0;                                                                                         // +0x18
    uint32_t mMsgArg1;                                                                                         // +0x1c
    uint32_t mMsgArg2;                                                                                         // +0x20
    void* self;                                                                                                // +0x24
};

struct ScrollbarSizeQueryMsg {
    uint32_t mReserved;                                                                                        // +0x00
    void* mDst;                                                                                                // +0x04
    uint32_t type;                                                                                             // +0x08
    uint32_t mFlags;                                                                                           // +0x0c
    uint32_t mArg1;                                                                                            // +0x10
    uint32_t mArg2;                                                                                            // +0x14
    float* mpPreferredSize;                                                                                    // +0x18
};

struct WindowMgrIface {
    VSLOT4
    virtual bool SendMsg(void* dst, void* src, const void* msg, bool flags);                                   // 0x10
    VSLOT16
    virtual void* GetFocus(int context);                                                                       // 0x54
    virtual void SetFocus(int context, void* win);                                                             // 0x58
    virtual void ReleaseCapture(int context, void* win);                                                       // 0x5c
    VSLOT8 VSLOT2 VSLOT1
    virtual bool ColorLocalized();                                                                             // 0x8c
};

struct WindowIface {
    virtual int AddRef() = 0;                                                                                      // 0x00
    virtual int Release() = 0;                                                                                     // 0x04
    virtual ~WindowIface();                                                                                    // 0x08
    virtual void* AsInterface(uint32_t iid) = 0;                                                                   // 0x0c
    virtual WindowIface* GetParent() = 0;                                                                          // 0x10
    virtual WindowMgrIface* GetManager() = 0;                                                                      // 0x14
    VSLOT2
    virtual uint32_t GetId() = 0;                                                                                  // 0x20
    virtual uint32_t GetCursor() = 0;                                                                              // 0x24
    virtual uint32_t GetFlags() = 0;                                                                               // 0x28
    VSLOT8 VSLOT4 VSLOT1
    virtual void SetArea(const EA::RectT<float>* area) = 0;                                                        // 0x60
    VSLOT4 VSLOT1
    virtual void SetCursor(uint32_t cursor) = 0;                                                                   // 0x78
    virtual void SetFlag(uint32_t flag, bool value) = 0;                                                           // 0x7c
    virtual void SetText(const wchar_t* text) = 0;                                                                 // 0x80
    virtual void SetTextStyle(uint32_t styleId) = 0;                                                               // 0x84
    void SetBaseStyle(uint32_t id);                                                                            // 0x0095fa40
    VSLOT2
    virtual void Invalidate() = 0;                                                                                 // 0x90
    VSLOT16 VSLOT1
    virtual bool ChildAdd(void* child) = 0;                                                                        // 0xd8
    virtual void ChildRemove(void* child) = 0;                                                                     // 0xdc
    virtual void ChildDelete(void* child) = 0;                                                                     // 0xe0
    VSLOT4 VSLOT2
    virtual bool HasFocus(int context) = 0;                                                                        // 0xfc
    virtual bool HasCapture(int context) = 0;                                                                      // 0x100
    VSLOT4
    virtual void Notify(void* msg) = 0;                                                                            // 0x114
};

struct RetailWinScrollbar {
    void* Construct();                                                                                         // 0x00983790
};
struct RetailScrollbarDrawable {
    void* Construct();                                                                                         // 0x009838a0
};

struct ScrollbarSlot {
    EA::UTFWinControls::IWinScrollbar* scrollbar;                                                              // +0x00
    EA::COM::IUnknown32* drawable;                                                                             // +0x04
    int enabled;                                                                                               // +0x08
    float prefWidth;                                                                                           // +0x0c
    float prefHeight;                                                                                          // +0x10

    ScrollbarSlot() : scrollbar(0), drawable(0) {}
};

struct ScrollStatePod {
    EA::UTFWinControls::IWinScrollbar* scrollbar;
    EA::COM::IUnknown32* drawable;
    int enabled;
    float prefWidth;
    float prefHeight;
};

struct WinScrollState {
    ScrollStatePod mScrollbars[2];
    float mScrollX;
    float mScrollY;
    float mTextExtentX;
    float mTextExtentY;

    WinScrollState() {
        mScrollbars[0].scrollbar = 0;
        mScrollbars[0].drawable = 0;
        mScrollX = 0.0f;
        mScrollY = 0.0f;
        mScrollbars[1].scrollbar = 0;
        mScrollbars[1].drawable = 0;
        mTextExtentX = 0.0f;
        mTextExtentY = 0.0f;
    }
};

struct Paragraph {
    uint32_t mTextIndex;                                                                                       // +0x00
    uint32_t mTextLength;                                                                                      // +0x04
    int mTextLines;                                                                                            // +0x08
    float mExtentX;                                                                                            // +0x0c
    float mExtentY;                                                                                            // +0x10
    float mYPos;                                                                                               // +0x14
};

struct YPosComparator {
    char dummy;
    YPosComparator() : dummy(0) {}
    bool operator()(float y, const Paragraph& p) const { return y < p.mYPos; }
};
struct TextIndexComparator {
    char dummy;
    bool operator()(unsigned i, const Paragraph& p) const { return i < p.mTextIndex; }
};

const Paragraph* UpperBoundByY(const Paragraph* first, const Paragraph* last, const float& v);                 // 0x0098b650
const Paragraph* UpperBoundY(const Paragraph* first, const Paragraph* last, const float& v, YPosComparator c); // 0x0098b650
const Paragraph* UpperBoundByIndex(const Paragraph* first, const Paragraph* last, const uint32_t& v);          // 0x0098b6b0
const Paragraph* UpperBoundIndex(const Paragraph* first, const Paragraph* last, const uint32_t& v, TextIndexComparator c); // 0x0098b6b0

Paragraph* __cdecl ParagraphMoveUninitialized(const Paragraph* first, const Paragraph* last, Paragraph* dest); // 0x00989740
Paragraph* __cdecl ParagraphCopy(const Paragraph* first, const Paragraph* last, Paragraph* dest);              // 0x00989790
Paragraph* __cdecl ParagraphCopyBackward(const Paragraph* first, const Paragraph* last, Paragraph* destEnd);   // 0x009897d0

template <class T> inline const T& MinVal(const T& a, const T& b) { return (b < a) ? b : a; }
template <class T> inline const T& MaxVal(const T& a, const T& b) { return (a < b) ? b : a; }
template <class T> inline T ReloadVal(const T& v) { return *static_cast<const volatile T*>(&v); }

struct Point2 {
    float x;
    float y;
    Point2() {}
    Point2(float px, float py) : x(px), y(py) {}
    Point2(const Point2& other) : x(other.x), y(other.y) {}
};

// Copies the run mExtentX, mExtentY, mYPos of a paragraph.
static inline void CopyExtents(float* to, const float* from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
}

struct ParagraphVector {
    Paragraph* mpBegin;                                                                                        // +0x00
    Paragraph* mpEnd;                                                                                          // +0x04
    Paragraph* mpCap;                                                                                          // +0x08
    uint32_t mAllocator;                                                                                       // +0x0c
    ParagraphVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
    Paragraph* erase(Paragraph* first, Paragraph* last) {
        ParagraphCopy(last, mpEnd, first);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
    bool empty() const { return mpBegin == mpEnd; }
    Paragraph& back() { return *(mpEnd - 1); }
    // push_back as it is expanded in place in RecalculateLineBreaks
    void Append(const Paragraph& v) {
        if (mpEnd < mpCap) {
            Paragraph* p = mpEnd++;
            if (p) {
                p->mTextIndex = v.mTextIndex;
                p->mTextLength = v.mTextLength;
                p->mTextLines = v.mTextLines;
                CopyExtents(&p->mExtentX, &v.mExtentX);
            }
        } else {
            insert(mpEnd, v);
        }
    }
    void insert(Paragraph* pos, const Paragraph& value);                                                       // 0x0098bfc0
    void reserve(unsigned n);                                                                                  // 0x0098bab0
    void push_back(const Paragraph& v);                                                                        // 0x0098cb20
};

struct UIntVector {
    uint32_t* mpBegin;                                                                                         // +0x00
    uint32_t* mpEnd;                                                                                           // +0x04
    uint32_t* mpCap;                                                                                           // +0x08
    uint32_t mAllocator;                                                                                       // +0x0c
    UIntVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
    uint32_t* erase(uint32_t* first, uint32_t* last) {
        memcpy(first, (const void*)(last), (unsigned int)((void*)((char*)mpEnd - (char*)last)));
        mpEnd -= (last - first);
        return first;
    }
    void clear() {
        erase(mpBegin, mpEnd);
    }
    unsigned size() const { return static_cast<unsigned>(mpEnd - mpBegin); }
    void push_back(uint32_t v) {
        if (mpEnd < mpCap) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = v;
        } else {
            ((SpUIntVector*)this)->DoInsertValue(mpEnd, v);
        }
    }
};

struct WTextBuffer : public eastl::string16 {
    WTextBuffer& replace(wchar_t* first, wchar_t* last, const wchar_t* srcFirst, const wchar_t* srcLast);      // 0x005f8400
    void CopyTo(unsigned idx, void* dst, unsigned nbytes);                                                     // 0x011e0744
    unsigned size() const { return static_cast<unsigned>(mpEnd - mpBegin); }
};

struct TextUndoAction {
    uint32_t mIndex;                                                                                           // +0x00
    WTextBuffer mOldText;                                                                                      // +0x04
    WTextBuffer mNewText;                                                                                      // +0x14
    uint32_t mOldCursorIndex;                                                                                  // +0x24
    uint32_t mNewCursorIndex;                                                                                  // +0x28
    uint32_t mOldAnchorIndex;                                                                                  // +0x2c
    uint32_t mNewAnchorIndex;                                                                                  // +0x30
    TextUndoAction* scalar_deleting_destructor(unsigned flags);                                                // 0x0098bc20
};

typedef char sizeof_check_TextUndoAction[(sizeof(TextUndoAction) == 0x34) ? 1 : -1];

static inline long DequeSize(const eastl::DequePtrBase& d) {
    return (static_cast<long>(d.mItEnd.mpCurrentArrayPtr - d.mItBegin.mpCurrentArrayPtr) - 1) * 64 +
           static_cast<long>(d.mItEnd.mpCurrent - d.mItEnd.mpBegin) +
           static_cast<long>(d.mItBegin.mpEnd - d.mItBegin.mpCurrent);
}

extern float g_DefaultSpacing4;                                                                                // 0x014853e0
extern float g_StopwatchUnitScale;                                                                             // 0x013eb8a0
extern float g_DoubleClickScale;                                                                               // 0x01471064
float g_MillisToSeconds = 0.001f;                                                                                // 0x013f9428
extern float g_UIntToFloatBias;                                                                                // 0x013f4fd0
wchar_t g_EmptyString16[2];                                                                                    // 0x01667bac

struct WindowOps {
    void Ctor();                                                                                               // 0x00962a10
    void SetCursor(unsigned id);                                                                               // 0x00960020
};

struct StopwatchOps {
    void Ctor(int units, char autoStart);                                                                      // 0x0093a560
};

struct TextStyleOps {
    void Ctor();                                                                                               // 0x008941d0
};

struct RetailWindowV0 {
    virtual void _windowV0() = 0;                                                                                  // +0x000 (vptr)
};

// Retail EA::UTFWin::Window base (0x20c bytes vs dev header 0x1f8).
// Polymorphic so MSVC places RetailWindowBase at +0x000 ahead of TextEditIface at +0x20c.
struct RetailWindowBase : public RetailWindowV0, public WindowIface {
    uint32_t mWindowNode[8];                                                                                   // +0x008
    int mRefCount;                                                                                             // +0x028
    uint32_t mFlags;                                                                                           // +0x02c
    uint32_t mInstanceId;                                                                                      // +0x030
    WindowMgrIface* mpWinMgr;                                                                                  // +0x034
    WindowIface* mpWinParent;                                                                                  // +0x038
    uint32_t mChildList[2];                                                                                    // +0x03c
    uint32_t mWinProcPool[8];                                                                                  // +0x044
    uint32_t mWinProcList[4];                                                                                  // +0x064
    int mInvalidationSpinCount;                                                                                // +0x074
    uint32_t mDisplayListHead[2];                                                                              // +0x078
    uint32_t mControlId;                                                                                       // +0x080
    uint32_t mCommandId;                                                                                       // +0x084
    EA::RectT<float> mArea;                                                                                    // +0x088
    EA::RectT<float> mPhysicalArea;                                                                            // +0x098
    uint32_t mCursor;                                                                                          // +0x0a8
    int mState;                                                                                                // +0x0ac
    WTextBuffer mText;                                                                                         // +0x0b0
    uint32_t mTextStyle;                                                                                       // +0x0c0
    uint32_t mTransforms[0x44];                                                                                // +0x0c4
    uint32_t mRenderState[3];                                                                                  // +0x1d4
    EA::UTFWin::IDrawable* mpDrawable;                                                                         // +0x1e0
    void* mpShader;                                                                                            // +0x1e4
    void* mpRenderer;                                                                                          // +0x1e8
    uint32_t mUserData[8];                                                                                     // +0x1ec

    RetailWindowBase();                                                                                        // 0x00962a10
    WindowOps* AsWindowOps() { return static_cast<WindowOps*>(static_cast<void*>(this)); }
    WindowIface* AsWindowIface() { __assume(this != 0); return static_cast<WindowIface*>(this); }
    WindowOps* AsIWindowOps() { return static_cast<WindowOps*>(static_cast<void*>(AsWindowIface())); }
    unsigned TextLength() const { return mText.size(); }
};
typedef char sizeof_check_RetailWindowBase[(sizeof(RetailWindowBase) == 0x20c) ? 1 : -1];

class WinTextEdit;

// Retail IWinTextEdit sub-object at WinTextEdit + 0x20c.
// Uses pack(4) because WinTextEdit + 0x20c is 4-byte aligned, while 8-byte aligned Stopwatches sit at 0x5b8/0x5d8/0x608.
#pragma pack(push, 4)
class TextEditIface : public IWinTextEdit {
public:
    bool mInited;                                                                                              // +0x004 (Win + 0x210)
    uint32_t mTextEditFlags;                                                                                   // +0x008 (Win + 0x214)
    uint32_t mDirtyFlags;                                                                                      // +0x00c (Win + 0x218)
    int mLineWrapMode;                                                                                         // +0x010 (Win + 0x21c)
    EA::RectT<float> mBorders;                                                                                 // +0x014 (Win + 0x220)
    EA::RectT<float> mVisibleArea;                                                                             // +0x024 (Win + 0x230)
    uint32_t mUpdateSuspendCount;                                                                              // +0x034 (Win + 0x240)
    uint32_t mColors[8];                                                                                       // +0x038 (Win + 0x244)
    uint32_t mMaxTextLength;                                                                                   // +0x058 (Win + 0x264)
    uint32_t mCursorIndex;                                                                                     // +0x05c (Win + 0x268)
    uint32_t mAnchorIndex;                                                                                     // +0x060 (Win + 0x26c)
    uint32_t mCursorColumn;                                                                                    // +0x064 (Win + 0x270)
    uint32_t mCursorParaLine;                                                                                  // +0x068 (Win + 0x274)
    float mCursorSeekX;                                                                                        // +0x06c (Win + 0x278)
    ParagraphVector mParagraphs;                                                                               // +0x070 (Win + 0x27c)
    uint32_t mStyleReserved;                                                                                   // +0x080 (Win + 0x28c)
    EA::Text::TextStyle mActualStyle;                                                                          // +0x084 (Win + 0x290)
    int mLineHeight;                                                                                           // +0x2fc (Win + 0x508)
    UIntVector mLineBreaks;                                                                                    // +0x300 (Win + 0x50c)
    uint32_t mCachedParaLine;                                                                                  // +0x310 (Win + 0x51c)
    uint32_t mValignMode;                                                                                      // +0x314 (Win + 0x520)
    uint32_t mUndoHistorySize;                                                                                 // +0x318 (Win + 0x524)
    eastl::DequePtrBase mUndoList;                                                                             // +0x31c (Win + 0x528)
    eastl::DequePtrBase mRedoList;                                                                             // +0x348 (Win + 0x554)
    ScrollbarSlot mScrollbars[2];                                                                              // +0x374 (Win + 0x580)
    Point2 mScrollPosition;                                                                                    // +0x39c (Win + 0x5a8)
    float mTextExtentX;                                                                                        // +0x3a4 (Win + 0x5b0)
    float mTextExtentY;                                                                                        // +0x3a8 (Win + 0x5b4)
    EA::Stopwatch mAutoScrollTimer;                                                                            // +0x3ac (Win + 0x5b8)
    float mCaretPeriod;                                                                                        // +0x3c4 (Win + 0x5d0)
    uint32_t mCaretTimerAlign;                                                                                 // +0x3c8 (Win + 0x5d4)
    EA::Stopwatch mCaretTimer;                                                                                 // +0x3cc (Win + 0x5d8)
    EA::RectT<float> mCaretRect;                                                                               // +0x3e4 (Win + 0x5f0)
    bool mCaretVisible;                                                                                        // +0x3f4 (Win + 0x600)
    uint8_t mDoubleClickAlign[7];                                                                              // +0x3f5..+0x3fb
    EA::Stopwatch mDoubleClickTimer;                                                                           // +0x3fc (Win + 0x608)
    float mDoubleClickInterval;                                                                                // +0x414 (Win + 0x620)
    EA::UTFWin::cDropShadowDescriptor mDropShadow;                                                             // +0x418 (Win + 0x624)
    bool mEnableFilter;                                                                                        // +0x440 (Win + 0x64c)
    uint8_t mFilterAlign[3];                                                                                   // +0x441..+0x443
    uint32_t mExtraHeight;                                                                                     // +0x444 (Win + 0x650)

    TextEditIface()
        : mAutoScrollTimer(EA::Stopwatch::kUnitsSeconds, false)
        , mCaretTimer(EA::Stopwatch::kUnitsSeconds, false)
        , mDoubleClickTimer(EA::Stopwatch::kUnitsSeconds, false)
    {}

    WinTextEdit* Owner();
    WindowIface* OwnerWindow();

    // Virtual calls with Point2* signatures undeclarable in IWinTextEdit.h
    struct ScrollVtbl {
        VSLOT16 VSLOT16 VSLOT16 VSLOT4 VSLOT2
        virtual void SetScrollPosition(const Point2* pt);                                                      // slot 54 (+0xd8)
    };
    ScrollVtbl* AsScrollVtbl() { return static_cast<ScrollVtbl*>(static_cast<void*>(this)); }

    IWinTextEdit* AsIWinTextEdit() { return static_cast<IWinTextEdit*>(this); }

    // IWinTextEdit method implementations (named so MSVC preserves virtual dispatch through IWinTextEdit*)
    uint32_t GetColorImpl(uint32_t i);                                                                         // 0x00989290
    void SetColorImpl(uint32_t i, uint32_t v);                                                                 // 0x009892b0
    void SetMaximumTextLengthImpl(uint32_t v);                                                                 // 0x00989370
    void InsertTextAtCursor(const wchar_t* text, uint32_t len, bool undoable);                                 // 0x00989390
    void DeleteAtCursor(uint32_t count, bool undoable);                                                        // 0x009893b0
    void ClearText(bool undoable);                                                                             // 0x009893d0
    void SetCursorIndexImpl(uint32_t index, bool extend);                                                      // 0x00989410
    int FindText(int, int, int, int, int);                                                                     // 0x00989450
    void SetLineWrapModeImpl(uint32_t mode);                                                                   // 0x00989460
    uint32_t GetScrollbarEnabledImpl(uint32_t i);                                                              // 0x009894a0
    int CopyTextRange(void* dst, unsigned idx, unsigned n);                                                    // 0x00989a30
    void SetCursorAndAnchorImpl(unsigned cursorPos, unsigned anchorPos);                                       // 0x00989b00
    __declspec(noinline) bool GetSelectionBounds(unsigned* start, unsigned* end);                              // 0x00989b70
    void SetScrollPosition(const Point2* pt);                                                                  // 0x00989c60
    void SetTextImpl(const wchar_t* str, bool undoable);                                                       // 0x0098a370
    bool ReplaceSelectionImpl(const wchar_t* text, unsigned len, bool undoable);                               // 0x0098a3f0
    void SetScrollbarDrawableImpl(int idx, EA::COM::IUnknown32* drawable);                                     // 0x0098acb0
    void SetScrollbarEnabledImpl(int idx, int enabled);                                                        // 0x0098ad10
    int GetTextImpl(WTextBuffer* out, unsigned idx, unsigned n);                                               // 0x0098bbd0
    bool ReplaceText(unsigned start, unsigned count, const wchar_t* src, unsigned len, bool undoable);         // 0x0098c5a0
    void SetUndoHistorySizeImpl(unsigned n);                                                                   // 0x0098c860
    bool UndoEdit();                                                                                           // 0x0098c880
    bool RedoEdit();                                                                                           // 0x0098c9d0
    int GetParagraphCountImpl();                                                                               // 0x0098e7b0
    uint32_t GetParagraphTextIndexImpl(uint32_t i);                                                            // 0x0098e7e0
    float GetParagraphYPosImpl(uint32_t i);                                                                    // 0x0098e830
    uint32_t GetParagraphLengthImpl(uint32_t i);                                                               // 0x0098e880
    int GetParagraphAtTextIndexImpl(uint32_t index);                                                           // 0x0098e8d0
    int GetParagraphAtPositionImpl(float y);                                                                   // 0x0098e930
    void GetTextExtent(Point2* out);                                                                           // 0x0098e9a0
    void ScrollToCursorImpl();                                                                                 // 0x0098f120

    // Interface methods migrated from match/slices; kept as named helpers on the interface subobject.
    int GetTextLengthImpl();                                                                                   // 0x00989a20
    void* GetScrollbarDrawableImpl(int idx);                                                                   // 0x00989d10
    int IsScrollbarVisibleImpl(int idx);                                                                       // 0x00989d30
    void SetBordersImpl(float* r);                                                                             // 0x0098a320
    bool MoveCursorImpl(int kind, int amount, uint32_t extend);                                                // 0x0098ec70
};
#pragma pack(pop)

class IWinTextEdit_s0098_9870 {
public:
    void* mpVtbl;
    uint32_t mInitState;
    uint32_t mFlags;                                                                                           // +0x008
    uint32_t mEditData[(0x2e8 - 0x00c) / 4];
    uint32_t mPasswordMode;                                                                                    // +0x2e8
    int F989BB0(uint32_t flag, char on);                                                                       // 0x00989bb0
};

struct TextEditRect : public EA::RectT<float> {
    TextEditRect(const float& l, const float& t, const float& r, const float& b) {
        mLeft = l;
        mTop = t;
        mRight = r;
        mBottom = b;
    }
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};

#pragma pack(push, 4)
class WinTextEdit : public RetailWindowBase, public IWinTextEdit {
public:
    bool mInited;                                                                                              // +0x210
    uint32_t mTextEditFlags;                                                                                   // +0x214
    uint32_t mDirtyFlags;                                                                                      // +0x218
    int mLineWrapMode;                                                                                         // +0x21c
    TextEditRect mBorders;                                                                                     // +0x220
    TextEditRect mVisibleArea;                                                                                 // +0x230
    uint32_t mUpdateSuspendCount;                                                                              // +0x240
    uint32_t mColors[8];                                                                                       // +0x244
    uint32_t mMaxTextLength;                                                                                   // +0x264
    uint32_t mCursorIndex;                                                                                     // +0x268
    uint32_t mAnchorIndex;                                                                                     // +0x26c
    uint32_t mCursorColumn;                                                                                    // +0x270
    uint32_t mCursorParaLine;                                                                                  // +0x274
    float mCursorSeekX;                                                                                        // +0x278
    ParagraphVector mParagraphs;                                                                               // +0x27c
    uint32_t mStyleReserved;                                                                                   // +0x28c
    EA::Text::TextStyle mActualStyle;                                                                          // +0x290
    int mLineHeight;                                                                                           // +0x508
    UIntVector mLineBreaks;                                                                                    // +0x50c
    uint32_t mCachedParaLine;                                                                                  // +0x51c
    uint32_t mValignMode;                                                                                      // +0x520
    uint32_t mUndoHistorySize;                                                                                 // +0x524
    eastl::DequePtrBase mUndoList;                                                                             // +0x528
    eastl::DequePtrBase mRedoList;                                                                             // +0x554
    WinScrollState mScroll;                                                                                    // +0x580
    EA::Stopwatch mAutoScrollTimer;                                                                            // +0x5b8
    float mCaretPeriod;                                                                                        // +0x5d0
    uint32_t mCaretTimerAlign;                                                                                 // +0x5d4
    EA::Stopwatch mCaretTimer;                                                                                 // +0x5d8
    TextEditRect mCaretRect;                                                                                   // +0x5f0
    bool mCaretVisible;                                                                                        // +0x600
    uint8_t mDoubleClickAlign[7];                                                                              // +0x601..+0x607
    EA::Stopwatch mDoubleClickTimer;                                                                           // +0x608
    float mDoubleClickInterval;                                                                                // +0x620
    EA::UTFWin::cDropShadowDescriptor mDropShadow;                                                             // +0x624
    bool mEnableFilter;                                                                                        // +0x64c
    uint8_t mFilterAlign[3];                                                                                   // +0x64d..+0x64f
    uint32_t mExtraHeight;                                                                                     // +0x650

    TextEditIface* AsEditIface() { return static_cast<TextEditIface*>(static_cast<void*>(static_cast<IWinTextEdit*>(this))); }
    IWinTextEdit* AsIWinTextEdit() { return static_cast<IWinTextEdit*>(this); }
    TextEditIface::ScrollVtbl* AsScrollVtbl() { return AsEditIface()->AsScrollVtbl(); }
    bool GetSelectionBounds(unsigned* start, unsigned* end) { return AsEditIface()->GetSelectionBounds(start, end); }

    EA::Text::Typesetter* GetTypesetter();                                                                     // 0x0095fba0
    void InitDequeStorage(int capacity);                                                                       // 0x0098b830

    void SendErrorMessage(uint32_t errorCode);                                                                 // 0x00989240
    bool OnMouseUp(int, int, int, int);                                                                        // 0x009894c0
    bool OnPreKeyDown(uint32_t context, uint32_t key, uint32_t modifiers);                                    // 0x00989500
    void ShowCaret(bool show);                                                                                 // 0x00989660
    void CalculateVisibleArea();                                                                               // 0x00989870
    void NotifyTextChanged();                                                                                  // 0x009899b0
    bool ValidateChange();                                                                                     // 0x00989a90
    bool OnMouseWheel(int, int, int, int delta);                                                               // 0x00989d70
    bool OnFocusChange(int flag, void* other);                                                                 // 0x00989e60
    bool HasEditFlag(unsigned mask) const { return (mTextEditFlags & mask) != 0; }
    bool OnKeyChar(int unused, unsigned key);                                                                  // 0x00989ec0
    bool DoMessage(void* msg);                                                                                  // 0x00989fe0
    void CreateScrollbar(int idx);                                                                             // 0x0098a090
    void GetLineRange(unsigned idx, int* outBegin, int* outLen);                                               // 0x0098a270
    void F98A2F0(int flag);                                                                                    // 0x0098a2f0
    __declspec(noinline) unsigned SnapIndex(unsigned pos, int* out);                                           // 0x0098a430
    unsigned FindWordEnd(unsigned pos);                                                                        // 0x0098a4b0
    unsigned FindWordStartPrev(unsigned pos);                                                                  // 0x0098a570
    unsigned FindNonWordEnd(unsigned pos);                                                                     // 0x0098a660
    unsigned FindNonWordStartPrev(unsigned pos);                                                               // 0x0098a730
    unsigned FindSentenceEnd(unsigned pos);                                                                        // 0x0098a820
    unsigned FindWordStart(unsigned pos);                                                                          // 0x0098a910
    unsigned FindLineEnd(unsigned pos);                                                                            // 0x0098a9f0
    unsigned FindLineStart(unsigned pos);                                                                      // 0x0098aa80
    void SelectWordAt(unsigned pos);                                                                           // 0x0098ab40
    bool OnKeyDown(int context, int key, unsigned mods);                                                       // 0x0098ad40
    const Paragraph* FindParagraphByTextIndex(unsigned idx);                                                   // 0x0098b910
    float GetVAlignmentOffset();                                                                               // 0x0098b940
    void ApplyUndoRedo(TextUndoAction* a);                                                                     // 0x0098bc80
    void ApplyRedoUndo(TextUndoAction* a);                                                                     // 0x0098bd00
    void TrimUndoList(unsigned n);                                                                             // 0x0098bd80
    void TrimRedoList(unsigned n);                                                                             // 0x0098bea0
    WinTextEdit();                                                                                             // 0x0098c110
    void SerUpdate();                                                                                          // 0x0098c4b0
    void Shutdown();                                                                                           // 0x0098c520
    ~WinTextEdit();                                                                                            // 0x0098cbb0
    bool Init();                                                                                               // 0x0098cc70
    void SetParagraphCache(const Paragraph* p);                                                                // 0x0098cd00
    EA::Text::LineLayout* LayoutLine(const Paragraph* p, uint32_t line, uint32_t* outOffset, uint32_t* outChars); // 0x0098ceb0
    int HitTest(Paragraph* p, float* pt, bool clamp);                                                          // 0x0098cfd0
    void RecalculateLineBreaks();                                                                              // 0x0098d110
    int Pick(float x, float y, bool clamp);                                                                    // 0x0098d320
    bool OnMouseDown(float x, float y, uint32_t button, uint8_t extend);                                       // 0x0098d420
    bool OnMouseMove(float x, float y, uint32_t flags);                                                        // 0x0098d540
    bool OnAutoSize(uint32_t query, float* out);                                                               // 0x0098d5b0
    bool OnRebuild(EA::UTFWin::RenderContext& context);                                                        // 0x0098d630
    void UpdateScrollbars();                                                                                   // 0x0098dff0
    Point2 GetCursorPoint(int index);                                                                          // 0x0098e3a0
    void SetTextStyle(uint32_t id);                                                                            // 0x0098e690
    void RecalculateCursorPosition();                                                                          // 0x0098e9d0
    bool OnTick();                                                                                             // 0x0098ebd0
};
#pragma pack(pop)

typedef char offset_check_mTextEditFlags[(offsetof(WinTextEdit, mTextEditFlags) == 0x214) ? 1 : -1];
typedef char offset_check_mActualStyle[(offsetof(WinTextEdit, mActualStyle) == 0x290) ? 1 : -1];
typedef char offset_check_mLineHeight[(offsetof(WinTextEdit, mLineHeight) == 0x508) ? 1 : -1];
typedef char offset_check_mUndoList[(offsetof(WinTextEdit, mUndoList) == 0x528) ? 1 : -1];
typedef char offset_check_mScrollbars[(offsetof(WinTextEdit, mScroll) == 0x580) ? 1 : -1];
typedef char offset_check_mAutoScrollTimer[(offsetof(WinTextEdit, mAutoScrollTimer) == 0x5b8) ? 1 : -1];
typedef char offset_check_mCaretTimer[(offsetof(WinTextEdit, mCaretTimer) == 0x5d8) ? 1 : -1];
typedef char offset_check_mCaretVisible[(offsetof(WinTextEdit, mCaretVisible) == 0x600) ? 1 : -1];
typedef char offset_check_mDoubleClickTimer[(offsetof(WinTextEdit, mDoubleClickTimer) == 0x608) ? 1 : -1];
typedef char offset_check_mDropShadow[(offsetof(WinTextEdit, mDropShadow) == 0x624) ? 1 : -1];
typedef char offset_check_mExtraHeight[(offsetof(WinTextEdit, mExtraHeight) == 0x650) ? 1 : -1];

inline WinTextEdit* TextEditIface::Owner() {
    __assume(this != 0);
    return static_cast<WinTextEdit*>(static_cast<void*>(static_cast<RetailWindowBase*>(static_cast<void*>(this)) - 1));
}

inline WindowIface* TextEditIface::OwnerWindow() {
    return Owner()->AsWindowIface();
}

static inline WindowIface* ToWindowIface(EA::UTFWin::IWindow* w) {
    return static_cast<WindowIface*>(static_cast<void*>(w));
}

}  // namespace UTFWinControls
}  // namespace EA

// @ 0x0096f320
bool __cdecl SerReadDwordArray(SerReadTarget* target, SerReadSrc* srcObj, SerPropDesc* prop)
{
    unsigned* src = srcObj->mpValues;
    unsigned* dst = static_cast<unsigned*>(static_cast<void*>(target->mpBase + prop->mOffset));
    for (unsigned n = 0; n < prop->mCount; n++) {
        unsigned val = *src;
        *dst = val;
        dst++;
        src++;
    }
    return true;
}

// @ 0x00989240
void EA::UTFWinControls::WinTextEdit::SendErrorMessage(uint32_t errorCode)
{
    uint32_t buf[7];
    buf[2] = 0x9b1552db;
    uint32_t v = mCommandId;
    if (v == 0)
        v = mControlId;
    buf[4] = errorCode;
    buf[3] = v;
    AsWindowIface()->Notify(buf);
}

// @ 0x00989290
uint32_t EA::UTFWinControls::TextEditIface::GetColorImpl(uint32_t i)
{
    if (i <= 7)
        return mColors[i];
    return 0;
}

// @ 0x009892b0
void EA::UTFWinControls::TextEditIface::SetColorImpl(uint32_t i, uint32_t v)
{
    if (i <= 7 && mColors[i] != v) {
        mColors[i] = v;
        OwnerWindow()->Invalidate();
    }
}

// @ 0x00989370
void EA::UTFWinControls::TextEditIface::SetMaximumTextLengthImpl(uint32_t v)
{
    if (v != mMaxTextLength) {
        mMaxTextLength = v;
        Replace(v, 0xffffffffu, 0, 0, true);
    }
}

// @ 0x00989390
void EA::UTFWinControls::TextEditIface::InsertTextAtCursor(const wchar_t* text, uint32_t len, bool undoable)
{
    Replace(mCursorIndex, 0, text, len, undoable);
}

// @ 0x009893b0
void EA::UTFWinControls::TextEditIface::DeleteAtCursor(uint32_t count, bool undoable)
{
    Replace(mCursorIndex, count, 0, 0, undoable);
}

// @ 0x009893d0
void EA::UTFWinControls::TextEditIface::ClearText(bool undoable)
{
    Replace(0, 0xffffffffu, 0, 0, undoable);
}

// @ 0x00989410
void EA::UTFWinControls::TextEditIface::SetCursorIndexImpl(uint32_t index, bool extend)
{
    AsIWinTextEdit()->SetCursorAndAnchor(index, extend ? mAnchorIndex : index);
}

// @ 0x00989450
int EA::UTFWinControls::TextEditIface::FindText(int, int, int, int, int)
{
    return -1;
}

// @ 0x00989460
void EA::UTFWinControls::TextEditIface::SetLineWrapModeImpl(uint32_t mode)
{
    mDirtyFlags |= 4;
    mLineWrapMode = static_cast<int>(mode);
}

// @ 0x009894a0
uint32_t EA::UTFWinControls::TextEditIface::GetScrollbarEnabledImpl(uint32_t i)
{
    return static_cast<uint32_t>(mScrollbars[i].enabled);
}

// @ 0x009894c0
bool EA::UTFWinControls::WinTextEdit::OnMouseUp(int, int, int, int)
{
    WindowIface* win = AsWindowIface();
    if (win->HasCapture(1)) {
        WindowMgrIface* mgr = win->GetManager();
        mgr->ReleaseCapture(1, win);
    }
    return true;
}

// @ 0x00989500
struct il2c_vc0_s00989500 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual int s10();
};
bool EA::UTFWinControls::WinTextEdit::OnPreKeyDown(uint32_t, uint32_t key, uint32_t)
{
    int t1002;
    int t1006;
    int t1009;
    unsigned char t2;
    int t1010;
    unsigned char t1011;
    unsigned char t1012;
    unsigned char t1013;
    int t1015;
    bool t1016;
    bool t1018;
    t1002 = (int)((int)this);
    t1006 = (int)((il2c_vc0_s00989500*)((t1002 + (int)(4))))->s10();
    t1009 = (int)((unsigned int)(t1006) >> (int)4);
    t2 = (unsigned char)((unsigned char)(t1009) & (unsigned char)1);
    if (t2 == (unsigned char)0) {
        t1010 = (int)((int)key);
        t1009 = (int)(t1010 + (int)(-8));
        switch ((unsigned int)(t1009)) {
          case 37:
            t1011 = (unsigned char)(*(unsigned char*)((char*)(t1002) + 532));
            t1012 = (unsigned char)(t1011 >> (int)2);
            t1013 = (unsigned char)(t1012 & (unsigned char)1);
            return (bool)(t1013);
          case 1:
          case 2:
          case 3:
          case 4:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 16:
          case 17:
          case 18:
          case 20:
          case 21:
          case 22:
          case 23:
          case 33:
          case 34:
          case 35:
          case 36:
          case 39:
          case 40:
          case 41:
          case 42:
          case 43:
          case 44:
          case 45:
          case 46:
          case 47:
          case 48:
          case 49:
          case 50:
          case 51:
          case 52:
          case 53:
          case 54:
          case 55:
          case 56:
          case 57:
          case 58:
          case 59:
          case 60:
          case 61:
          case 62:
          case 63:
          case 64:
          case 65:
          case 66:
          case 67:
          case 68:
          case 69:
          case 70:
          case 71:
          case 72:
          case 73:
          case 74:
          case 75:
          case 76:
          case 77:
          case 78:
          case 79:
          case 80:
          case 81:
          case 82:
          case 83:
          case 84:
          case 85:
          case 86:
          case 87:
          case 88:
          case 89:
          case 90:
          case 91:
          case 92:
          case 93:
          case 94:
          case 95:
          case 96:
          case 97:
          case 100:
          case 104:
          case 105:
          case 106:
          case 107:
          case 108:
          case 109:
          case 110:
          case 111:
          case 112:
          case 113:
          case 114:
          case 115:
          case 116:
          case 117:
          case 118:
          case 119:
          case 120:
          case 121:
          case 122:
          case 123:
          case 124:
          case 125:
          case 126:
          case 127:
          case 128:
          case 129:
          case 130:
          case 131:
          case 132:
          case 133:
          case 134:
          case 135:
          case 136:
          case 137:
          case 138:
          case 139:
          case 140:
          case 141:
          case 142:
          case 143:
          case 144:
          case 145:
          case 146:
          case 147:
          case 148:
          case 149:
          case 150:
          case 151:
          case 152:
          case 153:
          case 154:
          case 155:
          case 156:
          case 157:
          case 158:
          case 159:
          case 160:
          case 161:
          case 162:
          case 163:
          case 164:
          case 165:
          case 166:
          case 167:
          case 168:
          case 169:
          case 170:
          case 171:
          case 172:
          case 173:
          case 174:
          case 175:
          case 176:
          case 177:
          case 185:
          case 186:
          case 187:
          case 188:
          case 189:
          case 190:
          case 191:
          case 192:
          case 193:
          case 194:
          case 195:
          case 196:
          case 197:
          case 198:
          case 199:
          case 200:
          case 201:
          case 202:
          case 203:
          case 204:
          case 205:
          case 206:
          case 207:
          case 208:
          case 209:
          case 210:
          case 213:
          default:
            if ((unsigned int)(t1010) >= (unsigned int)65) {
                if ((unsigned int)(t1010) <= (unsigned int)90) {
                    t1016 = true;
                    return (bool)(t1016);
                }
            }
            t1015 = (int)(t1010 + (int)(-48));
            if ((unsigned int)(t1015) > (unsigned int)9) {
                break;
            }
          case 0:
          case 5:
          case 19:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
          case 31:
          case 32:
          case 38:
          case 98:
          case 99:
          case 101:
          case 102:
          case 103:
          case 178:
          case 179:
          case 180:
          case 181:
          case 182:
          case 183:
          case 184:
          case 211:
          case 212:
          case 214:
            t1016 = true;
            _ReadWriteBarrier();
            return (bool)(t1016);
        }
    }
    t1018 = false;
    return (bool)(t1018);
}

// @ 0x00989660
void EA::UTFWinControls::WinTextEdit::ShowCaret(bool show)
{
    bool visible;
    if ((mFlags & 1) == 0) {
        visible = false;
    } else {
        _ReadWriteBarrier();
        visible = show;
    }
    if (mTextEditFlags & 0x21)
        visible = false;
    WindowIface* __restrict win = AsWindowIface();
    if (!win->HasFocus(0))
        visible = false;
    if (visible != mCaretVisible) {
        mCaretVisible = visible;
        win->Invalidate();
    }
}

// @ 0x009896d0
bool __cdecl SerWriteDwordArray(SerWriteOut* out, SerReadTarget* srcObj, SerPropDesc* prop, SerAllocator* alloc)
{
    uint32_t* src = static_cast<uint32_t*>(static_cast<void*>(srcObj->mpBase + prop->mOffset));
    uint32_t* dst = alloc->Alloc(prop->mCount * 4, 4);
    if (dst != 0) {
        out->mpData = dst;
        out->mCount = prop->mCount;
        out->mTypeId = kSerTypeTable[prop->mTypeCode & 0xfff];
        for (uint32_t i = 0; i < prop->mCount; i++)
            *dst++ = *src++;
        return true;
    }
    return false;
}

// @ 0x00989740
EA::UTFWinControls::Paragraph* __cdecl EA::UTFWinControls::ParagraphMoveUninitialized(
    const Paragraph* first, const Paragraph* last, Paragraph* dest)
{
    while (first != last) {
        if (dest != 0) {
            dest->mTextIndex = first->mTextIndex;
            dest->mTextLength = first->mTextLength;
            dest->mTextLines = first->mTextLines;
            dest->mExtentX = first->mExtentX;
            dest->mExtentY = first->mExtentY;
            dest->mYPos = first->mYPos;
        }
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00989790
EA::UTFWinControls::Paragraph* __cdecl EA::UTFWinControls::ParagraphCopy(
    const Paragraph* first, const Paragraph* last, Paragraph* dest)
{
    while (first != last) {
        dest->mTextIndex = first->mTextIndex;
        dest->mTextLength = first->mTextLength;
        dest->mTextLines = first->mTextLines;
        dest->mExtentX = first->mExtentX;
        dest->mExtentY = first->mExtentY;
        dest->mYPos = first->mYPos;
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x009897d0
EA::UTFWinControls::Paragraph* __cdecl EA::UTFWinControls::ParagraphCopyBackward(
    const Paragraph* first, const Paragraph* last, Paragraph* destEnd)
{
    while (last != first) {
        --last;
        --destEnd;
        destEnd->mTextIndex = last->mTextIndex;
        destEnd->mTextLength = last->mTextLength;
        destEnd->mTextLines = last->mTextLines;
        destEnd->mExtentX = last->mExtentX;
        destEnd->mExtentY = last->mExtentY;
        destEnd->mYPos = last->mYPos;
    }
    return destEnd;
}

// @ 0x00989830
const char* __stdcall FUN_00989830(int) { return "WinTextEdit"; }

static inline void SetRectLTRB(EA::RectT<float>& dst, float l, float t, float r, float b);
// @ 0x00989870
void EA::UTFWinControls::WinTextEdit::CalculateVisibleArea()
{
    SetRectLTRB(mVisibleArea, 0.0f, 0.0f, mArea.mRight - mArea.mLeft, mArea.mBottom - mArea.mTop);
    mVisibleArea.mLeft += mBorders.mLeft;
    mVisibleArea.mTop += mBorders.mTop;
    mVisibleArea.mRight -= mBorders.mRight;
    mVisibleArea.mBottom -= mBorders.mBottom;
    if (IsScrollbarVisible(kScrollbarVertical))
        mVisibleArea.mRight -= mScroll.mScrollbars[1].prefWidth;
    if (IsScrollbarVisible(kScrollbarHorizontal))
        mVisibleArea.mBottom -= mScroll.mScrollbars[0].prefHeight;
    if (mVisibleArea.mRight >= mVisibleArea.mLeft && mVisibleArea.mBottom >= mVisibleArea.mTop)
        return;
    _ReadWriteBarrier();
    mVisibleArea.mRight = mVisibleArea.mLeft;
    mVisibleArea.mBottom = mVisibleArea.mTop;
}
static inline void SetRectLTRB(EA::RectT<float>& dst, float l, float t, float r, float b)
{
    dst.mLeft = l;
    dst.mTop = t;
    dst.mRight = r;
    dst.mBottom = b;
}


// @ 0x009899b0
void EA::UTFWinControls::WinTextEdit::NotifyTextChanged()
{
    TextMsg m;
    m.src = mCommandId;
    m.type = 0x18;
    m.w4 = mControlId;
    const int len = SseTruncToInt(static_cast<float>(TextLength()));
    _ReadWriteBarrier();
    const wchar_t* text = mText.mpBegin;
    _ReadWriteBarrier();
    m.length = len;
    m.text = text;
    AsWindowIface()->Notify(&m);
}

// @ 0x00989a20
int EA::UTFWinControls::TextEditIface::GetTextLengthImpl()
{
    return static_cast<int>(Owner()->TextLength());
}

// @ 0x00989a30
int EA::UTFWinControls::TextEditIface::CopyTextRange(void* dst, unsigned idx, unsigned n)
{
    WinTextEdit* w = Owner();
    unsigned len = w->TextLength();
    if (idx >= len)
        return 0;
    const unsigned& c = MinVal(n, len - idx);
    memcpy(dst, &w->mText.mpBegin[idx], c * 2);
    return static_cast<int>(c);
}

// @ 0x00989a90
bool EA::UTFWinControls::WinTextEdit::ValidateChange()
{    TextValidationMsg rec;
    rec.text = mText.mpBegin;
    rec.len = static_cast<int>(mText.mpEnd - mText.mpBegin);
    WindowIface* win = AsWindowIface();
    rec.self = &rec;
    rec.id = 0x9b1552da;
    rec.validated = 1;
    if (win->GetManager()) {
        WindowMgrIface* mgr = win->GetManager();
        mgr->SendMsg(win, win, &rec.mMsgSrc, 0);
    }
    return *static_cast<const bool*>(static_cast<const void*>(&rec.validated));
}

// @ 0x00989b00
void EA::UTFWinControls::TextEditIface::SetCursorAndAnchorImpl(unsigned cursorPos, unsigned anchorPos)
{
    unsigned u1 = MinVal(cursorPos, Owner()->TextLength());
    unsigned u2 = MinVal(anchorPos, Owner()->TextLength());
    if (u1 != mCursorIndex || u2 != mAnchorIndex) {
        mDirtyFlags |= 3;
        mCursorIndex = u1;
        mAnchorIndex = u2;
        OwnerWindow()->Invalidate();
    }
}

// @ 0x00989b70
__declspec(noinline) bool EA::UTFWinControls::TextEditIface::GetSelectionBounds(unsigned* start, unsigned* end)
{
    *start = MinVal(mCursorIndex, mAnchorIndex);
    *end = MaxVal(mCursorIndex, mAnchorIndex);
    return *start != *end;
}

// @ 0x00989bb0
struct il2c_vc0_s00989bb0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual int s36();
};
int EA::UTFWinControls::IWinTextEdit_s0098_9870::F989BB0(uint32_t flag, char on)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    unsigned char t2;
    unsigned char t4;
    int t1013;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t7;
    t1002 = (int)((int)this);
    t1003 = (int)(*(int*)((char*)(t1002) + 8));
    t1004 = (int)(*(int*)((char*)(t1002) + 8));
    if ((unsigned char)on != (unsigned char)0) {
        t1005 = (int)(t1003 | (int)flag);
        *(int*)((char*)(t1002) + 8) = (int)(t1005);
    } else {
        t1006 = (int)((int)flag);
        t1007 = (int)(~t1006);
        t1008 = (int)(t1007 & t1003);
        *(int*)((char*)(t1002) + 8) = (int)(t1008);
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 8));
    t1011 = (int)(*(int*)((char*)(t1002) + 8));
    t1012 = (int)(t1011 ^ t1004);
    t2 = (unsigned char)((unsigned char)(t1012) & (unsigned char)33);
    if (t2 != (unsigned char)0) {
        t4 = (unsigned char)((unsigned char)(t1009) & (unsigned char)33);
        if (t4 == (unsigned char)0) {
            t1013 = (int)(t1002 + (int)972);
            ((EA::Stopwatch*)t1013)->Restart();
        }
    }
    t1018 = (int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 8)))) >> (int)7);
    t1019 = (int)((unsigned char)(t1018));
    t1020 = (int)(t1019 & (int)1);
    t7 = (unsigned char)((unsigned char)(t1012) & (unsigned char)184);
    *(int*)((char*)(t1002) + 744) = (int)(t1020);
    if (t7 != (unsigned char)0) {
        t1018 = (int)((il2c_vc0_s00989bb0*)((t1002 + (int)(-520))))->s36();
    }
    return (int)(t1018);
}

// @ 0x00989c60
void EA::UTFWinControls::TextEditIface::SetScrollPosition(const Point2* pt)
{
    if (mScrollPosition.x != pt->x || mScrollPosition.y != pt->y) {
        mScrollPosition.x = pt->x;
        mScrollPosition.y = pt->y;
        const ScrollbarSlot& verticalSlot = mScrollbars[1];
        IWinScrollbar* vertical = verticalSlot.scrollbar;
        if (vertical)
            vertical->SetValue(SseTruncToInt(pt->y), false);
        IWinScrollbar* horizontal = mScrollbars[0].scrollbar;
        if (horizontal)
            horizontal->SetValue(SseTruncToInt(pt->x), false);
        OwnerWindow()->Invalidate();
    }
}

// @ 0x00989d10
void* EA::UTFWinControls::TextEditIface::GetScrollbarDrawableImpl(int idx)
{
    return mScrollbars[idx].drawable;
}

// @ 0x00989d30
int EA::UTFWinControls::TextEditIface::IsScrollbarVisibleImpl(int idx)
{
    EA::UTFWinControls::IWinScrollbar* bar = mScrollbars[idx].scrollbar;
    if (bar) {
        EA::UTFWin::IWindow* wnd = bar->AsIWindow();
        if (ToWindowIface(wnd)->GetFlags() & 1)
            return 1;
    }
    return 0;
}

// @ 0x00989d70
bool EA::UTFWinControls::WinTextEdit::OnMouseWheel(int, int, int, int delta)
{
    WindowIface* win = AsWindowIface();
    if (win->HasCapture(1))
        return false;
    Point2 pt = reinterpret_cast<const Point2&>(mScroll.mScrollX);
    pt.y -= static_cast<float>(delta / 4);
    pt.y = MinVal(pt.y, (mScroll.mTextExtentY - (mVisibleArea.mBottom - mVisibleArea.mTop)) + 3.0f);
    pt.y = MaxVal(pt.y, 0.0f);
    if (pt.x != mScroll.mScrollX || pt.y != mScroll.mScrollY)
        AsScrollVtbl()->SetScrollPosition(&pt);
    return false;
}

// @ 0x00989e60
bool EA::UTFWinControls::WinTextEdit::OnFocusChange(int flag, void* other)
{
    if (flag == 0) {
        WindowIface* win = AsWindowIface();
        if (other == win) {
            ShowCaret(true);
            mCaretTimer.Restart();
            win->Invalidate();
            return false;
        }
        ShowCaret(false);
        win->Invalidate();
    }
    return false;
}

// @ 0x00989ec0
bool EA::UTFWinControls::WinTextEdit::OnKeyChar(int, unsigned key)
{
    if (HasEditFlag(kEditFlagReadOnly))
        return true;
    wchar_t ch = static_cast<wchar_t>(key);
    if (ch < 0x20) {
        switch (ch) {
        case L'\t':
            return false;
        case L'\n':
            if (!(mTextEditFlags & kEditFlagAcceptsReturn))
                return false;
            break;
        case L'\r':
            if (!(mTextEditFlags & kEditFlagAcceptsReturn))
                return false;
            key = L'\n';
            break;
        default:
            return false;
        }
    }

    TextEditIface* edit = AsEditIface();
    unsigned sel = MinVal(edit->mCursorIndex, edit->mAnchorIndex);
    if (sel == MaxVal(edit->mCursorIndex, edit->mAnchorIndex))
        sel = mCursorIndex;

    if (mEnableFilter) {
        const int length = static_cast<int>(TextLength());
        const wchar_t* text = mText.c_str();
        const CharFilterHookFn& hook = g_charFilterHook;
        if (hook && !hook(&key, text, length, sel))
            return true;
    }

    // The filter can replace the key. Pass its low UTF-16 code unit to the editor.
    const wchar_t* keyChar = reinterpret_cast<const wchar_t*>(&key);
    if (mCursorIndex == mAnchorIndex && HasEditFlag(kEditFlagOverwrite)) {
        edit->Replace(mCursorIndex, 1, keyChar, 1, true);
        return true;
    }
    edit->ReplaceSelection(keyChar, 1, true);
    return true;
}

// @ 0x00989fe0
bool EA::UTFWinControls::WinTextEdit::DoMessage(void* msg)
{
    TextMsg* m = static_cast<TextMsg*>(msg);
    if (m->type != 0x8ef0c8dd)
        return ((cSPUIPosseItem_s00e2_4700*)this)->CustomWindowDoMessage((UIMessage*)msg);
    Point2 pt;
    pt.x = mScroll.mScrollbars[0].scrollbar ? static_cast<float>(mScroll.mScrollbars[0].scrollbar->GetValue()) : 0.0f;
    pt.y = mScroll.mScrollbars[1].scrollbar ? static_cast<float>(mScroll.mScrollbars[1].scrollbar->GetValue()) : 0.0f;
    if (pt.x != mScroll.mScrollX || pt.y != mScroll.mScrollY) {
        WindowIface* __restrict win = AsWindowIface();
        mScroll.mScrollX = pt.x;
        mScroll.mScrollY = pt.y;
        win->Invalidate();
    }
    return true;
}

// @ 0x0098a090
void EA::UTFWinControls::WinTextEdit::CreateScrollbar(int idx)
{
    ScrollStatePod* s = &mScroll.mScrollbars[idx];
    EA::UTFWinControls::IWinScrollbar* sb = s->scrollbar;
    if (s->enabled == 0) {
        if (sb) {
            WindowIface* win = AsWindowIface();
            win->ChildDelete(sb->AsIWindow());
            if (s->scrollbar) {
                EA::UTFWinControls::IWinScrollbar* old = s->scrollbar;
                s->scrollbar = 0;
                old->Release();
            }
        }
        return;
    }

    if (sb == 0) {
        void* mem = AllocAligned(0x2d0, 8, "UTFWin/WinTextEdit/Scrollbar", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
        EA::UTFWinControls::IWinScrollbar* ni;
        if (mem) {
            void* ws = static_cast<RetailWinScrollbar*>(mem)->Construct();
            if (ws)
                ni = static_cast<EA::UTFWinControls::IWinScrollbar*>(
                    static_cast<void*>(static_cast<RetailWindowBase*>(ws) + 1));
            else
                ni = 0;
        } else {
            ni = 0;
        }
        EA::UTFWinControls::IWinScrollbar* old = s->scrollbar;
        if (ni != old) {
            if (ni)
                ni->AddRef();
            s->scrollbar = ni;
            if (old)
                old->Release();
        }
        ToWindowIface(s->scrollbar->AsIWindow())->SetFlag(0x200, true);
        if (idx == 1)
            s->scrollbar->SetOrientation(2);
        else
            s->scrollbar->SetOrientation(1);
        WindowIface* win = AsWindowIface();
        win->ChildAdd(s->scrollbar->AsIWindow());
        ToWindowIface(s->scrollbar->AsIWindow())->SetCursor(0x1002);
        sb = s->scrollbar;
    }

    if (sb != 0) {
        EA::UTFWin::IDrawable* d = static_cast<EA::UTFWin::IDrawable*>(static_cast<void*>(s->drawable));
        if (d == 0) {
            void* mem = AllocAligned(0x2c, 4, "UTFWin/WinTextEdit/ScrollbarDrawable", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
            d = mem
                ? static_cast<EA::UTFWin::IDrawable*>(static_cast<RetailScrollbarDrawable*>(mem)->Construct())
                : 0;
            sb = s->scrollbar;
        }
        sb->SetDrawable(d);
    }

    s->prefWidth = 20.0f;
    s->prefHeight = 20.0f;

    ScrollbarSizeQueryMsg rec;
    rec.type = 0x16;
    rec.mFlags = 0;
    rec.mpPreferredSize = &s->prefWidth;
    if (AsWindowIface()->GetManager()) {
        EA::UTFWinControls::IWinScrollbar* sb = s->scrollbar;
        AsWindowIface()->GetManager()->SendMsg(sb->AsIWindow(), sb->AsIWindow(), &rec, false);
    }
}

// @ 0x0098a270
extern "C" int __fastcall FUN_0098a270(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001 = *(int*)(self + 1296);
    int t1002 = t1001 - *(int*)(self + 1292);
    int t1003 = a4;
    int t1004 = t1002 >> 2;
    if ((unsigned)t1003 >= (unsigned)t1004) {
        int t1005 = *(int*)(self + 1312);
        int t1006 = a8;
        int t1007 = a12;
        *(int*)t1006 = t1005;
        *(int*)t1007 = 0;
        return t1007;
    }
    int t1008 = *(int*)(self + 1292);
    int t1009 = *(int*)(t1008 + t1003 * 4);
    int t1011 = a8;
    *(int*)t1011 = t1009;
    int t1012 = *(int*)(self + 1296);
    int t1013 = t1012 - *(int*)(self + 1292);
    int t1014 = t1013 >> 2;
    int t1015 = t1014 - 1;
    if ((unsigned)t1003 >= (unsigned)t1015) {
        int t1017 = *(int*)(self + 1312);
        int t1018 = a12;
        int t1019 = t1017 - t1009;
        *(int*)t1018 = t1019;
        return t1009;
    }
    int t1020 = *(int*)(self + 1292);
    int t1021 = *(int*)(t1020 + t1003 * 4 + 4);
    int t1022 = t1021 - t1009;
    int t1023 = a12;
    *(int*)t1023 = t1022;
    return t1023;
}

// 0x0098a270: not byte-exact; the byte-exact version is the lifted one in match/slices/s0098a270/s0098a270.cpp
void EA::UTFWinControls::WinTextEdit::GetLineRange(unsigned idx, int* outBegin, int* outLen)
{
    uint32_t* vec = mLineBreaks.mpBegin;
    uint32_t* vend = mLineBreaks.mpEnd;
    int total = static_cast<int>(mValignMode);
    unsigned n = static_cast<unsigned>(vend - vec);
    if (idx >= n) {
        *outBegin = total;
        *outLen = 0;
        return;
    }
    int v = static_cast<int>(vec[idx]);
    *outBegin = v;
    if (idx < n - 1)
        *outLen = static_cast<int>(vec[idx + 1]) - v;
    else
        *outLen = total - v;
}

// @ 0x0098a2f0
void EA::UTFWinControls::WinTextEdit::F98A2F0(int flag)
{
    (void)flag;
    CreateScrollbar(1);
    CreateScrollbar(0);
    CalculateVisibleArea();
    mDirtyFlags |= 4;
}

// @ 0x0098a320
void EA::UTFWinControls::TextEditIface::SetBordersImpl(float* r)
{
    mBorders.mLeft = r[0];
    mBorders.mTop = r[1];
    mBorders.mRight = r[2];
    mBorders.mBottom = r[3];
    WinTextEdit* w = Owner();
    w->CreateScrollbar(1);
    w->CreateScrollbar(0);
    w->CalculateVisibleArea();
    mDirtyFlags |= 4;
}

// @ 0x0098a370
void EA::UTFWinControls::TextEditIface::SetTextImpl(const wchar_t* str, bool undoable)
{
    WinTextEdit* w = Owner();
    if (LanguageEquals(&w->mText, str))
        return;
    unsigned len = static_cast<unsigned>(wcslen(str));
    AsIWinTextEdit()->Replace(0, 0xffffffffu, str, len, undoable);
    if (AsIWinTextEdit()->GetTextEditFlag(1))
        AsIWinTextEdit()->SetCursorIndex(0, false);
    OwnerWindow()->Invalidate();
}

// @ 0x0098a3f0
bool EA::UTFWinControls::TextEditIface::ReplaceSelectionImpl(const wchar_t* text, unsigned len, bool undoable)
{
    unsigned lo = MinVal(mCursorIndex, mAnchorIndex);
    unsigned hi = MaxVal(mCursorIndex, mAnchorIndex);
    const unsigned& hiref = hi;
    return AsIWinTextEdit()->Replace(lo, hiref - lo, text, len, undoable);
}

// @ 0x0098a430
unsigned EA::UTFWinControls::WinTextEdit::SnapIndex(unsigned pos, int* out)
{
    const wchar_t* text = mText.mpBegin;
    EA::Text::TextRun run;
    run.length = GetTextLength();
    run.text = text;
    EA::Text::CharacterBreakIterator it;
    it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
    it.mBreakState = 0;
    it.SetPosition(pos);
    unsigned a = it.GetNextCharBreak();
    unsigned b = it.GetPrevCharBreak();
    if (out)
        *out = static_cast<int>(a - b);
    return b;
}

// @ 0x0098a4b0
unsigned EA::UTFWinControls::WinTextEdit::FindWordEnd(unsigned pos)
{
    bool was = false;
    unsigned n = TextLength();
    for (; pos < n; pos++) {
        const wchar_t& ch = mText.mpBegin[pos];
        bool w = iswctype(ch, 8) != 0;
        if (!w && was)
            break;
        was = w;
    }
    EA::Text::TextRun run;
    const wchar_t* text = mText.mpBegin;
    uint32_t len = GetTextLength();
    run.text = text;
    run.length = len;
    EA::Text::CharacterBreakIterator it;
    it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
    it.mBreakState = 0;
    it.SetPosition(pos);
    it.GetNextCharBreak();
    return it.GetPrevCharBreak();
}

// @ 0x0098a570
unsigned EA::UTFWinControls::WinTextEdit::FindWordStartPrev(unsigned pos)
{
    EA::Text::TextRun run;
    EA::Text::CharacterBreakIterator it;
    bool word = true;
    while (pos > 0) {
        pos--;
        const wchar_t& ch = mText.mpBegin[pos];
        bool w = iswctype(ch, 8) != 0;
        if (w && !word) {
            const wchar_t* text = mText.mpBegin;
            uint32_t len = GetTextLength();
            run.text = text;
            run.length = len;
            it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
            it.mBreakState = 0;
            it.SetPosition(pos + 1);
            it.GetNextCharBreak();
            return it.GetPrevCharBreak();
        }
        word = w;
    }
    const wchar_t* text = mText.mpBegin;
    uint32_t len = GetTextLength();
    run.text = text;
    run.length = len;
    it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
    it.mBreakState = 0;
    it.SetPosition(pos);
    it.GetNextCharBreak();
    return it.GetPrevCharBreak();
}

// @ 0x0098a660
unsigned EA::UTFWinControls::WinTextEdit::FindNonWordEnd(unsigned pos)
{
    bool was = false;
    unsigned n = TextLength();
    for (; pos < n; pos++) {
        const wchar_t& ch = mText.mpBegin[pos];
        bool w = iswctype(ch, 8) != 0;
        if (w && !was)
            break;
        was = w;
    }
    if (pos < n) {
        EA::Text::TextRun run;
        const wchar_t* text = mText.mpBegin;
        uint32_t len = GetTextLength();
        run.text = text;
        run.length = len;
        EA::Text::CharacterBreakIterator it;
        it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
        it.mBreakState = 0;
        it.SetPosition(pos);
        it.GetNextCharBreak();
        return it.GetPrevCharBreak();
    }
    return n;
}

// @ 0x0098a730
unsigned EA::UTFWinControls::WinTextEdit::FindNonWordStartPrev(unsigned pos)
{
    EA::Text::TextRun run;
    EA::Text::CharacterBreakIterator it;
    bool word = true;
    while (pos > 0) {
        pos--;
        const wchar_t& ch = mText.mpBegin[pos];
        bool w = iswctype(ch, 8) != 0;
        if (!w && word) {
            const wchar_t* text = mText.mpBegin;
            uint32_t len = GetTextLength();
            run.text = text;
            run.length = len;
            it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
            it.mBreakState = 0;
            it.SetPosition(pos + 1);
            it.GetNextCharBreak();
            return it.GetPrevCharBreak();
        }
        word = w;
    }
    const wchar_t* text = mText.mpBegin;
    uint32_t len = GetTextLength();
    run.text = text;
    run.length = len;
    it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
    it.mBreakState = 0;
    it.SetPosition(pos);
    it.GetNextCharBreak();
    return it.GetPrevCharBreak();
}

// @ 0x0098a820
unsigned EA::UTFWinControls::WinTextEdit::FindSentenceEnd(unsigned pos)
{
    unsigned n = TextLength();
    int state = 0;
    while (pos < n) {
        wchar_t c = mText.mpBegin[pos];
        pos++;
        switch (c) {
        case 10:
        case 0xd:
            state = 3;
            break;
        case 0x21:
        case 0x2e:
        case 0x3a:
        case 0x3b:
        case 0x3f:
            if (state == 3) {
                return SnapIndex(pos - 1, 0);
            }
            state = 2;
            break;
        default:
            if (state == 3) {
                return SnapIndex(pos - 1, 0);
            }
            if (iswctype(c, 8)) {
                if (state == 2)
                    state = 1;
            } else {
                if (state == 1) {
                    return SnapIndex(pos - 1, 0);
                }
                state = 0;
            }
            break;
        }
    }
    return SnapIndex(pos, 0);
}

// @ 0x0098a910
unsigned EA::UTFWinControls::WinTextEdit::FindWordStart(unsigned pos)
{
    unsigned wasWord = 0;
    int found = -1;
    while (pos > 0) {
        wchar_t c = mText.mpBegin[--pos];
        switch (c) {
        case 10:
        case 0xd:
            if (found != -1) {
                return SnapIndex(found, 0);
            }
            wasWord = 0;
            break;
        case 0x21:
        case 0x2e:
        case 0x3a:
        case 0x3b:
        case 0x3f:
            if (found != -1 && wasWord == 1) {
                return SnapIndex(found, 0);
            }
            wasWord = 0;
            break;
        default:
            if (iswctype(c, 8)) {
                wasWord = 1;
            } else {
                found = pos;
                wasWord = 0;
            }
            break;
        }
    }
    return SnapIndex(pos, 0);
}

// @ 0x0098a9f0
unsigned EA::UTFWinControls::WinTextEdit::FindLineEnd(unsigned pos)
{
    unsigned n = TextLength();
    if (pos < n) {
        do {
            const wchar_t c = mText.mpBegin[pos];
            if (c == 10) {
                return SnapIndex(pos + 1, 0);
            }
            if (c == 0xd) {
                if (pos + 1 < n && mText.mpBegin[pos + 1] == 10) {
                    return SnapIndex(pos + 2, 0);
                }
                return SnapIndex(pos + 1, 0);
            }
            pos++;
        } while (pos < n);
    }
    return SnapIndex(n, 0);
}

// @ 0x0098aa80
unsigned EA::UTFWinControls::WinTextEdit::FindLineStart(unsigned pos)
{
    if (pos > 0) {
        const wchar_t* text = mText.mpBegin;
        if (text[pos - 1] == 10)
            pos--;
        if (pos > 0) {
            if (text[pos - 1] == 0xd)
                pos--;
            while (pos > 0) {
                // The barrier emits no code; it makes the second test read the character again, as retail does.
                if (text[pos - 1] == 0xd || (_ReadWriteBarrier(), text[pos - 1] == 10)) {
                    EA::Text::TextRun run;
                    run.length = GetTextLength();
                    run.text = text;
                    EA::Text::CharacterBreakIterator it;
                    it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
                    it.mBreakState = 0;
                    it.SetPosition(pos);
                    it.GetNextCharBreak();
                    return it.GetPrevCharBreak();
                }
                if (pos > 0 && text[pos - 1] == 0xd)
                    pos--;
                pos--;
            }
        }
    }
    return 0;
}

static __forceinline const wchar_t& TextAt(const EA::UTFWinControls::WTextBuffer& buf, unsigned i) { return buf.mpBegin[i]; }

// @ 0x0098ab40
void EA::UTFWinControls::WinTextEdit::SelectWordAt(unsigned pos)
{
    __assume(this != 0);
    unsigned n = TextLength();
    if (n == 0) {
        AsIWinTextEdit()->SetCursorIndex(0, false);
        return;
    }
    if (pos >= n)
        pos = n - 1;
    unsigned start, end;
    if (pos > 1 && iswctype(TextAt(mText, pos), 8) && iswctype(TextAt(mText, pos - 1), 8)) {
        start = FindNonWordStartPrev(pos + 1);
        end = FindWordEnd(pos);
    } else {
        start = FindWordStartPrev(pos + 1);
        end = FindNonWordEnd(pos);
        if (end < n && iswctype(TextAt(mText, end), 8))
            end++;
    }
    unsigned finalEnd = (end < n) ? SnapIndex(end, 0) : n;
    unsigned s;
    {
        const wchar_t* text = mText.mpBegin;
        unsigned len = GetTextLength();
        EA::Text::TextRun run;
        run.text = text;
        run.length = len;
        EA::Text::CharacterBreakIterator it;
        it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
        it.mBreakState = 0;
        it.SetPosition(start);
        it.GetNextCharBreak();
        s = it.GetPrevCharBreak();
    }
    AsIWinTextEdit()->SetCursorAndAnchor(s, finalEnd);
}

// @ 0x0098acb0
void EA::UTFWinControls::TextEditIface::SetScrollbarDrawableImpl(int idx, EA::COM::IUnknown32* drawable)
{
    EA::COM::IUnknown32* old = mScrollbars[idx].drawable;
    if (drawable != old) {
        if (drawable)
            drawable->AddRef();
        mScrollbars[idx].drawable = drawable;
        if (old)
            old->Release();
    }
    WinTextEdit* w = Owner();
    w->CreateScrollbar(1);
    w->CreateScrollbar(0);
}

// @ 0x0098ad10
void EA::UTFWinControls::TextEditIface::SetScrollbarEnabledImpl(int idx, int enabled)
{
    mScrollbars[idx].enabled = enabled;
    WinTextEdit* w = Owner();
    w->CreateScrollbar(1);
    w->CreateScrollbar(0);
}

static __forceinline bool FlagBit(unsigned v, unsigned b) { return ((v >> b) & 1) != 0; }

// @ 0x0098ad40
bool EA::UTFWinControls::WinTextEdit::OnKeyDown(int, int key, unsigned mods)
{
    bool shift = (mods & 1) != 0;
    bool ctrl = ((mods >> 1) & 1) != 0;
    bool alt = ((mods >> 2) & 1) != 0;
    bool readOnly = (mTextEditFlags & 1) != 0;
    bool bit6 = ((mTextEditFlags >> 6) & 1) != 0;
    bool selectable = bit6 || !readOnly;

    if (FlagBit(AsWindowIface()->GetFlags(), 4))
        return false;

    bool err5 = false;
    switch (key) {
    case 0xd: {
        if (mTextEditFlags & 2)
            break;
        TextMsg m;
        m.type = 0x17;
        m.src = AsWindowIface()->GetId();
        float lenF = static_cast<float>(TextLength());
        m.length = SseTruncToInt(lenF);
        m.text = mText.mpBegin;
        AsWindowIface()->Notify(&m);
        return false;
    }
    case 0x2d: {
        if (!(mTextEditFlags & 4))
            return false;
        SetTextEditFlag(8, !GetTextEditFlag(8));
        return true;
    }
    case 8:
        if (!readOnly) {
            if (mCursorIndex == mAnchorIndex) {
                if (mCursorIndex > 0) {
                    Replace(mCursorIndex - 1, 1, 0, 0, true);
                    return true;
                }
                SendErrorMessage(4);
            } else {
                AsIWinTextEdit()->ReplaceSelection(0, 0, true);
                return true;
            }
        }
        break;
    case 0x2e:
        if (!readOnly) {
            if (mCursorIndex == mAnchorIndex) {
                if (mCursorIndex < TextLength()) {
                    int adj = 0;
                    unsigned r = SnapIndex(mCursorIndex, &adj);
                    Replace(r, static_cast<unsigned>(adj), 0, 0, true);
                    return true;
                }
                SendErrorMessage(4);
            } else {
                AsIWinTextEdit()->ReplaceSelection(0, 0, true);
                return true;
            }
        }
        break;
    case 0x26:
        if (mLineWrapMode == 0 || !selectable)
            break;
        if (!MoveCursor(kMoveByLine, -1, shift))
            SendErrorMessage(4);
        break;
    case 0x28:
        if (mLineWrapMode == 0 || !selectable)
            break;
        if (!MoveCursor(kMoveByLine, 1, shift)) {
            SendErrorMessage(4);
            return true;
        }
        break;
    case 0x25: {
        if (!selectable)
            break;
        int type = 0;
        if (ctrl)
            type = (alt ? 1 : 0) * 2 + 1;
        else if (alt)
            type = 4;
        if (!MoveCursor(static_cast<tMoveType>(type), -1, shift))
            SendErrorMessage(4);
        break;
    }
    case 0x27: {
        if (!selectable)
            break;
        int type = 0;
        if (ctrl)
            type = (alt ? 1 : 0) * 2 + 1;
        else if (alt)
            type = 4;
        if (!MoveCursor(static_cast<tMoveType>(type), 1, shift))
            SendErrorMessage(4);
        break;
    }
    case 0x24:
        if (!alt && !ctrl) {
            MoveCursor(kMoveToLineBeginning, 0, shift);
            return true;
        }
        MoveCursor(kMoveToBeginning, 0, shift);
        return true;
    case 0x23:
        if (!alt && !ctrl) {
            MoveCursor(kMoveToLineEnd, 0, shift);
            return true;
        }
        MoveCursor(kMoveToEnd, 0, shift);
        return true;
    case 0x21:
        if (!selectable)
            break;
        if (!MoveCursor(kMoveByPage, -1, shift))
            SendErrorMessage(4);
        break;
    case 0x22:
        if (!selectable)
            break;
        if (!MoveCursor(kMoveByPage, 1, shift))
            SendErrorMessage(4);
        break;
    case 0x1b:
        if (mAnchorIndex == mCursorIndex)
            return false;
        AsIWinTextEdit()->SetCursorIndex(mCursorIndex, false);
        return true;
    case 0x43:
    case 0x58: {
        if (ctrl && !shift && !alt && bit6 && !FlagBit(mTextEditFlags, 7) && !AsWindowIface()->HasCapture(1)) {
            EA::Clipboard::ClipboardService* clip = EA::Clipboard::FUN_0092ad50(0);
            if (clip) {
                unsigned selStart, selEnd;
                if (GetSelectionBounds(&selStart, &selEnd)) {
                    const wchar_t* p = mText.mpBegin + selStart;
                    EA::Clipboard::IData* d =
                        EA::Clipboard::CreateTextData(p, static_cast<int>(selEnd - selStart));
                    if (d) {
                        bool ok = ((Clipboard_s0092_abb0*)clip)->SetClipboardData((IData_s0092_abb0*)d, 1);
                        d->Release();
                        if (!ok)
                            SendErrorMessage(6);
                    }
                    if (key == 0x58 && !readOnly) {
                        AsIWinTextEdit()->ReplaceSelection(0, 0, true);
                        return true;
                    }
                }
            }
        }
        break;
    }
    case 0x56: {
        if (ctrl && !shift && !alt && !AsWindowIface()->HasCapture(1)) {
            EA::Clipboard::ClipboardService* clip = EA::Clipboard::FUN_0092ad50(0);
            if (bit6 && !readOnly && clip) {
                EA::Clipboard::IData* d;
                if (((EA::Clipboard::Clipboard*)clip)->GetClipboardData(3, &d)) {
                    unsigned n = (d->GetSize() >> 1) - 1;
                    if (mLineWrapMode == 0) {
                        const wchar_t* p = d->GetData();
                        unsigned i = 0;
                        while (i < n) {
                            wchar_t c = p[i];
                            if (L'\n' == c || L'\r' == c || wchar_t(0x85) == c || wchar_t(0x2028) == c || wchar_t(0x2029) == c) {
                                n = i;
                                break;
                            }
                            i++;
                        }
                    }
                    AsIWinTextEdit()->ReplaceSelection(d->GetData(), n, true);
                    d->Release();
                    return true;
                }
            }
        }
        break;
    }
    case 0x5a:
        if (ctrl && !alt) {
            if (CanUndo()) {
                Undo();
                return true;
            }
            err5 = true;
        }
        break;
    case 0x59:
        if (ctrl && !alt) {
            if (CanRedo()) {
                Redo();
                return true;
            }
            err5 = true;
        }
        break;
    case 0x20:
    case 0x6a: case 0x6b: case 0x6d: case 0x6e: case 0x6f:
    case 0xba: case 0xbb: case 0xbc: case 0xbd: case 0xbe: case 0xbf: case 0xc0:
    case 0xdb: case 0xdc: case 0xde:
        return true;
    case 9:
        return false;
    default:
        if ((static_cast<unsigned>(key) >= 0x41 && static_cast<unsigned>(key) <= 0x5a) ||
            (static_cast<unsigned>(key) >= 0x30 && static_cast<unsigned>(key) <= 0x39) ||
            (static_cast<unsigned>(key) - 0x60 <= 9))
            return true;
        return false;
    }
    if (err5)
        SendErrorMessage(5);
    return true;
}

// @ 0x0098b650
const EA::UTFWinControls::Paragraph* EA::UTFWinControls::UpperBoundByY(
    const Paragraph* first, const Paragraph* last, const float& v)
{
    YPosComparator cmp;
    return eastl::upper_bound(first, last, v, cmp);
}

// @ 0x0098b6b0
const EA::UTFWinControls::Paragraph* EA::UTFWinControls::UpperBoundByIndex(
    const Paragraph* first, const Paragraph* last, const uint32_t& v)
{
    TextIndexComparator cmp;
    return eastl::upper_bound(first, last, v, cmp);
}

// @ 0x0098b700
void eastl::DequePtrBase::DoReallocPtrArray(unsigned nAdditionalCapacity, Side allocationSide)
{
    const unsigned nUsedPtrCount = static_cast<unsigned>(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned nNeed = nUsedPtrCount + nAdditionalCapacity;
    void*** pPtrArrayBegin;
    if (mnPtrArraySize <= nNeed * 2) {
        const unsigned nNewPtrArraySize = mnPtrArraySize + max_alt(mnPtrArraySize, nAdditionalCapacity) + 2;
        void*** const pNewPtrArray = static_cast<void***>(operator new[](
            nNewPtrArraySize * sizeof(void*), "EASTL", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1));
        void*** pBegin = mItBegin.mpCurrentArrayPtr;
        void*** pOld = mpPtrArray;
        int nFront = ((char*)pBegin - (char*)pOld) >> 2;
        pPtrArrayBegin = pNewPtrArray + (nFront + ((allocationSide == kSideFront) ? nAdditionalCapacity : 0));
        if (pOld)
            memcpy(pPtrArrayBegin, pBegin, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)pBegin) + sizeof(void*));
        if (mpPtrArray)
            operator delete[](mpPtrArray);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = mpPtrArray + (((mnPtrArraySize - nNeed) >> 1) + ((allocationSide == kSideFront) ? nAdditionalCapacity : 0));
        if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
        else
            memmove(pPtrArrayBegin + (nUsedPtrCount - ((((int)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr)) + (int)sizeof(void*)) >> 2)),
                    mItBegin.mpCurrentArrayPtr, (unsigned)((char*)mItEnd.mpCurrentArrayPtr - (char*)mItBegin.mpCurrentArrayPtr) + sizeof(void*));
    }
    static_cast<DequePtrIter&>(mItBegin).SetSubarray(pPtrArrayBegin);
    static_cast<DequePtrIter&>(mItEnd).SetSubarray(pPtrArrayBegin + nUsedPtrCount - 1);
}

// @ 0x0098b910
const EA::UTFWinControls::Paragraph* EA::UTFWinControls::WinTextEdit::FindParagraphByTextIndex(unsigned idx)
{
    TextIndexComparator cmp = { 0 };
    return eastl::upper_bound(mParagraphs.mpBegin, mParagraphs.mpEnd, idx, cmp) - 1;
}

// By-value y: retail passes a copy of the scroll position by reference.
static __forceinline const EA::UTFWinControls::Paragraph* FindFirstBelowY(
    const EA::UTFWinControls::Paragraph* begin, const EA::UTFWinControls::Paragraph* end, float y)
{
    return eastl::upper_bound(begin, end, y, EA::UTFWinControls::YPosComparator());
}

// @ 0x0098b940
float EA::UTFWinControls::WinTextEdit::GetVAlignmentOffset()
{
    const Paragraph* end = mParagraphs.mpEnd;
    const float top = mScroll.mScrollY;
    const Paragraph* begin = mParagraphs.mpBegin;
    const Paragraph* first = FindFirstBelowY(begin, end, top) - 1;
    const Paragraph* last = FindFirstBelowY(begin, end, mVisibleArea.Height() + top);

    float textHeight = 0.0f;
    for (const Paragraph* p = first; p != last; ++p) {
        if (textHeight != p->mYPos)
            textHeight += p->mYPos - textHeight;
        textHeight += p->mExtentY;
    }

    float offset = 0.0f;
    // Align only when the text fits, or is a single one-line paragraph.
    if (textHeight <= mVisibleArea.Height() || (last - first == 1 && first->mTextLines == 1)) {
        switch (mActualStyle.mVAlignment) {
        case EA::Text::kVACenter:
            offset = static_cast<float>(floor((mVisibleArea.Height() - textHeight) * 0.5f));
            break;
        case EA::Text::kVABottom:
            offset = static_cast<float>(floor(mVisibleArea.Height() - textHeight));
            break;
        }
    }
    return offset;
}
namespace EA { namespace UTFWinControls { struct Paragraph; } }
namespace EA { namespace UTFWinControls { EA::UTFWinControls::Paragraph * ParagraphMoveUninitialized(EA::UTFWinControls::Paragraph const *, EA::UTFWinControls::Paragraph const *, EA::UTFWinControls::Paragraph *); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
// @ 0x0098bab0
void EA::UTFWinControls::ParagraphVector::reserve(unsigned n)
{
    int t1022;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 24)) {
        if ((int)n != 0) {
            int t1015 = (int)n + ((int)n * 2);
            int t1016 = t1015 + t1015;
            int t1017 = t1016 + t1016;
            int t1018 = t1017 + t1017;
            t1022 = (int)operator new[]((unsigned int)t1018, (char const *)g_013f2150, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1022 = 0;
        }
        EA::UTFWinControls::ParagraphMoveUninitialized((EA::UTFWinControls::Paragraph const *)((unsigned int)*(int*)t1004), (EA::UTFWinControls::Paragraph const *)((unsigned int)*(int*)((char*)t1004 + 4)), (EA::UTFWinControls::Paragraph *)t1022);
        int t1028 = *(int*)t1004;
        if (t1028 != 0) {
            if (*(int*)((char*)t1028 - 4) != 0) {
                operator delete[]((void *)t1028);
            }
        }
        int t1040 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 24;
        *(int*)t1004 = t1022;
        *(int*)((char*)t1004 + 4) = (t1022 + ((t1040 + (t1040 * 2)) * 8));
        *(int*)((char*)t1004 + 8) = (t1022 + (((int)n + ((int)n * 2)) * 8));
    }
}

// @ 0x0098bb60
extern "C" int __fastcall FUN_0098bb60(char* self, int edx_unused, int a4)
{
    int t1000 = a4;
    int t1003 = (int)self;
    int& t1003_r = t1003;
    int t1004 = *(int*)((char*)t1003_r + 20);
    int t1006 = *(int*)t1000;
    if (t1004 == *(int*)((char*)t1003_r)) {
        int t1007 = (int)t1003_r;
        ((eastl::DequePtrBase*)t1007)->DoReallocPtrArray(1, eastl::DequePtrBase::kSideFront);
    }
    int t1012 = (int)operator new[](
        0x100, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    int t1014 = *(int*)((char*)t1003_r + 20);
    *(int*)((char*)t1014 - 4) = t1012;
    int t1015 = *(int*)((char*)t1003_r + 20);
    int t1016 = t1015 - 4;
    *(int*)((char*)t1003_r + 20) = t1016;
    int t1017 = *(int*)t1016;
    *(int*)((char*)t1003_r + 12) = t1017;
    int t1018 = t1017 + 256;
    *(int*)((char*)t1003_r + 16) = t1018;
    int t1019 = t1018 - 4;
    *(int*)((char*)t1003_r + 8) = t1019;
    if (t1019 != 0)
        *(int*)t1019 = t1006;
    return t1019;
}

// 0x0098bb60: not byte-exact; the byte-exact version is the lifted one in match/slices/s0098bb60/s0098bb60.cpp
void eastl::DequePtrBase::PushFrontSlow(void* const& value)
{
    void* v = value;
    if (mItBegin.mpCurrentArrayPtr == mpPtrArray)
        DoReallocPtrArray(1, kSideFront);

    void** block = static_cast<void**>(operator new[](
        0x100, "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1));
    void*** pa = mItBegin.mpCurrentArrayPtr;
    pa[-1] = block;
    void*** np = pa - 1;
    mItBegin.mpCurrentArrayPtr = np;
    void** p = *np;
    mItBegin.mpBegin = p;
    void** e = p + 64;
    mItBegin.mpEnd = e;
    void** cur = e - 1;
    mItBegin.mpCurrent = cur;
    if (cur != 0)
        *cur = v;
}

// @ 0x0098bbd0
int EA::UTFWinControls::TextEditIface::GetTextImpl(WTextBuffer* out, unsigned idx, unsigned n)
{
    WinTextEdit* w = Owner();
    unsigned len = w->TextLength();
    if (idx >= len)
        return 0;
    unsigned avail = len - idx;
    const unsigned* addr = (avail < n) ? &avail : &n;
    const unsigned c = *addr;
    const wchar_t* p = w->mText.mpBegin + idx;
    out->assign(p, p + c);
    return static_cast<int>(c);
}

// @ 0x0098bc20
EA::UTFWinControls::TextUndoAction* EA::UTFWinControls::TextUndoAction::scalar_deleting_destructor(unsigned flags)
{
    uint32_t* oB = reinterpret_cast<uint32_t*>(&mNewText);
    uint32_t* nB = reinterpret_cast<uint32_t*>(&mOldText);
    int ocnt = static_cast<int>(oB[2] - oB[0]) & 0xfffffffe;
    if (ocnt > 2 && oB[0] != 0)
        operator delete[](reinterpret_cast<void*>(oB[0]));
    int ncnt = static_cast<int>(nB[2] - nB[0]) & 0xfffffffe;
    if (ncnt > 2 && nB[0] != 0)
        operator delete[](reinterpret_cast<void*>(nB[0]));
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x0098bc80
void EA::UTFWinControls::WinTextEdit::ApplyUndoRedo(TextUndoAction* a)
{
    uint32_t idx = a->mIndex;
    uint32_t cnt = static_cast<uint32_t>(a->mNewText.mpEnd - a->mNewText.mpBegin);
    uint32_t tail = static_cast<uint32_t>(mText.mpEnd - mText.mpBegin) - idx;
    const uint32_t& mn = (tail < cnt) ? tail : cnt;
    mText.replace(mText.mpBegin + idx, mText.mpBegin + (mn + idx), a->mOldText.mpBegin, a->mOldText.mpEnd);
    mCursorIndex = a->mOldCursorIndex;
    mAnchorIndex = a->mOldAnchorIndex;
}

// @ 0x0098bd00
void EA::UTFWinControls::WinTextEdit::ApplyRedoUndo(TextUndoAction* a)
{
    uint32_t idx = a->mIndex;
    uint32_t cnt = static_cast<uint32_t>(a->mOldText.mpEnd - a->mOldText.mpBegin);
    uint32_t tail = static_cast<uint32_t>(mText.mpEnd - mText.mpBegin) - idx;
    const uint32_t& mn = (tail < cnt) ? tail : cnt;
    mText.replace(mText.mpBegin + idx, mText.mpBegin + (mn + idx), a->mNewText.mpBegin, a->mNewText.mpEnd);
    mCursorIndex = a->mNewCursorIndex;
    mAnchorIndex = a->mNewAnchorIndex;
}

struct UndoDecrement_0098bd80 {
    void** mpCurrent;
    void** mpBegin;
    void** mpEnd;
    void*** mpCurrentArrayPtr;
    __forceinline UndoDecrement_0098bd80(const eastl::DequeIterator<void*, void**, void*&, 64>& x)
        : mpCurrent(x.mpCurrent), mpBegin(x.mpBegin), mpEnd(x.mpEnd), mpCurrentArrayPtr(x.mpCurrentArrayPtr) {
        if (mpCurrent == mpBegin) {
            mpBegin = *--mpCurrentArrayPtr;
            mpEnd = mpBegin + 64;
            mpCurrent = mpEnd;
        }
        --mpCurrent;
    }
};
static __forceinline void FreeString_0098bd80(EA::UTFWinControls::WTextBuffer& s)
{
    if ((s.mpCapacity - s.mpBegin) > 1 && s.mpBegin != 0)
        operator delete[](s.mpBegin);
}
static __forceinline void PopBack_0098bd80(eastl::DequePtrBase& d)
{
    if (d.mItEnd.mpCurrent != d.mItEnd.mpBegin) {
        --d.mItEnd.mpCurrent;
    } else {
        if (d.mItEnd.mpBegin != 0)
            operator delete[](d.mItEnd.mpBegin);
        static_cast<eastl::DequePtrIter&>(d.mItEnd).SetSubarray(d.mItEnd.mpCurrentArrayPtr - 1);
        d.mItEnd.mpCurrent = d.mItEnd.mpEnd - 1;
    }
}
// @ 0x0098bd80
void EA::UTFWinControls::WinTextEdit::TrimUndoList(unsigned n)
{
    unsigned u = static_cast<unsigned>(DequeSize(mUndoList));
    if (u <= n)
        return;
    unsigned count = u - n;
    do {
        TextUndoAction* a = static_cast<TextUndoAction*>(*UndoDecrement_0098bd80(mUndoList.mItEnd).mpCurrent);
        if (a != 0) {
            FreeString_0098bd80(a->mNewText);
            FreeString_0098bd80(a->mOldText);
            operator delete[](a);
        }
        PopBack_0098bd80(mUndoList);
    } while (--count != 0);
}

// @ 0x0098bea0
void EA::UTFWinControls::WinTextEdit::TrimRedoList(unsigned n)
{
    unsigned u = static_cast<unsigned>(DequeSize(mRedoList));
    if (u <= n)
        return;
    unsigned count = u - n;
    do {
        TextUndoAction* a = static_cast<TextUndoAction*>(*UndoDecrement_0098bd80(mRedoList.mItEnd).mpCurrent);
        if (a != 0) {
            FreeString_0098bd80(a->mNewText);
            FreeString_0098bd80(a->mOldText);
            operator delete[](a);
        }
        PopBack_0098bd80(mRedoList);
    } while (--count != 0);
}

// @ 0x0098bfc0
void EA::UTFWinControls::ParagraphVector::insert(Paragraph* pos, const Paragraph& value)
{
    if (mpEnd != mpCap) {
        const Paragraph* v = &value;
        if (v >= pos && v < mpEnd)
            ++v;
        Paragraph* end = mpEnd;
        const Paragraph* prev = mpEnd - 1;
        if (end != 0) {
            end->mTextIndex = prev->mTextIndex;
            end->mTextLength = prev->mTextLength;
            end->mTextLines = prev->mTextLines;
            end->mExtentX = prev->mExtentX;
            end->mExtentY = prev->mExtentY;
            end->mYPos = prev->mYPos;
        }
        ParagraphCopyBackward(pos, mpEnd - 1, mpEnd);
        pos->mTextIndex = v->mTextIndex;
        pos->mTextLength = v->mTextLength;
        pos->mTextLines = v->mTextLines;
        pos->mExtentX = v->mExtentX;
        pos->mExtentY = v->mExtentY;
        pos->mYPos = v->mYPos;
        ++mpEnd;
        return;
    }

    unsigned count = static_cast<unsigned>(mpEnd - mpBegin);
    unsigned cap = (count > 0) ? (count * 2) : 1;
    Paragraph* mem = cap ? static_cast<Paragraph*>(operator new[](
        cap * sizeof(Paragraph), "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)) : 0;
    Paragraph* p = ParagraphMoveUninitialized(mpBegin, pos, mem);
    if (p != 0) {
        p->mTextIndex = value.mTextIndex;
        p->mTextLength = value.mTextLength;
        p->mTextLines = value.mTextLines;
        p->mExtentX = value.mExtentX;
        p->mExtentY = value.mExtentY;
        p->mYPos = value.mYPos;
    }
    Paragraph* oldEnd = mpEnd;
    Paragraph* e = ParagraphMoveUninitialized(pos, oldEnd, p + 1);
    Paragraph* old = mpBegin;
    if (old != 0 && *(static_cast<int*>(static_cast<void*>(old)) - 1) != 0)
        operator delete[](old);
    mpBegin = mem;
    mpEnd = e;
    mpCap = mem + cap;
}

inline EA::UTFWin::cDropShadowDescriptor::cDropShadowDescriptor()
{
    mSize = 0;
    mStrength = 2;
    mQuality = 3;
    mSizeX = 0.0f;
    mSizeY = 0.0f;
    mOffsetX = 0.0f;
    mOffsetY = 0.0f;
    mColor = 0;
    SetStrength(2);
}

// @ 0x0098c110
EA::UTFWinControls::WinTextEdit::WinTextEdit()
    : mInited(false)
    , mTextEditFlags(0x54)
    , mDirtyFlags(0)
    , mLineWrapMode(0)
    , mBorders(4.0f, 4.0f, 4.0f, 4.0f)
    , mVisibleArea(0.0f, 0.0f, 0.0f, 0.0f)
    , mUpdateSuspendCount(0)
    , mMaxTextLength(0xffffffffu)
    , mCursorIndex(0)
    , mAnchorIndex(0)
    , mCursorColumn(0)
    , mCursorParaLine(0)
    , mCursorSeekX(0.0f)
    , mActualStyle()
    , mLineHeight(0)
    , mValignMode(0)
    , mUndoHistorySize(10)
    , mAutoScrollTimer(EA::Stopwatch::kUnitsSeconds, false)
    , mCaretPeriod(0.25f)
    , mCaretTimer(EA::Stopwatch::kUnitsSeconds, false)
    , mCaretRect(0.0f, 0.0f, 0.0f, 0.0f)
    , mCaretVisible(true)
    , mDoubleClickTimer(EA::Stopwatch::kUnitsSeconds, false)
    , mDoubleClickInterval(0.5f)
    , mDropShadow()
    , mEnableFilter(true)
    , mExtraHeight(0)
{
    mColors[0] = 0xff000000;
    mColors[1] = 0xffffffff;
    mColors[2] = 0xff808080;
    mColors[3] = 0xffffffff;
    mColors[4] = 0xff0080ff;
    mColors[5] = 0xffc0c0ff;
    mColors[6] = 0xff00ff00;
    mColors[7] = 0xff000000;
    if (mScroll.mScrollbars[1].drawable != 0) {
        EA::COM::IUnknown32* p = mScroll.mScrollbars[1].drawable;
        mScroll.mScrollbars[1].drawable = 0;
        p->Release();
    }
    if (mScroll.mScrollbars[1].scrollbar != 0) {
        EA::UTFWinControls::IWinScrollbar* p = mScroll.mScrollbars[1].scrollbar;
        mScroll.mScrollbars[1].scrollbar = 0;
        p->Release();
    }
    mScroll.mScrollbars[1].enabled = 0;
    if (mScroll.mScrollbars[0].drawable != 0) {
        EA::COM::IUnknown32* p = mScroll.mScrollbars[0].drawable;
        mScroll.mScrollbars[0].drawable = 0;
        p->Release();
    }
    if (mScroll.mScrollbars[0].scrollbar != 0) {
        EA::UTFWinControls::IWinScrollbar* p = mScroll.mScrollbars[0].scrollbar;
        mScroll.mScrollbars[0].scrollbar = 0;
        p->Release();
    }
    mScroll.mScrollbars[0].enabled = 0;
    static_cast<WindowLayout*>(static_cast<void*>(AsIWindowOps()))->WindowLayout::SetFlag(8, true);
    AsIWindowOps()->SetCursor(0x1004);
    unsigned dt = GetDoubleClickTime();
    mDoubleClickInterval = static_cast<float>(dt) * g_MillisToSeconds;
}

// @ 0x0098c4b0
void EA::UTFWinControls::WinTextEdit::SerUpdate()
{
    TrimUndoList(0);
    TrimRedoList(0);
    CreateScrollbar(1);
    CreateScrollbar(0);
    AsWindowIface()->SetTextStyle(mTextStyle);
    mDirtyFlags |= 4;
    mDropShadow.SetSize(mDropShadow.mSize);
    mDropShadow.SetStrength(mDropShadow.mStrength);
    ((WindowLayout*)AsWindowOps())->SerUpdate();
}

// @ 0x0098c520
void EA::UTFWinControls::WinTextEdit::Shutdown()
{
    TrimUndoList(0);
    TrimRedoList(0);
    if (mScroll.mScrollbars[1].scrollbar != 0) {
        EA::UTFWinControls::IWinScrollbar* p = mScroll.mScrollbars[1].scrollbar;
        mScroll.mScrollbars[1].scrollbar = 0;
        p->Release();
    }
    if (mScroll.mScrollbars[1].drawable != 0) {
        EA::COM::IUnknown32* p = mScroll.mScrollbars[1].drawable;
        mScroll.mScrollbars[1].drawable = 0;
        p->Release();
    }
    if (mScroll.mScrollbars[0].scrollbar != 0) {
        EA::UTFWinControls::IWinScrollbar* p = mScroll.mScrollbars[0].scrollbar;
        mScroll.mScrollbars[0].scrollbar = 0;
        p->Release();
    }
    if (mScroll.mScrollbars[0].drawable != 0) {
        EA::COM::IUnknown32* p = mScroll.mScrollbars[0].drawable;
        mScroll.mScrollbars[0].drawable = 0;
        p->Release();
    }
    mInited = false;
    static_cast<WindowLayout*>(static_cast<void*>(this))->WindowLayout::Shutdown();
}

// @ 0x0098c5a0
#define WIN_SELF(p) static_cast<WinTextEdit*>(static_cast<void*>(static_cast<RetailWindowBase*>(static_cast<void*>(p)) - 1))
#define WIN_IWIN(p) static_cast<WindowIface*>(static_cast<void*>(reinterpret_cast<RetailWindowV0*>(static_cast<RetailWindowBase*>(static_cast<void*>(p)) - 1) + 1))
bool EA::UTFWinControls::TextEditIface::ReplaceText(unsigned start, unsigned count, const wchar_t* src, unsigned len, bool undoable)
{
    unsigned curLen = WIN_SELF(this)->TextLength();
    const unsigned& idx = (curLen < start) ? curLen : start;
    unsigned avail = curLen - idx;
    const unsigned& cnt = (avail < count) ? avail : count;
    if (cnt == 0 && len == 0)
        return false;

    unsigned newLen = (curLen - cnt) + len;
    if (newLen > curLen && newLen > mMaxTextLength) {
        WIN_SELF(this)->SendErrorMessage(3);
        return false;
    }

    void* pRaw = operator new[](sizeof(TextUndoAction), "UTFWin/WinTextEdit/UndoAction", 0, 0, 0, 0);
    TextUndoAction* u;
    if (pRaw != 0) {
        TextUndoAction* tmp = static_cast<TextUndoAction*>(pRaw);
        tmp->mOldText.mpBegin = g_EmptyString16;
        tmp->mOldText.mpEnd = g_EmptyString16;
        tmp->mOldText.mpCapacity = g_EmptyString16 + 1;
        tmp->mNewText.mpBegin = g_EmptyString16;
        tmp->mNewText.mpEnd = g_EmptyString16;
        tmp->mNewText.mpCapacity = g_EmptyString16 + 1;
        u = tmp;
    } else {
        u = 0;
    }
    u->mIndex = idx;
    const wchar_t* tb = WIN_SELF(this)->mText.mpBegin + idx;
    u->mOldText.assign(tb, tb + cnt);
    u->mNewText.assign(src, src + len);
    u->mOldCursorIndex = mCursorIndex;
    u->mOldAnchorIndex = mAnchorIndex;
    if (mCursorIndex >= idx + cnt)
        u->mNewCursorIndex = (mCursorIndex - cnt) + len;
    else if (mCursorIndex >= idx)
        u->mNewCursorIndex = idx + len;
    else
        u->mNewCursorIndex = mCursorIndex;
    if (mAnchorIndex >= idx + cnt)
        u->mNewAnchorIndex = (mAnchorIndex - cnt) + len;
    else if (mAnchorIndex >= idx)
        u->mNewAnchorIndex = len + idx;
    else
        u->mNewAnchorIndex = mAnchorIndex;
    WinTextEdit* self = WIN_SELF(this);
    self->ApplyRedoUndo(u);
    if (mUpdateSuspendCount == 0 && !self->ValidateChange()) {
        self->ApplyUndoRedo(u);
        u->scalar_deleting_destructor(1);
        return false;
    }
    if (!mInited || mUndoHistorySize <= 0) {
        u->scalar_deleting_destructor(1);
    } else {
        self->TrimRedoList(0);
        mUndoList.PushFront(u);
        self->TrimUndoList(mUndoHistorySize);
        if (undoable) {
            TextMsg msg;
            msg.type = 0x9b1552d8;
            uint32_t msgSrc = WIN_SELF(this)->mCommandId;
            msg.src = msgSrc ? msgSrc : WIN_SELF(this)->mControlId;
            msg.length = SseTruncToInt(static_cast<float>(WIN_SELF(this)->TextLength()));
            msg.text = WIN_SELF(this)->mText.mpBegin;
            WIN_IWIN(this)->Notify(&msg);
            self->NotifyTextChanged();
        }
    }
    mDirtyFlags |= 7;
    WIN_IWIN(this)->Invalidate();
    return true;
}
#undef WIN_IWIN
#undef WIN_SELF

// @ 0x0098c860
void EA::UTFWinControls::TextEditIface::SetUndoHistorySizeImpl(unsigned n)
{
    mUndoHistorySize = n;
    static_cast<WinTextEdit*>(static_cast<void*>(static_cast<RetailWindowBase*>(static_cast<void*>(this)) - 1))->TrimUndoList(n);
}

struct ActionSlot_0098c880 {
    void* mpAction;
    explicit ActionSlot_0098c880(void* action) : mpAction(action) {}
};
inline void* operator new(size_t, ActionSlot_0098c880* where) throw() { return where; }
struct DequeIterator_0098c880 {
    void** mpCurrent;   // +0x00
    void** mpBegin;   // +0x04
    void** mpEnd;   // +0x08
    void*** mpCurrentArrayPtr;   // +0x0c
    void SetSubarray(void*** arrayPtr)
    {
        mpCurrentArrayPtr = arrayPtr;
        mpBegin = *arrayPtr;
        mpEnd = mpBegin + 64;
    }
};
struct ActionDeque_0098c880 {
    void*** mpPtrArray;   // +0x00
    unsigned int mnPtrArraySize;   // +0x04
    DequeIterator_0098c880 mItBegin;   // +0x08
    DequeIterator_0098c880 mItEnd;   // +0x18
    bool empty() const { return mItBegin.mpCurrent == mItEnd.mpCurrent; }
    void*& front() { return *mItBegin.mpCurrent; }
    static void FreeSubarray(void** block)
    {
        if (block)
            operator delete[](block);
    }
    __forceinline void pop_front()
    {
        if ((mItBegin.mpCurrent + 1) != mItBegin.mpEnd)
            ++mItBegin.mpCurrent;
        else {
            FreeSubarray(mItBegin.mpBegin);
            mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr + 1);
            mItBegin.mpCurrent = mItBegin.mpBegin;
        }
    }
    __forceinline void push_front(void* const& value)
    {
        if (mItBegin.mpCurrent != mItBegin.mpBegin)
            ::new ((ActionSlot_0098c880*)--mItBegin.mpCurrent) ActionSlot_0098c880(value);
        else
            ((eastl::DequePtrBase*)this)->PushFrontSlow(value);
    }
};
struct EditObject_0098c880 {
    virtual void Method00();
};
struct EditWindow_0098c880 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Invalidate();   // +0x90
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual bool Notify(EA::UTFWinControls::TextMsg* message);   // +0x114
    char mPad04[0x78];
};
struct EditControl_0098c880 : EditObject_0098c880, EditWindow_0098c880 {
    unsigned int mnControlId;   // +0x80
    unsigned int mnCommandId;   // +0x84
    char mPad88[0x28];
    const wchar_t* mpTextBegin;   // +0xb0
    const wchar_t* mpTextEnd;   // +0xb4
    char mPadB8[0x154];
    unsigned int TextLength() const { return (unsigned int)(mpTextEnd - mpTextBegin); }
};
struct EditInterface_0098c880 {
    virtual bool UndoEdit();
    virtual bool RedoEdit();
};
struct UndoTextEdit_0098c880 : EditControl_0098c880, EditInterface_0098c880 {
    char mPad210[8];
    unsigned int mnDirtyFlags;   // +0x218
    char mPad21C[0x30c];
    ActionDeque_0098c880 mUndoList;   // +0x528
    unsigned int mUndoAllocator;   // +0x550
    ActionDeque_0098c880 mRedoList;   // +0x554
    EA::UTFWinControls::WinTextEdit* Host() { return static_cast<EA::UTFWinControls::WinTextEdit*>(static_cast<void*>(this)); }
    virtual bool UndoEdit();   // 0x0098c880
    virtual bool RedoEdit();   // 0x0098c9d0
};
// @ 0x0098c880
bool UndoTextEdit_0098c880::UndoEdit()
{
    if (!mUndoList.empty()) {
        void* action = mUndoList.front();
        mUndoList.pop_front();
        Host()->ApplyUndoRedo(static_cast<EA::UTFWinControls::TextUndoAction*>(action));
        mRedoList.push_front(action);

        mnDirtyFlags |= 7;
        Invalidate();
        EA::UTFWinControls::TextMsg msg;
        msg.type = 0x9b1552d8;
        msg.src = mnCommandId ? mnCommandId : mnControlId;
        msg.length = SseTruncToInt(static_cast<float>((unsigned int)(mpTextEnd - mpTextBegin)));
        msg.text = mpTextBegin;
        Notify(&msg);
        Host()->NotifyTextChanged();
        return true;
    }
    return false;
}

// @ 0x0098c9d0
bool UndoTextEdit_0098c880::RedoEdit()
{
    if (!mRedoList.empty()) {
        void* action = mRedoList.front();
        mRedoList.pop_front();
        Host()->ApplyRedoUndo(static_cast<EA::UTFWinControls::TextUndoAction*>(action));
        mUndoList.push_front(action);

        mnDirtyFlags |= 7;
        Invalidate();
        EA::UTFWinControls::TextMsg msg;
        msg.type = 0x9b1552d8;
        msg.src = mnCommandId ? mnCommandId : mnControlId;
        msg.length = SseTruncToInt(static_cast<float>((unsigned int)(mpTextEnd - mpTextBegin)));
        msg.text = mpTextBegin;
        Notify(&msg);
        Host()->NotifyTextChanged();
        return true;
    }
    return false;
}

// @ 0x0098cb20
void EA::UTFWinControls::ParagraphVector::push_back(const Paragraph& v)
{
    Paragraph* e = mpEnd;
    if (e < mpCap) {
        mpEnd = e + 1;
        if (e) {
            e->mTextIndex = v.mTextIndex;
            e->mTextLength = v.mTextLength;
            e->mTextLines = v.mTextLines;
            e->mExtentX = v.mExtentX;
            e->mExtentY = v.mExtentY;
            e->mYPos = v.mYPos;
        }
    } else {
        insert(e, v);
    }
}

// Destructor vtable progression and teardown helpers (see // @ 0x0098cbb0 below).
extern "C" char g_014459c0[];                                                                                  // 0x014459c0
extern "C" char g_014458a0[];                                                                                  // 0x014458a0
extern "C" char g_014457a8[];                                                                                  // 0x014457a8
struct ReleaseIface_s0098cbb0 {
    virtual void s0();
    virtual void Release();                                                                                    // slot 1
};
struct DestroyHost_s0098cbb0 { void Destroy(); };                                                             // 0x0098b5e0
struct WindowBaseHost_s0098cbb0 { void WindowDtor(); };                                                       // 0x00962740

// @ 0x0098cbb0
extern "C" void __fastcall FUN_0098cbb0(char* self, int edx_unused)
{
    int t1002;
    int t1008;
    int t1009;
    int t1010;
    int t1016;
    int t1022;
    int t1026;
    int t1030;
    int t1036;
    int t1040;
    t1002 = (int)((int)self);
    *(int*)((char*)(t1002)) = (int)((int)g_014459c0);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_014458a0);
    *(int*)((char*)(t1002) + 524) = (int)((int)g_014457a8);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 528) != (unsigned char)0) {
        static_cast<EA::UTFWinControls::WinTextEdit*>(static_cast<void*>(self))->Shutdown();
    }
    t1008 = (int)(t1002 + (int)1448);
    t1009 = (int)((int)1);
    do {
        t1010 = (int)(*(int*)((char*)(t1008) - 16));
        t1008 = (int)(t1008 - (int)20);
        if (t1010 != (int)0) {
            ((ReleaseIface_s0098cbb0*)(t1010))->Release();
        }
        t1016 = (int)(*(int*)((char*)(t1008)));
        if (t1016 != (int)0) {
            ((ReleaseIface_s0098cbb0*)(t1016))->Release();
        }
        t1009 = (int)(t1009 - (int)1);
    } while (t1009 >= (int)0);
    t1022 = (int)(t1002 + (int)1364);
    ((DestroyHost_s0098cbb0*)(t1022))->Destroy();
    t1026 = (int)(t1002 + (int)1320);
    ((DestroyHost_s0098cbb0*)(t1026))->Destroy();
    t1030 = (int)(*(int*)((char*)(t1002) + 1292));
    if (t1030 != (int)0) {
        if ((int)*(int*)((char*)(t1030) - 4) != (int)0) {
            operator delete[]((void*)((unsigned int)(t1030)));
        }
    }
    t1036 = (int)(*(int*)((char*)(t1002) + 636));
    if (t1036 != (int)0) {
        if ((int)*(int*)((char*)(t1036) - 4) != (int)0) {
            operator delete[]((void*)((unsigned int)(t1036)));
        }
    }
    *(int*)((char*)(t1002) + 524) = (int)((int)vtbl_cEditorResource);
    t1040 = (int)(t1002);
    ((WindowBaseHost_s0098cbb0*)(t1040))->WindowDtor();
    return;
}

// @ 0x0098cc70
bool EA::UTFWinControls::WinTextEdit::Init()
{
    if (!mInited) {
        if (SP::AlwaysTrue()) {
            mParagraphs.reserve(0x10);
            Paragraph p;
            p.mTextIndex = 0;
            p.mTextLength = 0;
            mParagraphs.push_back(p);
            AsWindowIface()->SetTextStyle(mTextStyle);
            mDirtyFlags |= 5;
            ShowCaret(true);
            mCaretTimer.Restart();
            mInited = true;
        }
    }
    return mInited;
}

// @ 0x0098cd00
void EA::UTFWinControls::WinTextEdit::SetParagraphCache(const Paragraph* p)
{
    mLineBreaks.clear();

    Paragraph* para = const_cast<Paragraph*>(p);
    para->mExtentX = 0.0f;
    para->mExtentY = 0.0f;

    EA::Text::Typesetter* ts = GetTypesetter();
    ts->Reset(true);
    ts->SetDefaultTextStyle(&mActualStyle);
    ts->AddTextRun(mText.mpBegin + para->mTextIndex, para->mTextLength);
    float w = mVisibleArea.mRight - mVisibleArea.mLeft;
    float cw = mCaretRect.mRight - mCaretRect.mLeft;
    ts->SetLayoutSpace(w - cw, ReloadVal(mVisibleArea.mLeft), 0.0f);

    uint32_t offset = 0;
    if (ts->GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
        do {
            ts->FinalizeLine();
            EA::Text::LineLayout& layout = ts->GetLineLayout();
            int len = SseTruncToInt(static_cast<float>(
                static_cast<uint32_t>(layout.mCharArray.mpEnd - layout.mCharArray.mpBegin)));
            para->mExtentY = static_cast<float>(mLineHeight) + para->mExtentY;
            para->mExtentX = MaxVal(para->mExtentX, layout.mLineMetrics.mfVisibleSpace);
            mLineBreaks.push_back(offset);
            offset += static_cast<uint32_t>(len);
            ts->NextLine(false);
        } while (ts->GetLineState() != EA::Text::Typesetter::kLineStateComplete);
    }
    mValignMode = offset;
    para->mTextLines = static_cast<int>(mLineBreaks.size());
}

// @ 0x0098ceb0
EA::Text::LineLayout* EA::UTFWinControls::WinTextEdit::LayoutLine(
    const Paragraph* p, uint32_t line, uint32_t* outOffset, uint32_t* outChars)
{
    mLineBreaks.clear();

    EA::Text::Typesetter* ts = GetTypesetter();
    ts->Reset(true);
    ts->SetDefaultTextStyle(&mActualStyle);
    ts->AddTextRun(mText.mpBegin + p->mTextIndex, p->mTextLength);
    float w = mVisibleArea.mRight - mVisibleArea.mLeft;
    float cw = mCaretRect.mRight - mCaretRect.mLeft;
    ts->SetLayoutSpace(w - cw, ReloadVal(mVisibleArea.mLeft), 0.0f);

    *outOffset = 0;
    EA::Text::LineLayout* layout = &ts->GetLineLayout();
    if (ts->GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
        do {
            ts->FinalizeLine();
            *outChars = static_cast<uint32_t>(layout->mCharArray.mpEnd - layout->mCharArray.mpBegin);
            if (static_cast<int>(line) <= 0)
                break;
            *outOffset += *outChars;
            ts->NextLine(false);
            --line;
        } while (ts->GetLineState() != EA::Text::Typesetter::kLineStateComplete);
    }
    return &ts->GetLineLayout();
}

// @ 0x0098cfd0
int EA::UTFWinControls::WinTextEdit::HitTest(Paragraph* p, float* pt, bool clamp)
{
    uint32_t outOffset, outChars;
    EA::Text::LineLayout* layout = LayoutLine(
        p, static_cast<uint32_t>(iat_floor(static_cast<double>(pt[1] / static_cast<float>(mLineHeight)))), &outOffset, &outChars);

    if (pt[0] < 0.0f) {
        if (clamp)
            return static_cast<int>(SnapIndex(outOffset, 0));
        return -1;
    }
    uint32_t idx = outOffset;
    if (outChars > 0) {
        EA::Text::GlyphSide side;
        idx += layout->GetTextPositionFromDisplayPosition(
            pt[0], pt[1], false, EA::Text::kPickTypeInsertion, side, EA::Text::kDirectionLTR);
    }
    if (idx != GetTextLength())
        idx = SnapIndex(idx, 0);
    if (outChars > 1 && idx > 0 && mText.mpBegin[idx - 1] == L'\n')
        --idx;
    return static_cast<int>(idx);
}

// @ 0x0098d110
void EA::UTFWinControls::WinTextEdit::RecalculateLineBreaks()
{
    mDirtyFlags &= ~4u;

    int textLen = static_cast<int>(TextLength());
    switch (mLineWrapMode) {
    case 0:
    case 1:
        mActualStyle.mTextWrap = EA::Text::kTWNone;
        break;
    case 2:
        mActualStyle.mTextWrap = EA::Text::kTWDefault;
        break;
    }

    EA::Text::TextRun run;
    run.text = mText.mpBegin;
    run.length = static_cast<uint32_t>(textLen);
    mParagraphs.clear();

    EA::Text::BreakIterBase it;
    it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
    it.mBreakState = 0;
    uint32_t prev = 0;
    while (it.mnEndPosition != it.mnPosition) {
        uint32_t pos = ((EA::Text::ParagraphBreakIterator*)&it)->GetNextParagraphBreak();
        Paragraph p;
        p.mTextIndex = prev;
        p.mTextLength = pos - prev;
        mParagraphs.Append(p);
        prev = pos;
    }

    // an empty text, or one that ends in a line feed, has an empty last paragraph
    if (mParagraphs.empty()) {
        Paragraph p;
        p.mTextIndex = static_cast<uint32_t>(textLen);
        p.mTextLength = 0;
        mParagraphs.push_back(p);
    } else {
        const Paragraph& last = mParagraphs.back();
        if (last.mTextLength > 0 && mText.mpBegin[last.mTextIndex + last.mTextLength - 1] == L'\n') {
            Paragraph p;
            p.mTextIndex = static_cast<uint32_t>(textLen);
            p.mTextLength = 0;
            mParagraphs.push_back(p);
        }
    }

    EA::Text::Typesetter* ts = GetTypesetter();
    ts->Reset(true);
    ts->SetDefaultTextStyle(&mActualStyle);

    mScroll.mTextExtentY = 0.0f;
    mScroll.mTextExtentX = 0.0f;
    Paragraph* pend = mParagraphs.mpEnd;
    for (Paragraph* p = mParagraphs.mpBegin; p != pend; ++p) {
        p->mYPos = mScroll.mTextExtentY;
        SetParagraphCache(p);
        mScroll.mTextExtentX = MaxVal(mScroll.mTextExtentX, p->mExtentX);
        mScroll.mTextExtentY = p->mExtentY + mScroll.mTextExtentY;
    }
}

// @ 0x0098d320
int EA::UTFWinControls::WinTextEdit::Pick(float x, float y, bool clamp)
{
    if (mDirtyFlags & 4)
        RecalculateLineBreaks();
    x += mScroll.mScrollX;
    y += mScroll.mScrollY - GetVAlignmentOffset();
    if (y < 0.0f)
        return clamp ? 0 : -1;
    if (y >= mScroll.mTextExtentY)
        return clamp ? static_cast<int>(TextLength()) : -1;
    float pt[2];
    pt[0] = y;
    const Paragraph* p = eastl::upper_bound(mParagraphs.mpBegin, mParagraphs.mpEnd, pt[0], YPosComparator()) - 1;
    SetParagraphCache(p);
    pt[0] = x;
    pt[1] = y;
    return HitTest(const_cast<Paragraph*>(p), pt, clamp) + static_cast<int>(p->mTextIndex);
}

// @ 0x0098d420
bool EA::UTFWinControls::WinTextEdit::OnMouseDown(float x, float y, uint32_t, uint8_t extend)
{
    bool dbl = (static_cast<bool>((mTextEditFlags >> 6) & 1) || (_ReadWriteBarrier(), !(mTextEditFlags & 1)));
    int idx = Pick(x, y, true);
    if (!dbl)
        return true;
    if (mDoubleClickTimer.mnStartTime != 0) {
        dbl = static_cast<double>(mDoubleClickTimer.GetElapsedTime()) < static_cast<double>(mDoubleClickInterval);
    } else {
        dbl = false;
    }
    mDoubleClickTimer.Restart();
    if (idx == -1)
        return true;
    if (dbl && idx == static_cast<int>(mCursorIndex)) {
        SelectWordAt(static_cast<uint32_t>(idx));
        return true;
    }
    AsIWinTextEdit()->SetCursorIndex(static_cast<uint32_t>(idx), static_cast<bool>(extend & 1));
    WindowIface* win = AsWindowIface();
    WindowMgrIface* mgr = win->GetManager();
    mgr->SetFocus(1, win);
    return true;
}

// @ 0x0098d540
bool EA::UTFWinControls::WinTextEdit::OnMouseMove(float x, float y, uint32_t)
{
    if (AsWindowIface()->HasCapture(1)) {
        if (static_cast<bool>((mTextEditFlags >> 6) & 1) ||
            (_ReadWriteBarrier(), !(mTextEditFlags & 1))) {
            int idx = Pick(x, y, true);
            AsIWinTextEdit()->SetCursorIndex(static_cast<uint32_t>(idx), true);
        }
    }
    return true;
}

// @ 0x0098d5b0
bool EA::UTFWinControls::WinTextEdit::OnAutoSize(uint32_t, float* out)
{
    RecalculateLineBreaks();
    if (mMaxTextLength != 0xffffffffu)
        out[0] = static_cast<float>(mMaxTextLength * 10u);
    else
        out[0] = 200.0f;
    out[1] = static_cast<float>(mExtraHeight) + mLineHeight + mBorders.mBottom + mBorders.mTop;
    return true;
}

// What a drawable needs to know about the window that it draws.
struct EA::UTFWin::DrawParams {
    uint32_t mnFlags;                                                                                          // +0x00
    uint32_t mnComponent;                                                                                      // +0x04
    uint32_t mnUserData[2];                                                                                    // +0x08
};

static __forceinline void DrawShadowedGlyphs(EA::UTFWin::cDropShadowDescriptor& shadow, EA::UTFWin::Draw2D& draw,
                                             unsigned short* glyphs, EA::Text::GlyphLayoutInfo* layout, unsigned count,
                                             uint32_t color, wchar_t ch, bool localized)
{
    ((DropShadowText*)&shadow)->draw((int*)&draw, glyphs, layout, count, color, ch, localized);
}

// The caret is drawn after the text; its rectangle is copied field by field.
struct CaretArea {
    float mLeft, mTop, mRight, mBottom;
    CaretArea(float left, float top, float right, float bottom)
        : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
    CaretArea& operator=(const CaretArea& other) {
        mLeft = other.mLeft;
        mTop = other.mTop;
        mRight = other.mRight;
        mBottom = other.mBottom;
        return *this;
    }
};

// @ 0x0098d630
bool EA::UTFWinControls::WinTextEdit::OnRebuild(EA::UTFWin::RenderContext& context)
{
    EA::UTFWin::Draw2D& draw = *(EA::UTFWin::Draw2D*)((RenderCtx*)&context)->Begin2D(0);
    EA::RectT<float> area;
    area.mLeft = 0.0f;
    area.mTop = 0.0f;
    area.mRight = mArea.mRight - mArea.mLeft;
    area.mBottom = mArea.mBottom - mArea.mTop;

    WindowIface* win = AsWindowIface();
    const bool hasFocus = win->HasFocus(0);
    const bool enabled = ((win->GetFlags() >> 1) & 1) != 0;
    bool showSelection = true;
    if (!hasFocus && (mTextEditFlags & kEditFlagHideInactiveSelection))
        showSelection = false;
    if (mDirtyFlags & 4)
        RecalculateLineBreaks();

    if (mpDrawable != 0) {
        const bool focused = win->GetManager()->GetFocus(1) == win;
        EA::UTFWin::DrawParams params;
        params.mnFlags = 0;
        params.mnComponent = 0;
        params.mnUserData[0] = mRenderState[2];
        params.mnUserData[1] = mRenderState[1];
        if (!enabled)
            params.mnFlags = 1;
        else if (focused)
            params.mnFlags = 3;
        mpDrawable->CreateRenderables(context, area, params);
    } else {
        int colorIndex = kColorBackground;
        if (!enabled)
            colorIndex = kColorBackgroundDisabled;
        const uint32_t color = mColors[colorIndex];
        if (color != 0) {
            draw.SetColor(color);
            draw.Fill(area.mLeft, area.mTop, area.mRight, area.mBottom);
        }
    }
    draw.IntersectClip(mVisibleArea);

    int selBegin = static_cast<int>(MinVal(mCursorIndex, mAnchorIndex));
    int selEnd = static_cast<int>(MaxVal(mCursorIndex, mAnchorIndex));
    if (AsEditIface()->mCursorIndex == AsEditIface()->mAnchorIndex)
        ++selEnd;

    const Paragraph* end = mParagraphs.mpEnd;
    const float top = mScroll.mScrollY;
    const Paragraph* begin = mParagraphs.mpBegin;
    const Paragraph* first = FindFirstBelowY(begin, end, top) - 1;
    const Paragraph* last = FindFirstBelowY(begin, end, mVisibleArea.Height() + top);
    EA::Text::Typesetter* ts = GetTypesetter();
    CaretArea caret(0.0f, 0.0f, 0.0f, 0.0f);

    for (const Paragraph* p = first; p != last; ++p) {
        ts->Reset(true);
        ts->SetDefaultTextStyle(&mActualStyle);
        ts->AddTextRun(mText.mpBegin + p->mTextIndex, p->mTextLength);
        EA::Text::LineLayout& layout = ts->GetLineLayout();
        float y = GetVAlignmentOffset() + ((p->mYPos + mVisibleArea.mTop) - mScroll.mScrollY) + static_cast<float>(mExtraHeight);
        float x = mVisibleArea.mLeft - mScroll.mScrollX;
        int charBase = 0;
        while (ts->GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
            ts->SetLayoutSpace(mVisibleArea.Width() - mCaretRect.Width(), x, y);
            ts->FinalizeLine();
            int selStart = selBegin - static_cast<int>(p->mTextIndex) - charBase;
            int selStop = selEnd - static_cast<int>(p->mTextIndex) - charBase;
            const int lineChars = SseTruncToInt(static_cast<float>(
                static_cast<uint32_t>(layout.mCharArray.mpEnd - layout.mCharArray.mpBegin)));
            const int nextBase = charBase + lineChars;
            const float bottom = static_cast<float>(mLineHeight) + y;
            const bool localized = win->GetManager()->ColorLocalized();
            const wchar_t ch = mText.mpBegin[0];

            if ((mCaretVisible || (mCursorIndex != mAnchorIndex && showSelection))
                && ((selStart < lineChars && selStop > 0)
                    || (selStart == lineChars
                        && charBase + selStart == SseTruncToInt(static_cast<float>(p->mTextLength))))) {
                if (mCursorIndex == mAnchorIndex && !(mTextEditFlags & kEditFlagOverwrite)) {
                    DrawShadowedGlyphs(mDropShadow, draw, layout.mGlyphArray.mpBegin, layout.mGlyphLayoutInfoArray.mpBegin,
                        layout.mGlyphLayoutInfoArray.size(), mColors[kColorText], ch, localized);
                    float cx = x;
                    if (lineChars > 0) {
                        float pos = layout.GetDisplayPositionFromTextPosition(
                            static_cast<unsigned>(selStart), EA::Text::kGlyphSideBefore, EA::Text::kDirectionLTR);
                        float zero = 0.0f;
                        cx = MaxVal(zero, pos);
                    }
                    if (selStart > 0)
                        cx -= 1.0f;
                    caret = CaretArea(cx, y, mCaretRect.Width() + cx, bottom);
                } else if (selStart <= 0 && selStop >= lineChars && selStop != nextBase) {
                    draw.SetColor(mColors[kColorBackgroundSelected]);
                    draw.Fill(mVisibleArea.mLeft, y, layout.mLineMetrics.mfSpace + mVisibleArea.mLeft, bottom);
                    draw.SetColor(mColors[kColorTextSelected]);
                    draw.DrawTextGlyphs(layout);
                } else {
                    selStart = MaxVal(selStart, 0);
                    selStop = MinVal(selStop, lineChars);
                    if (selStart < selStop) {
                        EA::Text::RectSet rects;
                        ((EA::Text::LineLayoutExt&)layout).GetGlyphSelection(selStart, selStop, &rects);
                        draw.SetColor(mColors[kColorBackgroundSelected]);
                        for (EA::Text::RectNode* it = rects.mAnchor.mpLeft; it != &rects.mAnchor;
                             it = (EA::Text::RectNode*)RBTreeIncrement((RBNode*)it)) {
                            const EA::Text::Rectangle& rc = static_cast<EA::Text::RectNodeV*>(it)->mValue;
                            draw.Fill(rc.mLeft, y, rc.mRight, static_cast<float>(mLineHeight) + y);
                        }
                    }
                    const unsigned glyph0 = layout.GetGlyphIndexFromCharIndex(0);
                    const unsigned glyph1 = layout.GetGlyphIndexFromCharIndex(selStart);
                    const unsigned glyph2 = layout.GetGlyphIndexFromCharIndex(selStop);
                    const unsigned glyph3 = layout.GetGlyphIndexFromCharIndex(lineChars);
                    if (glyph1 > glyph0)
                        DrawShadowedGlyphs(mDropShadow, draw, layout.mGlyphArray.mpBegin + glyph0,
                            layout.mGlyphLayoutInfoArray.mpBegin + glyph0, glyph1 - glyph0, mColors[kColorText], ch, localized);
                    if (glyph3 > glyph2)
                        DrawShadowedGlyphs(mDropShadow, draw, layout.mGlyphArray.mpBegin + glyph2,
                            layout.mGlyphLayoutInfoArray.mpBegin + glyph2, glyph3 - glyph2, mColors[kColorText], ch, localized);
                    if (glyph2 > glyph1) {
                        if (mCursorIndex == mAnchorIndex)
                            draw.SetColor(mColors[kColorTextCaret]);
                        else
                            draw.SetColor(mColors[kColorTextSelected]);
                        draw.DrawTextGlyphs(layout.mGlyphArray.mpBegin + glyph1, layout.mGlyphLayoutInfoArray.mpBegin + glyph1,
                                              glyph2 - glyph1);
                    }
                }
            } else {
                DrawShadowedGlyphs(mDropShadow, draw, layout.mGlyphArray.mpBegin, layout.mGlyphLayoutInfoArray.mpBegin,
                    layout.mGlyphLayoutInfoArray.size(), mColors[kColorText], ch, localized);
            }
            y = static_cast<float>(mLineHeight) + y;
            charBase = nextBase;
            ts->SetLayoutSpace(mVisibleArea.Width() - mCaretRect.Width(),
                               mVisibleArea.mLeft, y);
            ts->NextLine(false);
        }
    }

    if (caret.mLeft != caret.mRight && caret.mTop != caret.mBottom) {
        draw.SetColor(mColors[kColorBackgroundCaret]);
        draw.Fill(caret.mLeft, caret.mTop, caret.mRight, caret.mBottom);
    }
    ((RenderCtx*)&context)->End2D();
    return true;
}

// @ 0x0098dff0
void EA::UTFWinControls::WinTextEdit::UpdateScrollbars()
{
    EA::RectT<float> saved;
    saved.mLeft = mVisibleArea.mLeft;
    saved.mTop = mVisibleArea.mTop;
    saved.mRight = mVisibleArea.mRight;
    saved.mBottom = mVisibleArea.mBottom;
    bool showVert = (mScroll.mScrollbars[1].enabled == 2)
        || (mScroll.mScrollbars[1].enabled == 1
            && mScroll.mTextExtentY > mVisibleArea.mBottom - mVisibleArea.mTop);
    if (IWinScrollbar* bar = mScroll.mScrollbars[1].scrollbar)
        ToWindowIface(bar->AsIWindow())->SetFlag(1, showVert);

    CalculateVisibleArea();
    if (mVisibleArea.mLeft != saved.mLeft || mVisibleArea.mTop != saved.mTop
        || mVisibleArea.mRight != saved.mRight || mVisibleArea.mBottom != saved.mBottom)
        RecalculateLineBreaks();

    bool showHoriz = (mScroll.mScrollbars[0].enabled == 2)
        || (mScroll.mScrollbars[0].enabled == 1
            && mScroll.mTextExtentX > mVisibleArea.mRight - mVisibleArea.mLeft);
    if (IWinScrollbar* bar = mScroll.mScrollbars[0].scrollbar)
        ToWindowIface(bar->AsIWindow())->SetFlag(1, showHoriz);

    CalculateVisibleArea();
    if (IWinScrollbar* bar = mScroll.mScrollbars[1].scrollbar) {
        EA::RectT<float> barArea;
        const EA::RectT<float>& area = mArea;
        barArea.mLeft = (mArea.mRight - mArea.mLeft) - mScroll.mScrollbars[1].prefWidth;
        barArea.mTop = 0.0f;
        barArea.mRight = area.mRight - area.mLeft;
        barArea.mBottom = area.mBottom - area.mTop;
        if (showHoriz)
            barArea.mBottom -= mScroll.mScrollbars[0].prefHeight;
        ToWindowIface(bar->AsIWindow())->SetArea(&barArea);
        bar = mScroll.mScrollbars[1].scrollbar;
        bar->SetMaximumValue(SseTruncToInt(mScroll.mTextExtentY), true);
        bar = mScroll.mScrollbars[1].scrollbar;
        bar->SetVisibleRange(SseTruncToInt(mVisibleArea.mBottom - mVisibleArea.mTop), true);
        mScroll.mScrollbars[1].scrollbar->SetIncrementDelta(mLineHeight);
        if (!ToWindowIface(mScroll.mScrollbars[1].scrollbar->AsIWindow())->HasCapture(1)) {
            bar = mScroll.mScrollbars[1].scrollbar;
            bar->SetValue(SseTruncToInt(mScroll.mScrollY), false);
        }
    }

    if (IWinScrollbar* bar = mScroll.mScrollbars[0].scrollbar) {
        EA::RectT<float> barArea;
        const EA::RectT<float>& area = mArea;
        barArea.mLeft = 0.0f;
        barArea.mTop = (mArea.mBottom - mArea.mTop) - mScroll.mScrollbars[0].prefHeight;
        barArea.mRight = area.mRight - area.mLeft;
        barArea.mBottom = area.mBottom - area.mTop;
        if (showVert)
            barArea.mRight -= mScroll.mScrollbars[1].prefWidth;
        ToWindowIface(bar->AsIWindow())->SetArea(&barArea);
        bar = mScroll.mScrollbars[0].scrollbar;
        bar->SetMaximumValue(SseTruncToInt(mScroll.mTextExtentX), true);
        bar = mScroll.mScrollbars[0].scrollbar;
        bar->SetVisibleRange(SseTruncToInt(mVisibleArea.mRight - mVisibleArea.mLeft), true);
        mScroll.mScrollbars[0].scrollbar->SetIncrementDelta(16);
        if (!ToWindowIface(mScroll.mScrollbars[0].scrollbar->AsIWindow())->HasCapture(1)) {
            bar = mScroll.mScrollbars[0].scrollbar;
            bar->SetValue(SseTruncToInt(mScroll.mScrollX), false);
        }
    }
}

// @ 0x0098e3a0
EA::UTFWinControls::Point2 EA::UTFWinControls::WinTextEdit::GetCursorPoint(int index)
{
    EA::Text::Typesetter* ts = GetTypesetter();
    EA::Text::TextStyleMgr* sm = EA::Text::GetStyleManager(true);
    Point2 result;
    result.x = 0.0f;
    result.y = 0.0f;
    if (sm && sm->GetStyle(mTextStyle, 0)) {
        if (mDirtyFlags & 4)
            RecalculateLineBreaks();
        const Paragraph* pEnd = mParagraphs.mpEnd;
        float top = mScroll.mScrollY;
        YPosComparator cmp1;
        YPosComparator cmp2;
        float bottom = (mVisibleArea.mBottom - mVisibleArea.mTop) + top;
        const Paragraph* pBegin = mParagraphs.mpBegin;
        const Paragraph* last = eastl::upper_bound(pBegin, pEnd, bottom, cmp1);
        const Paragraph* p = eastl::upper_bound(pBegin, pEnd, top, cmp2) - 1;
        for (; p != last; ++p) {
            ts->Reset(true);
            ts->SetDefaultTextStyle(&mActualStyle);
            ts->AddTextRun(mText.mpBegin + p->mTextIndex, p->mTextLength);
            EA::Text::LineLayout& layout = ts->GetLineLayout();
            float y = GetVAlignmentOffset() + ((p->mYPos + mVisibleArea.mTop) - mScroll.mScrollY);
            float x = mVisibleArea.mLeft - mScroll.mScrollX;
            result.x = x;
            int charBase = 0;
            result.y = y;
            while (ts->GetLineState() != EA::Text::Typesetter::kLineStateComplete) {
                result.x = x;
                result.y = y;
                ts->SetLayoutSpace((mVisibleArea.mRight - mVisibleArea.mLeft) - (mCaretRect.mRight - mCaretRect.mLeft), x, y);
                ts->FinalizeLine();
                int lineChars = SseTruncToInt(static_cast<float>(
                    static_cast<uint32_t>(layout.mCharArray.mpEnd - layout.mCharArray.mpBegin)));
                if (index >= charBase && index <= charBase + lineChars) {
                    float rx = x;
                    if (lineChars > 0) {
                        float cx = layout.GetDisplayPositionFromTextPosition(
                            static_cast<unsigned>(index - charBase), EA::Text::kGlyphSideBefore, EA::Text::kDirectionLTR);
                        float zero = 0.0f;
                        rx = MaxVal(zero, cx);
                    }
                    return Point2(rx, y);
                }
                y = static_cast<float>(mLineHeight) + y;
                charBase += lineChars;
                WinTextEdit* __restrict pThis = this;
                ts->SetLayoutSpace((mVisibleArea.mRight - mVisibleArea.mLeft) - (mCaretRect.mRight - mCaretRect.mLeft),
                                   pThis->mVisibleArea.mLeft, y);
                ts->NextLine(false);
            }
        }
    }
    return result;
}

// @ 0x0098e690
void EA::UTFWinControls::WinTextEdit::SetTextStyle(uint32_t id)
{
    SetBaseStyle(id);
    mDirtyFlags |= 5;
    EA::Text::TextStyleMgr* sm = EA::Text::GetStyleManager(true);
    if (sm) {
        const EA::Text::TextStyle* style = sm->GetStyle(mTextStyle, 0);
        EA::Text::TextStyle& actual = mActualStyle;
        if (style)
            actual = *style;
        else
            actual = EA::Text::TextStyle();
        EA::Text::FontServerVtbl* fs = (EA::Text::FontServerVtbl *)(EA::Text::GetFontServer(true));
        if (fs) {
            FontSelectionTree fonts;
            if (fs->GetFonts(&actual, &fonts, 0xffffffffu, 0xffff, 0xffffffffu, 1)) {
                float fTop = 0.0f;
                float fBottom = 0.0f;
                GetMaxFontMetrics((FontSet_s008985b0 *)&fonts, &fTop, &fBottom);
                mLineHeight = SseTruncToInt(fTop - fBottom);
            }
        }
    }
    if (mInited)
        Invalidate();
    if (((unsigned char)(mTextEditFlags >> 7) & 1) != 0)
        mActualStyle.mPasswordMode = EA::Text::kPMPassword;
}

// @ 0x0098e7b0
int EA::UTFWinControls::TextEditIface::GetParagraphCountImpl()
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    return static_cast<int>(mParagraphs.mpEnd - mParagraphs.mpBegin);
}

// @ 0x0098e7e0
uint32_t EA::UTFWinControls::TextEditIface::GetParagraphTextIndexImpl(uint32_t i)
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    if (i >= static_cast<uint32_t>(mParagraphs.mpEnd - mParagraphs.mpBegin))
        return 0xffffffffu;
    return ReloadVal(mParagraphs.mpBegin)[i].mTextIndex;
}

// @ 0x0098e830
float EA::UTFWinControls::TextEditIface::GetParagraphYPosImpl(uint32_t i)
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    if (i >= static_cast<uint32_t>(mParagraphs.mpEnd - mParagraphs.mpBegin))
        return 0.0f;
    return ReloadVal(mParagraphs.mpBegin)[i].mYPos;
}

// @ 0x0098e880
uint32_t EA::UTFWinControls::TextEditIface::GetParagraphLengthImpl(uint32_t i)
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    if (i >= static_cast<uint32_t>(mParagraphs.mpEnd - mParagraphs.mpBegin))
        return 0xffffffffu;
    return ReloadVal(mParagraphs.mpBegin)[i].mTextLength;
}

// @ 0x0098e8d0
int EA::UTFWinControls::TextEditIface::GetParagraphAtTextIndexImpl(uint32_t index)
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    uint32_t value = index;
    return static_cast<int>(
        (UpperBoundIndex(mParagraphs.mpBegin, mParagraphs.mpEnd, value, TextIndexComparator()) - 1)
        - mParagraphs.mpBegin);
}

// @ 0x0098e930
int EA::UTFWinControls::TextEditIface::GetParagraphAtPositionImpl(float y)
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    float value = y;
    return static_cast<int>(
        (UpperBoundY(mParagraphs.mpBegin, mParagraphs.mpEnd, value, YPosComparator()) - 1)
        - mParagraphs.mpBegin);
}

// @ 0x0098e9a0
void EA::UTFWinControls::TextEditIface::GetTextExtent(Point2* out)
{
    if (mDirtyFlags & 4)
        Owner()->RecalculateLineBreaks();
    out->x = mTextExtentX;
    out->y = mTextExtentY;
}

// The index goes by value: retail passes the address of its own copy.
static __forceinline unsigned int* FindLineBreak(unsigned int* first, unsigned int* last, uint32_t index)
{
    return UpperBound(first, last, &index);
}

// @ 0x0098e9d0
// @ 0x0098e9d0
void EA::UTFWinControls::WinTextEdit::RecalculateCursorPosition()
{
    if (mDirtyFlags & 4)
        RecalculateLineBreaks();
    mDirtyFlags &= ~1u;
    const Paragraph* para = FindParagraphByTextIndex(mCursorIndex);
    SetParagraphCache(para);
    unsigned int* lineBreaks = (unsigned int*)mLineBreaks.mpBegin;
    unsigned int* __restrict lineBreak = FindLineBreak(lineBreaks, (unsigned int*)mLineBreaks.mpEnd, mCursorIndex - para->mTextIndex) - 1;
    uint32_t line = static_cast<uint32_t>(lineBreak - lineBreaks);
    mCursorParaLine = line;
    uint32_t lineOffset, found;
    EA::Text::LineLayout* layout = LayoutLine(para, line, &lineOffset, &found);
    mCursorColumn = mCursorIndex - para->mTextIndex - lineOffset;
    if (found == 0) {
        mCaretRect.mLeft = 0.0f;
    } else {
        float x = layout->GetDisplayPositionFromTextPosition(
            mCursorColumn, EA::Text::kGlyphSideBefore, EA::Text::kDirectionLTR);
        mCaretRect.mLeft = MaxVal(0.0f, x - mBorders.mLeft);
    }
    float size = mActualStyle.mfSize;
    float width;
    if (size < 20.0f)
        width = 1.0f;
    else if (size < 40.0f)
        width = 2.0f;
    else
        width = size * 0.05f;
    uint32_t lh = static_cast<uint32_t>(mLineHeight);
    float top = static_cast<float>(mCursorParaLine * lh) + para->mYPos;
    mCaretRect.mTop = top;
    mCaretRect.mRight = mCaretRect.mLeft + width;
    mCaretRect.mBottom = top + static_cast<float>(mLineHeight);
    if (mDirtyFlags & 2) {
        mCursorSeekX = mCaretRect.mLeft;
        mDirtyFlags &= ~2u;
    }
    ShowCaret(true);
    if (mCaretTimer.mnUnits == 1) {
        mCaretTimer.mnStartTime = __rdtsc();
    } else {
        uint64_t t;
        QueryPerformanceCounter(&t);
        mCaretTimer.mnStartTime = t;
    }
    mCaretTimer.mnTotalElapsedTime = 0;
}

// @ 0x0098ebd0
bool EA::UTFWinControls::WinTextEdit::OnTick()
{
    if ((mDirtyFlags & 5) && mUpdateSuspendCount == 0) {
        ScrollToCursor();
        UpdateScrollbars();
    }
    if (mTextEditFlags & 0x21) {
        mCaretVisible = false;
        return false;
    }
    EA::Stopwatch* timer = &mCaretTimer;
    if ((float)timer->GetElapsedTimeCycles() * timer->mfStopwatchCyclesToUnitsCoefficient > mCaretPeriod) {
        ShowCaret(!mCaretVisible);
        timer->Restart();
    }
    return false;
}

// @ 0x0098ec70
bool EA::UTFWinControls::TextEditIface::MoveCursorImpl(int kind, int amount, uint32_t extend)
{
    WinTextEdit* te = Owner();
    uint32_t cursor = mCursorIndex;
    switch (kind) {
    case 0: {
        bool forward = true;
        int n = amount;
        if (n < 0) {
            n = -n;
            forward = false;
        }
        EA::Text::TextRun run;
        run.text = te->mText.mpBegin;
        run.length = GetTextLength();
        EA::Text::CharacterBreakIterator it;
        it.SetTextRunArray(&run, 1, 0, 0, 0xffffffffu);
        it.mBreakState = 0;
        it.SetPosition(mCursorIndex);
        while (n > 0) {
            cursor = forward ? it.GetNextCharBreak() : it.GetPrevCharBreak();
            --n;
        }
        AsIWinTextEdit()->SetCursorIndex(cursor, extend != 0);
        OwnerWindow()->Invalidate();
        return true;
    }
    case 1:
        if (amount > 0) {
            int n = amount;
            do {
                --n;
                if (te->TextLength() <= mCursorIndex)
                    break;
                AsIWinTextEdit()->SetCursorIndex(te->FindWordEnd(mCursorIndex), extend != 0);
            } while (n != 0);
        } else if (amount < 0) {
            int n = amount;
            do {
                ++n;
                if (mCursorIndex == 0)
                    break;
                AsIWinTextEdit()->SetCursorIndex(te->FindWordStartPrev(mCursorIndex), extend != 0);
            } while (n != 0);
        }
        return true;
    case 2: {
        if (mDirtyFlags & 2)
            te->RecalculateCursorPosition();
        const Paragraph* para = te->FindParagraphByTextIndex(mCursorIndex);
        int line = static_cast<int>(mCursorParaLine) + amount;
        if (line < 0) {
            do {
                if (para <= mParagraphs.mpBegin) {
                    line = 0;
                    break;
                }
                --para;
                line += para->mTextLines;
            } while (line < 0);
        } else {
            int lines = para->mTextLines;
            if (line >= lines) {
                do {
                    if (para >= mParagraphs.mpEnd - 1) {
                        line = para->mTextLines - 1;
                        break;
                    }
                    ++para;
                    line -= lines;
                    lines = para->mTextLines;
                } while (line >= lines);
            }
        }
        te->SetParagraphCache(para);
        uint32_t lineLen, lineStart;
        EA::Text::LineLayout* layout = te->LayoutLine(para, static_cast<uint32_t>(line), &lineStart, &lineLen);
        int unused;
        int hit = EA::Text::LineLayoutHitTest(layout, mCursorSeekX, 0.0f, 0, 0, &unused, 0);
        uint32_t idx = para->mTextIndex + static_cast<uint32_t>(hit) + lineStart;
        if (idx != GetTextLength())
            idx = te->SnapIndex(idx, 0);
        if (static_cast<uint32_t>(hit) == lineLen && te->mText.mpBegin[lineStart + lineLen - 1] == L'\n')
            --idx;
        AsIWinTextEdit()->SetCursorIndex(idx, extend != 0);
        mDirtyFlags &= ~2u;
        return true;
    }
    case 3:
        if (amount > 0) {
            int n = amount;
            do {
                --n;
                if (te->TextLength() <= mCursorIndex)
                    break;
                AsIWinTextEdit()->SetCursorIndex(te->FindSentenceEnd(mCursorIndex), extend != 0);
            } while (n != 0);
        } else if (amount < 0) {
            int n = amount;
            do {
                ++n;
                if (mCursorIndex == 0)
                    break;
                AsIWinTextEdit()->SetCursorIndex(te->FindWordStart(mCursorIndex), extend != 0);
            } while (n != 0);
        }
        return true;
    case 4:
        if (amount > 0) {
            int n = amount;
            do {
                --n;
                if (te->TextLength() <= mCursorIndex)
                    break;
                AsIWinTextEdit()->SetCursorIndex(te->FindLineEnd(mCursorIndex), extend != 0);
            } while (n != 0);
        } else if (amount < 0) {
            int n = amount;
            do {
                ++n;
                if (mCursorIndex == 0)
                    break;
                AsIWinTextEdit()->SetCursorIndex(te->FindLineStart(mCursorIndex), extend != 0);
            } while (n != 0);
        }
        return true;
    case 6:
        AsIWinTextEdit()->SetCursorIndex(cursor - mCursorColumn, extend != 0);
        return true;
    case 7: {
        const Paragraph* para = te->FindParagraphByTextIndex(cursor);
        te->SetParagraphCache(para);
        int start, len;
        te->GetLineRange(mCursorParaLine, &start, &len);
        uint32_t pos = static_cast<uint32_t>(len + start);
        if (pos < para->mTextLength)
            --pos;
        AsIWinTextEdit()->SetCursorIndex(para->mTextIndex + pos, extend != 0);
        return true;
    }
    case 8:
        AsIWinTextEdit()->SetCursorIndex(0, extend != 0);
        return true;
    case 9:
        AsIWinTextEdit()->SetCursorIndex(te->TextLength(), extend != 0);
        return true;
    default:
        return false;
    }
}

// @ 0x0098f120
void EA::UTFWinControls::TextEditIface::ScrollToCursorImpl()
{
    if (mDirtyFlags & 5)
        Owner()->RecalculateCursorPosition();
    Point2 pt = mScrollPosition;
    pt.x = MinVal(pt.x, mTextExtentX - Owner()->mVisibleArea.Width());
    pt.x = MaxVal(pt.x, mCaretRect.mRight - Owner()->mVisibleArea.Width());
    pt.x = MinVal(pt.x, mCaretRect.mLeft);
    pt.x = MaxVal(pt.x, 0.0f);
    pt.y = MinVal(pt.y, mTextExtentY - Owner()->mVisibleArea.Height());
    pt.y = MaxVal(pt.y, mCaretRect.mBottom - Owner()->mVisibleArea.Height());
    pt.y = MinVal(pt.y, mCaretRect.mTop);
    pt.y = MaxVal(pt.y, 0.0f);
    if (pt.x != mScrollPosition.x || pt.y != mScrollPosition.y)
        AsScrollVtbl()->SetScrollPosition(&pt);
}

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_00989840 { int x; };
extern const TypeDesc_00989840 kCurveDesc_00989840;   // 0x144562c

struct PropertyRef_00989840 {
    const TypeDesc_00989840* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_00989840 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_00989840* out);
};

// @ 0x00989840
void AnimCurve_00989840::GetProperty(PropertyRef_00989840* out)
{
    out->type = &kCurveDesc_00989840;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
