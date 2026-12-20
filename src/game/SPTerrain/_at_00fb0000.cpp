// src/game/SPTerrain/_at_00fb0000.cpp -- terrain sphere quad helpers migrated from
// match/slices.  Every function keeps its `// @ 0x<va>` marker.
#include <math.h>
#include <string.h>
#include "sse_helpers.h"

// Functions whose source lives in other slices (kept as markers until moved):
// @ 0x00fb05e0
// @ 0x00fb0650
// @ 0x00fb06b0
// @ 0x00fb0730
// @ 0x00fb0bd0
// @ 0x00fb0d20
// @ 0x00fb1c10
// @ 0x00fb2290
// @ 0x00fb2400
// @ 0x00fb2550
// @ 0x00fb29f0
// @ 0x00fb2a40
// @ 0x00fb2ac0
// @ 0x00fb2ca0
// @ 0x00fb2e70
// @ 0x00fb3040
// @ 0x00fb3240
// @ 0x00fb3320
// @ 0x00fb3430
// @ 0x00fb3660
// @ 0x00fb37d0
// @ 0x00fb3880
// @ 0x00fb39b0
// @ 0x00fb3e20
// @ 0x00fb4340
// @ 0x00fb4a50
// @ 0x00fb4c10
// @ 0x00fb4c90
// @ 0x00fb4e10
// @ 0x00fb5090
// @ 0x00fb50d0
// @ 0x00fb6630
// @ 0x00fb66d0
// @ 0x00fb6850
// @ 0x00fb6cd0
// @ 0x00fb6e00
// @ 0x00fb6fb0
// @ 0x00fb71c0
// @ 0x00fb73d0
// @ 0x00fb7530
// @ 0x00fb75b0
// @ 0x00fb7640
// @ 0x00fb7720
// @ 0x00fb77b0
// @ 0x00fb78f0

typedef unsigned int uint;

// Animation keys and the vectors that hold them.
struct CurveKey { float m_time; float m_value; };
struct CurveKeys
{
    CurveKey* m_begin;
    CurveKey* m_end;
    int size() const { return (int)(m_end - m_begin); }
    const CurveKey& operator[](int i) const { return m_begin[i]; }
};
struct RangeValue
{
    float m_low;
    float m_high;
    RangeValue() {}
    RangeValue(float low, float high) : m_low(low), m_high(high) {}
};
struct RangeKey { float m_time; RangeValue m_value; };
struct RangeKeys
{
    RangeKey* m_begin;
    RangeKey* m_end;
    int size() const { return (int)(m_end - m_begin); }
    const RangeKey& operator[](int i) const { return m_begin[i]; }
};


// ---------------------------------------------------------------- masked externs
int*   __cdecl FUN_0067dd60(void);                  // 0x0067dd60 (singleton accessor, returns the object)
void   __cdecl GetImageResource(int res);           // 0x00576650 GetImageResource
double __cdecl FUN_00fb9870(void* p, float v);      // 0x00fb9870
void   __cdecl FUN_00f47380(void* p);               // 0x00f47380 ??3@YAXPAX@Z  (operator delete)
double __fastcall FUN_00fb88d0(int param_1);        // 0x00fb88d0 (__thiscall, returns a double in st(0))

// The three coordinate args are passed as one 12-byte by-value aggregate --
// the caller reserves them with a single `sub esp,0xc` and three dword stores,
// which is what MSVC emits for a by-value struct, not for three separate ints.
struct Arg12 { int a, b, c; };

// Virtual manager: the call at vtable+0x1c (slot 7) takes (Arg12, int) with `this` in ecx.
struct ITextureMgr {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7(Arg12 s, int z);
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual void v13(void* o);
};

// Resource owner: GetImageResource is a __thiscall member (this in ecx).
struct IResOwner { bool GetImageResource(int res); };

// Terrain sphere / scale hooks (both reached with `this` in ecx).
struct CTerrainSphere { void Relevel(int a, int b); };
struct CScaleObj { void SetScale(float v); };
namespace SP { void* App(void); }

// Glyph/atlas lock interface reached through the first dword of the object at +0x328.
struct IFont {
    int  Lock(int a, int b, int* buf);      // __thiscall (this in ecx)
    void Unlock(int* buf);                  // __thiscall (this in ecx)
};

