// src/game/SPGonzago/SPUIProgressBar.cpp -- migrated from slice(s) s00e29c80, s00e28f40 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPUIProgressBar.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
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
using EA::COM::IRefCount;
using EA::Variant;
struct cAnimationTimer {                            // cSPUIAnimator::cAnimationTimer, 8 bytes
    virtual void TimerSlot0();
    IRefCount* mpTimeFunction;                      // AutoRefCount<cISPUIBehaviorTimeFunction>
    ~cAnimationTimer() { if (mpTimeFunction) mpTimeFunction->Release(); }
};
#include "EA/UTFWin/IWindow.h"
using EA::UTFWin::IWindow;
#include "EA/UTFWin/IShader.h"
#include "SP/GameMode.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern wchar_t gEmptyWString[2];                                    // 0x01667bac
extern bool  gMaterialFlag;                                         // 0x016ac514
extern float gShadeFadeDuration;                                    // 0x016ac524
extern float gShadeSecondDelay;                                     // 0x016ac534
extern float gShadeSecondDuration;                                  // 0x016ac544
extern float gBoundaryRampDuration;                                 // 0x016ac354

// ---- items of slice s00e28f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct __declspec(align(64)) cAnimation {           // cSPUIAnimator::cAnimation, 0x80 bytes
    virtual void AnimSlot0();
    void* mActionFunc;                              // +0x4
    cAnimationTimer mTimer;                         // +0x8
    uint32_t mData[28];                             // +0x10
    ~cAnimation() {}
};
struct cSPUIAnimationSequence_s00e2_8f40 {
    void AppendAnimation(cAnimation& anim, IRefCount* obj, unsigned int type);   // 0x007f8fd0
};
class cSPUIAnimator_s00e2_8f40 { public:
    void AddAnimation(cAnimation& anim, IRefCount* obj, unsigned int type);   // 0x007f8d10
    void RemoveAnimation(IRefCount* obj, unsigned int type);                  // 0x007f6210
};
enum eInterpolationType { kInterpolationLinear = 0 };
typedef void (*AnimSetterFn)(IRefCount*, Variant&, const Variant&, const Variant&, float);
typedef void (*AnimGetterFn)(IRefCount*, Variant&, Variant&);
typedef bool (*AnimEventFn)(IRefCount*, Variant&, int);
extern "C" cAnimationTimer SPUICreateAnimationTimerInterpolation(float start, float duration, eInterpolationType type); // 0x007f7eb0
cAnimationTimer SPUICreateAnimationTimerRamp(float a, float b, float c);                                   // 0x007f6040
cAnimation SPUICreateObjectAnimation(IRefCount* obj, const Variant& a, AnimSetterFn setter, AnimGetterFn getter,
                                     const cAnimationTimer& timer, const Variant& b, const Variant& c,
                                     AnimEventFn event);                                                    // 0x007f7740
