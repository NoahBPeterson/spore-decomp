// Functions near 0x00dd85c0 whose own source file is not known yet.
#include <string.h>
#include <math.h>
#include "types.h"
#include "EA/UTFWin/IWindow.h"
using EA::UTFWin::IWindow;
#include "cSPUIAnimator.h"
#include "eastl/map.h"
using eastl::rbtree_node_base;
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cPropertyList.h"
#include "SP/Accessor.h"
#include "cSPUILayout.h"
#include "EA/Stopwatch.h"
#include "cSPVector3.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;

#pragma pack(push, 4)

struct Object {
    virtual int AddRef();
    virtual int Release();
};

struct IWinProc;

struct cSPUIAnimBase0 { virtual void f0(); uint32_t field_4; };
struct cSPUIAnimBase1 { virtual void f1(); };
struct cSPUIWindowAnimation : cSPUIAnimBase0, cSPUIAnimBase1 {
    Object* mpTarget;                                             // +0x0c
    virtual void f0();
    virtual void f1();
    ~cSPUIWindowAnimation() { if (mpTarget) mpTarget->Release(); }
};
namespace SPUIHelpers {
float GetElapsedSeconds();                                        // 0x00805080
}

extern float gEventLogItemAnimationTime;       // animation duration

using SP::cPropertyList;