// @ 0x00fb9aa0 -- FUN_00fb9aa0
// (1.0f - f2c) passed to the helper at +0x128, scaled by the float at (*(this+4))+0x38.
double __fastcall FUN_00fb9aa0(int param_1) {
    return FUN_00fb9870((void*)(param_1 + 0x128), 1.0f - *(float*)(param_1 + 0x2c)) *
           *(float*)(*(int*)(param_1 + 4) + 0x38);
}

// @ 0x00fb9870 -- FUN_00fb9870
// Piecewise-linear lookup over an array of (x, value) float pairs: clamp to the
// first/last entry, else find the bracketing pair and lerp.
double __cdecl FUN_00fb9870(void* p, float time)
{
    void* const& address = p;
    const CurveKeys& keys = *(const CurveKeys*)address;
    const int count = keys.size();
    float from = 0.0f;
    float to = 0.0f;
    float t = 0.0f;
    if (count != 0) {
        if (time <= keys[0].m_time)
            return keys[0].m_value;
        if (time >= keys[count - 1].m_time)
            return keys[count - 1].m_value;
        for (int i = 0; i < count - 1; ++i) {
            if (time >= keys[i].m_time && time < keys[i + 1].m_time) {
                from = keys[i].m_value;
                to = keys[i + 1].m_value;
                t = (time - keys[i].m_time) / (keys[i + 1].m_time - keys[i].m_time);
                break;
            }
        }
    }
    return from + (to - from) * t;
}

// @ 0x00fb9f40 -- FUN_00fb9f40
// Releases the seven 0x14-byte-strided allocations (each preceded by a refcount dword).
struct SubObj_00fb9f40 {
    char* p;
    int pad[4];
    __forceinline ~SubObj_00fb9f40() {
        if (p != 0 && *(int*)(p - 4) != 0) FUN_00f47380(p);
    }
};
struct Obj_00fb9f40 {
    char pad[0x14];
    SubObj_00fb9f40 arr[4];
    SubObj_00fb9f40 m4;
    SubObj_00fb9f40 m5;
    SubObj_00fb9f40 m6;
    __forceinline ~Obj_00fb9f40() {}
};
void __fastcall FUN_00fb9f40(int param_1) {
    ((Obj_00fb9f40*)param_1)->Obj_00fb9f40::~Obj_00fb9f40();
}

// @ 0x00fb9e70 -- FUN_00fb9e70
// Samples one glyph-atlas texel: floor() the glyph metric, scale the arg to 0..255,
// read the alpha byte of the atlas entry, lerp then normalize to 0..1.
double __fastcall FUN_00fb9e70(int param_1, float param_2) {
    int* o = *(int**)(param_1 + 0x328);
    if ((*(unsigned char*)((char*)o + 4) & 1) == 0) {
        ITextureMgr* mgr = (ITextureMgr*)FUN_0067dd60();
        mgr->v13(o);
    }
    IFont* font = (IFont*)*(int*)o;
    float f = (float)FUN_00fb88d0(param_1);
    int i = SseFloorToInt(f);
    int j = SseRoundToInt(param_2 * 255.0f);
    int buf[7];
    float result = 0.0f;
    if (font->Lock(1, 0, buf) != 0) {
        result = (float)*(unsigned char*)((char*)buf[0] + (((j << 8) + i) << 2) + 3) * (f - (float)i) * 0.003921569f;
        font->Unlock(buf);
    }
    return result;
}