cAnimation SPUICreateAnimationSequence(cSPUIAnimationSequence_s00e2_8f40** ppSequence);                               // 0x007f9340
void ProgressBar_SetColorParam(IRefCount*, Variant&, const Variant&, const Variant&, float);   // 0x00e28c40
void ProgressBar_GetColorParam(IRefCount*, Variant&, Variant&);                               // 0x00e28d60
void ProgressBar_SetFloatParam(IRefCount*, Variant&, const Variant&, const Variant&, float);   // 0x00e28b20
void ProgressBar_GetFloatParam(IRefCount*, Variant&, Variant&);                               // 0x00e28be0
struct Rectangle { float x1, y1, x2, y2; };
struct ColorRGB { float r, g, b; };
class cSPUIMaterialWinProc : public IRefCount { public:
    bool FindParameter(uint32_t id, unsigned int* pIndex, unsigned int* pType, unsigned int* pCount); // 0x0082f5c0
    void SetParameters(const float* values, unsigned int index, unsigned int count);                  // 0x0082e380
    void SetParameter(float value, unsigned int index);                                               // 0x0082e340
};
class cSPUILayout_s00e2_8f40 { public:
    IWindow* FindWindowByID(uint32_t id, bool recursive);           // 0x008105b0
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
uint32_t ColorRGBToU32(const ColorRGB& c);                                                // 0x00458a40
extern wchar_t gEmptyWString[2];                                    // 0x01667bac
void __cdecl EASTLFreeArray(void* p);                               // 0x00f47380 (operator delete[])
struct WString {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    WString() : mpBegin(gEmptyWString), mpEnd(gEmptyWString), mpCapacity(gEmptyWString + 1) {}
    ~WString() { if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTLFreeArray(mpBegin); }
    const wchar_t* c_str() const { return mpBegin; }
};
void __cdecl WString_sprintf(WString* s, const wchar_t* fmt, ...);   // 0x0041e050
struct TunedColor { ColorRGB mValue; uint32_t mPad[3]; };           // 0x18 stride
extern TunedColor gLevelShades[6];                                  // 0x016ac484
extern bool  gMaterialFlag;                                         // 0x016ac514
extern float gShadeFadeDuration;                                    // 0x016ac524
extern float gShadeSecondDelay;                                     // 0x016ac534
extern float gShadeSecondDuration;                                  // 0x016ac544
extern float gBoundaryRampDuration;                                 // 0x016ac354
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
    cSPUILayout_s00e2_8f40* mGlobalUILayout;                   // +0x08 AutoRefCount<cSPUILayout>
    IRefCount* mTuningProps;                        // +0x0c
    cSPUIAnimator_s00e2_8f40* mpAnimator;                      // +0x10
    unsigned int mNumFramesPerLevel[5];             // +0x14
    float mfCachedProgress;                         // +0x28
    unsigned int mCachedLevel;                      // +0x2c
    unsigned int mCachedFrame;                      // +0x30
    int mCachedIntProgress;                         // +0x34

    void UpdateLevelWindows(IWindow* window, float progress, float offset, float width, bool instant);  // 0x00e28f40 (SP::cSPUINewProgressBar::UpdateLevelWindows)
};  // namespace SP
}
// ---- items of slice s00e28f40 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern TunedColor gLevelShades[6];                                  // 0x016ac484

