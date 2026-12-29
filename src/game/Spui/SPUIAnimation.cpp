// src/game/Spui/SPUIAnimation.cpp -- migrated from slice(s) s007f5300, s007f8540, s007f7530, s007f64d0
// Object file: Spui/SPUIAnimation.obj.  Uses canonical headers under src/game/include.
// Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Point2DT.h"
#include "game/types.h"
#include "cSPUIAnimator.h"
#include "cISPUIBehaviorTimeFunction.h"
#include "Spui/SPUIAnimation.h"
#include "Spui/SPUIHelpers.h"
#include "cSPUIAnimationSequence.h"
#include "cSPUIBehaviorTimeFunction.h"
#include "cSPUIObjectAnimation.h"
#include "cSPUIWindowAnimationRotation.h"
#include "cSPUIWindowAnimationTargetFill.h"
#include "cSPUIWindowAnimationTargetPosition.h"
#include "cSPUIWindowAnimationTargetScale.h"
#include "cSPUIWindowAnimationTargetShade.h"
#include "cSPUIWindowAnimationTargetShadeAlpha.h"
#include "cSPUIWindowAnimationTargetSize.h"
#include "EA/COM/IRefCount.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/Variant.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <new>
#include <string.h>
#include <intrin.h>
struct AInfo8c {                 // cSPUIAnimationSequence::cAnimInfo, size 0x8c
    void* vf;                    // +0
    void* animVf;                // +4
    void* animAction;            // +8
    void* timerVf;               // +0xc
    void* mpTimeFunction;        // +0x10
    char mData[0x70];            // +0x14
    void* mpObject;              // +0x84
    uint32_t mType;              // +0x88
};
struct AnimInfoVector_s007f_6d50 {  // defined in Spui/MoreSmallFunctions.cpp
    void Destroy();  // 0x007f6d50
};
struct Vec8c {  // defined in Spui/_at_007f8540.cpp
    AInfo8c* mpBegin;            // +0
    AInfo8c* mpEnd;              // +4
    AInfo8c* mpCapacity;         // +8
    void* mAlloc;                // +0xc
    AInfo8c* erase(AInfo8c*, AInfo8c*);  // 0x007f8540
    AInfo8c* erase(AInfo8c*);            // 0x007f87e0
    void reserve(uint32_t n);            // 0x007f90f0
    bool empty() const { return mpBegin == mpEnd; }
    AInfo8c* begin() { return mpBegin; }
    AInfo8c& front() { return *mpBegin; }
};
void operator delete[](void*);  // 0x00f47380
struct UIWindowInterface;
struct WindowAreaVec4;
WindowAreaVec4* ComputeWindowArea(WindowAreaVec4*, UIWindowInterface*);  // 0x00805ef0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct AnimInfoStorage;
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080

#pragma intrinsic(_ReadWriteBarrier)

typedef rw::math::fpu::Vector2Template<float, 0> Vector2f;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4f;

inline cSPVector4::cSPVector4(const cSPVector4& other) {
    x = other.x; y = other.y; z = other.z; w = other.w;
}

// Retail vtables and constants (address in comment).
extern void* g_cAnimationVtable;       // 0x013f6400 (cSPUIAnimator::cAnimation)
extern void* g_cAnimationTimerVtable;  // 0x013f63fc (cSPUIAnimator::cAnimationTimer)
extern void* g_cAnimInfoVtable;        // 0x014153bc (cSPUIAnimationSequence::cAnimInfo)
static const float g_maxFrameDelta = 0.1f;    // maximum per-frame delta clamp in cSPUIAnimator::Update

// Interface mirror of EA::UTFWin::IWindow vtable slots 0..29 (from EA/UTFWin/Window.h),
// since src/game/include/EA/UTFWin/IWindow.h omits the 71 IWindow virtual methods.
class IWindowMethods : public EA::COM::IUnknown32 {
 public:
  virtual EA::UTFWin::IWindow* GetParent();                 // slot 4  (+0x10)
  virtual void* GetManager();                               // slot 5  (+0x14)
  virtual unsigned int GetInstanceId();                     // slot 6  (+0x18)
  virtual unsigned int GetId();                             // slot 7  (+0x1c)
  virtual unsigned int GetCommandId();                      // slot 8  (+0x20)
  virtual unsigned int GetCursor();                         // slot 9  (+0x24)
  virtual unsigned int GetFlags();                          // slot 10 (+0x28)
  virtual int GetState();                                   // slot 11 (+0x2c)
  virtual unsigned int GetShadeColor();                     // slot 12 (+0x30)
  virtual EA::RectT<float> const& GetArea();                // slot 13 (+0x34)
  virtual EA::RectT<float> const& GetPhysicalArea();        // slot 14 (+0x38)
  virtual wchar_t const* GetText();                         // slot 15 (+0x3c)
  virtual unsigned int GetTextStyle();                      // slot 16 (+0x40)
  virtual wchar_t const* GetComment();                      // slot 17 (+0x44)
  virtual void* GetRenderer();                              // slot 18 (+0x48)
  virtual void* GetShader();                                // slot 19 (+0x4c)
  virtual void SetId(unsigned int);                         // slot 20 (+0x50)
  virtual void SetCommandId(unsigned int);                  // slot 21 (+0x54)
  virtual void SetState(int);                               // slot 22 (+0x58)
  virtual void SetShadeColor(unsigned int);                 // slot 23 (+0x5c)
  virtual void SetArea(EA::RectT<float> const&);            // slot 24 (+0x60)
  virtual void SetPosition(float, float);                   // slot 25 (+0x64)
  virtual void SetSize(float, float);                       // slot 26 (+0x68)
  virtual void SetPhysicalArea(EA::RectT<float> const&);    // slot 27 (+0x6c)
  virtual void SetPhysicalPosition(float, float);           // slot 28 (+0x70)
  virtual void SetPhysicalSize(float, float);               // slot 29 (+0x74)

  // The window helpers in SPUIHelpers.cpp take UIWindowInterface*.  This view and that
  // interface share the same vtable prefix, so reinterpret the pointer once here rather
  // than casting at every call site.
  UIWindowInterface* AsUIWindow() const { return (UIWindowInterface*)this; }
};

// Concrete time function helpers inheriting cISPUIBehaviorTimeFunction (headers omit subclasses).
class cSPUIBehaviorTimeFunctionRamp : public cISPUIBehaviorTimeFunction {
 public:
  cSPUIBehaviorTimeFunctionRamp();                                       // 0x007fd460
  void SetParams(float duration, float preDelay, float postDelay); // 0x007fd4a0
};

class cSPUIBehaviorTimeFunctionSmoothRamp : public cSPUIBehaviorTimeFunctionRamp {
 public:
  cSPUIBehaviorTimeFunctionSmoothRamp(float easeIn, float easeOut); // 0x007fd570
};

class DampedPeriodicTimeFunction : public cISPUIBehaviorTimeFunction {
 public:
  DampedPeriodicTimeFunction* Construct(float damping);     // 0x007fd610
  void SetParams(float duration, float preDelay, float postDelay,
                 float freq, float amp, float phase);       // 0x007fd650
};

// External SPUI / EASTL helpers.
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                                   // 0x009512c0
extern "C" void __cdecl FUN_008052f0(IWindowMethods* win) throw(...);                               // 0x008052f0
extern "C" void __cdecl FUN_00805300(IWindowMethods* win) throw(...);                           // 0x00805300
extern "C" float __cdecl AttrF0c(IWindowMethods* win) throw(...);                  // 0x00805290
extern "C" float __cdecl AttrF10(IWindowMethods* win) throw(...);                  // 0x008052c0
extern "C" float __cdecl AttrF14(IWindowMethods* win) throw(...);                   // 0x00805200
extern "C" float __cdecl AttrF18(IWindowMethods* win) throw(...);                   // 0x00805230
namespace EA { namespace UTFWin { namespace Color {
    unsigned int Lerp(unsigned int from, unsigned int to, float t);
}}}

template <class T>
inline void RefAssign(T*& slot, T* obj)
{
    T* old = slot;
    if (obj != old) {
        if (obj) {
            EA::COM::IRefCount* ref = obj;
            ref->AddRef();
        }
        slot = obj;
        if (old) {
            EA::COM::IRefCount* ref = old;
            ref->Release();
        }
    }
}

inline void ReleaseRef(EA::COM::IRefCount* ref)
{
    if (ref)
        ref->Release();
}

template <class T>
inline T ReadVolatile(T& value)
{
    return *static_cast<T volatile*>(&value);
}

// Non-polymorphic mirrors of cSPUIAnimator::cAnimationTimer (0x8), cAnimation (0x80),
// cAnimationInfo (0x88), and cSPUIAnimationSequence::cAnimInfo (0x8c) for direct vptr
// initialization/teardown where generated headers declare out-of-line ctors/dtors.
struct AnimationTimerStorage {
    void* vptr;
    union {
        cISPUIBehaviorTimeFunction* mpTimeFunction;
        void* mpTimeFunctionRaw;
    };
};

struct AnimationStorage;
typedef bool (__cdecl* AnimationActionFn)(AnimationStorage* anim, float elapsedTime,
                                          float deltaTime, int action, void* userData);

struct AnimationStorage {
    void* vptr;
    AnimationActionFn mActionFunc;
    AnimationTimerStorage mTimer;
    uint32_t mData[0x70 / 4];

    AnimationStorage* Assign(const AnimationStorage* src); // 0x007f6ff0
};

template <class DataT>
struct AnimationInstance {
    void* vptr;
    void* mActionFunc;
    AnimationTimerStorage mTimer;
    DataT mData;
};

// Window / object animation payload structs stored inside cAnimation::mData (0x70 bytes).
struct WindowPositionAnimData {
    IWindowMethods* mpWin;
    Vector2f mTargetPos;
    Vector2f mFromPos;
    WindowPositionAnimData() : mpWin(0) {}
};

// Retail cSPUIWindowAnimationTargetScale stores independent X/Y target & from scales (0x14 bytes),
// unlike the dev PDB header cSPUIWindowAnimationTargetScale.h (0xc bytes, scalar scale).
struct WindowScaleAnimData {
    IWindowMethods* mpWin;
    float mTargetScaleX;
    float mFromScaleX;
    float mTargetScaleY;
    float mFromScaleY;
};

struct WindowAreaAnimData {
    IWindowMethods* mpWin;
    EA::RectT<float> mTargetArea;
    EA::RectT<float> mFromArea;
};

struct WindowShadeAnimData {
    IWindowMethods* mpWin;
    uint32_t mTargetColor;
    uint32_t mFromColor;
    WindowShadeAnimData() : mpWin(0) {}
};

struct WindowRotationAnimData {
    IWindowMethods* mpWin;
    Vector4f mTargetRotation;
    float mCurrentAngle;
};

typedef void (__cdecl* ObjectAnimSetterFn)(EA::COM::IRefCount* obj, EA::Variant* ctx,
                                           EA::Variant* from, EA::Variant* to, float t);
typedef void (__cdecl* ObjectAnimGetterFn)(EA::COM::IRefCount* obj, EA::Variant* ctx,
                                           EA::Variant* outFrom);
typedef bool (__cdecl* ObjectAnimEventFn)(EA::COM::IRefCount* obj, EA::Variant* ctx, int action);

struct ObjectAnimData {
    EA::COM::IRefCount* mpObject;
    EA::Variant mContext;
    EA::Variant mValueFrom;
    EA::Variant mValueTo;
    ObjectAnimSetterFn mpSetterFunc;
    ObjectAnimGetterFn mpGetterFunc;
    ObjectAnimEventFn mpEventFunc;
    ObjectAnimData() : mpObject(0) {}
};

struct ObjectEventAnimData {
    EA::COM::IRefCount* mpObject;
    EA::Variant mValue;
    ObjectAnimEventFn mpEventFunc;
    ObjectEventAnimData() : mpObject(0) {}
};

struct AnimationInfoStorage {
    EA::COM::IRefCount* mpObject;
    uint32_t mType;
    AnimationStorage mAnimation;

    AnimationInfoStorage* CopyConstruct(const AnimationInfoStorage* src); // 0x007f6d90
    AnimationInfoStorage* operator=(const AnimationInfoStorage* src);     // 0x007f7920
};