inline EA::Variant const* GetPropertyOfType(cPropertyList* list, uint32_t id, uint32_t type)
{
    EA::Variant const* prop;
    if (list && list->GetProperty(id, &prop) && prop->mTypeId == type)
        return prop;
    return 0;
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

struct EventNode : rbtree_node_base {
    uint32_t mKey;          // +0x10
    EventSlot mValue;       // +0x14
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode* n);  // 0x00921580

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

struct cSPUIEventLog_s00dd_7970 {  // defined in SPGonzago/SPUIEventLog.cpp
    void Update(bool bForce);      // 0x00dd7970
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

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
inline int64_t rdtsc64()
{
    return (int64_t)__rdtsc();
}

struct Rotation : Quaternion {
    Rotation() {}
    Rotation(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
    Rotation& operator=(const Rotation& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct cSPUIThrobber {
    uint32_t pad00[3];                  // +0x00
    Vector3 mPosition;                     // +0x0c  design position
    uint32_t pad18[3];                  // +0x18
    Vector3 mGravity;                      // +0x24  pull towards the origin
    uint32_t pad30[3];                  // +0x30
    Vector3 mSoundPosition;                // +0x3c  position the 3d sound is started at
    Rotation mRotation;                 // +0x48
    uint32_t pad58[0x10];               // +0x58
    float mf98;                         // +0x98  offset applied to the window
    uint32_t pad9c[3];                  // +0x9c
    float mfA8;                         // +0xa8  amplitude
    uint32_t padAC;                     // +0xac
    EA::Stopwatch mStopwatch;           // +0xb0
    uint32_t padC8[2];                  // +0xc8
    uint32_t mSoundId;                  // +0xd0
    bool mbFinished;                    // +0xd4
    bool mbReverse;                     // +0xd5
    uint16_t padD6[3];                  // +0xd6
    float mSpinSpeed;                   // +0xdc
    uint32_t padE0[2];                  // +0xe0
    cSPVector3 mSpinAxis;               // +0xe8

    void FUN_00dd9080();                                          // 0x00dd9080
};

void __stdcall FUN_00dd8e30(cSPUIThrobber* pTarget);                  // 0x00dd8e30
void __stdcall FUN_00dd8f50(cSPUIThrobber* pTarget);                  // 0x00dd8f50
void __stdcall FUN_00dd8ff0(cSPUIThrobber* pTarget);                  // 0x00dd8ff0
void __stdcall FUN_00dd9040(cSPUIThrobber* pTarget);                  // 0x00dd9040
bool __stdcall FUN_00dd9050(cSPUIThrobber* pTarget, int unused);      // 0x00dd9050
void FUN_00dd9130(const float* pDirection, Vector3* pOutA, Vector3* pOutB); // 0x00dd9130
Quaternion* FUN_00dd91b0(const Vector3* pA, const Vector3* pB, Quaternion* pOut);   // 0x00dd91b0
Vector3* FUN_00dd93d0(Vector3* pOut);                                       // 0x00dd93d0

#pragma pack(pop)

// @ 0x00dd8d80
void cSPUIEventLog::Update(int param)
{
    if (mpAnimator) {
        mpAnimator->Update();
        // Retail forwards the whole int argument to cSPUIEventLog::Update(bool) at 0x00dd7970.
        typedef void (cSPUIEventLog_s00dd_7970::*UpdateFn)(int);
        UpdateFn pUpdate = reinterpret_cast<UpdateFn>(&cSPUIEventLog_s00dd_7970::Update);
        (((cSPUIEventLog_s00dd_7970*)this)->*pUpdate)(param);
    }
}

// @ 0x00dd8da0
void cSPUIEventLog::SetVisibility(bool bVisible)
{
    if (mbVisible != bVisible) {
        mbVisible = bVisible;
        if (!bVisible) {
            union WindowManagerRef {
                EA::UTFWin::IWindowMgr* mpAccessor;
                cWindowManager* mpManager;
            };
            WindowManagerRef ref;
            ref.mpAccessor = SP::WindowManager();
            cWindowManager* pManager = ref.mpManager;
            pManager->SetVisible(1, 0);
        }
        for (rbtree_node_base* it = mEvents.mAnchor.mpNodeLeft; it != &mEvents.mAnchor;
             it = (rbtree_node_base*)RBTreeIncrement((RBNode*)it)) {
            cFeedbackEvent* pEvent = ((EventNode*)it)->mValue.mpObject;
            IWindow* pWindow = pEvent->mpItemLayout->FindWindowByID(0x35ee914, true);
            if (pWindow)
                pWindow->SetFlag(1, mbVisible);
        }
    }
    if (mpAnimator) {
        mpAnimator->Update();
        ((cSPUIEventLog_s00dd_7970*)this)->Update(true);
    }
}

void __stdcall FUN_00dd8e30(cSPUIThrobber* pTarget);

void __stdcall FUN_00dd8f50(cSPUIThrobber* pTarget);

void __stdcall FUN_00dd8ff0(cSPUIThrobber* pTarget);

void __stdcall FUN_00dd9040(cSPUIThrobber* pTarget);

bool __stdcall FUN_00dd9050(cSPUIThrobber* pTarget, int unused);

void FUN_00dd9130(const float* pDirection, Vector3* pOutA, Vector3* pOutB);

Quaternion* FUN_00dd91b0(const Vector3* pA, const Vector3* pB, Quaternion* pOut);

Vector3* FUN_00dd93d0(Vector3* pOut);

struct cAudioSystemView_s00dd8f50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int GetHandle();                                        // +0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13();                                             // +0x24 .. +0x34
    virtual void PlaySoundEvent(uint32_t eventID);                   // +0x38
    virtual void v15();                                             // +0x3c
    virtual void SetSoundParam(uint32_t paramID, uint32_t value);    // +0x40
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21();                                             // +0x44 .. +0x54
    virtual void StopSoundEvent();                                   // +0x58
};
extern "C" cAudioSystemView_s00dd8f50* GetSystemAT();                 // 0x00a206f0
void PostSoundMessage(uint32_t soundId, uint32_t action);             // 0x00572020
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(uint64_t* pCounter);

// @ 0x00dd8e30
void __stdcall FUN_00dd8e30(cSPUIThrobber* pTarget)
{
    EA::Stopwatch* pStopwatch = &pTarget->mStopwatch;
    if (pStopwatch->mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        pStopwatch->mnStartTime = (uint64_t)rdtsc64();
    } else {
        uint64_t counter;
        QueryPerformanceCounter(&counter);
        pStopwatch->mnStartTime = counter;
    }
    pStopwatch->mnTotalElapsedTime = 0;
    uint32_t soundId = pTarget->mSoundId;
    if (soundId != 0)
        PostSoundMessage(soundId, 1);
}

struct cThrobberAnimator {              // drives one cSPUIThrobber
    uint32_t mnKind;                    // +0x00
    bool mbReverse;                     // +0x04
    bool FUN_00dd8ea0(cSPUIThrobber* pTarget, float unused);       // 0x00dd8ea0
};
extern float g_maxAngle;        // sine frequency of the throbber animation (0x016a0b58)
extern float g_015a2de0;        // period divisor of the 0x00dd9080 variant
extern float gNegTen;           // "finished" threshold of 0x00dd9050 (0x013f561c)

// @ 0x00dd8ea0
bool cThrobberAnimator::FUN_00dd8ea0(cSPUIThrobber* pTarget, float unused)
{
    EA::Stopwatch* pStopwatch = &pTarget->mStopwatch;
    bool bFinished = true;
    float t = (float)pStopwatch->GetElapsedTimeCycles() * pStopwatch->mfStopwatchCyclesToUnitsCoefficient;
    if (t > 1.0f) {
        pStopwatch->Stop();
        t = 1.0f;
        bFinished = false;
    }
    if (!mbReverse)
        t = 1.0f - t;
    float wobble = sinf(-g_maxAngle * t) * pTarget->mfA8 * 0.5f;
    pTarget->mf98 = pTarget->mfA8 * t + wobble;
    return bFinished;
}

// @ 0x00dd8f50
void __stdcall FUN_00dd8f50(cSPUIThrobber* pTarget)
{
    EA::Stopwatch* pStopwatch = &pTarget->mStopwatch;
    if (pStopwatch->mnUnits == EA::Stopwatch::kUnitsCPUCycles) {
        pStopwatch->mnStartTime = (uint64_t)rdtsc64();
    } else {
        uint64_t counter;
        QueryPerformanceCounter(&counter);
        pStopwatch->mnStartTime = counter;
    }
    pStopwatch->mnTotalElapsedTime = 0;
    uint32_t soundId = pTarget->mSoundId;
    cAudioSystemView_s00dd8f50* pAudio = GetSystemAT();
    if (pAudio) {
        pAudio->PlaySoundEvent(0x347536b);
        pAudio->SetSoundParam(0x3475385, soundId);
        pAudio->SetSoundParam(0x34753a0, 1);
        pAudio->StopSoundEvent();
    }
}

// @ 0x00dd9040
void __stdcall FUN_00dd9040(cSPUIThrobber* pTarget)
{
    pTarget->mbFinished = 1;
}

// @ 0x00dd9050
bool __stdcall FUN_00dd9050(cSPUIThrobber* pTarget, int unused)
{
    if (gNegTen > pTarget->mPosition.y) {
        pTarget->mbFinished = 0;
        return false;
    }
    return true;
}

// The original takes the element in EDI, so this is a __usercall in the retail build.
// @ 0x00dd9080
static __declspec(noinline) void UpdateThrobberOffset(cSPUIThrobber* pThrobber)
{
    EA::Stopwatch* pStopwatch = &pThrobber->mStopwatch;
    if (pStopwatch->mnStartTime != 0) {
        float t = (float)pStopwatch->GetElapsedTimeCycles() * pStopwatch->mfStopwatchCyclesToUnitsCoefficient;
        t /= g_015a2de0;
        if (t > 1.0f) {
            t = 1.0f;
            pStopwatch->Stop();
        }
        if (pThrobber->mbReverse)
            pThrobber->mf98 = (1.0f - t) * pThrobber->mfA8;
        else
            pThrobber->mf98 = pThrobber->mfA8 * t;
    }
}

static inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.y * b.y + a.z * b.z + a.x * b.x; }
static inline cSPVector3 operator*(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z;
    return r;
}
static inline Vector3 Cross(Vector3 a, const Vector3& b)
{
    Vector3 r; r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x;
    return r;
}
static inline Rotation Product(const Rotation& a, const Rotation& b)
{
    const cSPVector3 av(a.x, a.y, a.z);
    const cSPVector3 bv(b.x, b.y, b.z);
    Vector3 cross = Cross(av, bv);
    Vector3 v = bv * a.w + av * b.w + cross;
    float w = a.w * b.w - Dot(av, bv);
    return Rotation(v.x, v.y, v.z, w);
}
static inline Rotation RotationAbout(const cSPVector3& axis, float halfAngle)
{
    float s = sinf(halfAngle);
    float c = cosf(halfAngle);
    return Rotation(s * axis.x, s * axis.y, s * axis.z, c);
}
// v / |v|; the small term keeps a zero vector finite.
static inline cSPVector3 Direction(const Vector3& v)
{
    float inverse = 1.0f / (float)sqrt(v.y * v.y + v.z * v.z + v.x * v.x + 1e-8f);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static inline cSPVector3 operator-(const Vector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
extern float DAT_016a0b58;              // turns per unit of spin speed
extern float gNebulaPlanetGravity;      // 0x016a0ff8

// One step of a spinning element: turns it about its axis and, outside the unit sphere, pulls it towards the origin.
// @ 0x00ddab10
bool __stdcall FUN_00ddab10(cSPUIThrobber* pTarget, float seconds)
{
    const float angle = pTarget->mSpinSpeed * DAT_016a0b58 * seconds;
    const float halfAngle = angle * 0.5f;
    pTarget->mRotation = Product(pTarget->mRotation, RotationAbout(pTarget->mSpinAxis, halfAngle));

    float distanceSquared = pTarget->mPosition.x * pTarget->mPosition.x + pTarget->mPosition.y * pTarget->mPosition.y
                            + pTarget->mPosition.z * pTarget->mPosition.z;
    if (distanceSquared > 1.0f) {
        const cSPVector3& pull = -Direction(pTarget->mPosition) * (gNebulaPlanetGravity / distanceSquared);
        pTarget->mGravity.x = pull.x;
        pTarget->mGravity.y = pull.y;
        pTarget->mGravity.z = pull.z;
    }
    UpdateThrobberOffset(pTarget);
    return true;
}
