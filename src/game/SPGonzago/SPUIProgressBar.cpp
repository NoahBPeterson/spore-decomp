// src/game/SPGonzago/SPUIProgressBar.cpp -- migrated from slice(s) s00e29c80, s00e28f40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIProgressBar.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Point2DT.h"
#include "EA/Variant.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "cSPUIAnimationSequence.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "cSPUILayoutManager.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cTribe.h"
#include "EA/COM/IRefCount.h"
extern wchar_t gEmptyString16[];
using SP::cPropertyList;
using EA::Variant;
struct cAnimationTimer {                            // cSPUIAnimator::cAnimationTimer, 8 bytes
    virtual void TimerSlot0();
    SP::cPropertyList* mpTimeFunction;                      // AutoRefCount<cISPUIBehaviorTimeFunction>
    ~cAnimationTimer() { if (mpTimeFunction) mpTimeFunction->Release(); }
};
#include "EA/UTFWin/IWindow.h"
using EA::UTFWin::IWindow;
#include "EA/UTFWin/IShader.h"
#include "SP/GameMode.h"
#include "sse_helpers.h"
#include "SP/SPUISpaceFuncs.h"
#include "eastl/string.h"
#include "cSPUIShaderProxy.h"
typedef eastl::basic_string<wchar_t> EString;

// classes and functions defined elsewhere, reached through the local stand-ins below
struct AnimationStorage {     // cSPUIAnimator::cAnimation, 0x80 bytes
    virtual void AnimSlot0();
    void* mActionFunc;                              // +0x4
    cAnimationTimer mTimer;                         // +0x8
    uint32_t mData[28];                             // +0x10
    ~AnimationStorage() {}
    AnimationStorage& operator=(const AnimationStorage& o) { Assign(&o); return *this; }
    AnimationStorage* Assign(const AnimationStorage* src);      // 0x007f6ff0
};
struct __declspec(align(64)) AlignedAnimationStorage : AnimationStorage {};   // the level windows keep it 64-byte aligned
class SPUIAnimatorImpl { public:
    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type);   // 0x007f8d10
};
class AnimationSequence { public:
    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type);   // 0x007f8fd0
};
void __fastcall ShaderProxy_CopyFloats(cSPUIShaderProxy* self, int unused, float* src, int start, int count);   // 0x0082e380
// The UI style setters are thiscall methods of the bound object.
struct Vec3_s00e2_82d0;
struct LayerWinProc {
    void  SetFloat(float v, unsigned int target);            // 0x0082e340
    void  SetStyleColor(const void* v, unsigned int target, int n)   // 0x0082e380
    {
        ((void (__thiscall*)(LayerWinProc*, const void*, unsigned int, int))ShaderProxy_CopyFloats)(this, v, target, n);
    }
    float GetFloat(unsigned int v);                             // 0x0082e360
    float* FloatAt(int i);                                      // 0x0082e3f0
    Vec3_s00e2_82d0* GetStyleColorVec(unsigned int v) { return (Vec3_s00e2_82d0*)FloatAt(v); }
};

// unnamed retail callees and globals (address in the comment)

extern bool  gMaterialFlag;                                         // 0x016ac514
extern float gProgressBarMaterialColorTimeEnd;                                    // 0x016ac524
extern float gProgressBarMaterialColorReturnTimeStart;                                     // 0x016ac534
extern float gProgressBarMaterialColorReturnTimeEnd;                                  // 0x016ac544
extern float gProgressBarCursorMoveTime;                                 // 0x016ac354

// ---- items of slice s00e28f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPUIAnimationSequence_s00e2_8f40 {
    void AppendAnimation(AnimationStorage& anim, SP::cPropertyList* obj, unsigned int type)
    { ((AnimationSequence*)this)->AddAnimation(&anim, (EA::COM::IRefCount*)obj, type); }
};
class cSPUIAnimator_s00e2_8f40 { public:
    void AddAnimation(AnimationStorage& anim, SP::cPropertyList* obj, unsigned int type)
    { ((SPUIAnimatorImpl*)this)->AddAnimation(&anim, (EA::COM::IRefCount*)obj, type); }
    void RemoveAnimation(SP::cPropertyList* obj, unsigned int type)
    { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)obj, type); }
};
enum eInterpolationType { kInterpolationLinear = 0 };
typedef void (*AnimSetterFn)(SP::cPropertyList*, Variant&, const Variant&, const Variant&, float);
typedef void (*AnimGetterFn)(SP::cPropertyList*, Variant&, Variant&);
typedef bool (*AnimEventFn)(SP::cPropertyList*, Variant&, int);
extern "C" cAnimationTimer SPUICreateAnimationTimerInterpolation(float start, float duration, eInterpolationType type); // 0x007f7eb0
struct AnimationTimerStorage;
AnimationTimerStorage* SPUICreateAnimationTimerRamp(AnimationTimerStorage* out, float duration, float preDelay,
                                                    float postDelay);                                    // 0x007f6040
typedef cAnimationTimer (*TimerRampFn)(float a, float b, float c);
struct ObjectAnimData;
struct WindowPositionAnimData;
struct WindowScaleAnimData;
struct WindowShadeAnimData;
template<class DataT> struct AnimationInstance;
class IWindowMethods;
typedef void (*ObjectAnimSetterFn)(EA::COM::IRefCount* obj, Variant* ctx, Variant* from, Variant* to, float t);
typedef void (*ObjectAnimGetterFn)(EA::COM::IRefCount* obj, Variant* ctx, Variant* outFrom);
typedef bool (*ObjectAnimEventFn)(EA::COM::IRefCount* obj, Variant* ctx, int action);
AnimationInstance<ObjectAnimData>* SPUICreateObjectAnimation(
    AnimationInstance<ObjectAnimData>* out, EA::COM::IRefCount* obj, Variant* valueTo, ObjectAnimSetterFn setter,
    ObjectAnimGetterFn getter, AnimationTimerStorage* timer, Variant* context, Variant* valueFrom,
    ObjectAnimEventFn eventFunc);                                                                        // 0x007f7740