struct AnimationInfoTemp : AnimationInfoStorage {
    AnimationInfoTemp()
    {
        mpObject = 0;
        mAnimation.vptr = &g_cAnimationVtable;
        mAnimation.mTimer.vptr = &g_cAnimationTimerVtable;
        mAnimation.mTimer.mpTimeFunction = 0;
    }
    ~AnimationInfoTemp()
    {
        ReleaseRef(mAnimation.mTimer.mpTimeFunction);
        ReleaseRef(mpObject);
    }
};

struct AnimInfoStorage {
    void* vptr;
    AnimationStorage mAnimation;
    EA::COM::IRefCount* mpObject;
    uint32_t mType;

    void* ScalarDeletingDtor(char flags);                           // 0x007f5ff0
    AnimInfoStorage* CopyConstruct(const AnimInfoStorage* src);     // 0x007f6df0
    AnimInfoStorage* CopyConstructExternal(const AnimInfoStorage* src); // 0x007f6df0 (opaque decl for callers)
    AnimInfoStorage* operator=(const AnimInfoStorage* src);         // 0x007f7970

    void InitDefault()
    {
        vptr = &g_cAnimInfoVtable;
        mAnimation.vptr = &g_cAnimationVtable;
        mAnimation.mTimer.vptr = &g_cAnimationTimerVtable;
        mAnimation.mTimer.mpTimeFunction = 0;
        mpObject = 0;
    }
};

struct AnimationInfoVector {
    AnimationInfoStorage* mpBegin;
    AnimationInfoStorage* mpEnd;
    AnimationInfoStorage* mpCapacity;
    void* mAlloc;
    void* mAllocPad;

    AnimationInfoVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void PushBackSlow(AnimationInfoStorage* end, const AnimationInfoStorage* value); // 0x007f8820
    uint32_t Size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
};

struct AnimInfoVector {
    AnimInfoStorage* mpBegin;
    AnimInfoStorage* mpEnd;
    AnimInfoStorage* mpCapacity;
    void* mAlloc;
    void* mAllocPad;

    AnimInfoVector* CopyConstruct(const AnimInfoVector* src);                         // 0x007f8350
    AnimInfoVector* Assign(const AnimInfoVector* src);                                // 0x007f8400
    void Swap(AnimInfoVector* other);                                                 // 0x007f8970
    void DestroyElements(AnimInfoStorage* first, AnimInfoStorage* last);              // 0x007f5f70
    AnimInfoStorage* ReallocCopy(int n, AnimInfoStorage* first, AnimInfoStorage* last); // 0x007f79d0
    void InsertValues(AnimInfoStorage* pos, uint32_t n, const AnimInfoStorage* value); // 0x007f85b0
    void InsertValue(AnimInfoStorage* pos, const AnimInfoStorage* value); // 0x007f89f0
    void Resize(uint32_t n);                                                          // 0x007f8b50
    void SetCapacity(uint32_t n);                                                     // 0x007f90f0
};

// Retail cSPUIAnimator has a bool mbActive flag at +0x1c absent from dev PDB header cSPUIAnimator.h.
class SPUIAnimatorImpl {
 public:
  virtual void ReleaseVtableSlot();
  AnimationInfoVector mAnimationInfos; // +0x04..+0x18 (eastl::vector retail layout, size 0x14)
  float mLastUpdateTime;               // +0x18
  bool mbActive;                       // +0x1c

  __declspec(noinline) void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj,
                    uint32_t type);                                              // 0x007f8d10
};

void SPUIAnimatorImpl::ReleaseVtableSlot() {}

// Retail cSPUIAnimationSequence layout mirror using AnimInfoVector.
struct AnimationSequence {
    void* vptr;
    SPUIAnimatorImpl* mpAnimator;
    AnimInfoVector mAnimInfos;

    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type); // 0x007f8fd0
};

// Helper declarations for EASTL vector algorithms on AnimInfoStorage.
extern "C" AnimInfoStorage* __cdecl UninitializedMoveStartAnimInfo(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst);                     // 0x007f6ea0
extern "C" void __cdecl FUN_007f5fa0(
    AnimInfoStorage* first, AnimInfoStorage* last, void* alloc) throw(...);                              // 0x007f5fa0
extern "C" AnimInfoStorage* __cdecl UninitializedFillNAnimInfo(
    AnimInfoStorage* dst, uint32_t n, const AnimInfoStorage* value);                          // 0x007f7a30
extern "C" int __cdecl FUN_007f7db0(int a4, int a8, int a12) throw(...);                     // 0x007f7db0
extern "C" void __cdecl UninitializedCopyAnimInfoIter(
    AnimInfoStorage** out, AnimInfoStorage* first, AnimInfoStorage* last,
    AnimInfoStorage* dst, AnimInfoStorage* src);                                              // 0x007f6e60

// Forward declarations for internal callers within SPUIAnimation.cpp.
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerRamp(
    AnimationTimerStorage* out, float duration, float preDelay, float postDelay);
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerDampedPeriodic(
    AnimationTimerStorage* out, float duration, float freq, float amp,
    float damping, float phase, float preDelay, float postDelay);
bool WindowTargetPositionUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                                float elapsedTime, float deltaTime, int action);
bool WindowTargetOffsetUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                              float elapsedTime, float deltaTime, int action);
bool WindowTargetScaleUpdate(AnimationInstance<WindowScaleAnimData>* anim,
                             float elapsedTime, float deltaTime, int action);
bool WindowTargetSizeUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                            float elapsedTime, float deltaTime, int action);
bool WindowTargetAreaUpdate(AnimationInstance<WindowAreaAnimData>* anim,
                            float elapsedTime, float deltaTime, int action);
bool WindowTargetShadeAlphaUpdate(AnimationInstance<WindowShadeAnimData>* anim,
                                  float elapsedTime, float deltaTime, int action);
bool WindowTargetShadeUpdate(AnimationInstance<WindowShadeAnimData>* anim,
                             float elapsedTime, float deltaTime, int action);
bool ObjectAnimationUpdate(AnimationInstance<ObjectAnimData>* anim,
                           float elapsedTime, float deltaTime, int action);
bool ObjectEventAnimationUpdate(AnimationInstance<ObjectEventAnimData>* anim,
                                float elapsedTime, float deltaTime, int action);
bool WindowRotationUpdate(AnimationInstance<WindowRotationAnimData>* anim,
                          float elapsedTime, float deltaTime, int action);
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetPosition(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    EA::Point2DT<float> pos, AnimationTimerStorage* timer);
AnimationInstance<WindowRotationAnimData>* __cdecl SPUICreateWindowAnimationRotation(
    AnimationInstance<WindowRotationAnimData>* out, IWindowMethods* target,
    cSPVector4 rotation, AnimationTimerStorage* timer);
AnimationInstance<WindowScaleAnimData>* __cdecl SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* target,
    float scale, AnimationTimerStorage* timer);
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetSize(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    const Vector2f* size, AnimationTimerStorage* timer);
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, AnimationTimerStorage* timer);
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShade(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, AnimationTimerStorage* timer);
AnimInfoStorage* CopyAnimInfoRange(AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst);
extern "C" AnimationTimerStorage* SPUICreateAnimationTimerInterpolation(
    AnimationTimerStorage* dest, float duration, float param3, int type) throw(...);

// @ 0x007f5f70
void __stdcall DestroyAnimInfoRange(cSPUIAnimationSequence::cAnimInfo* first,
                                    cSPUIAnimationSequence::cAnimInfo* last)
{
    while (first < last) {
        first->~cAnimInfo();
        ++first;
    }
}

// @ 0x007f5ff0
void* AnimInfoStorage::ScalarDeletingDtor(char flags)
{
    vptr = &g_cAnimInfoVtable;
    _ReadWriteBarrier();
    if (mpObject)
        mpObject->Release();
    mAnimation.vptr = &g_cAnimationVtable;
    mAnimation.mTimer.vptr = &g_cAnimationTimerVtable;
    _ReadWriteBarrier();
    if (mAnimation.mTimer.mpTimeFunction)
        mAnimation.mTimer.mpTimeFunction->Release();
    if ((flags & 1) != 0)
        operator delete[](this);
    return this;
}

// @ 0x007f6040
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerRamp(
    AnimationTimerStorage* out, float duration, float preDelay, float postDelay)
{
    out->vptr = &g_cAnimationTimerVtable;
    out->mpTimeFunction = 0;
    void* alloc = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x48, 4, "SPUICreateAnimationTimerRamp", (EA::Allocator::ICoreAllocator*)alloc);
    cSPUIBehaviorTimeFunctionRamp* obj = new (mem) cSPUIBehaviorTimeFunctionRamp;
    cISPUIBehaviorTimeFunction* old = out->mpTimeFunction;
    if (obj != old) {
        if (obj)
            obj->AddRef();
        out->mpTimeFunction = obj;
        if (old)
            old->Release();
    }
    obj->SetParams(duration, preDelay, postDelay);
    return out;
}

// @ 0x007f60d0
cSPUIAnimator::cAnimationTimer SPUICreateAnimationTimerSmoothRamp(
    float duration, float easeIn, float easeOut, float preDelay, float postDelay)
{
    cSPUIAnimator::cAnimationTimer timer;
    void* alloc = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x48, 4, "cSPUIBehaviorTimeFunctionSmoothRamp", (EA::Allocator::ICoreAllocator*)alloc);
    cSPUIBehaviorTimeFunctionSmoothRamp* obj = new (mem) cSPUIBehaviorTimeFunctionSmoothRamp(easeIn, easeOut);
    timer.mpTimeFunction = obj;
    obj->SetParams(duration, preDelay, postDelay);
    return timer;
}

// Stand-ins for the out-of-line DampedPeriodic time-function calls at 0x007fd610 / 0x007fd650.
struct DampedCtor_s007f6170 { int FUN_007fd610(unsigned int); };
struct cSPUIBehaviorTimeFunctionDampedPeriodic { void SetParams(float, float, float, float, float, int); };
extern "C" unsigned char g_01415404[];  // 0x01415404 (allocation debug name)

// @ 0x007f6170
extern "C" AnimationTimerStorage* __cdecl FUN_007f6170(
    AnimationTimerStorage* out, float duration, float freq, float amp,
    int damping, int phase, float preDelay, float postDelay)
{
    int outTimer = (int)out;
    *(int*)outTimer = (int)&g_cAnimationTimerVtable;
    *(int*)(outTimer + 4) = 0;
    void* alloc = GetDefaultAllocator_009512c0();
    void* mem = AllocAligned(0x50u, 4u, (const char*)g_01415404, (EA::Allocator::ICoreAllocator*)alloc);
    int t1010 = (int)mem;
    int t1016;
    if (t1010 != 0) {
        int t1011 = damping;
        int t1012 = t1010;
        int t1015 = ((DampedCtor_s007f6170*)t1012)->FUN_007fd610((unsigned int)t1011);
        t1016 = t1015;
    } else {
        t1016 = 0;
    }
    int t1017 = *(int*)(outTimer + 4);
    if (t1016 != t1017) {
        if (t1016 != 0)
            ((EA::COM::IRefCount*)t1016)->AddRef();
        *(int*)(outTimer + 4) = t1016;
        if (t1017 != 0)
            ((EA::COM::IRefCount*)t1017)->Release();
    }
    ((cSPUIBehaviorTimeFunctionDampedPeriodic*)t1016)->SetParams(duration, preDelay, postDelay, freq, amp, (unsigned int)phase);
    return out;
}

