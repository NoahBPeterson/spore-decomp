// Functions near 0x00dd85c0 whose own source file is not known yet.
#include <string.h>
#include <math.h>
#include "types.h"

#pragma pack(push, 4)

struct Object {
    virtual int AddRef();
    virtual int Release();
};

struct IWinProc;
struct IWindow : Object {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void SetCommandID(uint32_t id);                       // +0x54
    virtual void v58();
    virtual void SetShadeColor(uint32_t color);                   // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(uint32_t flag, bool value);              // +0x7c
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual IWindow* FindWindowByID(uint32_t id, bool recursive); // +0xf0
    virtual void vf4(); virtual void vf8(); virtual void vfc(); virtual void v100();
    virtual void AddWinProc(void* pWinProc);                      // +0x104
};

class cSPUILayout { public:
    IWindow* FindWindowByID(uint32_t id, bool recursive);         // 0x008105b0
};

struct cSPUIAnimBase0 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1 { virtual void f1(); };
struct cSPUIWindowAnimation : cSPUIAnimBase0, cSPUIAnimBase1 {
    Object* mpTarget;                                             // +0x0c
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation() { if (mpTarget) mpTarget->Release(); }
};
class cSPUIAnimator { public:
    void AddAnimation(const cSPUIWindowAnimation& anim, Object* owner, uint32_t id);  // 0x007f8d10
    void Update();                                                    // 0x007f63b0 AnimatorS::Update
};
namespace SPUIHelpers {
float GetElapsedSeconds();                                        // 0x00805080
}

extern float g_016a09ac;       // animation duration

struct Property {
    uint32_t pad0[4];
    uint16_t mnFlags;     // +0x10 (low byte holds the 0x30 "indirect" bits)
    uint16_t mnType;      // +0x12
    bool* GetBool();      // 0x0041e920
};

struct cPropertyList {
    virtual int AddRef();
    virtual int Release();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual bool HasProperty(uint32_t id);                         // +0x1c
    virtual void v8();
    virtual bool GetProperty(uint32_t id, Property** out);         // +0x24
};

inline Property* GetPropertyOfType(cPropertyList* list, uint32_t id, uint32_t type)
{
    Property* prop;
    if (list && list->GetProperty(id, &prop) && prop->mnType == type)
        return prop;
    return 0;
}
inline void* PropertyData(Property* prop)
{
    void* p = prop;
    if (prop->mnFlags & 0x30)
        p = *(void**)prop;
    return p;
}

struct WString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; uint32_t mAllocator;
    void assign(const wchar_t* first, const wchar_t* last);       // 0x00423650
};
typedef void (*EventCallback)(uint32_t instanceID, void* arg);

enum { kfInvalid = 8, kfHistory = 9, kfPermanent = 11 };

struct cFeedbackEvent : Object {
    uint32_t pad04[2];
    uint32_t mFlags;                 // +0x0c eastl::bitset<12>
    uint32_t mCategory;              // +0x10
    uint32_t mScaleIndex;            // +0x14
    uint32_t pad18[2];
    float mPosition[3];              // +0x20
    float mTimeAnimStarted;          // +0x2c
    float mTimeCreated;              // +0x30
    float mTimeToLive;               // +0x34
    float mRemoveTime;               // +0x38
    uint32_t pad3c;
    bool mbUniverseBound;            // +0x40
    void* mpUniverseContext;         // +0x44
    uint32_t mInstanceID;            // +0x48
    uint32_t mTypeID;                // +0x4c
    uint32_t mGroupID;               // +0x50
    uint32_t mData;                  // +0x54
    uint32_t pad58;
    void* mpCallbackArg;             // +0x5c
    EventCallback mpCallback;        // +0x60
    EventCallback mpCloseCallback;   // +0x64
    WString mEventString;            // +0x68
    cSPUILayout* mpItemLayout;       // +0x78
    uint32_t pad7c[6];

    cFeedbackEvent();                // 0x00dd5e90
    bool test(int n) const { return ((mFlags >> n) & 1) != 0; }
    void set(int n) { mFlags |= 1u << n; }
};

struct EventSlot {                // AutoRefCount<cFeedbackEvent> stored in the map
    cFeedbackEvent* mpObject;
    void Assign(cFeedbackEvent* p)
    {
        cFeedbackEvent* old = mpObject;
        if (p != old) {
            p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
    }
};

struct rbtree_node_base {
    rbtree_node_base* mpNodeRight;
    rbtree_node_base* mpNodeLeft;
    rbtree_node_base* mpNodeParent;
    char mColor;
};
struct EventNode : rbtree_node_base {
    uint32_t mKey;          // +0x10
    EventSlot mValue;       // +0x14
};
rbtree_node_base* RBTreeIncrement_00921580(const rbtree_node_base* pNode);

struct EventPair {                // pair<const uint32_t, AutoRefCount<cFeedbackEvent>>
    uint32_t first;
    EventSlot second;
};

struct EventMap {
    uint32_t mCompare;
    rbtree_node_base mAnchor;   // +0x04
    uint32_t mnSize;
    uint32_t mAllocator;
    EventSlot& GetOrInsert(const uint32_t& key);                  // 0x00dd85c0 (map operator[])
    // insert with hint: writes the new (or existing) node to *pOut and returns pOut (ret 0x10); the last
    // argument is the caller's dead stack slot (low byte cleared)
    EventNode** FUN_00dd6f50(EventNode** pOut, rbtree_node_base* pHint, const EventPair* pValue, bool bFlag);  // 0x00dd6f50
};

struct cSPUIEventLog {
    uint32_t pad00[8];
    uint32_t mGlobalAlpha;          // +0x20
    bool mbVisible;                 // +0x24
    EventMap mEvents;               // +0x28
    uint32_t mLastEventEntered;     // +0x44
    float mLastUpdateTime;          // +0x48
    char pad4c[0x68 - 0x4c];
    cSPUIAnimator* mpAnimator;      // +0x68

