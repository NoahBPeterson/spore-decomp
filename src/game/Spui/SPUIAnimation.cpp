// src/game/Spui/SPUIAnimation.cpp -- migrated from slice(s) s007f5300, s007f8540, s007f7530, s007f64d0
// Object file: Spui/SPUIAnimation.obj.  Uses canonical headers under src/game/include.
// Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPUIAnimator.h"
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

#pragma intrinsic(_ReadWriteBarrier)

typedef rw::math::fpu::Vector2Template<float, 0> Vector2f;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4f;

// EA's point value constructs its two components in place for by-value arguments.
namespace EA {
template <class T> struct Point2DT {
    T x, y;
    Point2DT(T px, T py) : x(px), y(py) {}
    Point2DT(const Point2DT& other) : x(other.x), y(other.y) {}
};
}

inline cSPVector4::cSPVector4(float px, float py, float pz, float pw) {
    x = px; y = py; z = pz; w = pw;
}
inline cSPVector4::cSPVector4(const cSPVector4& other) {
    x = other.x; y = other.y; z = other.z; w = other.w;
}

// Retail vtables and constants (address in comment).
extern void* g_cAnimationVtable;       // 0x013f6400 (cSPUIAnimator::cAnimation)
extern void* g_cAnimationTimerVtable;  // 0x013f63fc (cSPUIAnimator::cAnimationTimer)
extern void* g_cAnimInfoVtable;        // 0x014153bc (cSPUIAnimationSequence::cAnimInfo)
extern const float g_maxFrameDelta;    // maximum per-frame delta clamp in cSPUIAnimator::Update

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
};

// Interface mirror of cISPUIBehaviorTimeFunction vtable slots 6..18 (from cSPUIBehaviorTimeFunction.h),
// since cISPUIBehaviorTimeFunction.h declares unnamed slot_0..slot_18 which shifts derived virtuals by +0x48.
class ITimeFunctionMethods : public EA::UTFWin::ISerializable {
 public:
  virtual float GetCurrentValue() const;                    // slot 6  (+0x18)
  virtual float GetEndValue() const;                        // slot 7  (+0x1c)
  virtual float GetStartValue() const;                      // slot 8  (+0x20)
  virtual void ResetTime();                                 // slot 9  (+0x24)
  virtual float GetTime() const;                            // slot 10 (+0x28)
  virtual void UpdateTime(float);                           // slot 11 (+0x2c)
  virtual void SetNegated(bool);                            // slot 12 (+0x30)
  virtual bool IsNegated() const;                           // slot 13 (+0x34)
  virtual bool CanExpire() const;                           // slot 14 (+0x38)
  virtual bool IsExpired() const;                           // slot 15 (+0x3c)
};

// Concrete time function helpers inheriting ITimeFunctionMethods (headers omit subclasses).
class RampTimeFunction : public ITimeFunctionMethods {
 public:
  RampTimeFunction* Construct();                            // 0x007fd460
  void SetParams(float duration, float preDelay, float postDelay); // 0x007fd4a0
};

class SmoothRampTimeFunction : public RampTimeFunction {
 public:
  SmoothRampTimeFunction* Construct(float easeIn, float easeOut); // 0x007fd570
};

class DampedPeriodicTimeFunction : public ITimeFunctionMethods {
 public:
  DampedPeriodicTimeFunction* Construct(float damping);     // 0x007fd610
  void SetParams(float duration, float preDelay, float postDelay,
                 float freq, float amp, float phase);       // 0x007fd650
};

// External SPUI / EASTL helpers.
extern "C" float __cdecl SPUIHelpers_GetElapsedSeconds();
extern "C" void* __cdecl EASTLAllocatorAlloc(int size, void* alloc, int flags, int align,
                                             const char* file, int line);         // 0x00f473a0