// @ 0x007f6210
void cSPUIAnimator::RemoveAnimation(EA::COM::IRefCount* obj, unsigned int type)
{
    if (obj != 0) {
        for (uint32_t i = 0; i < mAnimationInfos.size(); ++i) {
            cAnimationInfo* entry = &mAnimationInfos[i];
            if (entry->mpObject.mpObject == obj && (static_cast<unsigned int>(entry->mType) == type || type == 0xffffffffu)) {
                entry->mAnimation.mActionFunc(&entry->mAnimation, 0.0f, 0.0f, cAnimation::kShutdown, 0);
                EA::COM::IRefCount* old = entry->mpObject.mpObject;
                if (old) {
                    entry->mpObject.mpObject = 0;
                    old->Release();
                }
            }
        }
    }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vr_s007f62c0 { __forceinline int d4_s007f62c0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s007f62c0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x007f62c0
bool cSPUIAnimator::HasAnimation(EA::COM::IRefCount* obj, unsigned int type)
{
    int t1005, t1020;
    if ((int)obj == 0) {
        return false;
    }
    int t1015 = 0;
    if (((((il2c_vr_s007f62c0*)((char*)this + 4))->d4_s007f62c0()) / 136) != 0) {
        int t1018 = *(int*)((char*)this + 4);
        do {
            if (*(int*)t1018 == (int)obj && (*(int*)((char*)t1018 + 4) == (int)type || (int)type == (-1))) {
                return true;
            }
            t1015 = t1015 + 1;
            t1018 = t1018 + 136;
        } while ((unsigned int)t1015 < (unsigned int)((((il2c_vr_s007f62c0*)((char*)this + 4))->d4_s007f62c0()) / 136));
    }
    return false;
}

struct il2c_vc0_s007f6340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15();
};
struct il2c_vr_s007f6340 { __forceinline int d4_s007f6340() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s007f6340() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x007f6340
bool cSPUIAnimator::Empty()
{
    int t1018, t1020, t1022;
    int t1013 = 0;
    if (((((il2c_vr_s007f6340*)((char*)this + 4))->d4_s007f6340()) / 136) != 0) {
        int t1015 = 0;
        do {
            int t1017 = ((int)(*(int*)((char*)this + 4))) + t1015;
            if (*(int*)t1017 != 0 && (t1018 = (int)(*(int*)((char*)t1017 + 20)), (t1018 == 0 || (t1020 = t1018, t1022 = (int)((il2c_vc0_s007f6340*)t1020)->s15(), (unsigned char)t1022 == (unsigned char)0)))) {
                return false;
            }
            t1013 = t1013 + 1;
            t1015 = t1015 + 136;
        } while ((unsigned int)t1013 < (unsigned int)((((il2c_vr_s007f6340*)((char*)this + 4))->d4_s007f6340()) / 136));
    }
    return true;
}

// @ 0x007f63b0
void cSPUIAnimator::Update()
{
    float now = SPUIHelpers::GetElapsedSeconds();
    if (mbActive) {
        float dt = now - mLastUpdateTime;
        if (dt > g_maxFrameDelta)
            dt = g_maxFrameDelta;
        bool any = false;
        for (uint32_t i = 0; i < mAnimationInfos.size(); ++i) {
            cAnimationInfo* entry = &mAnimationInfos[i];
            if (entry->mpObject.mpObject) {
                bool alive = entry->mAnimation.mActionFunc(
                    &entry->mAnimation, now, dt, cAnimation::kUpdate, 0);
                if (alive) {
                    any = true;
                } else {
                    entry->mAnimation.mActionFunc(
                        &entry->mAnimation, 0.0f, 0.0f, cAnimation::kShutdown, 0);
                    EA::COM::IRefCount* old = entry->mpObject.mpObject;
                    if (old) {
                        entry->mpObject.mpObject = 0;
                        old->Release();
                    }
                }
            }
        }
        mbActive = any;
    }
    mLastUpdateTime = now;
}

// @ 0x007f64d0
bool WindowTargetPositionUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                                float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        FUN_008052f0(win);
        Vector4f area;
        ComputeWindowArea((WindowAreaVec4*)&area, (UIWindowInterface*)anim->mData.mpWin);
        float* fromPos = &anim->mData.mFromPos.x;
        fromPos[0] = area.x;
        fromPos[1] = area.y;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float y = (anim->mData.mTargetPos.y - anim->mData.mFromPos.y) * t + anim->mData.mFromPos.y;
        float x = (anim->mData.mTargetPos.x - anim->mData.mFromPos.x) * t + anim->mData.mFromPos.x;
        win = anim->mData.mpWin;
        win->SetPhysicalPosition(x, y);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f65f0
bool WindowTargetOffsetUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                              float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        IWindowMethods* o = anim->mData.mpWin;
        FUN_008052f0(o);
        o = anim->mData.mpWin;
        anim->mData.mFromPos.x = AttrF0c(o);
        o = anim->mData.mpWin;
        anim->mData.mFromPos.y = AttrF10(o);
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float y = (anim->mData.mTargetPos.y - anim->mData.mFromPos.y) * t + anim->mData.mFromPos.y;
        float x = (anim->mData.mTargetPos.x - anim->mData.mFromPos.x) * t + anim->mData.mFromPos.x;
        SetWindowOffset(anim->mData.mpWin->AsUIWindow(), x, y);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f66f0
bool WindowTargetScaleUpdate(AnimationInstance<WindowScaleAnimData>* anim,
                             float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        IWindowMethods* o = anim->mData.mpWin;
        FUN_008052f0(o);
        o = anim->mData.mpWin;
        anim->mData.mFromScaleX = AttrF14(o);
        o = anim->mData.mpWin;
        anim->mData.mFromScaleY = AttrF18(o);
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float sy = (anim->mData.mTargetScaleY - anim->mData.mFromScaleY) * t + anim->mData.mFromScaleY;
        float sx = (anim->mData.mTargetScaleX - anim->mData.mFromScaleX) * t + anim->mData.mFromScaleX;
        SetWindowScaleXY(anim->mData.mpWin->AsUIWindow(), sx, sy);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

struct WindowSize {
    float mWidth, mHeight;
    WindowSize(float width, float height) : mWidth(width), mHeight(height) {}
};
struct WindowArea {
    float mLeft, mTop, mRight, mBottom;
    WindowArea(const EA::RectT<float>& r) : mLeft(r.mLeft), mTop(r.mTop), mRight(r.mRight), mBottom(r.mBottom) {}
    WindowSize GetSize() const { return WindowSize(mRight - mLeft, mBottom - mTop); }
};
static inline void SetVector(Vector2f& v, const WindowSize& size)
{
    v.x = size.mWidth;
    v.y = size.mHeight;
}

// @ 0x007f67f0
bool WindowTargetSizeUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                            float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        FUN_008052f0(win);
        const WindowArea area(anim->mData.mpWin->GetPhysicalArea());
        SetVector(anim->mData.mFromPos, area.GetSize());
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float h = (anim->mData.mTargetPos.y - anim->mData.mFromPos.y) * t + anim->mData.mFromPos.y;
        float w = (anim->mData.mTargetPos.x - anim->mData.mFromPos.x) * t + anim->mData.mFromPos.x;
        win = anim->mData.mpWin;
        win->SetPhysicalSize(w, h);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f6910
bool WindowTargetAreaUpdate(AnimationInstance<WindowAreaAnimData>* anim,
                            float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        FUN_008052f0(win);
        const EA::RectT<float>& rect = anim->mData.mpWin->GetPhysicalArea();
        anim->mData.mFromArea.mLeft = rect.mLeft;
        anim->mData.mFromArea.mTop = rect.mTop;
        anim->mData.mFromArea.mRight = rect.mRight;
        float* fromBottom = &anim->mData.mFromArea.mBottom;
        *fromBottom = rect.mBottom;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        EA::RectT<float> area;
        area.mLeft = (anim->mData.mTargetArea.mLeft - anim->mData.mFromArea.mLeft) * t
                   + anim->mData.mFromArea.mLeft;
        area.mTop = (anim->mData.mTargetArea.mTop - anim->mData.mFromArea.mTop) * t
                  + anim->mData.mFromArea.mTop;
        area.mRight = (anim->mData.mTargetArea.mRight - anim->mData.mFromArea.mRight) * t
                    + anim->mData.mFromArea.mRight;
        area.mBottom = (anim->mData.mTargetArea.mBottom - anim->mData.mFromArea.mBottom) * t
                     + anim->mData.mFromArea.mBottom;
        anim->mData.mpWin->SetPhysicalArea(area);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f6a60
bool WindowTargetShadeAlphaUpdate(AnimationInstance<WindowShadeAnimData>* anim,
                                  float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        FUN_008052f0(win);
        anim->mData.mFromColor = anim->mData.mpWin->GetShadeColor() >> 0x18;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        uint32_t cur = anim->mData.mpWin->GetShadeColor();
        IWindowMethods* __restrict window = anim->mData.mpWin;
        window->SetShadeColor(
            (EA::UTFWin::Color::Lerp(anim->mData.mFromColor, anim->mData.mTargetColor, t) << 24) + (cur & 0xffffff));
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f6b50
bool WindowTargetShadeUpdate(AnimationInstance<WindowShadeAnimData>* anim,
                             float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        FUN_008052f0(win);
        anim->mData.mFromColor = anim->mData.mpWin->GetShadeColor();
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        anim->mData.mpWin->GetShadeColor();
        win = anim->mData.mpWin;
        win->SetShadeColor(EA::UTFWin::Color::Lerp(anim->mData.mFromColor, anim->mData.mTargetColor, t));
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        FUN_00805300(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f6c30
bool ObjectAnimationUpdate(AnimationInstance<ObjectAnimData>* anim,
                           float elapsedTime, float deltaTime, int action)
{
    EA::COM::IRefCount* obj = anim->mData.mpObject;
    if (obj == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        if (anim->mData.mpEventFunc != 0) {
            if (!anim->mData.mpEventFunc(obj, &anim->mData.mContext, cSPUIAnimator::cAnimation::kInit))
                return false;
        }
        if (anim->mData.mValueFrom.mTypeId == EA::Variant::kTypeUndefined) {
            anim->mData.mpGetterFunc(anim->mData.mpObject, &anim->mData.mContext, &anim->mData.mValueFrom);
            return anim->mData.mpObject != 0;
        }
    } else if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        anim->mData.mpSetterFunc(
            anim->mData.mpObject, &anim->mData.mContext,
            &anim->mData.mValueFrom, &anim->mData.mValueTo, t);
        return !timer->IsExpired();
    } else if (action == cSPUIAnimator::cAnimation::kShutdown) {
        if (anim->mData.mpEventFunc != 0)
            anim->mData.mpEventFunc(obj, &anim->mData.mContext, cSPUIAnimator::cAnimation::kShutdown);
        EA::COM::IRefCount* old = anim->mData.mpObject;
        if (old) {
            anim->mData.mpObject = 0;
            old->Release();
        }
    }
    return anim->mData.mpObject != 0;
}

// @ 0x007f6d20
bool ObjectEventAnimationUpdate(AnimationInstance<ObjectEventAnimData>* anim,
                                float elapsedTime, float deltaTime, int action)
{
    AnimationInstance<ObjectEventAnimData>* self = ReadVolatile(anim);
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        EA::COM::IRefCount* obj = self->mData.mpObject;
        EA::Variant* val = &self->mData.mValue;
        return self->mData.mpEventFunc(obj, val, cSPUIAnimator::cAnimation::kUpdate);
    }
    return true;
}

// Lifted byte-exact copy of cSPUIAnimator::cAnimationInfo (AddRef on object then timer).
struct il2c_vc0_s007f6d90 { virtual void s0(); };
struct il2c_vc1_s007f6d90 { virtual void s0(); };
extern "C" unsigned char g_013f63fc[];  // 0x013f63fc (animation timer vtable)
extern "C" unsigned char g_013f6400[];  // 0x013f6400 (animation vtable)

// @ 0x007f6d90
extern "C" int __fastcall FUN_007f6d90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1012;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    int t1028;
    t1002 = (int)((a4));
    t1004 = (int)((self));
    t1005 = (int)(*(int*)((char*)(t1002)));
    *(int*)((char*)(t1004)) = (int)(t1005);
    if (t1005 != (int)0) {
        ((il2c_vc0_s007f6d90*)(t1005))->s0();
    }
    t1012 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1004) + 4) = (int)(t1012);
    *(int*)((char*)(t1004) + 8) = (int)(g_013f6400);
    t1013 = (int)(*(int*)((char*)(t1002) + 12));
    *(int*)((char*)(t1004) + 12) = (int)(t1013);
    *(int*)((char*)(t1004) + 16) = (int)(g_013f63fc);
    t1014 = (int)(*(int*)((char*)(t1002) + 20));
    *(int*)((char*)(t1004) + 20) = (int)(t1014);
    if (t1014 != (int)0) {
        ((il2c_vc1_s007f6d90*)(t1014))->s0();
    }
    t1020 = (int)(t1002 + (int)24);
    t1021 = (int)(t1004 + (int)24);
    memcpy((void*)(t1021), (const void*)(t1020), (unsigned int)((int)112));
    t1028 = (int)(t1004);
    return (int)(t1028);
}

// 0x007f6d90: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f6d90/s007f6d90.cpp
AnimationInfoStorage* AnimationInfoStorage::CopyConstruct(const AnimationInfoStorage* src)
{
    EA::COM::IRefCount* obj = src->mpObject;
    mpObject = obj;
    if (obj)
        obj->AddRef();
    mType = src->mType;
    mAnimation.vptr = &g_cAnimationVtable;
    mAnimation.mActionFunc = src->mAnimation.mActionFunc;
    mAnimation.mTimer.vptr = &g_cAnimationTimerVtable;
    cISPUIBehaviorTimeFunction* timer = src->mAnimation.mTimer.mpTimeFunction;
    mAnimation.mTimer.mpTimeFunction = timer;
    if (timer)
        timer->AddRef();
    memcpy(mAnimation.mData, src->mAnimation.mData, sizeof(mAnimation.mData));
    return this;
}

// 0x007f6df0: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f6df0/s007f6df0.cpp
AnimInfoStorage* AnimInfoStorage::CopyConstruct(const AnimInfoStorage* src)
{
    vptr = &g_cAnimInfoVtable;
    mAnimation.vptr = &g_cAnimationVtable;
    mAnimation.mActionFunc = src->mAnimation.mActionFunc;
    mAnimation.mTimer.vptr = &g_cAnimationTimerVtable;
    cISPUIBehaviorTimeFunction* timer = src->mAnimation.mTimer.mpTimeFunction;
    mAnimation.mTimer.mpTimeFunction = timer;
    if (timer)
        timer->AddRef();
    memcpy(mAnimation.mData, src->mAnimation.mData, sizeof(mAnimation.mData));
    EA::COM::IRefCount* obj = src->mpObject;
    mpObject = obj;
    if (obj)
        obj->AddRef();
    mType = src->mType;
    return this;
}

// Lifted-copy helper: the reference bind forces the first store's register form.
template<class HsT> __forceinline HsT& hs_bind_mig(HsT& x) { HsT& r = x; return r; }

// @ 0x007f6df0
extern "C" int __fastcall FUN_007f6df0(char* self, int edx_unused, int a4)
{
    int t1002 = (int)self;
    *(int*)((char*)hs_bind_mig(t1002)) = (int)&g_cAnimInfoVtable;
    *(int*)((char*)t1002 + 4) = (int)&g_cAnimationVtable;
    int t1004 = (int)a4;
    int t1005 = *(int*)((char*)t1004 + 8);
    *(int*)((char*)t1002 + 8) = t1005;
    *(int*)((char*)t1002 + 12) = (int)&g_cAnimationTimerVtable;
    int t1006 = *(int*)((char*)t1004 + 16);
    *(int*)((char*)t1002 + 16) = t1006;
    if (t1006 != 0)
        ((EA::COM::IRefCount*)t1006)->AddRef();
    int t1014 = t1004 + 20;
    int t1015 = t1002 + 20;
    memcpy((void*)t1015, (const void*)t1014, (unsigned int)112);
    int t1020 = *(int*)((char*)t1004 + 132);
    *(int*)((char*)t1002 + 132) = t1020;
    if (t1020 != 0)
        ((EA::COM::IRefCount*)t1020)->AddRef();
    int t1028 = *(int*)((char*)t1004 + 136);
    *(int*)((char*)t1002 + 136) = t1028;
    return t1002;
}

struct il2c_vc0_s007f6ee0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_vc1_s007f6ee0 {
    virtual void s0();
};


// @ 0x007f6ee0
AnimationInfoStorage* UninitializedCopyAnimationInfo(const AnimationInfoStorage* first,
                                                     const AnimationInfoStorage* last,
                                                     AnimationInfoStorage* dst)
{
    int& a4 = *(int*)&first;
    int& a8 = *(int*)&last;
    int& a12 = *(int*)&dst;
    int t1006;
    int t1007;
    int t1008;
    int t1016;
    int t1022;
    int t1023;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a4 + (int)20);
        t1007 = (int)(a12 + (int)12);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                if (t1008 != (int)0) {
                    ((il2c_vc0_s007f6ee0*)(t1008))->s0();
                }
                *(int*)((char*)(t1007) - 8) = (int)(((int)(*(int*)((char*)(t1006) - 16))));
                *(int*)((char*)(t1007) - 4) = (int)((int)&g_cAnimationVtable);
                *(int*)((char*)(t1007)) = (int)(((int)(*(int*)((char*)(t1006) - 8))));
                *(int*)((char*)(t1007) + 4) = (int)((int)&g_cAnimationTimerVtable);
                t1016 = (int)(*(int*)((char*)(t1006)));
                *(int*)((char*)(t1007) + 8) = (int)(t1016);
                if (t1016 != (int)0) {
                    ((il2c_vc1_s007f6ee0*)(t1016))->s0();
                }
                t1022 = (int)(t1006 + (int)4);
                t1023 = (int)(t1007 + (int)12);
                memcpy((void*)(t1023), (const void*)(t1022), (unsigned int)((int)112));
            }
            a4 = (int)(a4 + (int)136);
            a12 = (int)(a12 + (int)136);
            t1006 = (int)(t1006 + (int)136);
            t1007 = (int)(t1007 + (int)136);
        } while (a4 != (int)(a8));
    }
    return (AnimationInfoStorage*)a12;
}