// ---- items of slice s00e29c80 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gCaptionScaleFrom = 0.0f;          // 0x016ac424
float gCaptionScaleDuration = 0.0f;      // 0x016ac3f4
float gCaptionSettleDelay = 0.0f;        // 0x016ac404
float gCaptionSettleDuration = 0.0f;     // 0x016ac414
float gCaptionShadeDuration = 0.0f;      // 0x016ac454
float gCaptionShadeFadeDelay = 0.0f;     // 0x016ac464
float gCaptionShadeFadeDuration = 0.0f;  // 0x016ac474
extern float gMarkerMoveDuration;        // 0x016ac354
float gMarkerScaleDuration = 0.0f;       // 0x016ac364
float gMarkerScaleFrom = 0.0f;           // 0x016ac394
float gMarkerSettleDelay = 0.0f;         // 0x016ac374
float gMarkerSettleDuration = 0.0f;      // 0x016ac384
uint32_t gFillShade = 0;              // 0x016ac3e4
float gFillOscDuration = 0.0f;           // 0x016ac3c4
float gFillOscAmplitude = 0.0f;          // 0x016ac3d4
struct cAnimation_s00e2_9c80 {                                 // cSPUIAnimator::cAnimation, 0x80 bytes
    virtual void AnimSlot0();
    void* mActionFunc;                              // +0x4
    cAnimationTimer mTimer;                         // +0x8
    uint32_t mData[28];                             // +0x10
    ~cAnimation_s00e2_9c80() {}
    cAnimation_s00e2_9c80& operator=(const cAnimation_s00e2_9c80& o);     // 0x007f6ff0
};
// The window interface has two base vtable slots (AddRef/Release); EA::COM::IRefCount has three.
struct IRefCount_s00e2_9c80 {
    virtual int AddRef();
    virtual int Release();
};
struct cSPUIAnimationSequence_s00e2_9c80 {
    void AppendAnimation(cAnimation_s00e2_9c80& anim, IRefCount_s00e2_9c80* obj, unsigned int type);   // 0x007f8fd0
};
struct IWindow_s00e2_9c80;
class cSPUIAnimator_s00e2_9c80 { public:
    cSPUIAnimator_s00e2_9c80();                                                           // 0x007f83e0 (ctor)
    void Construct();                                                          // 0x007f83e0 (ctor)
    void Update();                                                             // 0x007f63b0
    void AddAnimation(cAnimation_s00e2_9c80& anim, IWindow_s00e2_9c80* obj, unsigned int type);      // 0x007f8d10
    void RemoveAnimation(IWindow_s00e2_9c80* obj, unsigned int type);                     // 0x007f6210
    uint8_t mData[0x20];                                                       // sizeof == 0x20
};
cAnimation_s00e2_9c80 SPUICreateAnimationSequence(cSPUIAnimationSequence_s00e2_9c80** ppSequence);   // 0x007f9340
cAnimation_s00e2_9c80 SPUICreateWindowAnimationTargetScale(IWindow_s00e2_9c80* w, float to, float start, float duration, int flags);   // 0x007f81d0
cAnimation_s00e2_9c80 SPUICreateWindowAnimationTargetShade(IWindow_s00e2_9c80* w, uint32_t color, float start, float duration, int flags);   // 0x007f82f0
cAnimation_s00e2_9c80 SPUICreateWindowAnimationTargetPosition(IWindow_s00e2_9c80* w, float x, float y, float start, float duration, int flags);   // 0x007f80d0
cAnimation_s00e2_9c80 SPUICreateWindowAnimationTargetOscillatingFill(IWindow_s00e2_9c80* w, int color, float amplitude, float start, float duration);   // 0x007f7670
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
    WString_s00e2_9c80() : mpBegin(gEmptyWString), mpEnd(gEmptyWString), mpCapacity(gEmptyWString + 1) {}
    ~WString_s00e2_9c80() { if ((mpCapacity - mpBegin) > 1 && mpBegin) EASTLFreeArray(mpBegin); }
    void assign(const wchar_t* first, const wchar_t* last);         // 0x00423650 (ret 8)
    const wchar_t* c_str() const { return mpBegin; }
};
struct cTribe_s00e2_9c80 {
    uint16_t GetCurrencySymbol();                                  // 0x00c8e9f0
};
struct cGameNounManager_s00e2_9c80 {
    cTribe_s00e2_9c80* GetPlayerTribe();                                      // 0x00bfc5f0
};
cGameNounManager_s00e2_9c80* __cdecl NounManager();                           // 0x00b3d300 (SP::NounManager)
void __cdecl SetMoneyString(double amount, wchar_t* out, int capacity, const wchar_t* fmt,
                            const wchar_t* symbol);                // 0x008822e0 (EA::Locale::SetMoneyString)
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
void __cdecl KillSetiEffects(uint32_t id, int arg);                // 0x00435ed0 (callee-scored PDB name)
void __cdecl GetLevelAndFrame(float progress, const unsigned int* framesPerLevel, unsigned int* outLevel,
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
    IRefCount* mTuningProps;                        // +0x0c
    cSPUIAnimator_s00e2_9c80* mpAnimator;                      // +0x10
    unsigned int mNumFramesPerLevel[5];             // +0x14
    float mfCachedProgress;                         // +0x28
    unsigned int mCachedLevel;                      // +0x2c
    unsigned int mCachedFrame;                      // +0x30
    int mCachedIntProgress;                         // +0x34

    void UpdateLevelWindows(IWindow_s00e2_9c80* window, float progress, float offset, float width, bool instant);   // 0x00e28f40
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
    virtual void  AddProperty(const void* owner, uint32_t id, IRefCount** out);   // +0x2c
    virtual bool  GetPropertyList(uint32_t id, IRefCount** out);                  // +0x30
};
IPropertyManager* PropertyManager();                                   // 0x67de30
struct cPropertyListCopier {
    void  do_copy(IRefCount* src);                            // 0x6237d0
};
extern cPropertyListCopier gPropertyListCopier;                        // 0x15a55e8
void* operator new(size_t size, const char* name, int a, int b, int c, int d);   // 0xf473a0
// ---- items of slice s00e29c80 end

// ---- items of slice s00e282d0 (moved from _at_00e20000.cpp)
struct cPropertyDoc_s00e2_82d0 {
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

    void DtorBody();                 // 0x00e28a80
};

// Stand-in EA::Variant slot (the canonical EA::Variant in EA/Variant.h has the same +0x10 flags /
// +0x12 type-id layout; this local shape keeps the slice's typed setters).
struct Variant_s00e2_82d0 {
    unsigned int  mValue0;           // +0x00
    unsigned char mPad04[0xc];
    unsigned char mFlagsField;       // +0x10
    unsigned char mPad11;
    unsigned short mKindField;       // +0x12

