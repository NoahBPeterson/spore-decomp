// src/game/SPEditors/_at_0059a1c0.cpp -- the editor budget panel's setup, the SPUI animator's timer/animation
// destructors and small float helpers, migrated from slice s00599c40.

#include "../include/game/types.h"
#include "sse_helpers.h"
#include "cSPUILayout.h"
#include "cSPUIAnimator.h"
#include "cISPUIBehaviorTimeFunction.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/UTFWin/IWindow.h"

// @ 0x0059a1c0
cSPUIAnimator::cAnimationTimer::~cAnimationTimer()
{
}

// The compiler-generated scalar deleting destructor of cAnimation is the retail function at 0x0059a230.
// @ 0x0059a1e0
cSPUIAnimator::cAnimation::~cAnimation()
{
}
// @ 0x0059a230 ??_GcAnimation@cSPUIAnimator@@UAEPAXI@Z

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
float GetSkinLevelValue(int level);                                          // 0x004d12a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{
    return operator new[](size, pName, flags, debugFlags, file, line);
}
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
namespace SP { ::EA::Messaging::Server* MessageServer(); }                   // 0x0067dcc0

extern float kMaxComplexity;                                                 // 0x0150dd0c
extern const unsigned int kBudgetPanelMessages[];                            // 0x013f6438