typedef AnimationStorage (*ObjectAnimFn)(SP::cPropertyList* obj, const Variant& a, AnimSetterFn setter, AnimGetterFn getter,
                                   const cAnimationTimer& timer, const Variant& b, const Variant& c, AnimEventFn event);
struct Factory_007f9340;
struct Seq_007f9340;
void* SPUICreateAnimationSequence(Factory_007f9340* out, Seq_007f9340** ppSequence);                     // 0x007f9340
typedef AlignedAnimationStorage (*SequenceFn)(cSPUIAnimationSequence_s00e2_8f40** ppSequence);
void ProgressBar_SetColorParam(SP::cPropertyList*, Variant&, const Variant&, const Variant&, float);   // 0x00e28c40
void ProgressBar_GetColorParam(SP::cPropertyList*, Variant&, Variant&);                               // 0x00e28d60
void ProgressBar_SetFloatParam(SP::cPropertyList*, Variant&, const Variant&, const Variant&, float);   // 0x00e28b20
void ProgressBar_GetFloatParam(SP::cPropertyList*, Variant&, Variant&);                               // 0x00e28be0
struct Rectangle { float x1, y1, x2, y2; };
struct ColorRGB { float r, g, b; };
class cSPUIMaterialWinProc : public SP::cPropertyList { public:
    bool FindParameter(uint32_t id, unsigned int* pIndex, unsigned int* pType, unsigned int* pCount)
    { return ((cSPUIShaderProxy*)this)->GetMaterialParameterInfo(id, pIndex, pType, pCount); }
    void SetParameters(const float* values, unsigned int index, unsigned int count)
    { ((void (__thiscall*)(cSPUIMaterialWinProc*, const float*, unsigned int, unsigned int))ShaderProxy_CopyFloats)(this, values, index, count); }
    void SetParameter(float value, unsigned int index) { ((LayerWinProc*)this)->SetFloat(value, index); }
};
struct ScreenInfo {                                                 // 32 bytes, copied by value
    int mField0;
    int mField4;
    int mField8;
    int mWidth;                                                     // +0x0c
    int mField10[4];
};
struct IRenderInfo {
virtual void S0();
virtual void S1();
virtual void S2();
virtual void S3();
virtual void S4();
virtual void S5();
virtual void S6();
    virtual const ScreenInfo& GetScreenInfo();                      // +0x1c
};
namespace SP { extern "C" IRenderInfo* Renderer_0067dd50(); }       // 0x0067dd50
extern "C" Rectangle SPUIHelpers_GetBoundingScreenRect_00808d20(IWindow* window, bool b);   // 0x00808d20
extern "C" void SPUIHelpers_SetWindowSPMaterial(IWindow* window, const wchar_t* material, bool b); // 0x00808ad0
namespace SPUIHelpers {
    float GetElapsedSeconds();                                                            // 0x00805080
}
uint32_t ColorRGBToU32(const float* rgb);                                                 // 0x00458a40

struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    WString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~WString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    const wchar_t* c_str() const { return mpBegin; }
};
struct TunedColor { ColorRGB mValue; uint32_t mPad[3]; };           // 0x18 stride
// Six settings in a row. The game registers them as ProgressBarGameLevelMaterialLeft, ...LeftFail, ...Delta, ...DeltaFail,
// ...Middle and ...Right (0x016ac484 and every 0x18 bytes after it).
extern TunedColor gProgressBarGameLevelMaterials[6];                                  // 0x016ac484
extern bool  gMaterialFlag;                                         // 0x016ac514
extern float gProgressBarMaterialColorTimeEnd;                                    // 0x016ac524
extern float gProgressBarMaterialColorReturnTimeStart;                                     // 0x016ac534
extern float gProgressBarMaterialColorReturnTimeEnd;                                  // 0x016ac544
extern float gProgressBarCursorMoveTime;                                 // 0x016ac354
template<class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
inline float ClampUnit(float v) {
    float lo = -1.0f;
    float hi = 1.0f;
    v = (v > lo) ? v : lo;        // maxss
    v = (v < hi) ? v : hi;        // minss
    return v;
}
namespace SP {
class cSPUINewProgressBar_s00e2_8f40 {
public:
    void* vftable;
    int mnRefCount;
    cSPUILayout* mGlobalUILayout;                   // +0x08 AutoRefCount<cSPUILayout>
    SP::cPropertyList* mTuningProps;                        // +0x0c
    cSPUIAnimator_s00e2_8f40* mpAnimator;                      // +0x10
    unsigned int mNumFramesPerLevel[5];             // +0x14
    float mfCachedProgress;                         // +0x28
    unsigned int mCachedLevel;                      // +0x2c
    unsigned int mCachedFrame;                      // +0x30
    int mCachedIntProgress;                         // +0x34

    __declspec(noinline) void UpdateLevelWindows(IWindow* window, float progress, float offset, float width, bool instant);  // 0x00e28f40 (SP::cSPUINewProgressBar::UpdateLevelWindows)
};  // namespace SP
}
// ---- items of slice s00e28f40 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern TunedColor gProgressBarGameLevelMaterials[6];                                  // 0x016ac484

