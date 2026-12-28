// src/game/UTFSpore_Win32/CascadeEffect.cpp

// addresses retail relocates here, named so the build relocates them too
extern "C" char vtbl_cEditorResource[];

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern int g_1440aec;   // 0x1440aec (offset from the list node to its object)
extern float gk_13f9428;   // 0.001f  // 0x013f9428
extern float g_1488874;   // 0.1f

// Local stand-ins for types without a canonical header yet; offsets come from the
// retail disassembly and are addressed with F/FB/FF.
#define F(o, off)  (*(uint32_t*)((uint8_t*)(o) + (off)))
#define FB(o, off) (*(uint8_t*)((uint8_t*)(o) + (off)))
#define FF(o, off) (*(float*)((uint8_t*)(o) + (off)))

#include "EA/Stopwatch.h"
struct S_571e80 { };   // 0x571e80
struct S_93a2e0 { };   // 0x93a2e0

static inline void VCALL0(void* o, int off) {
    ((void (__thiscall*)(void*))(*(void***)o)[off / 4])(o);
}
static inline uint32_t VCALL0R(void* o, int off) {
    return ((uint32_t (__thiscall*)(void*))(*(void***)o)[off / 4])(o);
}
static inline void* VCALL1P(void* o, int off, uint32_t a) {
    return ((void* (__thiscall*)(void*, uint32_t))(*(void***)o)[off / 4])(o, a);
}

struct S_967300 { void     __thiscall m(float); };
struct S_967320 { void     __thiscall m(float); };
struct S_9675c0 { void*    __thiscall m(); };

#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Message.h"
#include "EA/UTFWin/WindowIterator.h"

namespace EA {
namespace UTFWinControls {
// A position in a window's child list; the list node lies g_1440aec bytes from its window.
struct CascadeChildIterator {
    eastl::intrusive_list_node* mpNode;
    CascadeChildIterator(const EA::UTFWin::WindowIterator& it) : mpNode(it.mpNode) {}
    CascadeChildIterator& operator++() { mpNode = mpNode->mpNext; return *this; }
    CascadeChildIterator& operator--() { mpNode = mpNode->mpPrev; return *this; }
    EA::UTFWin::IWindow* operator*() const { return (EA::UTFWin::IWindow*)((char*)mpNode + g_1440aec); }
    bool operator==(const EA::UTFWin::WindowIterator& it) const { return mpNode == it.mpNode; }
};
// Shows or hides the children of a window one after the other.
struct CascadeEffect {
    void* m00;
    void* m04;
    void* m08;
    void* m0c;
    float mDelay;                   // +0x10  seconds before the first child
    float mInterval;                // +0x14  seconds from child to child
    EA::Stopwatch mStopwatch;       // +0x18
    int mDirection;                 // +0x30  1 shows from the first child on, -1 hides from the last one on, 0 is idle
    CascadeChildIterator mChild;    // +0x34
    bool mbWaiting;                 // +0x38  mDelay has not passed yet
    bool mbVisible;                 // +0x39
    CascadeEffect* Destroy(uint8_t flags);
    bool DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg);
};
}
}

// @ 0x00967300
// Stores v into the float at +0x04, clamping negatives to 0.
void S_967300::m(float v)
{
    if (v < 0.0f)
        FF(this, 4) = 0.0f;
    else
        FF(this, 4) = v;
}

// @ 0x00967320
// Stores v into the float at +0x08, clamping negatives to 0.
void S_967320::m(float v)
{
    if (v < 0.0f)
        FF(this, 8) = 0.0f;
    else
        FF(this, 8) = v;
}

// @ 0x00967370
const char* __stdcall FUN_00967370(int) { return "CascadeEffect"; }

static inline float GetElapsedTimeFloat(const EA::Stopwatch& stopwatch)
{
    return (float)stopwatch.GetElapsedTimeCycles() * stopwatch.mfStopwatchCyclesToUnitsCoefficient;
}
static inline bool operator!=(const EA::UTFWin::WindowIterator& a, const EA::UTFWin::WindowIterator& b) { return a.mpNode != b.mpNode; }