extern "C" void __cdecl EASTL_allocator_deallocate(void* p);                      // 0x00f47380
void* __cdecl GetUIAllocator();                                                   // 0x009512c0
void* __cdecl AllocUIAligned(int size, int align, const char* name, void* alloc); // 0x009512d0
void __cdecl WindowAnimRefAdd(IWindowMethods* win);                               // 0x007fd140
void __cdecl WindowAnimRefRelease(IWindowMethods* win);                           // 0x007fcff0
void __cdecl SPUIHelpers_GetWindowArea(Vector4f* out, IWindowMethods* win);       // 0x00805ef0
float __cdecl SPUIHelpers_GetWindowOffsetX(IWindowMethods* win);                  // 0x00805290
float __cdecl SPUIHelpers_GetWindowOffsetY(IWindowMethods* win);                  // 0x008052c0
float __cdecl SPUIHelpers_GetWindowScaleX(IWindowMethods* win);                   // 0x00805200
float __cdecl SPUIHelpers_GetWindowScaleY(IWindowMethods* win);                   // 0x00805230
Vector4f* __cdecl SPUIHelpers_GetWindowRotation(IWindowMethods* win);             // 0x00805260
void __cdecl SPUIHelpers_SetWindowOffset(IWindowMethods* win, float x, float y);  // 0x008082f0
void __cdecl SPUIHelpers_SetWindowScale(IWindowMethods* win, float sx, float sy); // 0x00808190
void __cdecl SPUIHelpers_SetWindowRotation(IWindowMethods* win, float* rot);      // 0x00808230
uint32_t __cdecl ColorLerp(uint32_t c1, uint32_t c2, float t);                    // 0x007f5eb0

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
        ITimeFunctionMethods* mpTimeFunction;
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
    void Destroy();                                                                   // 0x007f6d50
    void DestroyElements(AnimInfoStorage* first, AnimInfoStorage* last);              // 0x007f5f70
    AnimInfoStorage* ReallocCopy(int n, AnimInfoStorage* first, AnimInfoStorage* last); // 0x007f79d0
    AnimInfoStorage* Erase(AnimInfoStorage* first, AnimInfoStorage* last);            // 0x007f8540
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

  SPUIAnimatorImpl();                                                            // 0x007f83e0
  void Update();                                                                 // 0x007f63b0
  void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj,
                    uint32_t type);                                              // 0x007f8d10
};

void SPUIAnimatorImpl::ReleaseVtableSlot() {}

// Retail cSPUIAnimationSequence layout mirror using AnimInfoVector.
struct SPUIAnimationSequenceImpl {
    void* vptr;
    SPUIAnimatorImpl* mpAnimator;
    AnimInfoVector mAnimInfos;

    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type); // 0x007f8fd0
};

// Helper declarations for EASTL vector algorithms on AnimInfoStorage.
extern "C" AnimInfoStorage* __cdecl UninitializedMoveStartAnimInfo(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst);                     // 0x007f6ea0
extern "C" void __cdecl UninitializedMoveCommitAnimInfo(
    AnimInfoStorage* first, AnimInfoStorage* last, void* alloc);                              // 0x007f5fa0
extern "C" AnimInfoStorage* __cdecl UninitializedFillNAnimInfo(
    AnimInfoStorage* dst, uint32_t n, const AnimInfoStorage* value);                          // 0x007f7a30
extern "C" void __cdecl FillAnimInfo(
    AnimInfoStorage* first, AnimInfoStorage* last, const AnimInfoStorage* value);             // 0x007f7ce0
extern "C" void __cdecl CopyBackwardAnimInfo(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst);                     // 0x007f7db0
extern "C" void __cdecl UninitializedCopyAnimInfoIter(
    AnimInfoStorage** out, AnimInfoStorage* first, AnimInfoStorage* last,
    AnimInfoStorage* dst, AnimInfoStorage* src);                                              // 0x007f6e60

// Forward declarations for internal callers within SPUIAnimation.cpp.
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerRamp(
    AnimationTimerStorage* out, float duration, float preDelay, float postDelay);
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerSmoothRamp(
    AnimationTimerStorage* out, float duration, float easeIn, float easeOut,
    float preDelay, float postDelay);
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
AnimationTimerStorage* SPUICreateAnimationTimerInterpolation(
    AnimationTimerStorage* dest, float duration, float param3, int type);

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
        EASTL_allocator_deallocate(this);
    return this;
}