// ---- items of slice s00e29c80 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gProgressBarTextScale = 0.0f;          // 0x016ac424
float gProgressBarTextInflateTimeEnd = 0.0f;      // 0x016ac3f4
float gProgressBarTextDeflateTimeStart = 0.0f;        // 0x016ac404
float gProgressBarTextDeflateTimeEnd = 0.0f;     // 0x016ac414
float gProgressBarTextColorTimeEnd = 0.0f;      // 0x016ac454
float gProgressBarTextColorReturnTimeStart = 0.0f;     // 0x016ac464
float gProgressBarTextColorReturnTimeEnd = 0.0f;  // 0x016ac474
float gProgressBarCursorInflateTimeEnd = 0.0f;       // 0x016ac364
float gProgressBarCursorScale = 0.0f;           // 0x016ac394
float gProgressBarCursorDeflateTimeStart = 0.0f;         // 0x016ac374
float gProgressBarCursorDeflateTimeEnd = 0.0f;      // 0x016ac384
uint32_t gProgressBarGameLevelWindowColorBlack = 0;              // 0x016ac3e4
float gProgressBarGameLevelWindowColorTime = 0.0f;           // 0x016ac3c4
float gProgressBarGameLevelWindowColorFlashFrequency = 0.0f;          // 0x016ac3d4
// The window interface has two base vtable slots (AddRef/Release); EA::COM::IRefCount has three.
struct IRefCount_s00e2_9c80 {
    virtual int AddRef();
    virtual int Release();
};
struct IWindow_s00e2_9c80;
class cSPUIAnimator_s00e2_9c80 { public:
    void Update() { ((cSPUIAnimator*)this)->Update(); }
    void AddAnimation(AnimationStorage& anim, IWindow_s00e2_9c80* obj, unsigned int type)
    { ((SPUIAnimatorImpl*)this)->AddAnimation(&anim, (EA::COM::IRefCount*)obj, type); }
    void RemoveAnimation(IWindow_s00e2_9c80* obj, unsigned int type)
    { ((cSPUIAnimator*)this)->RemoveAnimation((EA::COM::IRefCount*)obj, type); }
    uint8_t mData[0x20];                                                       // sizeof == 0x20
};
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(
    AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win, float scale, float duration, float base, int type);   // 0x007f81d0
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShade(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win, uint32_t target, float duration, float from, int type);   // 0x007f82f0
AnimationInstance<WindowPositionAnimData>* SPUICreateWindowAnimationTargetPosition(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* win, float x, float y, float duration, float from, int type);   // 0x007f80d0
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetOscillatingFill(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win, uint32_t target, float freq, float duration, float from);   // 0x007f7670
typedef AnimationStorage (*ScaleAnimFn)(IWindow_s00e2_9c80* w, float to, float start, float duration, int flags);
typedef AnimationStorage (*ShadeAnimFn)(IWindow_s00e2_9c80* w, uint32_t color, float start, float duration, int flags);
typedef AnimationStorage (*PositionAnimFn)(IWindow_s00e2_9c80* w, EA::Point2DT<float> position, float start, float duration, int flags);
typedef AnimationStorage (*FillAnimFn)(IWindow_s00e2_9c80* w, int color, float amplitude, float start, float duration);
struct IWindow_s00e2_9c80 : IRefCount_s00e2_9c80 {            // 2 base vtable slots, as in retail
    virtual void  P02();
    virtual IWindow_s00e2_9c80*  FindChildByID(uint32_t id);        // +0x0c
    virtual IWindow_s00e2_9c80*  GetParent();                       // +0x10
    virtual void  SetFlag(int v);                        // +0x14
    virtual void  P06();
    virtual void  P07();
    virtual void  P08();
    virtual void  P09();
    virtual void  P0a();
    virtual void  P0b();
    virtual void  P0c();
    virtual const float*  GetAreaRaw();                  // +0x34
    virtual const float*  GetArea();                     // +0x38 (left, top, right, bottom)
    virtual void  P0f();
    virtual void  P10();
    virtual void  P11();
    virtual void  P12();
    virtual void  P13();
    virtual void  P14();
    virtual void  P15();
    virtual void  P16();
    virtual void  SetShadeColor(uint32_t color);         // +0x5c
    virtual void  SetAreaA(const float* area);            // +0x60
    virtual void  SetPosition(float x, float y);          // +0x64
    virtual void  SetSize(float width, float height);     // +0x68
    virtual void  SetAreaB(const float* area);            // +0x6c
    virtual void  P1c();
    virtual void  P1d();
    virtual void  P1e();
    virtual void  SetVisible(int what, uint8_t on);       // +0x7c (the flag is passed zero-extended)
    virtual void  SetCaption(const wchar_t* text);        // +0x80
virtual void  P20();
virtual void  P21();
virtual void  P22();
virtual void  P23();
virtual void  P24();
virtual void  P25();
virtual void  P26();
virtual void  P27();
virtual void  P28();
virtual void  P29();
virtual void  P2a();
virtual void  P2b();
virtual void  P2c();
virtual void  P2d();
virtual void  P2e();
virtual void  P2f();
virtual void  P30();
virtual void  P31();
virtual void  P32();
virtual void  P33();
    virtual void  P34();                                  // +0xd4
    virtual void  AddChild(IWindow_s00e2_9c80* child);               // +0xd8
    virtual void  RemoveChild(IWindow_s00e2_9c80* child);            // +0xdc
virtual void  P38();
virtual void  P39();
virtual void  P3a();
virtual void  P3b();
    virtual IWindow_s00e2_9c80*  FindWindowByID2(uint32_t id, bool recursive);   // +0xf0
};
class cSPUILayout_s00e2_9c80 { public:
    IWindow_s00e2_9c80*  FindWindowByID(uint32_t id, bool recursive);  // 0x008105b0
    uint8_t mData[0x28];                                            // sizeof == 0x28 (never read here)
};
struct WString_s00e2_9c80 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    WString_s00e2_9c80() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~WString_s00e2_9c80() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
    void assign(const wchar_t* first, const wchar_t* last) { ((EString*)this)->assign(first, last); }
    const wchar_t* c_str() const { return mpBegin; }
};
struct Tribe;
namespace SP { cGameNounManager* NounManager(); }                           // 0x00b3d300
unsigned int __fastcall FUN_00c8e9f0(Tribe* tribe);                                  // 0x00c8e9f0
extern "C" void __cdecl SetMoneyString_008822e0(double amount, int out, int capacity, int fmt, int symbol) throw(...);
static __forceinline void SetMoneyString(double amount, wchar_t* out, int capacity, const wchar_t* fmt, const wchar_t* symbol)
{ SetMoneyString_008822e0(amount, (int)out, capacity, (int)fmt, (int)symbol); }
struct IAudioSystem {
virtual void A0();
virtual void A1();
virtual void A2();
virtual void A3();
virtual void A4();
virtual void A5();
virtual void A6();
virtual void A7();
    virtual int Slot20();                                          // +0x20
};
extern "C" IAudioSystem* __cdecl GetSystemAT();                    // 0x00a206f0 (EA::Audio::GetSystemAT)
void GetLevelAndFrame(float progress, const unsigned int* framesPerLevel, unsigned int* outLevel,
                      unsigned int* outFrame, float* outFraction);   // 0x00e28920