extern "C" float g_015b15d4[2];
struct Anchor_s00fb_9420 {
    float x, y;
    Anchor_s00fb_9420() {}
    Anchor_s00fb_9420(float ax, float ay) : x(ax), y(ay) {}
    Anchor_s00fb_9420& operator=(const Anchor_s00fb_9420& other) { x = other.x; y = other.y; return *this; }
};
static __forceinline Anchor_s00fb_9420 operator+(const Anchor_s00fb_9420& a, const Anchor_s00fb_9420& b) { return Anchor_s00fb_9420(a.x + b.x, a.y + b.y); }
static __forceinline Anchor_s00fb_9420 operator*(const Anchor_s00fb_9420& a, float s) { return Anchor_s00fb_9420(a.x * s, a.y * s); }
struct Cache_s00fb_9420 {
    void** mpSphere;
    void* mpScale;
    char mPad08[0x10];
    float mValue;
    char mPad1c[0x600 - 0x1c];
    float mTime;
    float mCachedValue;
    Anchor_s00fb_9420 mAnchor;
};
// @ 0x00fb9420 -- FUN_00fb9420
// Caches (time, value) and the normalized screen-space anchor, then re-scales the
// terrain sphere when the time delta is significant.
void __fastcall FUN_00fb9420(int param_1, int junk, float param_2, float param_3, float* param_4) {
    Cache_s00fb_9420* const cache = (Cache_s00fb_9420*)param_1;
    if (cache->mCachedValue != param_2 || cache->mTime == -1.0f) {
        cache->mTime = param_3;
        cache->mCachedValue = param_2;
        cache->mAnchor = (*(const Anchor_s00fb_9420*)param_4 + *(const Anchor_s00fb_9420*)g_015b15d4) * 0.5f;
        if (fabsf(cache->mValue - param_2) >= 0.001f) {
            cache->mValue = param_2;
            ((CScaleObj*)cache->mpScale)->SetScale(param_2 * 2.0f - 1.0f);
            (*(void(__thiscall**)(void*, int))((char*)*cache->mpSphere + 0x48))(cache->mpSphere, 10);
            ((CTerrainSphere*)cache->mpSphere)->Relevel(0, 1);
        }
    }
}

// @ 0x00fb9500 -- FUN_00fb9500// Picks the colour keyed by the current animation time out of a 4-byte-per-entry
// table, or falls back to the plain tint when the editor/preview override applies.
void __fastcall FUN_00fb9500(int param_1, int junk, char param_2) {
    if (*(char*)(param_1 + 0x264) == 0) {
        int* app = (int*)SP::App();
        int r = (*(int(__thiscall**)(int*))(*(int*)app + 0x38))(app);
        if (r != 0x1654c10 || param_2 != 0) {
            int n = *(int*)(*(int*)(param_1 + 500) + 0x1c) - 1;
            float f = (float)(unsigned)n * *(float*)(param_1 + 0x30);
            int i = (int)f;
            if (f < (float)i) i--;
            unsigned char* p = (unsigned char*)(*(int*)(*(int*)(param_1 + 500) + 0x28) + i * 4);
            *(float*)(param_1 + 0x434) = (float)p[0] * *(float*)0x13eecd4;
            *(float*)(param_1 + 0x430) = (float)p[1] * *(float*)0x13eecd4;
            *(float*)(param_1 + 0x42c) = (float)p[2] * *(float*)0x13eecd4;
            *(float*)(param_1 + 0x438) = (float)p[3] * *(float*)0x13eecd4;
            return;
        }
    }
    *(float*)(param_1 + 0x42c) = *(float*)(param_1 + 0x280);
    *(float*)(param_1 + 0x430) = *(float*)(param_1 + 0x284);
    *(float*)(param_1 + 0x438) = 1.0f;
    *(float*)(param_1 + 0x434) = *(float*)(param_1 + 0x288);
}

// 12-byte animation key: time + two ramp values.
struct Key3 { float t, a, b; };

// @ 0x00fb9610 -- FUN_00fb9610
// Samples the key table at (param_1 + 0x158 + param_4 * 0x14) for time param_3,
// writing the interpolated pair through param_2 and returning it.
float* __fastcall FUN_00fb9610(int param_1, int junk, float* param_2, float param_3, int param_4) {
    int* vec = (int*)(param_1 + 0x158 + param_4 * 0x14);
    unsigned n = (vec[1] - vec[0]) / 12;
    *param_2 = 1.0f;
    param_2[1] = 1.0f;
    if (n != 0) {
        Key3* base = (Key3*)vec[0];
        Key3* p = base;
        float f = 0.0f;
        unsigned i = 0;
        float t, a, b;
        for (;;) {
            t = p->t;
            a = p->a;
            b = p->b;
            if (param_3 <= t) break;
            if (i == n - 1) {
                *param_2 = a;
                param_2[1] = b;
            }
            i++;
            p++;
            if (n <= i) return param_2;
        }
        float la = a;
        float lb = b;
        if (i != 0) {
            f = (param_3 - base[i - 1].t) / (t - base[i - 1].t);
            la = base[i - 1].a;
            lb = base[i - 1].b;
        }
        *param_2 = (a - la) * f + la;
        param_2[1] = (b - lb) * f + lb;
    }
    return param_2;
}