// @ 0x007f6040
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerRamp(
    AnimationTimerStorage* out, float duration, float preDelay, float postDelay)
{
    out->vptr = &g_cAnimationTimerVtable;
    out->mpTimeFunction = 0;
    void* alloc = GetUIAllocator();
    void* mem = AllocUIAligned(0x48, 4, "SPUICreateAnimationTimerRamp", alloc);
    RampTimeFunction* obj = mem ? static_cast<RampTimeFunction*>(mem)->Construct() : 0;
    ITimeFunctionMethods* old = out->mpTimeFunction;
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
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerSmoothRamp(
    AnimationTimerStorage* out, float duration, float easeIn, float easeOut,
    float preDelay, float postDelay)
{
    out->vptr = &g_cAnimationTimerVtable;
    out->mpTimeFunction = 0;
    void* alloc = GetUIAllocator();
    void* mem = AllocUIAligned(0x48, 4, "cSPUIBehaviorTimeFunctionSmoothRamp", alloc);
    SmoothRampTimeFunction* obj = mem ? static_cast<SmoothRampTimeFunction*>(mem)->Construct(easeIn, easeOut) : 0;
    ITimeFunctionMethods* old = out->mpTimeFunction;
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

// 0x007f6170: not byte-exact; the byte-exact version is the lifted one in match/slices/s007f6170/s007f6170.cpp
AnimationTimerStorage* __cdecl SPUICreateAnimationTimerDampedPeriodic(
    AnimationTimerStorage* out, float duration, float freq, float amp,
    float damping, float phase, float preDelay, float postDelay)
{
    out->vptr = &g_cAnimationTimerVtable;
    out->mpTimeFunction = 0;
    void* alloc = GetUIAllocator();
    void* mem = AllocUIAligned(0x50, 4, "cSPUIBehaviorTimeFunctionDampedPeriodic", alloc);
    DampedPeriodicTimeFunction* obj = mem ? static_cast<DampedPeriodicTimeFunction*>(mem)->Construct(damping) : 0;
    ITimeFunctionMethods* old = out->mpTimeFunction;
    if (obj != old) {
        if (obj)
            obj->AddRef();
        out->mpTimeFunction = obj;
        if (old)
            old->Release();
    }
    obj->SetParams(duration, preDelay, postDelay, freq, amp, phase);
    return out;
}

// @ 0x007f6210
void cSPUIAnimator::RemoveAnimation(EA::COM::IRefCount* obj, unsigned int type)
{
    if (obj != 0) {
        for (int i = 0; i < static_cast<int>(mAnimationInfos.mpEnd - mAnimationInfos.mpBegin); ++i) {
            cAnimationInfo* entry = &mAnimationInfos.mpBegin[i];
            if (entry->mpObject.mpObject == obj && (static_cast<unsigned int>(entry->mType) == type || type == 0xffffffffu)) {
                AnimationActionFn fn = reinterpret_cast<AnimationActionFn>(entry->mAnimation.mActionFunc);
                fn(reinterpret_cast<AnimationStorage*>(&entry->mAnimation), 0.0f, 0.0f, cAnimation::kShutdown, 0);
                EA::COM::IRefCount* old = entry->mpObject.mpObject;
                if (old) {
                    entry->mpObject.mpObject = 0;
                    old->Release();
                }
            }
        }
    }
}

// @ 0x007f62c0
bool cSPUIAnimator::HasAnimation(EA::COM::IRefCount* obj, unsigned int type)
{
    if (obj == 0)
        return false;
    for (uint32_t i = 0; ; ++i) {
        _ReadWriteBarrier();
        if (i >= static_cast<uint32_t>(mAnimationInfos.mpEnd - mAnimationInfos.mpBegin))
            break;
        cAnimationInfo* entry = &mAnimationInfos.mpBegin[i];
        if (entry->mpObject.mpObject == obj && (static_cast<unsigned int>(entry->mType) == type || type == 0xffffffffu))
            return true;
    }
    return false;
}

// @ 0x007f6340
bool cSPUIAnimator::Empty()
{
    uint32_t count = static_cast<uint32_t>(mAnimationInfos.mpEnd - mAnimationInfos.mpBegin);
    for (uint32_t i = 0; i < count; ++i) {
        cAnimationInfo* entry = &mAnimationInfos.mpBegin[i];
        if (entry->mpObject.mpObject != 0) {
            ITimeFunctionMethods* timer = static_cast<ITimeFunctionMethods*>(
                static_cast<EA::UTFWin::ISerializable*>(entry->mAnimation.mTimer.mpTimeFunction.mpObject));
            if (timer == 0)
                return false;
            if (!timer->IsExpired())
                return false;
        }
    }
    return true;
}

// @ 0x007f63b0
void SPUIAnimatorImpl::Update()
{
    float now = SPUIHelpers_GetElapsedSeconds();
    if (mbActive) {
        float dt = now - mLastUpdateTime;
        if (dt > g_maxFrameDelta)
            dt = g_maxFrameDelta;
        bool any = false;
        for (uint32_t i = 0; i < mAnimationInfos.Size(); ++i) {
            AnimationInfoStorage* entry = &mAnimationInfos.mpBegin[i];
            if (entry->mpObject) {
                bool alive = entry->mAnimation.mActionFunc(
                    &entry->mAnimation, now, dt, cSPUIAnimator::cAnimation::kUpdate, 0);
                if (alive) {
                    any = true;
                } else {
                    entry->mAnimation.mActionFunc(
                        &entry->mAnimation, 0.0f, 0.0f, cSPUIAnimator::cAnimation::kShutdown, 0);
                    EA::COM::IRefCount* old = entry->mpObject;
                    if (old) {
                        entry->mpObject = 0;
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
        WindowAnimRefAdd(win);
        Vector4f area;
        SPUIHelpers_GetWindowArea(&area, anim->mData.mpWin);
        float* fromPos = &anim->mData.mFromPos.x;
        fromPos[0] = area.x;
        fromPos[1] = area.y;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float y = (anim->mData.mTargetPos.y - anim->mData.mFromPos.y) * t + anim->mData.mFromPos.y;
        float x = (anim->mData.mTargetPos.x - anim->mData.mFromPos.x) * t + anim->mData.mFromPos.x;
        win = anim->mData.mpWin;
        win->SetPhysicalPosition(x, y);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        WindowAnimRefRelease(win);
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
        WindowAnimRefAdd(o);
        o = anim->mData.mpWin;
        anim->mData.mFromPos.x = SPUIHelpers_GetWindowOffsetX(o);
        o = anim->mData.mpWin;
        anim->mData.mFromPos.y = SPUIHelpers_GetWindowOffsetY(o);
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float y = (anim->mData.mTargetPos.y - anim->mData.mFromPos.y) * t + anim->mData.mFromPos.y;
        float x = (anim->mData.mTargetPos.x - anim->mData.mFromPos.x) * t + anim->mData.mFromPos.x;
        SPUIHelpers_SetWindowOffset(anim->mData.mpWin, x, y);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        WindowAnimRefRelease(win);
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
        WindowAnimRefAdd(o);
        o = anim->mData.mpWin;
        anim->mData.mFromScaleX = SPUIHelpers_GetWindowScaleX(o);
        o = anim->mData.mpWin;
        anim->mData.mFromScaleY = SPUIHelpers_GetWindowScaleY(o);
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float sy = (anim->mData.mTargetScaleY - anim->mData.mFromScaleY) * t + anim->mData.mFromScaleY;
        float sx = (anim->mData.mTargetScaleX - anim->mData.mFromScaleX) * t + anim->mData.mFromScaleX;
        SPUIHelpers_SetWindowScale(anim->mData.mpWin, sx, sy);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        WindowAnimRefRelease(win);
        IWindowMethods* old = anim->mData.mpWin;
        if (old) {
            anim->mData.mpWin = 0;
            old->Release();
        }
    }
    return anim->mData.mpWin != 0;
}

// @ 0x007f67f0
bool WindowTargetSizeUpdate(AnimationInstance<WindowPositionAnimData>* anim,
                            float elapsedTime, float deltaTime, int action)
{
    IWindowMethods* win = anim->mData.mpWin;
    if (win == 0)
        return false;
    if (action == cSPUIAnimator::cAnimation::kInit) {
        WindowAnimRefAdd(win);
        const EA::RectT<float>& rect = anim->mData.mpWin->GetPhysicalArea();
        float left = rect.mLeft;
        float top = rect.mTop;
        float right = rect.mRight;
        float bottom = rect.mBottom;
        _ReadWriteBarrier();
        anim->mData.mFromPos.x = right - left;
        anim->mData.mFromPos.y = bottom - top;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float h = (anim->mData.mTargetPos.y - anim->mData.mFromPos.y) * t + anim->mData.mFromPos.y;
        float w = (anim->mData.mTargetPos.x - anim->mData.mFromPos.x) * t + anim->mData.mFromPos.x;
        win = anim->mData.mpWin;
        win->SetPhysicalSize(w, h);
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        WindowAnimRefRelease(win);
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
        WindowAnimRefAdd(win);
        const EA::RectT<float>& rect = anim->mData.mpWin->GetPhysicalArea();
        anim->mData.mFromArea.mLeft = rect.mLeft;
        anim->mData.mFromArea.mTop = rect.mTop;
        anim->mData.mFromArea.mRight = rect.mRight;
        float* fromBottom = &anim->mData.mFromArea.mBottom;
        *fromBottom = rect.mBottom;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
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
        WindowAnimRefRelease(win);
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
        WindowAnimRefAdd(win);
        anim->mData.mFromColor = anim->mData.mpWin->GetShadeColor() >> 0x18;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        uint32_t cur = anim->mData.mpWin->GetShadeColor();
        uint32_t alpha = ColorLerp(anim->mData.mFromColor, anim->mData.mTargetColor, t);
        anim->mData.mpWin->SetShadeColor((alpha << 0x18) + (cur & 0xffffff));
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        WindowAnimRefRelease(win);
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
        WindowAnimRefAdd(win);
        anim->mData.mFromColor = anim->mData.mpWin->GetShadeColor();
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        anim->mData.mpWin->GetShadeColor();
        win = anim->mData.mpWin;
        win->SetShadeColor(ColorLerp(anim->mData.mFromColor, anim->mData.mTargetColor, t));
        return !timer->IsExpired();
    }
    if (action == cSPUIAnimator::cAnimation::kShutdown) {
        WindowAnimRefRelease(win);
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
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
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
    ITimeFunctionMethods* timer = src->mAnimation.mTimer.mpTimeFunction;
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
    ITimeFunctionMethods* timer = src->mAnimation.mTimer.mpTimeFunction;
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

// @ 0x007f6ee0
void UninitializedCopyAnimationInfo(const AnimationInfoStorage* first,
                                    const AnimationInfoStorage* last,
                                    AnimationInfoStorage* dst)
{
    while (first != last) {
        if (dst != 0) {
            EA::COM::IRefCount* obj = first->mpObject;
            dst->mpObject = obj;
            if (obj)
                obj->AddRef();
            dst->mType = first->mType;
            dst->mAnimation.vptr = &g_cAnimationVtable;
            dst->mAnimation.mActionFunc = first->mAnimation.mActionFunc;
            dst->mAnimation.mTimer.vptr = &g_cAnimationTimerVtable;
            ITimeFunctionMethods* timer = first->mAnimation.mTimer.mpTimeFunction;
            dst->mAnimation.mTimer.mpTimeFunction = timer;
            if (timer)
                timer->AddRef();
            memcpy(dst->mAnimation.mData, first->mAnimation.mData, sizeof(dst->mAnimation.mData));
        }
        ++first;
        ++dst;
    }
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
    IntrusivePtr_007f6f80<ITimeFunctionMethods> mpTimeFunction;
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
    ITimeFunctionMethods* volatile& timerSlot = mTimer.mpTimeFunction;
    ITimeFunctionMethods* old = timerSlot;
    ITimeFunctionMethods* next = src->mTimer.mpTimeFunction;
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
        Vector4f* rot = SPUIHelpers_GetWindowRotation(win);
        anim->mData.mCurrentAngle = rot->w;
        return anim->mData.mpWin != 0;
    }
    if (action == cSPUIAnimator::cAnimation::kUpdate) {
        ITimeFunctionMethods* timer = anim->mTimer.mpTimeFunction;
        timer->UpdateTime(deltaTime);
        float t = timer->GetCurrentValue();
        float rot[4];
        rot[0] = anim->mData.mTargetRotation.x;
        rot[1] = anim->mData.mTargetRotation.y;
        rot[2] = anim->mData.mTargetRotation.z;
        rot[3] = anim->mData.mTargetRotation.w * t + anim->mData.mCurrentAngle;
        SPUIHelpers_SetWindowRotation(anim->mData.mpWin, rot);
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

// @ 0x007f7290
AnimationInstance<WindowRotationAnimData>* __cdecl SPUICreateWindowAnimationRotation(
    AnimationInstance<WindowRotationAnimData>* out, IWindowMethods* target,
    cSPVector4 rotation, AnimationTimerStorage* timer)
{
    ITimeFunctionMethods* tf = timer->mpTimeFunction;
    out->vptr = &g_cAnimationVtable;
    out->mTimer.vptr = &g_cAnimationTimerVtable;
    out->mTimer.mpTimeFunction = 0;
    _ReadWriteBarrier();
    RefAssign(out->mTimer.mpTimeFunction, tf);
    out->mData.mpWin = 0;
    _ReadWriteBarrier();
    RefAssign(out->mData.mpWin, target);
    out->mData.mTargetRotation.x = rotation.x;
    out->mData.mTargetRotation.y = rotation.y;
    out->mData.mTargetRotation.z = rotation.z;
    out->mData.mTargetRotation.w = rotation.w;
    out->mActionFunc = &WindowRotationUpdate;
    return out;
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
    float remain = duration - SPUIHelpers_GetElapsedSeconds();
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
    ITimeFunctionMethods** tf = &out->mTimer.mpTimeFunction;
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

// @ 0x007f7c00
AnimationInfoStorage* CopyBackwardAnimationInfoRange(AnimationInfoStorage* first,
                                                     AnimationInfoStorage* last,
                                                     AnimationInfoStorage* dst)
{
    while (first != last) {
        --last;
        --dst;
        RefAssign(dst->mpObject, last->mpObject);
        dst->mType = last->mType;
        dst->mAnimation.mActionFunc = last->mAnimation.mActionFunc;
        RefAssign(dst->mAnimation.mTimer.mpTimeFunction, last->mAnimation.mTimer.mpTimeFunction);
        memcpy(dst->mAnimation.mData, last->mAnimation.mData, sizeof(dst->mAnimation.mData));
    }
    return dst;
}

// @ 0x007f7ce0
AnimInfoStorage* FillCopyAnimInfoRange(AnimInfoStorage* first, AnimInfoStorage* last, const AnimInfoStorage* src)
{
    while (first != last) {
        first->mAnimation.mActionFunc = src->mAnimation.mActionFunc;
        RefAssign(first->mAnimation.mTimer.mpTimeFunction, src->mAnimation.mTimer.mpTimeFunction);
        memcpy(first->mAnimation.mData, src->mAnimation.mData, sizeof(first->mAnimation.mData));
        RefAssign(first->mpObject, src->mpObject);
        first->mType = src->mType;
        ++first;
    }
    return first;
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

// @ 0x007f7eb0
AnimationTimerStorage* SPUICreateAnimationTimerInterpolation(
    AnimationTimerStorage* dest, float duration, float param3, int type)
{
    float elapsed = SPUIHelpers_GetElapsedSeconds();
    float remain = duration - elapsed;
    float ratio = 0.0f;
    float total = param3;
    if (0.001f < duration && 0.001f < remain && 0.001f < param3) {
        total = remain + param3;
        ratio = remain / total;
    }
    dest->vptr = &g_cAnimationTimerVtable;
    dest->mpTimeFunction = 0;
    if (type == 1) {
        AnimationTimerStorage tmp;
        SPUICreateAnimationTimerSmoothRamp(&tmp, total, 0.5f, 0.0f, ratio, 0.0f);
        RefAssign(dest->mpTimeFunction, tmp.mpTimeFunction);
    } else if (type == 2) {
        AnimationTimerStorage tmp;
        SPUICreateAnimationTimerSmoothRamp(&tmp, total, 0.0f, 0.5f, ratio, 0.0f);
        RefAssign(dest->mpTimeFunction, tmp.mpTimeFunction);
    } else if (type == 3) {
        AnimationTimerStorage tmp;
        SPUICreateAnimationTimerSmoothRamp(&tmp, total, 0.5f, 0.5f, ratio, 0.0f);
        RefAssign(dest->mpTimeFunction, tmp.mpTimeFunction);
    } else {
        AnimationTimerStorage tmp;
        SPUICreateAnimationTimerRamp(&tmp, total, ratio, 0.0f);
        RefAssign(dest->mpTimeFunction, tmp.mpTimeFunction);
    }
    ReleaseRef(dest->mpTimeFunction);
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
extern char g_eastlVectorName_007f8350[];                // 0x013f6b3c

// @ 0x007f8350
AnimInfoVector* AnimInfoVector::CopyConstruct(const AnimInfoVector* src)
{
    int count = static_cast<int>(src->mpEnd - src->mpBegin);
    AnimInfoStorage* mem = count != 0
        ? static_cast<AnimInfoStorage*>(EASTLAllocatorAlloc(
            count * static_cast<int>(sizeof(AnimInfoStorage)), g_eastlVectorName_007f8350, 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1))
        : 0;
    mpBegin = mem;
    mpEnd = mem;
    mpCapacity = mem + count;
    AnimInfoStorage* end;
    AnimInfoCopyTag_007f8350 tag;
    UninitializedCopyAnimInfo_007f8350(&end, src->mpBegin, src->mpEnd, mem, tag);
    mpEnd = end;
    return this;
}

// @ 0x007f83e0
SPUIAnimatorImpl::SPUIAnimatorImpl()
    : mAnimationInfos(), mLastUpdateTime(0.0f), mbActive(false)
{
}

// @ 0x007f8400
AnimInfoVector* AnimInfoVector::Assign(const AnimInfoVector* src)
{
    if (src != this) {
        int count = static_cast<int>(src->mpEnd - src->mpBegin);
        int cap = static_cast<int>(mpCapacity - mpBegin);
        if (static_cast<unsigned>(cap) < static_cast<unsigned>(count)) {
            AnimInfoStorage* mem = ReallocCopy(count, src->mpBegin, src->mpEnd);
            DestroyElements(mpBegin, mpEnd);
            if (mpBegin != 0 && *(static_cast<const int*>(static_cast<const void*>(mpBegin)) - 1) != 0) {
                EASTL_allocator_deallocate(mpBegin);
            }
            mpBegin = mem;
            mpCapacity = mem + count;
        } else {
            int have = static_cast<int>(mpEnd - mpBegin);
            if (static_cast<unsigned>(have) < static_cast<unsigned>(count)) {
                CopyAnimInfoRange(src->mpBegin, src->mpBegin + have, mpBegin);
                AnimInfoStorage* end;
                UninitializedCopyAnimInfoIter(&end, src->mpBegin + have, src->mpEnd, mpEnd, src->mpBegin);
            } else {
                AnimInfoStorage* rest = CopyAnimInfoRange(src->mpBegin, src->mpEnd, mpBegin);
                DestroyElements(rest, mpEnd);
            }
        }
        mpEnd = mpBegin + count;
    }
    return this;
}

extern char g_eastlAllocTag[]; // 0x013f6b3c
extern "C" void __cdecl UninitializedMoveCommitAnimInfoDst(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst); // 0x007f5fa0
extern "C" void __cdecl UninitializedFillNAnimInfoVoid(
    AnimInfoStorage* dst, uint32_t n, const AnimInfoStorage* value); // 0x007f7a30
extern "C" void __cdecl UninitializedCopyAnimInfoTag(
    AnimInfoStorage** out, AnimInfoStorage* first, AnimInfoStorage* last,
    AnimInfoStorage* dst, AnimInfoCopyTag_007f8350 tag); // 0x007f6e60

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
                UninitializedCopyAnimInfoTag(&unusedOut1, mid, oldEnd, oldEnd, tag1);
                mpEnd += count;
                CopyBackwardAnimInfo(pos, mid, oldEnd);
                FillAnimInfo(pos, pos + count, &tmp);
            } else {
                UninitializedFillNAnimInfoVoid(oldEnd, count - tail, &tmp);
                mpEnd += count - tail;
                AnimInfoCopyTag_007f8350 tag2;
                AnimInfoStorage* unusedOut2;
                UninitializedCopyAnimInfoTag(&unusedOut2, pos, oldEnd, mpEnd, tag2);
                mpEnd += tail;
                FillAnimInfo(pos, oldEnd, &tmp);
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
            ? static_cast<AnimInfoStorage*>(EASTLAllocatorAlloc(
                static_cast<int>(newCap * sizeof(AnimInfoStorage)), g_eastlAllocTag, 0, 0,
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
            EASTL_allocator_deallocate(mpBegin);
        mpBegin = mem;
        mpEnd = newEnd;
        mpCapacity = mem + newCap;
    }
}

extern char g_eastlAllocTag[]; // 0x013f6b3c
extern "C" void __cdecl UninitializedMoveCommitAnimInfoDst(
    AnimInfoStorage* first, AnimInfoStorage* last, AnimInfoStorage* dst); // 0x007f5fa0

// @ 0x007f89f0
void AnimInfoVector::InsertValue(AnimInfoStorage* pos, const AnimInfoStorage* value)
{
    if (mpEnd != mpCapacity) {
        const AnimInfoStorage* src = value;
        if (value >= pos && value < mpEnd)
            ++src;
        if (mpEnd != 0)
            mpEnd->CopyConstruct(mpEnd - 1);
        CopyBackwardAnimInfo(pos, mpEnd - 1, mpEnd);
        *pos = src;
        ++mpEnd;
        return;
    }
    uint32_t oldSize = static_cast<uint32_t>(mpEnd - mpBegin);
    uint32_t newCap = oldSize ? oldSize * 2u : 1u;
    AnimInfoStorage* mem = newCap != 0
        ? static_cast<AnimInfoStorage*>(EASTLAllocatorAlloc(
            static_cast<int>(newCap * sizeof(AnimInfoStorage)), g_eastlAllocTag, 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1))
        : 0;
    AnimInfoStorage* oldBegin = mpBegin;
    AnimInfoStorage* mid = UninitializedMoveStartAnimInfo(oldBegin, pos, mem);
    UninitializedMoveCommitAnimInfoDst(oldBegin, pos, mem);
    if (mid != 0)
        mid->CopyConstruct(value);
    AnimInfoStorage* oldEnd = mpEnd;
    AnimInfoStorage* newEnd = UninitializedMoveStartAnimInfo(pos, oldEnd, mid + 1);
    UninitializedMoveCommitAnimInfoDst(pos, oldEnd, mid + 1);
    if (mpBegin != 0 && *(static_cast<const int*>(static_cast<const void*>(mpBegin)) - 1) != 0)
        EASTL_allocator_deallocate(mpBegin);
    mpBegin = mem;
    mpEnd = newEnd;
    mpCapacity = mem + newCap;
}

// @ 0x007f8b50
void AnimInfoVector::Resize(uint32_t count)
{
    AnimInfoStorage* first = mpBegin;
    AnimInfoStorage* end = mpEnd;
    uint32_t have = static_cast<uint32_t>(end - first);
    if (have < count) {
        AnimInfoStorage tmp;
        tmp.InitDefault();
        InsertValues(end, count - have, &tmp);
        ReleaseRef(tmp.mpObject);
        ReleaseRef(tmp.mAnimation.mTimer.mpTimeFunction);
    } else {
        Erase(first + count, end);
    }
}

// @ 0x007f8d10
void SPUIAnimatorImpl::AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type)
{
    if (obj == 0)
        return;
    if (anim->mActionFunc == 0)
        return;
    AnimationInfoVector* vec = &mAnimationInfos;
    uint32_t count = vec->Size();
    uint32_t idx = count;
    uint32_t i = 0;
    if (count != 0) {
        AnimationInfoStorage* entry = vec->mpBegin;
        EA::COM::IRefCount* curObj;
        while (curObj = entry->mpObject, idx = i, curObj != 0) {
            if (curObj == obj && entry->mType == type) {
                entry->mAnimation.mActionFunc(
                    &entry->mAnimation, 0.0f, 0.0f, cSPUIAnimator::cAnimation::kShutdown, 0);
                break;
            }
            ++i;
            ++entry;
            idx = count;
            if (vec->Size() <= i)
                break;
        }
    }
    if (idx == vec->Size()) {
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

// @ 0x007f8fd0
void SPUIAnimationSequenceImpl::AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type)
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

extern char g_eastlVectorName[]; // 0x013f6b3c

// @ 0x007f90f0
void AnimInfoVector::SetCapacity(uint32_t count)
{
    if (count != 0xffffffffu && count > static_cast<uint32_t>(mpEnd - mpBegin)) {
        AnimInfoStorage* mem = count != 0
            ? static_cast<AnimInfoStorage*>(EASTLAllocatorAlloc(
                static_cast<int>(count * sizeof(AnimInfoStorage)),
                g_eastlVectorName, 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1))
            : 0;
        AnimInfoStorage* oldEnd = mpEnd;
        AnimInfoStorage* oldBegin = mpBegin;
        UninitializedMoveStartAnimInfo(oldBegin, oldEnd, mem);
        UninitializedMoveCommitAnimInfo(oldBegin, oldEnd, mem);
        if (mpBegin != 0 && *(static_cast<const int*>(static_cast<const void*>(mpBegin)) - 1) != 0)
            EASTL_allocator_deallocate(mpBegin);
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
    tmp.Destroy();
}