struct TunedShade { uint32_t mPad[3]; uint32_t mValue; };
struct SoundSet { uint32_t mId; uint32_t mB; uint32_t mC; };
extern TunedShade gShadeIncrease;        // 0x016ac428
extern TunedShade gShadeDecrease;        // 0x016ac438
extern SoundSet gSoundForward;           // 0x016ac324
extern SoundSet gSoundBackward;          // 0x016ac33c
namespace SP {
class cSPUINewProgressBar_s00e2_9c80 {
public:
    void* vftable;
    int mnRefCount;
    cSPUILayout_s00e2_9c80* mGlobalUILayout;                   // +0x08 AutoRefCount<cSPUILayout>
    SP::cPropertyList* mTuningProps;                        // +0x0c
    cSPUIAnimator_s00e2_9c80* mpAnimator;                      // +0x10
    unsigned int mNumFramesPerLevel[5];             // +0x14
    float mfCachedProgress;                         // +0x28
    unsigned int mCachedLevel;                      // +0x2c
    unsigned int mCachedFrame;                      // +0x30
    int mCachedIntProgress;                         // +0x34

    void Init();                                    // 0x00e29c80
    void Update(float progress, int amount);        // 0x00e29da0
};  // namespace SP
}
struct IPropertyManager {
virtual void  M00();
virtual void  M04();
virtual void  M08();
virtual void  M0c();
virtual void  M10();
virtual void  M14();
virtual void  M18();
virtual void  M1c();
virtual void  M20();
virtual void  M24();
    virtual void  M28();
    virtual void  AddProperty(const void* owner, uint32_t id, SP::cPropertyList** out);   // +0x2c
    virtual bool  GetPropertyList(uint32_t id, SP::cPropertyList** out);                  // +0x30
};
IPropertyManager* PropertyManager();                                   // 0x67de30
namespace SP { namespace Pollen {
struct PropChangeNotifier { bool Notify(SP::cPropertyList* properties); };   // 0x006237d0
} }
extern SP::Pollen::PropChangeNotifier gPropertyListCopier;             // 0x015a55e8
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // 0xf473a0
// ---- items of slice s00e29c80 end

// ---- items of slice s00e282d0 (moved from _at_00e20000.cpp)
struct Svc28a80 {
    void* mVtbl;                     // +0x00
    unsigned int mField4;            // +0x04
    void* mRef8;                     // +0x08
    void* mRefc;                     // +0x0c
    void* mRef10;                    // +0x10
    unsigned int mData[5];           // +0x14
    float mFloat28;                  // +0x28
    unsigned int mField2c;           // +0x2c
    unsigned int mField30;           // +0x30
    int   mField34;                  // +0x34

    void Call();                 // 0x00e28a80
};


extern const unsigned int kDefaultUInt32Value;   // 0x015d1164
extern "C" float kDefaultFloatValue;             // 0x015d1168

struct Vec3_s00e2_82d0 { float x, y, z; };


static inline const unsigned int* GetVariantIntPtr_00e28(const Variant* v)
{
    void* p;
    unsigned short k = v->mTypeId;
    if (k == 0xa || k == 0x10) {
        if ((v->mFlags & 0x30) != 0)
            p = *(void**)v;
        else
            p = (void*)((k != 0) ? (unsigned int)v : 0);
    } else {
        p = (void*)&kDefaultUInt32Value;
    }
    return (const unsigned int*)p;
}

struct ColorRGB_s00e28c40 {
    float r, g, b;
    ColorRGB_s00e28c40() {}
    ColorRGB_s00e28c40(float r_, float g_, float b_) : r(r_), g(g_), b(b_) {}
    ColorRGB_s00e28c40& operator=(const ColorRGB_s00e28c40& o) { r = o.r; g = o.g; b = o.b; return *this; }
};