// @ 0x009673b0
bool EA::UTFWinControls::CascadeEffect::DoMessage(EA::UTFWin::IWindow* pWindow, const EA::UTFWin::Message& msg)
{
    enum { kWinFlagVisible = 1 };
    switch (msg.mType) {
    case EA::UTFWin::Message::kTypeTick:
        if (mDirection != 0) {
            const float seconds = GetElapsedTimeFloat(mStopwatch) * 0.001f;
            if (mbWaiting) {
                if (seconds < mDelay)
                    return false;
                mbWaiting = false;
            } else if (seconds < mInterval)
                return false;
            mStopwatch.Restart();
            if (mDirection > 0) {
                if (mChild == pWindow->ChildEnd()) {
                    mDirection = 0;
                    mStopwatch.Stop();
                    pWindow->EndFading();
                } else {
                    (*mChild)->SetFlag(kWinFlagVisible, mbVisible);
                    ++mChild;
                }
            } else {
                if (mChild == pWindow->ChildBegin()) {
                    mDirection = 0;
                    mStopwatch.Stop();
                    pWindow->EndFading();
                } else {
                    --mChild;
                    (*mChild)->SetFlag(kWinFlagVisible, mbVisible);
                }
            }
        }
        break;
    case EA::UTFWin::Message::kTypeStateChange: {
        const int changedFlag = *(const int*)msg.mArgs;
        if (changedFlag == kWinFlagVisible || changedFlag == -1) {
            const bool bVisible = (pWindow->GetFlags() & kWinFlagVisible) != 0;
            const int direction = bVisible ? 1 : -1;
            if (pWindow->ChildBegin() != pWindow->ChildEnd()) {
                if (mDirection == 0) {
                    mbWaiting = true;
                    if (direction > 0)
                        mChild = pWindow->ChildBegin();
                    else
                        mChild = pWindow->ChildEnd();
                }
                mDirection = direction;
                mbVisible = bVisible;
                mStopwatch.Restart();
                pWindow->BeginFading();
            }
        }
        break;
    }
    }
    return false;
}

struct PlacementTag_009675c0 {};
inline void* operator new(unsigned int, void* p, PlacementTag_009675c0) { return p; }

struct __declspec(novtable) CascadeBase0_009675c0 {
    virtual void v0() = 0;
};
struct CascadeBase1_009675c0 {
    uint32_t mRefCount;
    CascadeBase1_009675c0() : mRefCount(0) {}
    virtual void v1() {}
};
struct CascadeBase2_009675c0 {
    CascadeBase2_009675c0() {}
    virtual void v2() {}
};
struct __declspec(novtable) CascadeMid_009675c0 : CascadeBase0_009675c0, CascadeBase1_009675c0, CascadeBase2_009675c0 {
    float m10;
    CascadeMid_009675c0() : m10(0.0f) {}
};
struct CascadeImpl_009675c0 : CascadeMid_009675c0 {
    float m14;
    EA::Stopwatch mSw;
    uint32_t m30;
    uint32_t m34;
    uint8_t m38;
    uint8_t m39;
    CascadeImpl_009675c0();
    virtual void v0() {}
    virtual void v1() {}
    virtual void v2() {}
};

// @ 0x009675c0 ??0CascadeImpl_009675c0@@QAE@XZ
CascadeImpl_009675c0::CascadeImpl_009675c0()
    : m14(0.1f)
    , mSw(0, false)
    , m30(0)
    , m38(0)
    , m39(0)
{
    mSw.SetUnits(4);
}

void* S_9675c0::m()
{
    return new (this, PlacementTag_009675c0()) CascadeImpl_009675c0();
}

// @ 0x00980490
// Resets the interface vtable pointers, then frees the object when flags bit 0 is set.
namespace EA { namespace UTFWinControls {
CascadeEffect* CascadeEffect::Destroy(uint8_t flags)
{
    static const uint32_t kVtable = (int)vtbl_cEditorResource;   // Destroy/Release vtable (address from retail)
    m0c = (void*)kVtable;
    m04 = (void*)kVtable;
    m00 = (void*)kVtable;
    if (flags & 1)
        EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}
}}  // namespace EA::UTFWinControls
