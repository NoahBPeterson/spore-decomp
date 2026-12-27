// src/game/Spui/SPUIBehaviorWinInterpolator.cpp -- migrated from slice(s) s007fed20 by tools/migrate/rewrite.py
// Object file: Spui/SPUIBehaviorWinInterpolator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <cstddef>
#include <math.h>

namespace EA { namespace UTFWin { namespace Color {
unsigned int Lerp(unsigned int c1, unsigned int c2, float t);   // 0x007f5eb0
} } }

// ---- items of slice s007fed20 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* VCallR(void* o, int off) {
    return ((void*(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline void VCallV(void* o, int off) {
    ((void(__thiscall*)(void*))(*(void**)((char*)*(void**)o + off)))(o);
}
inline void VCallI1(void* o, int off, int a) {
    ((void(__thiscall*)(void*, int))(*(void**)((char*)*(void**)o + off)))(o, a);
}
struct ShadeColor {
    char pad0[0xc];
    char mbFrom;          // +0xc
    char mbUseWin;        // +0xd
    char padE[2];         // +0xe
    void* mpWindow;       // +0x10
    unsigned mColorTo;    // +0x14
    unsigned mColorFrom;  // +0x18
    void Init(unsigned from, unsigned to);      // @ 0x007ff5d0
    void CopyFromWindow();                      // @ 0x007ff600
    void Apply(float t, int a);                 // @ 0x007ff570
};
struct Mat4 { void Scale(const float* v); };     // 0x0095ea30
struct Scale {
    char pad0[0xc];
    char mbFrom;      // +0xc
    char mbUseWin;    // +0xd
    char padE[2];     // +0xe
    void* mpWindow;   // +0x10
    float mScale;     // +0x14
    float mScaleTo;   // +0x18
    float mScaleFrom; // +0x1c
    bool mbInit;      // +0x20
    void Set(float from, float to);   // @ 0x007ff690
    void Set2(float v);               // @ 0x007ff6b0
    void SetDefault();                // @ 0x007ff6d0
    void Apply(float t, Mat4* a);     // @ 0x007ff7c0
};
// ---- items of slice s007fed20 end

// @ 0x007ff570
void ShadeColor::Apply(float t, int a)
{
    if (mpWindow && a == 0) {
        if (mbUseWin && !mbFrom) {
            VCallV(this, 0x28);
            mbFrom = 1;
        }
        void* w = mpWindow;
        void** vt = *(void***)w;
        unsigned c = EA::UTFWin::Color::Lerp(mColorFrom, mColorTo, t);
        ((void(__thiscall*)(void*, int))vt[0x5c / 4])(w, (int)c);
    }
}

// @ 0x007ff5d0
void ShadeColor::Init(unsigned from, unsigned to)
{
    mColorFrom = from;
    mColorTo = to;
    mbUseWin = 0;
}

// @ 0x007ff600
void ShadeColor::CopyFromWindow()
{
    void* w = *(void**)((char*)this + 0x10);
    mColorFrom = (unsigned)(intptr_t)VCallR(w, 0x30);
}

extern "C" char g_141642c[];   // cSPUIBehaviorWinInterpolatorScale vtable
extern "C" char g_14163e8[];   // its ref-count base vtable
struct ValueInterpolatorObj { void* Base2Init(); };   // 0x007fba00
class cSPUIBehaviorWinInterpolatorScale {
public:
    cSPUIBehaviorWinInterpolatorScale();
    void* mpVtable;           // +0x00
    void* mpRefCountVtable;   // +0x04
    char pad8[4];
    char mbFrom;              // +0x0c
    char mbUseWin;            // +0x0d
    char padE[0x18 - 0xe];
    float mScaleTo;           // +0x18
    float mScaleFrom;         // +0x1c
    bool mbInit;              // +0x20
};

// @ 0x007ff620
cSPUIBehaviorWinInterpolatorScale::cSPUIBehaviorWinInterpolatorScale()
{
    ((ValueInterpolatorObj*)this)->Base2Init();
    mbFrom = 0;
    mbInit = 0;
    mbUseWin = 1;
    mpVtable = g_141642c;
    mpRefCountVtable = g_14163e8;
    mScaleTo = 1.0f;
    mScaleFrom = 1.0f;
}

// @ 0x007ff690
void Scale::Set(float from, float to)
{
    mScaleFrom = from;
    mScaleTo = to;
    mbUseWin = 0;
}

// @ 0x007ff6b0
void Scale::Set2(float v)
{
    mScaleTo = v;
    mbUseWin = 1;
}

// @ 0x007ff6d0
void Scale::SetDefault()
{
    mScaleFrom = 1.0f;
}

// @ 0x007ff7c0
void Scale::Apply(float t, Mat4* a)
{
    if (!mpWindow) return;
    if (a != 0) {
        if (mbInit) {
            float tmp[3];
            tmp[0] = mScale;
            tmp[1] = mScale;
            tmp[2] = 1.0f;
            a->Scale(tmp);
        }
        return;
    }
    mbInit = true;
    if (mbUseWin && !mbFrom) {
        VCallV(this, 0x28);
        mbFrom = 1;
    }
    VCallV(mpWindow, 0x98);
    float v = (1.0f - t) * mScaleFrom + mScaleTo * t;
    mScale = v;
    if (fabsf(v) < 0.03f) { mScale = 0.03f; return; }
    if (fabsf(1.0f - v) < 0.03f) mScale = 1.0f;
}