static __forceinline struct ColorRGB_s00e28c40 UnpackRGB_00e28c40(unsigned int uCol)
{
    struct ColorRGB_s00e28c40 ret;
    ret.r = (float)((uCol >> 0x10) & 0xff) / 255.0f;
    ret.g = (float)((uCol >> 8) & 0xff) / 255.0f;
    ret.b = (float)(uCol & 0xff) / 255.0f;
    return ret;
}

// @ 0x00e28920
// Weighted index selection: given a weight array, a unit-scale %, an index
// out-parameter, a remaining-count out-parameter and a residual out-parameter.
void GetLevelAndFrame(float position, const unsigned int* weights, unsigned int* pIndex, unsigned int* pRest, float* pFraction)
{
    unsigned int total = weights[4] + weights[3] + weights[2] + weights[1] + weights[0];
    float ftotal = (float)total;
    float inv = 1.0f / ftotal;
    *pFraction = position;
    unsigned int rest = SseFloorToInt(ftotal * position);
    *pRest = rest;
    if (rest == total)
        *pRest = rest - 1;
    *pIndex = 0;
    while (*pRest >= weights[*pIndex]) {
        *pRest -= weights[*pIndex];
        *pFraction -= inv * (float)weights[*pIndex];
        ++*pIndex;
    }
    *pFraction /= inv * (float)weights[*pIndex];
}

// @ 0x00e28a80
void Svc28a80::Call()
{
    if (mRef10 != 0) {
        ((void(__thiscall*)(void*, int))(*(void**)(*(char**)mRef10 + 0)))(mRef10, 1);
        mRef10 = 0;
    }

    void* p = mRef8;
    if (p != 0) {
        mRef8 = 0;
        ((void(__thiscall*)(void*))(*(void**)(*(char**)p + 8)))(p);
    }

    void* q = mRefc;
    if (q != 0) {
        mRefc = 0;
        ((void(__thiscall*)(void*))(*(void**)(*(char**)q + 4)))(q);
    }
}

// @ 0x00e28b20
void ProgressBar_SetFloatParam(SP::cPropertyList* p1, Variant& index, const Variant& from, const Variant& to, float p5)
{
    Variant* p2 = &index;
    const Variant* p3 = &from;
    const Variant* p4 = &to;
    if (p1 == 0)
        return;

    unsigned int value2 = *GetVariantIntPtr_00e28(p2);

    float f3;
    {
        unsigned short k = p3->mTypeId;
        float* p;
        if (k == 0xd || k == 0x10) {
            if ((p3->mFlags & 0x30) != 0) {
                p = *(float**)p3;
            } else {
                if ((int)p3 & 1)
                    p = (float*)((k != 0) ? (unsigned int)p3 : 0);
                else
                    p = (float*)((k != 0) ? (unsigned int)p3 : 0);
            }
        } else {
            p = &kDefaultFloatValue;
        }
        f3 = *p;
    }

    float f4;
    {
        unsigned short k = p4->mTypeId;
        float* p;
        if (k == 0xd || k == 0x10) {
            if ((p4->mFlags & 0x30) != 0)
                p = *(float**)p4;
            else
                p = (float*)((k != 0) ? (unsigned int)p4 : 0);
        } else {
            p = &kDefaultFloatValue;
        }
        f4 = *p;
    }

    ((LayerWinProc*)p1)->SetFloat((f4 - f3) * p5 + f3, value2);
}

// @ 0x00e28be0
void ProgressBar_GetFloatParam(SP::cPropertyList* p1, Variant& index, Variant& out)
{
    Variant* p2 = &index;
    Variant* p3 = &out;
    if (p1 == 0)
        return;

    unsigned int uValue = *GetVariantIntPtr_00e28(p2);

    float f = ((LayerWinProc*)p1)->GetFloat(uValue);
    *p3 = f;
}

// @ 0x00e28c40
void ProgressBar_SetColorParam(SP::cPropertyList* p1, Variant& index, const Variant& from, const Variant& to, float p5)
{
    Variant* p2 = &index;
    const Variant* p3 = &from;
    const Variant* p4 = &to;
    if (p1 == 0)
        return;

    unsigned int value2 = *GetVariantIntPtr_00e28(p2);
    unsigned int value3 = *GetVariantIntPtr_00e28(p3);
    const unsigned int* pValue4 = GetVariantIntPtr_00e28(p4);
    unsigned int uCol = EA::UTFWin::Color::Lerp(value3, *pValue4, p5);
    ColorRGB_s00e28c40 rgb;
    rgb = UnpackRGB_00e28c40(uCol);
    ((LayerWinProc*)p1)->SetStyleColor(&rgb, value2, 3);
}

// @ 0x00e28d60
void ProgressBar_GetColorParam(SP::cPropertyList* p1, Variant& index, Variant& out)
{
    Variant* p2 = &index;
    Variant* p3 = &out;
    if (p1 == 0)
        return;

    unsigned int uValue = *GetVariantIntPtr_00e28(p2);

    Vec3_s00e2_82d0* pv = ((LayerWinProc*)p1)->GetStyleColorVec(uValue);
    Vec3_s00e2_82d0 rgb;
    rgb.x = pv->x;
    rgb.y = pv->y;
    rgb.z = pv->z;
    unsigned int uCol = ColorRGBToU32(&rgb.x);
    *p3 = uCol;
}