template <class T>
struct IntrusivePtr_007f6f80 {
    T* mpObject;
    ~IntrusivePtr_007f6f80() {
        if (mpObject)
            mpObject->Release();
    }
};

struct AnimTimer_007f6f80 {
    IntrusivePtr_007f6f80<cISPUIBehaviorTimeFunction> mpTimeFunction;
    virtual ~AnimTimer_007f6f80() {}
};

struct Anim_007f6f80 {
    void* mActionFunc;
    AnimTimer_007f6f80 mTimer;
    uint8_t mData[0x70];
    virtual ~Anim_007f6f80() {}
};

struct AnimInfo_007f6f80 {
    IntrusivePtr_007f6f80<EA::COM::IRefCount> mpObject;
    uint32_t mType;
    Anim_007f6f80 mAnimation;
};

// @ 0x007f6f80
AnimationInfoStorage* DestroyAnimationInfoAndAdvance(AnimationInfoStorage* first,
                                                     AnimationInfoStorage* last,
                                                     AnimationInfoStorage* dst)
{
    for (; first != last; ++first, ++dst) {
        reinterpret_cast<AnimInfo_007f6f80*>(first)->~AnimInfo_007f6f80();
    }
    return dst;
}

// @ 0x007f6ff0
AnimationStorage* AnimationStorage::Assign(const AnimationStorage* src)
{
    // Preserve the field-store/old-reference-load order.
    AnimationActionFn volatile& actionSlot = mActionFunc;
    actionSlot = src->mActionFunc;
    cISPUIBehaviorTimeFunction* volatile& timerSlot = mTimer.mpTimeFunction;
    cISPUIBehaviorTimeFunction* old = timerSlot;
    cISPUIBehaviorTimeFunction* next = src->mTimer.mpTimeFunction;
    if (next != old) {
        if (next)
            next->AddRef();
        mTimer.mpTimeFunction = next;
        if (old)
            old->Release();
    }
    for (int i = 0; i < 0x70; ++i)
        static_cast<uint8_t*>(static_cast<void*>(mData))[i] =
            static_cast<const uint8_t*>(static_cast<const void*>(src->mData))[i];
    return this;
}

// @ 0x007f7050
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetPosition(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    EA::Point2DT<float> pos, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowPositionAnimData* data = new (&out->mData) WindowPositionAnimData();
    RefAssign(data->mpWin, target);
    data->mTargetPos.x = pos.x;
    data->mTargetPos.y = pos.y;
    out->mActionFunc = &WindowTargetPositionUpdate;
    return out;
}

// @ 0x007f7100
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetOffset(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    EA::Point2DT<float> offset, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowPositionAnimData* data = new (&out->mData) WindowPositionAnimData();
    RefAssign(data->mpWin, target);
    data->mTargetPos.x = offset.x;
    data->mTargetPos.y = offset.y;
    out->mActionFunc = &WindowTargetOffsetUpdate;
    return out;
}

// @ 0x007f71b0
bool WindowRotationUpdate(AnimationInstance<WindowRotationAnimData>* anim,
                          float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        F4* rot = AttrP1c(win->AsUIWindow());
        anim->mData.mCurrentAngle = rot->w;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        cISPUIBehaviorTimeFunction* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        F4 rot;
        rot.x = anim->mData.mTargetRotation.x;
        rot.y = anim->mData.mTargetRotation.y;
        rot.z = anim->mData.mTargetRotation.z;
        rot.w = anim->mData.mTargetRotation.w * t + anim->mData.mCurrentAngle;
        SetWindowRotation(anim->mData.mpWin->AsUIWindow(), &rot);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        IWindowMethods* old = anim->mData.mpWin;
        anim->mData.mpWin = 0;
        if (old)
            old->Release();
    }
    return anim->mData.mpWin != 0;
}

struct il2c_sc4_s007f7290 { int m0; int m1; int m2; int m3; };
struct il2c_vc0_s007f7290 {
    virtual void s0();
};
struct il2c_vc1_s007f7290 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s007f7290 {
    virtual void s0();
};
struct il2c_vc3_s007f7290 {
    virtual void s0();
    virtual void s1();
};


#pragma pack(push, 1)
struct il2c_bc0_s007f7290 { virtual void f();  __forceinline il2c_bc0_s007f7290() {  } };
#pragma pack(pop)
// @ 0x007f7290
AnimationInstance<WindowRotationAnimData>* __cdecl SPUICreateWindowAnimationRotation(
    AnimationInstance<WindowRotationAnimData>* out, IWindowMethods* target,
    cSPVector4 rotation, AnimationTimerStorage* timer)
{
    int a4 = (int)out;
    int a8 = (int)target;
    int a28 = (int)timer;
    int t1006;
    int t1007;
    int t1010;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    int t1031;
    int t1039;
    *(int*)((char*)((int)(a4))) = (int)((int)&g_cAnimationVtable);
    ((il2c_bc0_s007f7290*)((char*)(((int)(a4))) + 8))->il2c_bc0_s007f7290::il2c_bc0_s007f7290();
    *(int*)((char*)((int)(a4)) + 12) = (int)((int)0);
    t1006 = (int)(*(int*)((char*)((int)(a28)) + 4));
    t1007 = (int)(*(volatile int*)((char*)((int)(a4)) + 12));
    if (t1006 != t1007) {
        if (t1006 != (int)0) {
            t1010 = (int)(t1006);
            ((il2c_vc0_s007f7290*)(t1010))->s0();
        }
        *(int*)((char*)((int)(a4)) + 12) = (int)(t1006);
        if (t1007 != (int)0) {
            t1016 = (int)(t1007);
            ((il2c_vc1_s007f7290*)(t1016))->s1();
        }
    }
    t1020 = (int)((int)(a4) + (int)16);
    if (t1020 != (int)0) {
        *(int*)((char*)(t1020)) = (int)((int)0);
    } else {
        t1020 = (int)((int)0);
    }
    t1021 = (int)(*(int*)((char*)(t1020)));
    if ((int)(a8) != t1021) {
        if ((int)(a8) != (int)0) {
            t1025 = (int)((int)(a8));
            ((il2c_vc2_s007f7290*)(t1025))->s0();
        }
        *(int*)((char*)(t1020)) = (int)((int)(a8));
        if (t1021 != (int)0) {
            t1031 = (int)(t1021);
            ((il2c_vc3_s007f7290*)(t1031))->s1();
        }
    }
    *(il2c_sc4_s007f7290*)((char*)(t1020) + 4) = *(il2c_sc4_s007f7290*)((char*)&rotation);
    *(int*)((char*)((int)(a4)) + 4) = (int)&WindowRotationUpdate;
    t1039 = (int)((int)(a4));
    return (AnimationInstance<WindowRotationAnimData>*)t1039;
}

struct WindowScaleAnimDataInit : WindowScaleAnimData {
    WindowScaleAnimDataInit() { mpWin = 0; }
};

// @ 0x007f7340
AnimationInstance<WindowScaleAnimData>* __cdecl SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* target,
    float scale, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowScaleAnimDataInit* data = new (&out->mData) WindowScaleAnimDataInit();
    RefAssign(data->mpWin, target);
    data->mTargetScaleX = scale;
    data->mTargetScaleY = scale;
    out->mActionFunc = &WindowTargetScaleUpdate;
    return out;
}

// @ 0x007f73e0
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetSize(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    const Vector2f* size, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowPositionAnimData* data = new (&out->mData) WindowPositionAnimData();
    RefAssign(data->mpWin, target);
    data->mTargetPos.x = size->x;
    data->mTargetPos.y = size->y;
    out->mActionFunc = &WindowTargetSizeUpdate;
    return out;
}