// @ 0x00fb9740 -- FUN_00fb9740
// Wraps a time value into a normalized [0,1) fraction and samples the same
// (x, value) ramp table as FUN_00fb9870, clamping outside the key range.
double __fastcall FUN_00fb9740(int param_1, int, float time)
{
    time *= 0.016666668f;
    time *= 0.016666668f;
    time *= 0.041666668f;
    time = (time - (float)SseTruncToInt(time)) * 24.0f;
    const CurveKeys& keys = *(const CurveKeys*)(param_1 + 0x1a8);
    const int count = keys.size();
    float from = 1.0f;
    float to = 1.0f;
    float t = 0.0f;
    if (count != 0) {
        if (time < keys[0].m_time || time >= keys[count - 1].m_time) {
            from = keys[count - 1].m_value;
            to = keys[0].m_value;
            t = (time - keys[count - 1].m_time) / (keys[0].m_time - keys[count - 1].m_time);
        } else {
            for (int i = 0; i < count - 1; ++i) {
                if (time >= keys[i].m_time && time < keys[i + 1].m_time) {
                    from = keys[i].m_value;
                    to = keys[i + 1].m_value;
                    t = (time - keys[i].m_time) / (keys[i + 1].m_time - keys[i].m_time);
                    break;
                }
            }
        }
    }
    return from + (to - from) * t;
}

// @ 0x00fb9950 -- FUN_00fb9950
// Samples a 12-byte-stride (time, valueA, valueB) key table for time param_3 and
// writes the interpolated pair through param_1; clamps to the end keys.
void __cdecl FUN_00fb9950(float* param_1, int* param_2, float param_3) {
    float f = 0.0f;
    float* p = (float*)*param_2;
    int n = (param_2[1] - (int)p) / 12;
    float local_8 = 0.0f;
    float local_4 = 0.0f;
    float local_10 = 0.0f;
    float local_c = 0.0f;
    if (n != 0) {
        if (param_3 <= p[0]) {
            *param_1 = p[1];
            param_1[1] = p[2];
            return;
        }
        if (p[n * 3 - 3] <= param_3) {
            *param_1 = p[n * 3 - 2];
            param_1[1] = p[n * 3 - 1];
            return;
        }
        int i = 0;
        float* q = p;
        if (0 < n - 1) {
            do {
                if (q[0] <= param_3 && param_3 < q[3]) {
                    float* r = p + i * 3;
                    local_8 = r[1];
                    local_4 = r[2];
                    local_10 = r[4];
                    local_c = r[5];
                    f = (param_3 - r[0]) / (p[i * 3 + 3] - r[0]);
                    break;
                }
                i++;
                q += 3;
            } while (i < n - 1);
        }
    }
    *param_1 = (local_10 - local_8) * f + local_8;
    param_1[1] = (local_c - local_4) * f + local_4;
}

// Four-way phase blend of four 4-float colours (stride 0x10) by the phase float at +0x30:
// one colour weight is 1 per quarter-phase band, built with Vector4 * float and Vector4 + Vector4.
struct PhaseCol4 { float r, g, b, a; };
static inline PhaseCol4 operator*(const PhaseCol4& c, float s)
{
    PhaseCol4 o;
    o.r = c.r * s;
    o.g = c.g * s;
    o.b = c.b * s;
    o.a = c.a * s;
    return o;
}
static inline PhaseCol4 operator+(const PhaseCol4& x, const PhaseCol4& y)
{
    PhaseCol4 o;
    o.r = x.r + y.r;
    o.g = x.g + y.g;
    o.b = x.b + y.b;
    o.a = x.a + y.a;
    return o;
}
static __forceinline void PhaseBlend(float f, const PhaseCol4* c, float* out)
{
    const float w3 = (f <= 0.125f) ? 1.0f : 0.0f;
    const float w0 = ((f > 0.125f && f <= 0.375f) || (f > 0.625f && f <= 0.875f)) ? 1.0f : 0.0f;
    const float w1 = (f > 0.375f && f <= 0.625f) ? 1.0f : 0.0f;
    float w2 = 0.0f;
    if (f > 0.875f)
        w2 = 1.0f;
    const PhaseCol4 r = c[2] * w3 + c[0] * w0 + c[1] * w1 + c[3] * w2;
    out[0] = r.r;
    out[1] = r.g;
    out[2] = r.b;
    out[3] = r.a;
}