// @ 0x00e28f40
namespace SP {
void cSPUINewProgressBar_s00e2_8f40::UpdateLevelWindows(IWindow* window, float progress, float offset, float width, bool instant)
{
    ScreenInfo screen = SP::Renderer_0067dd50()->GetScreenInfo();
    Rectangle barRect = SPUIHelpers_GetBoundingScreenRect_00808d20(window, false);
    float invWidth = 1.0f / (float)screen.mWidth;

    float leftBoundary =
        ClampUnit((((barRect.x2 - barRect.x1) * progress + barRect.x1) * invWidth - 0.5f) * 2.0f);

    Rectangle markerRect =
        SPUIHelpers_GetBoundingScreenRect_00808d20(mGlobalUILayout->FindWindowByID(0x51b5478, true), false);
    float middleBoundary = ClampUnit((((markerRect.x1 + offset) + width) * invWidth - 0.5f) * 2.0f);

    ColorRGB leftShade   = gProgressBarGameLevelMaterials[0].mValue;
    ColorRGB fadeShade   = gProgressBarGameLevelMaterials[1].mValue;
    ColorRGB deltaShade  = gProgressBarGameLevelMaterials[2].mValue;
    ColorRGB deltaShade2 = gProgressBarGameLevelMaterials[3].mValue;
    ColorRGB middleShade = gProgressBarGameLevelMaterials[4].mValue;
    ColorRGB rightShade  = gProgressBarGameLevelMaterials[5].mValue;

    for (unsigned int i = 0; i < 5; ++i) {
        if (mNumFramesPerLevel[i] == 0)
            continue;
        IWindow* levelWindow = mGlobalUILayout->FindWindowByID(0x51b54c0 + i, true);
        if (levelWindow == 0)
            continue;

        EA::UTFWin::IShader* procs = levelWindow->GetShader();
        cSPUIMaterialWinProc* material;
        if (procs == 0 || (material = (cSPUIMaterialWinProc*)procs->AsInterface((EA::COM::InterfaceId)0x5234b49)) == 0) {
            WString cmd;
            ((EString*)&cmd)->sprintf(
                L"ui_material_split -leftShade (%f,%f,%f) -deltaShade (%f, %f, %f) -middleShade (%f,%f,%f) "
                L"-rightShade (%f,%f,%f) -leftBoundary %f -deltaBoundary %f -middleBoundary %f",
                (double)leftShade.r, (double)leftShade.g, (double)leftShade.b,
                (double)deltaShade.r, (double)deltaShade.g, (double)deltaShade.b,
                (double)middleShade.r, (double)middleShade.g, (double)middleShade.b,
                (double)rightShade.r, (double)rightShade.g, (double)rightShade.b,
                (double)leftBoundary, (double)leftBoundary, (double)middleBoundary);
            SPUIHelpers_SetWindowSPMaterial(levelWindow, cmd.c_str(), gMaterialFlag);
            continue;
        }

        mpAnimator->RemoveAnimation(material, (unsigned int)-1);

        unsigned int index;
        unsigned int type;
        unsigned int count;

        // shade parameter 0x13ee73cd
        if (material->FindParameter(0x13ee73cd, &index, &type, &count)) {
            if (instant) {
                float values[4] = { leftShade.r, leftShade.g, leftShade.b, 0.0f };
                unsigned int maxCount = 3;
                material->SetParameters(values, index, Min(count, maxCount));
            } else {
                float startTime = SPUIHelpers::GetElapsedSeconds();
                cSPUIAnimationSequence_s00e2_8f40* sequence;
                AlignedAnimationStorage sequenceAnim = ((SequenceFn)SPUICreateAnimationSequence)(&sequence);
                {
                    Variant vIndex;
                    vIndex = index;
                    unsigned int color = ColorRGBToU32(&fadeShade.r);
                    Variant vColor;
                    vColor = color;
                    Variant vNone;
                    sequence->AppendAnimation(
                        ((ObjectAnimFn)SPUICreateObjectAnimation)(material, vColor, ProgressBar_SetColorParam, ProgressBar_GetColorParam,
                            SPUICreateAnimationTimerInterpolation(startTime, gProgressBarMaterialColorTimeEnd, kInterpolationLinear),
                            vIndex, vNone, 0),
                        material, 10);
                }
                {
                    Variant vIndex;
                    vIndex = index;
                    unsigned int color = ColorRGBToU32(&leftShade.r);
                    Variant vColor;
                    vColor = color;
                    Variant vNone;
                    sequence->AppendAnimation(
                        ((ObjectAnimFn)SPUICreateObjectAnimation)(material, vColor, ProgressBar_SetColorParam, ProgressBar_GetColorParam,
                            SPUICreateAnimationTimerInterpolation(startTime + gProgressBarMaterialColorReturnTimeStart, gProgressBarMaterialColorReturnTimeEnd,
                                                                  kInterpolationLinear),
                            vIndex, vNone, 0),
                        material, 10);
                }
                mpAnimator->AddAnimation(sequenceAnim, material, 11);
            }
        }

        // shade parameter 0xf8cd941c
        if (material->FindParameter(0xf8cd941c, &index, &type, &count)) {
            unsigned int maxCount = 3;
            if (instant) {
                ColorRGB c = deltaShade;
                material->SetParameters(&c.r, index, Min(count, maxCount));
            } else {
                ColorRGB c = deltaShade2;
                material->SetParameters(&c.r, index, Min(count, maxCount));
            }
        }

        // boundary parameter 0xbaf389b4
        if (material->FindParameter(0xbaf389b4, &index, &type, &count)) {
            if (instant) {
                Variant vIndex;
                vIndex = index;
                Variant vValue;
                vValue = leftBoundary;
                Variant vNone;
                mpAnimator->AddAnimation(
                    ((ObjectAnimFn)SPUICreateObjectAnimation)(material, vValue, ProgressBar_SetFloatParam, ProgressBar_GetFloatParam,
                        ((TimerRampFn)SPUICreateAnimationTimerRamp)(gProgressBarCursorMoveTime, 0.0f, 0.0f), vIndex, vNone, 0),
                    material, 8);
            } else {
                material->SetParameter(leftBoundary, index);
            }
        }

        // boundary parameter 0x937d4063
        if (material->FindParameter(0x937d4063, &index, &type, &count)) {
            if (instant) {
                material->SetParameter(leftBoundary, index);
            } else {
                Variant vIndex;
                vIndex = index;
                Variant vValue;
                vValue = leftBoundary;
                Variant vNone;
                mpAnimator->AddAnimation(
                    ((ObjectAnimFn)SPUICreateObjectAnimation)(material, vValue, ProgressBar_SetFloatParam, ProgressBar_GetFloatParam,
                        ((TimerRampFn)SPUICreateAnimationTimerRamp)(gProgressBarCursorMoveTime, 0.0f, 0.0f), vIndex, vNone, 0),
                    material, 8);
            }
        }

        // boundary parameter 0x14757808
        if (material->FindParameter(0x14757808, &index, &type, &count)) {
            Variant vIndex;
            vIndex = index;
            Variant vValue;
            vValue = middleBoundary;
            Variant vNone;
            mpAnimator->AddAnimation(
                ((ObjectAnimFn)SPUICreateObjectAnimation)(material, vValue, ProgressBar_SetFloatParam, ProgressBar_GetFloatParam,
                    ((TimerRampFn)SPUICreateAnimationTimerRamp)(gProgressBarCursorMoveTime, 0.0f, 0.0f), vIndex, vNone, 0),
                material, 9);
        }
    }
}
}  // namespace SP