struct WindowAreaAnimDataInit : WindowAreaAnimData {
    WindowAreaAnimDataInit() { mpWin = 0; }
};

// @ 0x007f7480
AnimationInstance<WindowAreaAnimData>* __cdecl SPUICreateWindowAnimationTargetArea(
    AnimationInstance<WindowAreaAnimData>* out, IWindowMethods* target,
    const EA::RectT<float>* area, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowAreaAnimDataInit* data = new (&out->mData) WindowAreaAnimDataInit();
    RefAssign(data->mpWin, target);
    data->mTargetArea.mLeft = area->mLeft;
    data->mTargetArea.mTop = area->mTop;
    data->mTargetArea.mRight = area->mRight;
    data->mTargetArea.mBottom = area->mBottom;
    out->mActionFunc = &WindowTargetAreaUpdate;
    return out;
}

// @ 0x007f7530
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowShadeAnimData* data = new (&out->mData) WindowShadeAnimData();
    RefAssign(data->mpWin, win);
    data->mTargetColor = target;
    out->mActionFunc = &WindowTargetShadeAlphaUpdate;
    return out;
}

// @ 0x007f75d0
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShade(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, AnimationTimerStorage* timer)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    WindowShadeAnimData* data = new (&out->mData) WindowShadeAnimData();
    RefAssign(data->mpWin, win);
    data->mTargetColor = target;
    out->mActionFunc = &WindowTargetShadeUpdate;
    return out;
}

extern "C" AnimationTimerStorage* __cdecl FUN_007f6170(
    AnimationTimerStorage* out, float duration, float freq, float amp,
    int damping, int phase, float preDelay, float postDelay);

// @ 0x007f7670
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetOscillatingFill(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, float freq, float duration, float from)
{
    float remain = duration - SPUIHelpers::GetElapsedSeconds();
    float total = from;
    float ratio = 0.0f;
    if (0.001f < duration && 0.001f < remain && 0.001f < total) {
        total = remain + total;
        ratio = remain / total;
    }
    {
        AnimationTimerStorage interp;
        FUN_007f6170(&interp, total, freq, -1.0f, 1, 1, ratio, 0.0f);
        SPUICreateWindowAnimationTargetShade(out, win, target, &interp);
        ReleaseRef(interp.mpTimeFunction);
    }
    return out;
}

// @ 0x007f7740
AnimationInstance<ObjectAnimData>* SPUICreateObjectAnimation(
    AnimationInstance<ObjectAnimData>* out, EA::COM::IRefCount* obj,
    EA::Variant* valueTo, ObjectAnimSetterFn setter, ObjectAnimGetterFn getter,
    AnimationTimerStorage* timer, EA::Variant* context, EA::Variant* valueFrom,
    ObjectAnimEventFn eventFunc)
{
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    RefAssign(out->mTimer.mpTimeFunction, timer->mpTimeFunction);
    ObjectAnimData* data = new (&out->mData) ObjectAnimData();
    RefAssign(data->mpObject, obj);
    data->mValueTo = *valueTo;
    data->mValueFrom = *valueFrom;
    data->mContext = *context;
    data->mpSetterFunc = setter;
    data->mpGetterFunc = getter;
    data->mpEventFunc = eventFunc;
    out->mActionFunc = &ObjectAnimationUpdate;
    return out;
}

// @ 0x007f7830
AnimationInstance<ObjectEventAnimData>* SPUICreateObjectEventAnimation(
    AnimationInstance<ObjectEventAnimData>* out, ObjectAnimEventFn eventFunc,
    EA::COM::IRefCount* obj, EA::Variant* val)
{
    out->vptr = &g_cAnimationVtable;
    void** timerVptr = &out->mTimer.vptr;
    *timerVptr = &g_cAnimationTimerVtable;
    cISPUIBehaviorTimeFunction** tf = &out->mTimer.mpTimeFunction;
    *tf = 0;
    ObjectEventAnimData* data = new (&out->mData) ObjectEventAnimData();
    data->mpEventFunc = eventFunc;
    RefAssign(data->mpObject, obj);
    data->mValue = *val;
    out->mActionFunc = &ObjectEventAnimationUpdate;
    return out;
}

// @ 0x007f78c0
void __stdcall DestroyAnimationInfoRange(AnimationInfoStorage* first, AnimationInfoStorage* last)
{
    if (first < last) {
        void** slot = &first->mAnimation.mTimer.mpTimeFunctionRaw;
        do {
            slot[-3] = &g_cAnimationVtable;
            slot[-1] = &g_cAnimationTimerVtable;
            _ReadWriteBarrier();
            if (*slot)
                static_cast<EA::COM::IRefCount*>(*slot)->Release();
            ReleaseRef(first->mpObject);
            ++first;
            slot += sizeof(AnimationInfoStorage) / sizeof(void*);
        } while (first < last);
    }
}

// @ 0x007f7920
AnimationInfoStorage* AnimationInfoStorage::operator=(const AnimationInfoStorage* src)
{
    RefAssign(mpObject, src->mpObject);
    mType = src->mType;
    mAnimation.Assign(&src->mAnimation);
    return this;
}

// @ 0x007f7970
AnimInfoStorage* AnimInfoStorage::operator=(const AnimInfoStorage* src)
{
    mAnimation.Assign(&src->mAnimation);
    RefAssign(mpObject, src->mpObject);
    mType = src->mType;
    return this;
}