// @ 0x00fb9ad0 -- FUN_00fb9ad0
void __fastcall FUN_00fb9ad0(int param_1, int junk, float* param_2) {
    PhaseBlend(*(float*)(param_1 + 0x30), (const PhaseCol4*)(param_1 + 0x50c), param_2);
}

// @ 0x00fb9ca0 -- FUN_00fb9ca0
// Same blend for the second colour row (0x54c/0x55c/0x56c/0x57c).
void __fastcall FUN_00fb9ca0(int param_1, int junk, float* param_2) {
    PhaseBlend(*(float*)(param_1 + 0x30), (const PhaseCol4*)(param_1 + 0x54c), param_2);
}

struct RefVtbl {
    void* v00;                                              // +0x00
    void (__fastcall *v04)(void* self);                     // +0x04  release
};
struct RefIface {
    RefVtbl* mpVtbl;                                        // +0x00
};
struct RefTarget {
    void* mField00;                                         // +0x00
    void* mField04;                                         // +0x04
    int   mRefCount;                                        // +0x08
};

struct TerrainResources {
    RefTarget* mpRef00;    // +0x00
    RefTarget* mpRef04;    // +0x04
    RefTarget* mpRef08;    // +0x08
    RefTarget* mpRef0C;    // +0x0c
    RefTarget* mpRef10;    // +0x10
    RefTarget* mpRef14;    // +0x14
    RefTarget* mpRef18;    // +0x18
    RefTarget* mpRef1C;    // +0x1c
    RefTarget* mpRef20;    // +0x20
    RefTarget* mpRef24;    // +0x24
    RefTarget* mpRef28;    // +0x28
    RefTarget* mpRef2C;    // +0x2c
    RefTarget* mpRef30;    // +0x30
    RefTarget* mpRef34;    // +0x34
    RefIface*  mpIface38;  // +0x38
    RefIface*  mpIface3C;  // +0x3c
    RefIface*  mpIface40;  // +0x40
    RefIface*  mpIface44;  // +0x44
    RefIface*  mpIface48;  // +0x48
    RefIface*  mpIface4C;  // +0x4c
    RefIface*  mpIface50;  // +0x50
    RefIface*  mpIface54;  // +0x54
};

// Drop one intrusive reference: decrement, but keep the count at least 1
// unless it was already 0 (mirrors the shipped lock-xadd sequence).
static __forceinline void release_ref(RefTarget* p)
{
    if (p == 0)
        return;
    int left = p->mRefCount - 1;
    p->mRefCount = left;
    if (left < 1)
        p->mRefCount = left + 1;
}

// @ 0x00fb9fc0
// Release the eight interface pointers at +0x38..+0x54 through vtable slot 1,
// then drop the fourteen intrusive references at +0x00..+0x34.
void __fastcall FUN_00fb9fc0(TerrainResources* self)
{
    if (self->mpIface54 != 0)
        self->mpIface54->mpVtbl->v04(self->mpIface54);
    if (self->mpIface50 != 0)
        self->mpIface50->mpVtbl->v04(self->mpIface50);
    if (self->mpIface4C != 0)
        self->mpIface4C->mpVtbl->v04(self->mpIface4C);
    if (self->mpIface48 != 0)
        self->mpIface48->mpVtbl->v04(self->mpIface48);
    if (self->mpIface44 != 0)
        self->mpIface44->mpVtbl->v04(self->mpIface44);
    if (self->mpIface40 != 0)
        self->mpIface40->mpVtbl->v04(self->mpIface40);
    if (self->mpIface3C != 0)
        self->mpIface3C->mpVtbl->v04(self->mpIface3C);
    if (self->mpIface38 != 0)
        self->mpIface38->mpVtbl->v04(self->mpIface38);

    release_ref(self->mpRef34);
    release_ref(self->mpRef30);
    release_ref(self->mpRef2C);
    release_ref(self->mpRef28);
    release_ref(self->mpRef24);
    release_ref(self->mpRef20);
    release_ref(self->mpRef1C);
    release_ref(self->mpRef18);
    release_ref(self->mpRef14);
    release_ref(self->mpRef10);
    release_ref(self->mpRef0C);
    release_ref(self->mpRef08);
    release_ref(self->mpRef04);
    release_ref(self->mpRef00);
}