// @ 0x00e29c80
void SP::cSPUINewProgressBar_s00e2_9c80::Init()
{
    IPropertyManager* pm = PropertyManager();

    if (mTuningProps) {
        SP::cPropertyList* old = mTuningProps;
        mTuningProps = 0;
        old->Release();
    }
    if (pm->GetPropertyList(0x5c770db7, &mTuningProps))
        gPropertyListCopier.Notify(mTuningProps);

    mpAnimator = (cSPUIAnimator_s00e2_9c80*)new ("UI/cUINewProgressBar/ProgressCursorAnimator", 0, 0, 0, 0) cSPUIAnimator;

    IWindow_s00e2_9c80* level = mGlobalUILayout->FindWindowByID(0x51b54c0, true);
    if (level) {
        IWindow_s00e2_9c80* marker = mGlobalUILayout->FindWindowByID(0x51b5168, true);
        if (marker) {
            const float* markerArea = marker->GetArea();
            const float* levelArea = level->GetArea();
            marker->SetPosition(levelArea[0], markerArea[1]);
        }
        IWindow_s00e2_9c80* fill = mGlobalUILayout->FindWindowByID(0x51b7e48, true);
        if (fill) {
            const float* fillArea = fill->GetArea();
            float width = fillArea[2] - fillArea[0];
            const float* levelArea2 = level->GetArea();
            ((cSPUINewProgressBar_s00e2_8f40*)this)->UpdateLevelWindows((IWindow*)level, 0.0f, levelArea2[0], width, true);
        }
    }
}

// The sequence factory as its callers see it: the animation comes back by value.
AnimationStorage SPUICreateAnimationSequence(AnimationSequence** sequence);   // 0x007f9340

static inline void PlayProgressSound(SoundSet sound)
{
    IAudioSystem* audio = GetSystemAT();
    RecordEvent2(sound.mId, audio ? audio->Slot20() : 0);
}