namespace SP {

// Interface 0xf15f4bd / 0x10edf11 views of the panel's windows.
struct IValueSink_s0059a980 {
    virtual void v00();
    virtual void SetValue(float value);                                      // +0x04
};
// The panel's primary and third bases; only their sizes matter to the members below.
class cEditorPanelBase0_s0059a7f0 {
public:
    virtual void Base0Fn();
};
class cEditorPanelBase2_s0059a7f0 {
public:
    virtual void Base2Fn();
    void* mpOwner;
};
struct cCreatureData {
    char pad0[0x56c];
    float mBaseTime;                                                         // +0x56c
    char pad570[0x640 - 0x570];
    float mComplexity;                                                       // +0x640
    float mCost;                                                             // +0x644
    char pad648[0x66c - 0x648];
    float mTimeRate;                                                         // +0x66c
};

class cEditorBudgetPanel : public cEditorPanelBase0_s0059a7f0, public EA::Messaging::IHandler,
                           public cEditorPanelBase2_s0059a7f0 {
public:
    EA::Messaging::AutoHandler mMessageHandler;                              // +0x10
    EA::AutoRefCount<cSPUILayout> mLayout;                                   // +0x24
    float mBarWidth;                                                         // +0x28
    float mBarHeight;                                                        // +0x2c
    cSPUIAnimator mAnimator;                                                 // +0x30
    float mTimeBarWidth;                                                     // +0x50
    float mTimeBarHeight;                                                    // +0x54
    int mComplexityLevel;                                                    // +0x58
    int mCostLevel;                                                          // +0x5c
    float mValue;                                                            // +0x60
    float mMaxValue;                                                         // +0x64
    float mFillRate;                                                         // +0x68
    float mTime;                                                             // +0x6c
    float mMaxTime;                                                          // +0x70
    float mTimeFillRate;                                                     // +0x74
    float mTimeExtraRate;                                                    // +0x78

    void UpdateCostText();
    void Update(float deltaTime);
    void Init(EA::UTFWin::IWindow* parent);
    void SetCreature(unsigned int timeMs, cCreatureData* data, unsigned int id);
};

__forceinline void AddPanelHandler(EA::Messaging::AutoHandler& handler, EA::Messaging::Server* server,
                                   EA::Messaging::IHandler* listener, const unsigned int* ids,
                                   unsigned int count, unsigned int messageID)
{
    handler.mpServer = server;
    handler.mpHandler = listener;
    handler.mpIdArray = (unsigned int*)ids;
    handler.mnIdArrayCount = count;
    handler.mnPriority = 0;
    if (server && listener)
        server->AddHandler(listener, messageID);
}

inline float Width_s0059a7f0(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
inline float Height_s0059a7f0(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

// @ 0x0059a7f0
void cEditorBudgetPanel::Init(EA::UTFWin::IWindow* parent)
{
    mLayout = new("Editor", 0, 0, 0, 0) cSPUILayout();
    EA::ResourceMan::Key key(0x6dd7de95, 0x510a95b, 0x40464100);
    mLayout->Init(key, true, 0x5b598fa);
    mLayout->SetParentWin(parent, true, 0x5b598fa);
    mLayout->FindWindowByID(0x7607a78, true);
    parent->GetParent()->ChildToFront(parent);

    EA::UTFWin::IWindow* bar = mLayout->FindWindowByID(0x7607a70, true);
    mBarWidth = Width_s0059a7f0(bar->GetPhysicalArea());
    mBarHeight = Height_s0059a7f0(bar->GetPhysicalArea());
    mLayout->FindWindowByID(0x7bfa675, true);       // result unused: the time bar is measured from `bar`
    mTimeBarWidth = Width_s0059a7f0(bar->GetPhysicalArea());
    mTimeBarHeight = Height_s0059a7f0(bar->GetPhysicalArea());
    UpdateCostText();

    AddPanelHandler(mMessageHandler, MessageServer(), static_cast<EA::Messaging::IHandler*>(this),
                    kBudgetPanelMessages, 1, 0x4aca143);
}

// @ 0x0059a980
void cEditorBudgetPanel::SetCreature(unsigned int timeMs, cCreatureData* data, unsigned int id)
{
    if (data) {
        float time = GetSkinLevelValue(id) + data->mBaseTime;
        mMaxTime = (float)SseCeilToInt(time);
        mMaxValue = data->mCost;
        mFillRate = data->mComplexity;
        mTimeExtraRate = data->mTimeRate;
        mCostLevel = SseRoundToInt(mMaxValue * 0.00036363635f);
        if (mCostLevel >= 4)
            mCostLevel = 3;
        else if (mCostLevel < 1)
            mCostLevel = 1;
        mComplexityLevel = SseRoundToInt(mFillRate / kMaxComplexity * 4.0f);
        if (mComplexityLevel >= 4)
            mComplexityLevel = 3;
        else if (mComplexityLevel < 1)
            mComplexityLevel = 1;

        EA::UTFWin::IWindow* w = mLayout->FindWindowByID(0x760d080, true);
        if (w) {
            IValueSink_s0059a980* slider = (IValueSink_s0059a980*)w->AsInterface((EA::COM::InterfaceId)0x10edf11);
            if (slider)
                slider->SetValue((float)mCostLevel * 33.333332f);
        }
        w = mLayout->FindWindowByID(0x75f9168, true);
        if (w) {
            IValueSink_s0059a980* slider = (IValueSink_s0059a980*)w->AsInterface((EA::COM::InterfaceId)0x10edf11);
            if (slider)
                slider->SetValue((float)mComplexityLevel * 33.333332f);
        }
    }
    Update((float)timeMs * 0.001f);
}

}  // namespace SP

// @ 0x0059ab10
int IsFiniteFloat(float f)
{
    union { float f; unsigned int i; } u;
    u.f = f;
    if ((u.i & 0x7fffffff) == 0 || ((u.i - 0x800000) & 0x7f800000) < 0x7f000000)
        return 1;
    return 0;
}

// @ 0x0059ab50
// The retail function is the SseClamp COMDAT from sse_helpers.h; this wrapper makes the compiler emit it.
float Clamp(float value, float minValue, float maxValue)
{
    return SseClamp(value, minValue, maxValue);
}

struct cIDHolder {
    char pad0[0x1c];
    unsigned int mID;                                                        // +0x1c
    bool IsID(unsigned int id) const;
};

// @ 0x0059ac90
bool cIDHolder::IsID(unsigned int id) const
{
    return mID == id;
}