    void SetIntValue(unsigned int* v);   // 0x00427fd0
    void SetFloatValue(float* v);        // 0x00428060
};

extern int   g_variantDefaultInt_15d1164;     // 0x015d1164
extern float g_variantDefaultFloat_15d1168;   // 0x015d1168

struct Vec3_s00e2_82d0 { float x, y, z; };

extern "C" unsigned int ColorRGBToU32(Vec3_s00e2_82d0* v);                        // 0x00458a40
extern "C" unsigned int __cdecl Color_Lerp(unsigned int a, unsigned int b, float t); // 0x007f5eb0

// The UI style setters are thiscall methods of the bound object (ecx = param_1).
struct cUIPropTarget_s00e2_82d0 {
    void  SetStyleFloatInt(float v, unsigned int target);            // 0x0082e340
    void  SetStyleColor(const void* v, unsigned int target, int n);  // 0x0082e380
    float GetStyleFloat(unsigned int v);                             // 0x0082e360
    Vec3_s00e2_82d0* GetStyleColorVec(unsigned int v);                // 0x0082e3f0
};

static inline const unsigned int* GetVariantIntPtr_00e28(Variant_s00e2_82d0* v)
{
    void* p;
    unsigned short k = v->mKindField;
    if (k == 0xa || k == 0x10) {
        if ((v->mFlagsField & 0x30) != 0)
            p = *(void**)v;
        else
            p = (void*)((k != 0) ? (unsigned int)v : 0);
    } else {
        p = (void*)&g_variantDefaultInt_15d1164;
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
void FUN_00e28920(float position, unsigned int* weights, int* pIndex, unsigned int* pRest, float* pFraction)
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
void cPropertyDoc_s00e2_82d0::DtorBody()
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
void FUN_00e28b20(void* p1, Variant_s00e2_82d0* p2, Variant_s00e2_82d0* p3, Variant_s00e2_82d0* p4, float p5)
{
    if (p1 == 0)
        return;

    unsigned int value2 = *GetVariantIntPtr_00e28(p2);

    float f3;
    {
        unsigned short k = p3->mKindField;
        float* p;
        if (k == 0xd || k == 0x10) {
            if ((p3->mFlagsField & 0x30) != 0) {
                p = *(float**)p3;
            } else {
                if ((int)p3 & 1)
                    p = (float*)((k != 0) ? (unsigned int)p3 : 0);
                else
                    p = (float*)((k != 0) ? (unsigned int)p3 : 0);
            }
        } else {
            p = &g_variantDefaultFloat_15d1168;
        }
        f3 = *p;
    }

    float f4;
    {
        unsigned short k = p4->mKindField;
        float* p;
        if (k == 0xd || k == 0x10) {
            if ((p4->mFlagsField & 0x30) != 0)
                p = *(float**)p4;
            else
                p = (float*)((k != 0) ? (unsigned int)p4 : 0);
        } else {
            p = &g_variantDefaultFloat_15d1168;
        }
        f4 = *p;
    }

    ((cUIPropTarget_s00e2_82d0*)p1)->SetStyleFloatInt((f4 - f3) * p5 + f3, value2);
}

// @ 0x00e28be0
void FUN_00e28be0(void* p1, Variant_s00e2_82d0* p2, Variant_s00e2_82d0* p3)
{
    if (p1 == 0)
        return;

    unsigned int uValue = *GetVariantIntPtr_00e28(p2);

    float f = ((cUIPropTarget_s00e2_82d0*)p1)->GetStyleFloat(uValue);
    p3->SetFloatValue(&f);
}

// @ 0x00e28c40
void FUN_00e28c40(void* p1, Variant_s00e2_82d0* p2, Variant_s00e2_82d0* p3, Variant_s00e2_82d0* p4, float p5)
{
    if (p1 == 0)
        return;

    unsigned int value2 = *GetVariantIntPtr_00e28(p2);
    unsigned int value3 = *GetVariantIntPtr_00e28(p3);
    const unsigned int* pValue4 = GetVariantIntPtr_00e28(p4);
    unsigned int uCol = Color_Lerp(value3, *pValue4, p5);
    ColorRGB_s00e28c40 rgb;
    rgb = UnpackRGB_00e28c40(uCol);
    ((cUIPropTarget_s00e2_82d0*)p1)->SetStyleColor(&rgb, value2, 3);
}

// @ 0x00e28d60
void FUN_00e28d60(void* p1, Variant_s00e2_82d0* p2, Variant_s00e2_82d0* p3)
{
    if (p1 == 0)
        return;

    unsigned int uValue = *GetVariantIntPtr_00e28(p2);

    Vec3_s00e2_82d0* pv = ((cUIPropTarget_s00e2_82d0*)p1)->GetStyleColorVec(uValue);
    Vec3_s00e2_82d0 rgb;
    rgb.x = pv->x;
    rgb.y = pv->y;
    rgb.z = pv->z;
    unsigned int uCol = ColorRGBToU32(&rgb);
    p3->SetIntValue(&uCol);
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

    ColorRGB leftShade   = gLevelShades[0].mValue;
    ColorRGB fadeShade   = gLevelShades[1].mValue;
    ColorRGB deltaShade  = gLevelShades[2].mValue;
    ColorRGB deltaShade2 = gLevelShades[3].mValue;
    ColorRGB middleShade = gLevelShades[4].mValue;
    ColorRGB rightShade  = gLevelShades[5].mValue;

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
            WString_sprintf(&cmd,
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
                cAnimation sequenceAnim = SPUICreateAnimationSequence(&sequence);
                {
                    Variant vIndex;
                    vIndex = index;
                    unsigned int color = ColorRGBToU32(fadeShade);
                    Variant vColor;
                    vColor = color;
                    Variant vNone;
                    sequence->AppendAnimation(
                        SPUICreateObjectAnimation(material, vColor, ProgressBar_SetColorParam, ProgressBar_GetColorParam,
                            SPUICreateAnimationTimerInterpolation(startTime, gShadeFadeDuration, kInterpolationLinear),
                            vIndex, vNone, 0),
                        material, 10);
                }
                {
                    Variant vIndex;
                    vIndex = index;
                    unsigned int color = ColorRGBToU32(leftShade);
                    Variant vColor;
                    vColor = color;
                    Variant vNone;
                    sequence->AppendAnimation(
                        SPUICreateObjectAnimation(material, vColor, ProgressBar_SetColorParam, ProgressBar_GetColorParam,
                            SPUICreateAnimationTimerInterpolation(startTime + gShadeSecondDelay, gShadeSecondDuration,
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
                    SPUICreateObjectAnimation(material, vValue, ProgressBar_SetFloatParam, ProgressBar_GetFloatParam,
                        SPUICreateAnimationTimerRamp(gBoundaryRampDuration, 0.0f, 0.0f), vIndex, vNone, 0),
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
                    SPUICreateObjectAnimation(material, vValue, ProgressBar_SetFloatParam, ProgressBar_GetFloatParam,
                        SPUICreateAnimationTimerRamp(gBoundaryRampDuration, 0.0f, 0.0f), vIndex, vNone, 0),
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
                SPUICreateObjectAnimation(material, vValue, ProgressBar_SetFloatParam, ProgressBar_GetFloatParam,
                    SPUICreateAnimationTimerRamp(gBoundaryRampDuration, 0.0f, 0.0f), vIndex, vNone, 0),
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
        IRefCount* old = mTuningProps;
        mTuningProps = 0;
        old->Release();
    }
    if (pm->GetPropertyList(0x5c770db7, &mTuningProps))
        gPropertyListCopier.do_copy(mTuningProps);

    mpAnimator = new ("UI/cUINewProgressBar/ProgressCursorAnimator", 0, 0, 0, 0) cSPUIAnimator_s00e2_9c80;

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
            UpdateLevelWindows(level, 0.0f, levelArea2[0], width, true);
        }
    }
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
            cSPUIAnimationSequence_s00e2_9c80* seq;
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
                cTribe_s00e2_9c80* tribe = NounManager()->GetPlayerTribe();
                if (tribe)
                    symbol[0] = tribe->GetCurrencySymbol();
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
            text.assign(buffer, buffer + (end - buffer));
            window->SetCaption(text.c_str());

            IWindow_s00e2_9c80* child = window->FindChildByID(0xf15f4bd);
            if (child) {
                const float* rect = window->GetArea();
                float height = rect[3] - rect[1];
                child->SetFlag(0);
                window->SetSize(rect[2] - rect[0], height);
            }

            cAnimation_s00e2_9c80 anim = SPUICreateAnimationSequence(&seq);
            seq->AppendAnimation(SPUICreateWindowAnimationTargetScale(window, gCaptionScaleFrom, elapsed, gCaptionScaleDuration, 0), window, 2);
            seq->AppendAnimation(SPUICreateWindowAnimationTargetScale(window, 1.0f, gCaptionSettleDelay + elapsed, gCaptionSettleDuration, 0), window, 3);
            mpAnimator->AddAnimation(anim, window, 6);

            const TunedShade& shade = (amount < mCachedIntProgress) ? gShadeDecrease : gShadeIncrease;
            uint32_t color = shade.mValue;
            anim = SPUICreateAnimationSequence(&seq);
            seq->AppendAnimation(SPUICreateWindowAnimationTargetShade(window, color, elapsed, gCaptionShadeDuration, 0), window, 4);
            seq->AppendAnimation(SPUICreateWindowAnimationTargetShade(window, 0xffffffff, gCaptionShadeFadeDelay + elapsed, gCaptionShadeFadeDuration, 0), window, 5);
            mpAnimator->AddAnimation(anim, window, 7);
        }
        mCachedIntProgress = amount;
    }

    if (progress != mfCachedProgress) {
        unsigned int level;
        unsigned int frame;
        float fraction;
        GetLevelAndFrame(progress, mNumFramesPerLevel, &level, &frame, &fraction);

        IWindow_s00e2_9c80* levelWindow = mGlobalUILayout->FindWindowByID(level + 0x51b54c0, true);
        if (levelWindow) {
            const float* levelRect = levelWindow->GetArea();
            IWindow_s00e2_9c80* marker = mGlobalUILayout->FindWindowByID(0x51b5168, true);
            if (marker) {
                const float* markerRect = marker->GetArea();
                float markerX = (levelRect[2] - levelRect[0]) * fraction + levelRect[0];
                float markerY = markerRect[1];
                mpAnimator->RemoveAnimation(marker, (unsigned int)-1);
                mpAnimator->AddAnimation(SPUICreateWindowAnimationTargetPosition(marker, markerX, markerY, elapsed, gMarkerMoveDuration, 0), marker, 1);

                cSPUIAnimationSequence_s00e2_9c80* seq;
                cAnimation_s00e2_9c80 anim = SPUICreateAnimationSequence(&seq);
                seq->AppendAnimation(SPUICreateWindowAnimationTargetScale(marker, gMarkerScaleFrom, elapsed, gMarkerScaleDuration, 0), marker, 2);
                seq->AppendAnimation(SPUICreateWindowAnimationTargetScale(marker, 1.0f, gMarkerSettleDelay + elapsed, gMarkerSettleDuration, 0), marker, 3);
                mpAnimator->AddAnimation(anim, marker, 6);
            }
            IWindow_s00e2_9c80* fillWindow = mGlobalUILayout->FindWindowByID(0x51b7e48, true);
            if (fillWindow) {
                const float* fillRect = fillWindow->GetArea();
                float offset = (levelRect[2] - levelRect[0]) * ((float)frame / (float)mNumFramesPerLevel[level]) + levelRect[0];
                if (frame != mCachedFrame) {
                    levelWindow->SetShadeColor(gFillShade);
                    mpAnimator->AddAnimation(SPUICreateWindowAnimationTargetOscillatingFill(levelWindow, -1, gFillOscAmplitude, elapsed, gFillOscDuration), levelWindow, 4);
                    mCachedFrame = frame;
                }
                UpdateLevelWindows(levelWindow, fraction, offset, fillRect[2] - fillRect[0], progress > mfCachedProgress);
            }
        }

        SoundSet sound;
        if (mfCachedProgress > progress) {
            sound.mId = gSoundBackward.mId;
            sound.mB = gSoundBackward.mB;
            sound.mC = gSoundBackward.mC;
        } else {
            sound.mId = gSoundForward.mId;
            sound.mB = gSoundForward.mB;
            sound.mC = gSoundForward.mC;
        }
        IAudioSystem* audio = GetSystemAT();
        KillSetiEffects(sound.mId, audio ? audio->Slot20() : 0);
        mfCachedProgress = progress;
        mCachedLevel = level;
    }
}
}  // namespace SP