// @ 0x00e29da0
namespace SP {
void cSPUINewProgressBar_s00e2_9c80::Update(float progress, int amount)
{
    mpAnimator->Update();
    float elapsed = SPUIHelpers::GetElapsedSeconds();

    if (amount != mCachedIntProgress) {
        IWindow_s00e2_9c80* window = mGlobalUILayout->FindWindowByID(0xabcd1001, true);
        if (window) {
            AnimationSequence* seq;
            WString_s00e2_9c80 text;
            wchar_t buffer[40];
            buffer[0] = 0;
            wchar_t symbol[2];
            symbol[0] = 0x268a;
            symbol[1] = 0;
            switch (SP::GetCurrentGameMode()) {
            case 0x1654c00:
            case 0x1654c01:
                symbol[0] = 0x268b;
                break;
            case 0x1654c02: {
                SP::cTribe* tribe = SP::NounManager()->GetPlayerTribe();
                if (tribe)
                    symbol[0] = FUN_00c8e9f0((Tribe*)tribe);
                else
                    symbol[0] = 0x268f;
                break;
            }
            case 0x1654c04:
            case 0x1654c05:
                symbol[0] = 0x268a;
                break;
            }
            SetMoneyString((double)amount, buffer, 0x28, L"%-F%-p", symbol);
            const wchar_t* end = buffer;
            while (*end)
                ++end;
            const int length = end - buffer;
            text.assign(buffer, buffer + length);
            window->SetCaption(text.c_str());

            IWindow_s00e2_9c80* child = window->FindChildByID(0xf15f4bd);
            if (child) {
                const float* rect = window->GetArea();
                float height = rect[3] - rect[1];
                child->SetFlag(0);
                window->SetSize(rect[2] - rect[0], height);
            }

            AnimationStorage anim = SPUICreateAnimationSequence(&seq);
            seq->AddAnimation(&((ScaleAnimFn)SPUICreateWindowAnimationTargetScale)(window, gProgressBarTextScale, elapsed, gProgressBarTextInflateTimeEnd, 0), (EA::COM::IRefCount*)window, 2);
            seq->AddAnimation(&((ScaleAnimFn)SPUICreateWindowAnimationTargetScale)(window, 1.0f, gProgressBarTextDeflateTimeStart + elapsed, gProgressBarTextDeflateTimeEnd, 0), (EA::COM::IRefCount*)window, 3);
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(&anim, (EA::COM::IRefCount*)window, 6);

            const TunedShade& shade = (amount < mCachedIntProgress) ? gShadeDecrease : gShadeIncrease;
            uint32_t color = shade.mValue;
            anim = SPUICreateAnimationSequence(&seq);
            seq->AddAnimation(&((ShadeAnimFn)SPUICreateWindowAnimationTargetShade)(window, color, elapsed, gProgressBarTextColorTimeEnd, 0), (EA::COM::IRefCount*)window, 4);
            seq->AddAnimation(&((ShadeAnimFn)SPUICreateWindowAnimationTargetShade)(window, 0xffffffff, gProgressBarTextColorReturnTimeStart + elapsed, gProgressBarTextColorReturnTimeEnd, 0), (EA::COM::IRefCount*)window, 5);
            ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(&anim, (EA::COM::IRefCount*)window, 7);
        }
        mCachedIntProgress = amount;
    }

    if (progress != mfCachedProgress) {
        unsigned int level;
        unsigned int frame;
        float fraction;
        GetLevelAndFrame(progress, mNumFramesPerLevel, &level, &frame, &fraction);

        cSPUILayout_s00e2_9c80* layout = mGlobalUILayout;
        IWindow_s00e2_9c80* levelWindow = layout->FindWindowByID(level + 0x51b54c0, true);
        if (levelWindow) {
            const float* levelRect = levelWindow->GetArea();
            IWindow_s00e2_9c80* marker = mGlobalUILayout->FindWindowByID(0x51b5168, true);
            if (marker) {
                const float* markerRect = marker->GetArea();
                EA::Point2DT<float> position;
                position.x = (levelRect[2] - levelRect[0]) * fraction + levelRect[0];
                position.y = markerRect[1];
                mpAnimator->RemoveAnimation(marker, (unsigned int)-1);
                ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(&((PositionAnimFn)SPUICreateWindowAnimationTargetPosition)(marker, position, elapsed, gProgressBarCursorMoveTime, 0), (EA::COM::IRefCount*)marker, 1);

                AnimationSequence* seq;
                AnimationStorage anim = SPUICreateAnimationSequence(&seq);
                seq->AddAnimation(&((ScaleAnimFn)SPUICreateWindowAnimationTargetScale)(marker, gProgressBarCursorScale, elapsed, gProgressBarCursorInflateTimeEnd, 0), (EA::COM::IRefCount*)marker, 2);
                seq->AddAnimation(&((ScaleAnimFn)SPUICreateWindowAnimationTargetScale)(marker, 1.0f, gProgressBarCursorDeflateTimeStart + elapsed, gProgressBarCursorDeflateTimeEnd, 0), (EA::COM::IRefCount*)marker, 3);
                ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(&anim, (EA::COM::IRefCount*)marker, 6);
            }
            IWindow_s00e2_9c80* fillWindow = mGlobalUILayout->FindWindowByID(0x51b7e48, true);
            if (fillWindow) {
                const float* fillRect = fillWindow->GetArea();
                float offset = (levelRect[2] - levelRect[0]) * ((float)frame / (float)mNumFramesPerLevel[level]) + levelRect[0];
                if (frame != mCachedFrame) {
                    levelWindow->SetShadeColor(gProgressBarGameLevelWindowColorBlack);
                    ((SPUIAnimatorImpl*)mpAnimator)->AddAnimation(&((FillAnimFn)SPUICreateWindowAnimationTargetOscillatingFill)(levelWindow, -1, gProgressBarGameLevelWindowColorFlashFrequency, elapsed, gProgressBarGameLevelWindowColorTime), (EA::COM::IRefCount*)levelWindow, 4);
                    mCachedFrame = frame;
                }
                ((cSPUINewProgressBar_s00e2_8f40*)this)->UpdateLevelWindows((IWindow*)levelWindow, fraction, offset, fillRect[2] - fillRect[0], progress > mfCachedProgress);
            }
        }

        if (mfCachedProgress > progress)
            PlayProgressSound(gSoundBackward);
        else
            PlayProgressSound(gSoundForward);
        mfCachedProgress = progress;
        mCachedLevel = level;
    }
}
}  // namespace SP

// Globals this file owns
SoundSet gSoundForward;   // 0x016ac324
SoundSet gSoundBackward;   // 0x016ac33c
float gProgressBarCursorMoveTime;   // 0x016ac354
TunedColor gProgressBarGameLevelMaterials[6];   // 0x016ac484
TunedShade gShadeIncrease;   // 0x016ac428
TunedShade gShadeDecrease;   // 0x016ac438
bool gMaterialFlag;   // 0x016ac514
float gProgressBarMaterialColorTimeEnd;   // 0x016ac524
float gProgressBarMaterialColorReturnTimeStart;   // 0x016ac534
float gProgressBarMaterialColorReturnTimeEnd;   // 0x016ac544