    void ModifyEventText(uint32_t instanceID, const wchar_t* text);   // 0x00dd6df0
    cFeedbackEvent* find_in_history(cFeedbackEvent* ev);              // 0x00dd5dd0
    void remove_event(uint32_t instanceID);                           // 0x00dd6bc0
    void update_event_ui_state(cFeedbackEvent* ev);                   // 0x00dd60c0
    uint32_t PostFeedbackEvent(uint32_t instanceID, uint32_t groupID, const float* pPosition, bool bAlways,
                               int unused, void* userData);
    void Update(int param);                                           // 0x00dd8d80
    void SetVisibility(bool bVisible);                                // 0x00dd8da0
    void FUN_00dd7970(int param);                                     // 0x00dd7970
};

class cWindowManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual void SetVisible(bool bShow, int flags);                   // +0x4c
};
cWindowManager* WindowManager();                                      // 0x0067caa0

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
inline int64_t rdtsc64()
{
    return (int64_t)__rdtsc();
}

struct EAStopwatch {
    uint32_t mLow;                      // +0x00  start tick (low)
    uint32_t mHigh;                     // +0x04  start tick (high)
    uint32_t mElapsedLow;               // +0x08
    uint32_t mElapsedHigh;              // +0x0c
    int32_t  mnMode;                    // +0x10  1 = rdtsc, otherwise QueryPerformanceCounter
    float    mPeriod;                   // +0x14  ticks -> seconds factor
    int64_t GetElapsedTimeFloat();                                // 0x0093a3a0
    void SetBoolProperty();                                       // 0x0093a2e0
};

struct Vec3 { float x, y, z; };
struct Quaternion { float x, y, z, w; };

struct cSPUIThrobber {
    uint32_t pad00[3];                  // +0x00
    Vec3 mPosition;                     // +0x0c  design position
    uint32_t pad18[9];                  // +0x18
    Vec3 mSoundPosition;                // +0x3c  position the 3d sound is started at
    uint32_t pad48[0x14];               // +0x48
    float mf98;                         // +0x98  offset applied to the window
    uint32_t pad9c[3];                  // +0x9c
    float mfA8;                         // +0xa8  amplitude
    uint32_t padAC;                     // +0xac
    EAStopwatch mStopwatch;             // +0xb0
    uint32_t padC8[2];                  // +0xc8
    uint32_t mSoundId;                  // +0xd0
    bool mbFinished;                    // +0xd4
    bool mbReverse;                     // +0xd5

    void FUN_00dd9080();                                          // 0x00dd9080
};

void __stdcall FUN_00dd8e30(cSPUIThrobber* pTarget);                  // 0x00dd8e30
void __stdcall FUN_00dd8f50(cSPUIThrobber* pTarget);                  // 0x00dd8f50
void __stdcall FUN_00dd8ff0(cSPUIThrobber* pTarget);                  // 0x00dd8ff0
void __stdcall FUN_00dd9040(cSPUIThrobber* pTarget);                  // 0x00dd9040
bool __stdcall FUN_00dd9050(cSPUIThrobber* pTarget, int unused);      // 0x00dd9050
void FUN_00dd9130(const float* pDirection, Vec3* pOutA, Vec3* pOutB); // 0x00dd9130
Quaternion* FUN_00dd91b0(const Vec3* pA, const Vec3* pB, Quaternion* pOut);   // 0x00dd91b0
Vec3* FUN_00dd93d0(Vec3* pOut);                                       // 0x00dd93d0

#pragma pack(pop)

// @ 0x00dd8da0
void cSPUIEventLog::SetVisibility(bool bVisible)
{
    if (mbVisible != bVisible) {
        mbVisible = bVisible;
        if (!bVisible) {
            cWindowManager* pManager = WindowManager();
            pManager->SetVisible(1, 0);
        }
        for (rbtree_node_base* it = mEvents.mAnchor.mpNodeLeft; it != &mEvents.mAnchor;
             it = RBTreeIncrement_00921580(it)) {
            cFeedbackEvent* pEvent = ((EventNode*)it)->mValue.mpObject;
            IWindow* pWindow = pEvent->mpItemLayout->FindWindowByID(0x35ee914, true);
            if (pWindow)
                pWindow->SetFlag(1, mbVisible);
        }
    }
    if (mpAnimator) {
        mpAnimator->Update();
        FUN_00dd7970(1);
    }
}

void __stdcall FUN_00dd8e30(cSPUIThrobber* pTarget);

void __stdcall FUN_00dd8f50(cSPUIThrobber* pTarget);

void __stdcall FUN_00dd8ff0(cSPUIThrobber* pTarget);

void __stdcall FUN_00dd9040(cSPUIThrobber* pTarget);

bool __stdcall FUN_00dd9050(cSPUIThrobber* pTarget, int unused);

void FUN_00dd9130(const float* pDirection, Vec3* pOutA, Vec3* pOutB);

Quaternion* FUN_00dd91b0(const Vec3* pA, const Vec3* pB, Quaternion* pOut);

Vec3* FUN_00dd93d0(Vec3* pOut);