// 0x007f7a60: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f7a60/s007f7a60.cpp
AnimInfoStorage* CopyAnimInfoRange(AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst)
{
    while (first != last) {
        dst->mAnimation.mActionFunc = first->mAnimation.mActionFunc;
        RefAssign(dst->mAnimation.mTimer.mpTimeFunction, first->mAnimation.mTimer.mpTimeFunction);
        memcpy(dst->mAnimation.mData, first->mAnimation.mData, sizeof(dst->mAnimation.mData));
        RefAssign(dst->mpObject, first->mpObject);
        dst->mType = first->mType;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x007f7a60
extern "C" int __cdecl FUN_007f7a60(int a4, int a8, int a12)
{
    int t1001, t1005, t1006, t1007, t1008, t1009, t1010, t1013, t1019;
    int t1022, t1023, t1024, t1025, t1026, t1027, t1030, t1035, t1038, t1039, t1040, t1044;
    unsigned char v_aedx;
    t1001 = a4;
    if (t1001 != a8) {
        t1005 = a12;
        t1006 = t1001 + 16;
        t1007 = t1005 + 16;
        do {
            t1008 = *(int*)((char*)t1006 - 8);
            *(int*)((char*)hs_bind_mig(t1007) - 8) = t1008;
            t1009 = *(int*)t1006;
            t1010 = *(int*)t1007;
            if (t1009 != t1010) {
                if (t1009 != 0) {
                    t1013 = t1009;
                    ((EA::COM::IRefCount*)t1013)->AddRef();
                }
                *(int*)t1007 = t1009;
                if (t1010 != 0) {
                    t1019 = t1010;
                    ((EA::COM::IRefCount*)t1019)->Release();
                }
            }
            t1022 = t1006;
            t1023 = t1007 + 4;
            t1024 = t1022 - t1007;
            t1025 = 112;
            do {
                v_aedx = *(unsigned char*)((char*)t1024 + t1023);
                *(unsigned char*)t1023 = v_aedx;
                t1023 = t1023 + 1;
                t1025 = t1025 - 1;
            } while (t1025 != 0);
            t1026 = *(int*)((char*)t1006 + 116);
            t1027 = *(int*)((char*)t1007 + 116);
            if (t1026 != t1027) {
                if (t1026 != 0) {
                    t1030 = t1026;
                    ((EA::COM::IRefCount*)t1030)->AddRef();
                }
                *(int*)((char*)t1007 + 116) = t1026;
                if (t1027 != 0) {
                    t1035 = t1027;
                    ((EA::COM::IRefCount*)t1035)->Release();
                }
            }
            t1038 = *(int*)((char*)t1006 + 120);
            *(int*)&a12 = a12 + 140;
            *(int*)((char*)t1007 + 120) = t1038;
            t1039 = a4;
            t1040 = t1039 + 140;
            t1007 = t1007 + 140;
            t1006 = t1006 + 140;
            *(int*)&a4 = t1040;
        } while (t1040 != a8);
    }
    t1044 = a12;
    return t1044;
}

// Lifted byte-exact copy of eastl::vector<cAnimationInfo>'s copy body (RefAssign on each element).
struct il2c_vc0_s007f7b30 { virtual void s0(); };
struct il2c_vc1_s007f7b30 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s007f7b30 { virtual void s0(); };
struct il2c_vc3_s007f7b30 { virtual void s0(); virtual void s1(); };
template<class HsT> __forceinline HsT& hs_bind_s007f7b30(HsT& x) { HsT& r = x; return r; }

// @ 0x007f7b30
extern "C" int __cdecl FUN_007f7b30(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    t1000 = (int)((a4));
    t1001 = (int)((a12));
    if (t1000 != (int)(a8)) {
        t1006 = (int)(t1000 + (int)20);
        t1007 = (int)(t1001 + (int)20);
        do {
            t1008 = (int)(*(int*)((char*)(t1000)));
            t1009 = (int)(*(int*)((char*)(t1001)));
            if (t1008 != t1009) {
                if (t1008 != (int)0) {
                    t1012 = (int)(t1008);
                    ((il2c_vc0_s007f7b30*)(t1012))->s0();
                }
                t1016 = (int)((a12));
                *(int*)((char*)(t1016)) = (int)(t1008);
                if (t1009 != (int)0) {
                    t1019 = (int)(t1009);
                    ((il2c_vc1_s007f7b30*)(t1019))->s1();
                }
            }
            t1023 = (int)(*(int*)((char*)(t1006) - 16));
            *(int*)((char*)(hs_bind_s007f7b30(t1007)) - 16) = (int)(t1023);
            t1024 = (int)(*(int*)((char*)(t1006) - 8));
            *(int*)((char*)(t1007) - 8) = (int)(t1024);
            t1025 = (int)(*(int*)((char*)(t1006)));
            t1026 = (int)(*(int*)((char*)(t1007)));
            if (t1025 != t1026) {
                if (t1025 != (int)0) {
                    t1029 = (int)(t1025);
                    ((il2c_vc2_s007f7b30*)(t1029))->s0();
                }
                *(int*)((char*)(t1007)) = (int)(t1025);
                if (t1026 != (int)0) {
                    t1034 = (int)(t1026);
                    ((il2c_vc3_s007f7b30*)(t1034))->s1();
                }
            }
            t1037 = (int)(t1006);
            t1038 = (int)(t1007 + (int)4);
            t1039 = (int)(t1037 - t1007);
            t1040 = (int)(112);
            do {
                *(unsigned char*)&(t1024) = (unsigned char)(*(unsigned char*)((char*)(t1039) + t1038));
                *(unsigned char*)((char*)(t1038)) = (unsigned char)((unsigned char)(t1024));
                t1038 = (int)(t1038 + (int)1);
                t1040 = (int)(t1040 - (int)1);
            } while (t1040 != (int)0);
            t1041 = (int)((a4));
            t1042 = (int)((a12));
            t1000 = (int)(t1041 + (int)136);
            t1001 = (int)(t1042 + (int)136);
            t1007 = (int)(t1007 + (int)136);
            t1006 = (int)(t1006 + (int)136);
            *(int*)&(a12) = (int)(t1001);
            *(int*)&(a4) = (int)(t1000);
        } while (t1000 != (int)(a8));
    }
    return (int)(t1001);
}

// 0x007f7b30: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f7b30/s007f7b30.cpp
AnimationInfoStorage* CopyAnimationInfoRange(AnimationInfoStorage* first,
                                             AnimationInfoStorage* last,
                                             AnimationInfoStorage* dst)
{
    while (first != last) {
        RefAssign(dst->mpObject, first->mpObject);
        dst->mType = first->mType;
        dst->mAnimation.mActionFunc = first->mAnimation.mActionFunc;
        RefAssign(dst->mAnimation.mTimer.mpTimeFunction, first->mAnimation.mTimer.mpTimeFunction);
        memcpy(dst->mAnimation.mData, first->mAnimation.mData, sizeof(dst->mAnimation.mData));
        ++first;
        ++dst;
    }
    return dst;
}

// cAnimInfo as its implicit operator= copies it: the object, the type, then the animation with its timer and byte payload
struct AnimObjectRef_007f7c00 {
    EA::COM::IRefCount* mpObject;
    AnimObjectRef_007f7c00& operator=(const AnimObjectRef_007f7c00& o) { RefAssign(mpObject, o.mpObject); return *this; }
};
struct AnimTimer_007f7c00 { virtual void v0(); AnimObjectRef_007f7c00 mTimeFunction; };
struct Animation_007f7c00 { virtual void v0(); AnimationActionFn mActionFunc; AnimTimer_007f7c00 mTimer; char mData[0x70]; };
struct AnimInfo_007f7c00 { AnimObjectRef_007f7c00 mObject; uint32_t mType; Animation_007f7c00 mAnimation; };

// @ 0x007f7c00
AnimationInfoStorage* CopyBackwardAnimationInfoRange(AnimationInfoStorage* first,
                                                     AnimationInfoStorage* last,
                                                     AnimationInfoStorage* dst)
{
    while (last != first)
        *--(AnimInfo_007f7c00*&)dst = *--(AnimInfo_007f7c00*&)last;
    return dst;
}

// cAnimInfo as eastl::fill assigns it: the polymorphic cAnimation (implicit operator=: action, the
// timer's AutoRefCount, the 0x70-byte payload byte by byte), then the object AutoRefCount and the type.
struct AnimRefV_7f7ce0 {
    EA::COM::IRefCount* mpObject;
    AnimRefV_7f7ce0& operator=(const AnimRefV_7f7ce0& o) { RefAssign(mpObject, o.mpObject); return *this; }
};
struct AnimTimerV_7f7ce0 {
    virtual void v0();
    AnimRefV_7f7ce0 mpTimeFunction;
};
struct AnimV_7f7ce0 {
    virtual void v0();
    AnimationActionFn mActionFunc;
    AnimTimerV_7f7ce0 mTimer;
    char mData[0x70];
};
struct AnimInfo2V_7f7ce0 {
    virtual void v0();
    AnimV_7f7ce0 mAnimation;
    AnimRefV_7f7ce0 mpObject;
    uint32_t mType;
};

// @ 0x007f7ce0
__declspec(noinline) void FillAnimInfo_7f7ce0(AnimInfo2V_7f7ce0* first, AnimInfo2V_7f7ce0* last, const AnimInfo2V_7f7ce0& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillCopyAnimInfoRange(AnimInfoStorage* first, AnimInfoStorage* last, const AnimInfoStorage* value)
{
    FillAnimInfo_7f7ce0(reinterpret_cast<AnimInfo2V_7f7ce0*>(first), reinterpret_cast<AnimInfo2V_7f7ce0*>(last),
                        *reinterpret_cast<const AnimInfo2V_7f7ce0*>(value));
}

// 0x007f7db0: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f7db0/s007f7db0.cpp
AnimInfoStorage* FillCopyBackwardAnimInfoRange(AnimInfoStorage* first, AnimInfoStorage* last,
                                               const AnimInfoStorage* src)
{
    while (last != first) {
        --last;
        last->mAnimation.mActionFunc = src->mAnimation.mActionFunc;
        RefAssign(last->mAnimation.mTimer.mpTimeFunction, src->mAnimation.mTimer.mpTimeFunction);
        memcpy(last->mAnimation.mData, src->mAnimation.mData, sizeof(last->mAnimation.mData));
        RefAssign(last->mpObject, src->mpObject);
        last->mType = src->mType;
    }
    return last;
}

// Lifted byte-exact copy of eastl::vector<cAnimationInfo>'s copy-backward body.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x007f7db0
extern "C" int __cdecl FUN_007f7db0(int a4, int a8, int a12)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    unsigned char v_aedx;
    int t1027;
    int t1028;
    int t1031;
    int t1036;
    int t1039;
    int t1044;
    t1000 = (int)((a8));
    if (t1000 != (int)(a4)) {
        t1004 = (int)((a12));
        t1006 = (int)(t1000 + (int)16);
        t1007 = (int)(t1004 + (int)16);
        do {
            *(int*)&(a12) = (int)((a12) - (int)140);
            t1008 = (int)(t1000 - (int)140);
            t1006 = (int)(t1006 - (int)140);
            t1007 = (int)(t1007 - (int)140);
            *(int*)&(a8) = (int)(t1008);
            t1009 = (int)(*(int*)((char*)(t1006) - 8));
            *(int*)((char*)(hs_bind(t1007)) - 8) = (int)(t1009);
            t1010 = (int)(*(int*)((char*)(t1006)));
            t1011 = (int)(*(int*)((char*)(t1007)));
            if (t1010 != t1011) {
                if (t1010 != (int)0) {
                    t1014 = (int)(t1010);
                    ((il2c_vc0*)(t1014))->s0();
                }
                *(int*)((char*)(t1007)) = (int)(t1010);
                if (t1011 != (int)0) {
                    t1020 = (int)(t1011);
                    ((il2c_vc1*)(t1020))->s1();
                }
            }
            t1023 = (int)(t1006);
            t1024 = (int)(t1007 + (int)4);
            t1025 = (int)(t1023 - t1007);
            t1026 = (int)(112);
            do {
                v_aedx = (unsigned char)(*(unsigned char*)((char*)(t1025) + t1024));
                *(unsigned char*)((char*)(t1024)) = (unsigned char)(v_aedx);
                t1024 = (int)(t1024 + (int)1);
                t1026 = (int)(t1026 - (int)1);
            } while (t1026 != (int)0);
            t1027 = (int)(*(int*)((char*)(t1006) + 116));
            t1028 = (int)(*(int*)((char*)(t1007) + 116));
            if (t1027 != t1028) {
                if (t1027 != (int)0) {
                    t1031 = (int)(t1027);
                    ((il2c_vc2*)(t1031))->s0();
                }
                *(int*)((char*)(t1007) + 116) = (int)(t1027);
                if (t1028 != (int)0) {
                    t1036 = (int)(t1028);
                    ((il2c_vc3*)(t1036))->s1();
                }
            }
            t1039 = (int)(*(int*)((char*)(t1006) + 120));
            *(int*)((char*)(t1007) + 120) = (int)(t1039);
            t1000 = (int)((a8));
        } while (t1000 != (int)(a4));
    }
    t1044 = (int)((a12));
    return (int)(t1044);
}

// @ 0x007f7eb0
// SPUICreateAnimationTimerSmoothRamp returns its cAnimationTimer by value; this is that call with the result
// object's address spelled out, as SPUICreateAnimationTimerRamp is declared (the temporary is released by hand below).
typedef AnimationTimerStorage* (__cdecl* SmoothRampInto)(
    AnimationTimerStorage* out, float duration, float easeIn, float easeOut, float preDelay, float postDelay);
extern "C" AnimationTimerStorage* SPUICreateAnimationTimerInterpolation(
    AnimationTimerStorage* dest, float duration, float param3, int type) throw(...)
{
    float elapsed = SPUIHelpers::GetElapsedSeconds();
    float remain = duration - elapsed;
    float total = param3;
    float ratio = 0.0f;
    cISPUIBehaviorTimeFunction* tempRelease;
    if (0.001f < duration && 0.001f < remain && 0.001f < param3) {
        total = remain + param3;
        ratio = remain / total;
    }
    cISPUIBehaviorTimeFunction** slot = &dest->mpTimeFunction;
    dest->vptr = &g_cAnimationTimerVtable;
    *slot = 0;
    void* timerVtbl = &g_cAnimationTimerVtable;
    switch (type) {
    case 1: {
        AnimationTimerStorage tmp;
        AnimationTimerStorage* r = ((SmoothRampInto)SPUICreateAnimationTimerSmoothRamp)(&tmp, total, 0.5f, 0.0f, ratio, 0.0f);
        RefAssign(*slot, r->mpTimeFunction);
        tempRelease = tmp.mpTimeFunction;
        tmp.vptr = timerVtbl;
        break;
    }
    case 2: {
        AnimationTimerStorage tmp;
        AnimationTimerStorage* r = ((SmoothRampInto)SPUICreateAnimationTimerSmoothRamp)(&tmp, total, 0.0f, 0.5f, ratio, 0.0f);
        RefAssign(*slot, r->mpTimeFunction);
        tempRelease = tmp.mpTimeFunction;
        tmp.vptr = timerVtbl;
        break;
    }
    case 3: {
        AnimationTimerStorage tmp;
        AnimationTimerStorage* r = ((SmoothRampInto)SPUICreateAnimationTimerSmoothRamp)(&tmp, total, 0.5f, 0.5f, ratio, 0.0f);
        RefAssign(*slot, r->mpTimeFunction);
        tempRelease = tmp.mpTimeFunction;
        tmp.vptr = timerVtbl;
        break;
    }
    default: {
        AnimationTimerStorage tmp;
        AnimationTimerStorage* r = SPUICreateAnimationTimerRamp(&tmp, total, ratio, 0.0f);
        RefAssign(*slot, r->mpTimeFunction);
        tempRelease = tmp.mpTimeFunction;
        tmp.vptr = timerVtbl;
        break;
    }
    }
    ReleaseRef(tempRelease);
    return dest;
}

// @ 0x007f80d0
AnimationInstance<WindowPositionAnimData>* SPUICreateWindowAnimationTargetPosition(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* win,
    float x, float y, float duration, float from, int type)
{
    AnimationTimerStorage timer;
    SPUICreateAnimationTimerInterpolation(&timer, duration, from, type);
    SPUICreateWindowAnimationTargetPosition(out, win, EA::Point2DT<float>(x, y), &timer);
    ReleaseRef(timer.mpTimeFunction);
    return out;
}

// @ 0x007f8140
AnimationInstance<WindowRotationAnimData>* SPUICreateWindowAnimationRotation(
    AnimationInstance<WindowRotationAnimData>* out, IWindowMethods* win,
    float vx, float vy, float vz, float vw, float duration, float from, int type)
{
    AnimationTimerStorage timer;
    SPUICreateAnimationTimerInterpolation(&timer, duration, from, type);
    SPUICreateWindowAnimationRotation(out, win, cSPVector4(vx, vy, vz, vw), &timer);
    ReleaseRef(timer.mpTimeFunction);
    return out;
}

// @ 0x007f81d0
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win,
    float scale, float duration, float base, int type)
{
    AnimationTimerStorage timer;
    SPUICreateAnimationTimerInterpolation(&timer, duration, base, type);
    SPUICreateWindowAnimationTargetScale(out, win, scale, &timer);
    ReleaseRef(timer.mpTimeFunction);
    return out;
}

// @ 0x007f8230
AnimationInstance<WindowPositionAnimData>* SPUICreateWindowAnimationTargetSize(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* win,
    const Vector2f* size, float duration, float from, int type)
{
    AnimationTimerStorage timer;
    SPUICreateAnimationTimerInterpolation(&timer, duration, from, type);
    SPUICreateWindowAnimationTargetSize(out, win, size, &timer);
    ReleaseRef(timer.mpTimeFunction);
    return out;
}

// @ 0x007f8290
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, float duration, float from, int type)
{
    AnimationTimerStorage timer;
    SPUICreateAnimationTimerInterpolation(&timer, duration, from, type);
    SPUICreateWindowAnimationTargetShadeAlpha(out, win, target, &timer);
    ReleaseRef(timer.mpTimeFunction);
    return out;
}

// @ 0x007f82f0
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShade(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, float duration, float from, int type)
{
    AnimationTimerStorage timer;
    SPUICreateAnimationTimerInterpolation(&timer, duration, from, type);
    SPUICreateWindowAnimationTargetShade(out, win, target, &timer);
    ReleaseRef(timer.mpTimeFunction);
    return out;
}

struct AnimInfoCopyTag_007f8350 {};
extern "C" AnimInfoStorage** __cdecl UninitializedCopyAnimInfo_007f8350(
    AnimInfoStorage** out, AnimInfoStorage* first, AnimInfoStorage* last,
    AnimInfoStorage* dst, AnimInfoCopyTag_007f8350 tag); // 0x007f6e60
extern "C" const char kAllocNameUI[];       // 0x013f6b3c

// @ 0x007f8350
AnimInfoVector* AnimInfoVector::CopyConstruct(const AnimInfoVector* src)
{
    struct FalseType {};
    struct HasTrivialCopy : public FalseType {};
    struct IterMut {
        AnimInfoStorage* mIterator;
        explicit IterMut(AnimInfoStorage* x) : mIterator(x) {}
    };
    struct IterConst {
        const AnimInfoStorage* mIterator;
        explicit IterConst(const AnimInfoStorage* x) : mIterator(x) {}
    };
    typedef void (__cdecl *UninitCopyFn)(AnimInfoStorage**, IterConst, IterConst, IterMut, HasTrivialCopy);

    int count = static_cast<int>(src->mpEnd - src->mpBegin);
    AnimInfoStorage* mem = count != 0
        ? static_cast<AnimInfoStorage*>(operator new[](
            count * static_cast<int>(sizeof(AnimInfoStorage)), kAllocNameUI, 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1))
        : 0;
    mpBegin = mem;
    mpEnd = mem;
    mpCapacity = mem + count;
    HasTrivialCopy tag;
    AnimInfoStorage* end;
    ((UninitCopyFn)&UninitializedCopyAnimInfo_007f8350)(
        &end,
        IterConst(src->mpBegin),
        IterConst(src->mpEnd),
        IterMut(mem),
        tag);
    mpEnd = end;
    return this;
}

// @ 0x007f83e0
cSPUIAnimator::cSPUIAnimator()
{
    mAnimationInfos.mpBegin = 0;
    mAnimationInfos.mpEnd = 0;
    mAnimationInfos.mpCapacity = 0;
    mLastUpdateTime = 0.0f;
    mbActive = false;
}

// 0x007f6e60 as eastl declares it: uninitialized_copy_impl(generic_iterator first, last, result, tag), returning
// a generic_iterator through a hidden slot; the empty tag struct goes by value.
struct AnimTag_7f8400 {};
template <typename It> struct AnimGenIter_7f8400 {
    It mIterator;
    AnimGenIter_7f8400() : mIterator(It()) {}
    explicit AnimGenIter_7f8400(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
AnimGenIter_7f8400<AnimInfoStorage*> __cdecl AnimUninitCopy_7f8400(AnimGenIter_7f8400<const AnimInfoStorage*> first,
                                                                  AnimGenIter_7f8400<const AnimInfoStorage*> last,
                                                                  AnimGenIter_7f8400<AnimInfoStorage*> result, AnimTag_7f8400 tag);
static __forceinline AnimInfoStorage* AnimUninitCopyNoTag_7f8400(const AnimInfoStorage* first, const AnimInfoStorage* last, AnimInfoStorage* result)
{
    AnimTag_7f8400 tag;
    const AnimGenIter_7f8400<AnimInfoStorage*> i(AnimUninitCopy_7f8400(AnimGenIter_7f8400<const AnimInfoStorage*>(first),
                                                                       AnimGenIter_7f8400<const AnimInfoStorage*>(last),
                                                                       AnimGenIter_7f8400<AnimInfoStorage*>(result), tag));
    return i.base();
}
// @ 0x007f8400
// eastl::vector<AnimInfo>::operator=.
AnimInfoVector* AnimInfoVector::Assign(const AnimInfoVector* src)
{
    const AnimInfoVector& x = *src;
    if (&x != this) {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            AnimInfoStorage* const pNewData = ReallocCopy(n, x.mpBegin, x.mpEnd);
            DestroyElements(mpBegin, mpEnd);
            if (mpBegin && ((const int*)(const void*)mpBegin)[-1] != 0)
                operator delete[](mpBegin);
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            CopyAnimInfoRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            AnimUninitCopyNoTag_7f8400(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
        } else {
            AnimInfoStorage* const position = CopyAnimInfoRange(x.mpBegin, x.mpEnd, mpBegin);
            DestroyElements(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// eastl::vector<cAnimInfo>::erase(first, last): shift the tail down, destroy the vacated tail.
extern "C" AInfo8c* __cdecl do_copy_animinfo(AInfo8c* first, AInfo8c* last, AInfo8c* dst);  // 0x007f6ea0
inline void DestroyInfo(AInfo8c* p)
{
    ((void(__thiscall*)(void*, int))(*(void**)(*(void**)p)))(p, 0);
}

// @ 0x007f8540
AInfo8c* Vec8c::erase(AInfo8c* first, AInfo8c* last) {
    AInfo8c* end = mpEnd;
    AInfo8c* newEnd = do_copy_animinfo(last, end, first);
    AInfo8c* oldEnd = mpEnd;     // read again after the copy
    for (AInfo8c* p = newEnd; p < oldEnd; p += 1) {
        DestroyInfo(p);
    }
    mpEnd -= (last - first);
    return first;
}

extern "C" const char kAllocNameUI[]; // 0x013f6b3c
extern "C" void __cdecl UninitializedMoveCommitAnimInfoDst(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst); // 0x007f5fa0
extern "C" void __cdecl UninitializedFillNAnimInfoVoid(
    AnimInfoStorage* dst, uint32_t n, const AnimInfoStorage* value); // 0x007f7a30
extern "C" void __cdecl FUN_007f6e60(
    AnimInfoStorage** out, AnimInfoStorage* first, AnimInfoStorage* last,
    AnimInfoStorage* dst, AnimInfoCopyTag_007f8350 tag) throw(...); // 0x007f6e60

// @ 0x007f85b0
void AnimInfoVector::InsertValues(AnimInfoStorage* pos, uint32_t count, const AnimInfoStorage* value)
{
    uint32_t space = static_cast<uint32_t>(mpCapacity - mpEnd);
    if (count <= space) {
        if (count > 0) {
            AnimInfoStorage tmp;
            tmp.CopyConstruct(value);
            uint32_t tail = static_cast<uint32_t>(mpEnd - pos);
            AnimInfoStorage* oldEnd = mpEnd;
            if (count < tail) {
                AnimInfoStorage* mid = oldEnd - count;
                AnimInfoCopyTag_007f8350 tag1;
                AnimInfoStorage* unusedOut1;
                FUN_007f6e60(&unusedOut1, mid, oldEnd, oldEnd, tag1);
                mpEnd += count;
                FUN_007f7db0((int)pos, (int)mid, (int)oldEnd);
                FillCopyAnimInfoRange(pos, pos + count, &tmp);
            } else {
                UninitializedFillNAnimInfoVoid(oldEnd, count - tail, &tmp);
                mpEnd += count - tail;
                AnimInfoCopyTag_007f8350 tag2;
                AnimInfoStorage* unusedOut2;
                FUN_007f6e60(&unusedOut2, pos, oldEnd, mpEnd, tag2);
                mpEnd += tail;
                FillCopyAnimInfoRange(pos, oldEnd, &tmp);
            }
            ReleaseRef(tmp.mpObject);
            ReleaseRef(tmp.mAnimation.mTimer.mpTimeFunction);
        }
    } else {
        uint32_t oldSize = static_cast<uint32_t>(mpEnd - mpBegin);
        uint32_t cap = (oldSize != 0) ? (oldSize * 2u) : 1u;
        uint32_t want = oldSize + count;
        uint32_t newCap = (cap > want) ? cap : want;
        AnimInfoStorage* mem = newCap != 0
            ? static_cast<AnimInfoStorage*>(operator new[](
                static_cast<int>(newCap * sizeof(AnimInfoStorage)), kAllocNameUI, 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1))
            : 0;
        AnimInfoStorage* oldBegin = mpBegin;
        AnimInfoStorage* mid = UninitializedMoveStartAnimInfo(oldBegin, pos, mem);
        UninitializedMoveCommitAnimInfoDst(oldBegin, pos, mem);
        UninitializedFillNAnimInfoVoid(mid, count, value);
        AnimInfoStorage* afterFill = mid + count;
        AnimInfoStorage* oldEnd = mpEnd;
        AnimInfoStorage* newEnd = UninitializedMoveStartAnimInfo(pos, oldEnd, afterFill);
        UninitializedMoveCommitAnimInfoDst(pos, oldEnd, afterFill);
        if (mpBegin != 0 && *(static_cast<const int*>(static_cast<const void*>(mpBegin)) - 1) != 0)
            operator delete[](mpBegin);
        mpBegin = mem;
        mpEnd = newEnd;
        mpCapacity = mem + newCap;
    }
}

// eastl::vector<cAnimInfo>::erase(pos): shift the tail left, drop the last element.
extern "C" AInfo8c* __cdecl do_copy_animinfo(AInfo8c* first, AInfo8c* last, AInfo8c* dst);  // 0x007f6ea0
inline void DestroyInfo_s007f87e0(AInfo8c* p)
{
    ((void(__thiscall*)(void*, int))(*(void**)(*(void**)p)))(p, 0);
}

// @ 0x007f87e0
AInfo8c* Vec8c::erase(AInfo8c* pos)
{
    if (pos + 1 < mpEnd) {
        do_copy_animinfo(pos + 1, mpEnd, pos);
    }
    mpEnd -= 1;
    DestroyInfo_s007f87e0(mpEnd);
    return pos;
}

extern "C" const char kAllocNameUI[]; // 0x013f6b3c
extern "C" void __cdecl UninitializedMoveCommitAnimInfoDst(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst); // 0x007f5fa0

struct R_s007f89f0 {
    static void __cdecl FUN_007f5fa0(...);
    static void __cdecl FUN_007f7db0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f6b3c[];
struct C_007f6df0_s007f89f0 { void FUN_007f6df0(unsigned int); };
extern "C" int __cdecl FUN_007f6ea0(...);
struct il2c_m1_007f89f0 {
    __forceinline void f_s007f89f0() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                operator delete[]((void *)t1064);
            }
        }
    }
};
// @ 0x007f89f0
void AnimInfoVector::InsertValue(AnimInfoStorage* pos, const AnimInfoStorage* value)
{
    int t1069, t1070;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)value;
        if ((unsigned int)value >= (unsigned int)pos) {
            if ((unsigned int)value < t1004) {
                t1008 = (int)value + 140;
            }
        }
        if (t1004 != 0) {
            ((C_007f6df0_s007f89f0*)t1004)->FUN_007f6df0((unsigned int)(t1004 + (-140)));
        }
        int t1013 = *(int*)((char*)t1003 + 4);
        FUN_007f7db0((int)pos, (int)(t1013 + (-140)), (int)t1013);
        ((AnimInfoStorage*)pos)->operator=((AnimInfoStorage const *)t1008);
        *(int*)((char*)t1003 + 4) += 140;
        return;
    }
    int t1033 = (t1004 - *(int*)t1003) / 140;
    if (t1033 != 0) {
        t1069 = t1033 + t1033;
    } else {
        t1069 = 1;
    }
    if (t1069 != 0) {
        int t1035 = t1069 * 140;
        t1070 = (int)operator new[]((unsigned int)t1035, (char const *)g_013f6b3c, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1070 = 0;
    }
    int t1042 = *(int*)t1003;
    int t1043 = (int)FUN_007f6ea0(t1042, pos, t1070);
    R_s007f89f0::FUN_007f5fa0(t1042, pos, t1070);
    if (t1043 != 0) {
        ((C_007f6df0_s007f89f0*)t1043)->FUN_007f6df0((unsigned int)value);
    }
    int t1057 = t1043 + 140;
    int t1056 = *(int*)((char*)t1003 + 4);
    int t1072 = (int)FUN_007f6ea0(pos, t1056, t1057);
    R_s007f89f0::FUN_007f5fa0(pos, t1056, t1057);
    ((il2c_m1_007f89f0*)t1003)->f_s007f89f0();
    *(int*)t1003 = t1070;
    *(int*)((char*)t1003 + 4) = t1072;
    *(int*)((char*)t1003 + 8) = ((t1069 * 140) + t1070);
}


// Stand-ins mirroring the retail cSPUIAnimator layout used by its dtor and ClearAll.
struct IRef_s007f8c20 {
    virtual void AddRef();
    virtual void Release();
};
typedef void (__cdecl *AnimActionFn_s007f8c20)(void* self, float a, float b, int c, int d);
struct AInfo88_s007f8c20 {
    IRef_s007f8c20* mpObject;              // +0
    uint32_t mType;                        // +4
    void* animVf;                          // +8
    AnimActionFn_s007f8c20 animAction;     // +0xc
    void* timerVf;                         // +0x10
    IRef_s007f8c20* mpTimeFunction;        // +0x14
    uint32_t mData[(0x88 - 0x18) / 4];     // +0x18
};
struct Vec88_s007f8c20 {
    AInfo88_s007f8c20* mpBegin;
    AInfo88_s007f8c20* mpEnd;
    AInfo88_s007f8c20* mpCapacity;
    void* mAlloc;
    Vec88_s007f8c20() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoDestroy(AInfo88_s007f8c20* first, AInfo88_s007f8c20* last);  // 0x007f78c0
    int size() const { return (int)((char*)mpEnd - (char*)mpBegin) / 0x88; }
};
extern "C" AInfo88_s007f8c20* __cdecl copy_animinfo88_s007f8c20(
    AInfo88_s007f8c20* first, AInfo88_s007f8c20* last, AInfo88_s007f8c20* dst);  // 0x007f7b30

class cSPUIAnimator_s007f8c20 {
  public:
    Vec88_s007f8c20 mAnimationInfos;    // +4
    float mLastUpdate;                  // +0x14
    float mF18;                         // +0x18
    bool mB1c;                          // +0x1c

    cSPUIAnimator_s007f8c20() : mF18(0.0f), mB1c(false) {}
    virtual ~cSPUIAnimator_s007f8c20();
    void ClearAll();
};

// Declarations the functions below use (from s007f8540.cpp).
namespace port_007f8b50 {
struct Object {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
}

namespace port_007f8b50 {
struct ObjectRef {
    Object* mpObject;
    ObjectRef() : mpObject(0) {}
    ~ObjectRef() { if (mpObject) mpObject->Release(); }
};
}

namespace port_007f8b50 {
struct IAnim { virtual void Update(); };
}

namespace port_007f8b50 {
struct IWindowProc { virtual void Handle(); };
}

namespace port_007f8b50 {
struct IListener { virtual void Notify(); };
}

namespace port_007f8b50 {
struct RefCounted_s007f_8b50 : IWindowProc {
    int mnRefCount;
    RefCounted_s007f_8b50() {}
};
}

namespace port_007f8b50 {
struct AnimInfo : IAnim, RefCounted_s007f_8b50, IListener {
    ObjectRef mpWindow;             // +0x10
    int       mnData14[28];
    ObjectRef mpTarget;             // +0x84
    int       mnData88;
    AnimInfo() {}
    virtual void Update();
    virtual void Handle();
    virtual void Notify();
};
}

namespace port_007f8b50 {
// eastl::vector
struct AnimInfoVector {
    AnimInfo* mpBegin;
    AnimInfo* mpEnd;
    AnimInfo* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    __forceinline void DoInsertValues(AnimInfo* position, unsigned n, const AnimInfo& value)   // 0x007f85b0
    {
        reinterpret_cast< ::AnimInfoVector*>(this)->InsertValues(reinterpret_cast<AnimInfoStorage*>(position), n, reinterpret_cast<const AnimInfoStorage*>(&value));
    }
    __forceinline AnimInfo* erase(AnimInfo* first, AnimInfo* last)  // 0x007f8540
    {
        return reinterpret_cast<AnimInfo*>(reinterpret_cast<Vec8c*>(this)->erase(reinterpret_cast<AInfo8c*>(first), reinterpret_cast<AInfo8c*>(last)));
    }
    void insert(AnimInfo* position, unsigned n, const AnimInfo& value) { DoInsertValues(position, n, value); }
    void resize(unsigned n);
};
}
__forceinline void AnimInfoVector::Resize(uint32_t n) { reinterpret_cast<port_007f8b50::AnimInfoVector*>(this)->resize(n); }
__forceinline void Vec8c::reserve(uint32_t n) { reinterpret_cast<AnimInfoVector*>(this)->SetCapacity(n); }

namespace port_007f8b50 {
// @ 0x007f8b50
void AnimInfoVector::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin))
        insert(mpEnd, n - (unsigned)(mpEnd - mpBegin), AnimInfo());
    else
        erase(mpBegin + n, mpEnd);
}
}

// @ 0x007f8c20
cSPUIAnimator_s007f8c20::~cSPUIAnimator_s007f8c20()
{
    Vec88_s007f8c20* v = &mAnimationInfos;
    for (uint32_t i = 0; i < (uint32_t)v->size(); ++i) {
        AInfo88_s007f8c20* e = v->mpBegin + i;
        if (e->mpObject != 0) {
            e->animAction((char*)e + 8, 0.0f, 0.0f, 1, 0);
            if (e->mpObject != 0) {
                IRef_s007f8c20* p = e->mpObject;
                e->mpObject = 0;
                p->Release();
            }
        }
    }
    AInfo88_s007f8c20* first = v->mpBegin;
    AInfo88_s007f8c20* last = v->mpEnd;
    AInfo88_s007f8c20* ne = copy_animinfo88_s007f8c20(last, last, first);
    v->DoDestroy(ne, v->mpEnd);
    v->mpEnd -= (last - first);
    _ReadWriteBarrier();
    AInfo88_s007f8c20* e2 = v->mpEnd;
    v->DoDestroy(v->mpBegin, e2);
    if (v->mpBegin != 0 && ((int*)v->mpBegin)[-1] != 0)
        operator delete[](v->mpBegin);
}

// @ 0x007f8d10
void SPUIAnimatorImpl::AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type)
{
    if (obj == 0)
        return;
    if (anim->mActionFunc == 0)
        return;
    AnimationInfoVector* vec = &mAnimationInfos;
    uint32_t idx = static_cast<uint32_t>(ReadVolatile(vec->mpEnd) - vec->mpBegin);
    uint32_t i = 0;
    if (static_cast<uint32_t>(ReadVolatile(vec->mpEnd) - vec->mpBegin) != 0) {
        AnimationInfoStorage* entry = ReadVolatile(vec->mpBegin);
        do {
            if (entry->mpObject != 0 && (entry->mpObject != obj || entry->mType != type)) {
                ++i;
                ++entry;
                continue;
            }
            if (entry->mpObject != 0) {
                entry->mAnimation.mActionFunc(
                    &entry->mAnimation, 0.0f, 0.0f, cSPUIAnimator::cAnimation::kShutdown, 0);
            }
            idx = i;
            break;
        } while (i < static_cast<uint32_t>(ReadVolatile(vec->mpEnd) - vec->mpBegin));
    }
    if (idx == static_cast<uint32_t>(ReadVolatile(vec->mpEnd) - vec->mpBegin)) {
        AnimationInfoStorage* end = vec->mpEnd;
        AnimationInfoTemp tmp;
        if (end < vec->mpCapacity) {
            vec->mpEnd = end + 1;
            if (end != 0)
                end->CopyConstruct(&tmp);
        } else {
            vec->PushBackSlow(end, &tmp);
        }
    }
    AnimationInfoStorage* entry = vec->mpBegin + idx;
    RefAssign(entry->mpObject, obj);
    entry->mType = type;
    entry->mAnimation.Assign(anim);
    entry->mAnimation.mActionFunc(
        &entry->mAnimation, 0.0f, 0.0f, cSPUIAnimator::cAnimation::kInit, 0);
    mbActive = true;
}

// @ 0x007f8f00
void cSPUIAnimator_s007f8c20::ClearAll()
{
    Vec88_s007f8c20* v = &mAnimationInfos;
    for (uint32_t i = 0; i < (uint32_t)v->size(); ++i) {
        AInfo88_s007f8c20* e = v->mpBegin + i;
        e->animAction((char*)e + 8, 0.0f, 0.0f, 1, 0);
        if (e->mpObject != 0) {
            IRef_s007f8c20* p = e->mpObject;
            e->mpObject = 0;
            p->Release();
        }
    }
    AInfo88_s007f8c20* first = v->mpBegin;
    AInfo88_s007f8c20* last = v->mpEnd;
    AInfo88_s007f8c20* ne = copy_animinfo88_s007f8c20(last, last, first);
    v->DoDestroy(ne, v->mpEnd);
    v->mpEnd -= (last - first);
    mB1c = false;
}

// @ 0x007f8fd0
void AnimationSequence::AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type)
{
    AnimInfoStorage tmp;
    tmp.InitDefault();
    AnimInfoVector& seq = mAnimInfos;
    AnimInfoStorage* end = seq.mpEnd;
    if (end < seq.mpCapacity) {
        seq.mpEnd = end + 1;
        if (end != 0)
            end->CopyConstructExternal(&tmp);
    } else {
        seq.InsertValue(end, &tmp);
    }
    if (tmp.mpObject != 0)
        tmp.mpObject->Release();
    if (tmp.mAnimation.mTimer.mpTimeFunction != 0)
        tmp.mAnimation.mTimer.mpTimeFunction->Release();
    AnimInfoStorage* entry = mAnimInfos.mpEnd - 1;
    entry->mAnimation.Assign(anim);
    EA::COM::IRefCount* old = entry->mpObject;
    if (obj != old) {
        if (obj != 0)
            obj->AddRef();
        entry->mpObject = obj;
        if (old != 0)
            old->Release();
    }
    entry->mType = type;
}

extern "C" const char kAllocNameUI[]; // 0x013f6b3c

// @ 0x007f90f0
void AnimInfoVector::SetCapacity(uint32_t count)
{
    if (count != 0xffffffffu && count > static_cast<uint32_t>(mpEnd - mpBegin)) {
        AnimInfoStorage* mem = count != 0
            ? static_cast<AnimInfoStorage*>(operator new[](
                static_cast<int>(count * sizeof(AnimInfoStorage)),
                kAllocNameUI, 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1))
            : 0;
        AnimInfoStorage* oldEnd = mpEnd;
        AnimInfoStorage* oldBegin = mpBegin;
        UninitializedMoveStartAnimInfo(oldBegin, oldEnd, mem);
        FUN_007f5fa0(oldBegin, oldEnd, mem);
        if (mpBegin != 0 && *(static_cast<const int*>(static_cast<const void*>(mpBegin)) - 1) != 0)
            operator delete[](mpBegin);
        int have = static_cast<int>(mpEnd - mpBegin);
        mpBegin = mem;
        mpEnd = mem + have;
        mpCapacity = mem + count;
        return;
    }
    if (count < static_cast<uint32_t>(mpEnd - mpBegin))
        Resize(count);
    AnimInfoVector tmp;
    tmp.CopyConstruct(this);
    Swap(&tmp);
    ((::AnimInfoVector_s007f_6d50*)&tmp)->Destroy();
}

// Animation-sequence advance thunk: the sequence object carries the animator pointer at +4
// and the cAnimInfo vector at +8; param_4 selects init (0), shutdown (1) or update (2).
struct AnimHolder {
    uint32_t pad0;               // +0
    cSPUIAnimator* mpAnimator;   // +4
    Vec8c mSeq;                  // +8
};

void* operator new(size_t size, const char* name, int flags, unsigned int debugFlags, const char* file, int line);   // 0x00f473a0
inline void* operator new(size_t n, const char* name, int a, int b, int c, int d)
{
    return ::operator new(n, name, a, static_cast<unsigned int>(b), reinterpret_cast<const char*>(c), d);
}

// @ 0x007f9230
bool AnimatorAdvance(int param_1, int param_2, int param_3, int param_4)
{
    AnimHolder* h = *(AnimHolder**)(param_1 + 0x10);
    (void)param_2; (void)param_3;
    if (param_4 == 0) {
        if (!h->mSeq.empty()) {
            cSPUIAnimator* a = new ("UI/cSPUIAnimator", 0, 0, 0, 0) cSPUIAnimator();
            AInfo8c& cur = h->mSeq.front();
            h->mpAnimator = a;
            reinterpret_cast<SPUIAnimatorImpl*>(a)->AddAnimation(reinterpret_cast<const AnimationStorage*>((char*)&cur + 4),
                            (EA::COM::IRefCount*)cur.mpObject, (unsigned int)cur.mType);
            return !h->mpAnimator->Empty();
        }
    } else if (param_4 == 2) {
        h->mpAnimator->Update();
        if (h->mpAnimator->Empty()) {
            h->mSeq.erase(h->mSeq.begin());
            if (h->mSeq.empty()) return false;
            AInfo8c& cur = h->mSeq.front();
            reinterpret_cast<SPUIAnimatorImpl*>(h->mpAnimator)->AddAnimation(reinterpret_cast<const AnimationStorage*>((char*)&cur + 4),
                                        (EA::COM::IRefCount*)cur.mpObject, (unsigned int)cur.mType);
        }
        return true;
    } else if (param_4 == 1) {
        delete h->mpAnimator;
        h->mpAnimator = 0;
        h->mSeq.reserve(0);
        return true;
    }
    return false;
}
