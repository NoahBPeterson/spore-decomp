// src/game/UTFSpore_Win32/_at_008a0000.cpp -- migrated from slice(s) s008a7400, s008a6430, s008a5700, s008a47f0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/_at_008a0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1432218[];

#include "game/types.h"
#include <float.h>
#include <math.h>
#include <intrin.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// unnamed retail callees and globals (address in the comment)
static const float kScale31 = 31.0f;      // 0x014321FC (31.0f)
static const float kScale63 = 63.0f;      // 0x014321F8 (63.0f)
static const float kRoundHalf = 0.5f;    // 0x01471064 (0.5f)

// ---- items of slice s008a47f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline Vector3 Load(const Vector3* a, int i) { return a[i]; }
static inline Vector3 Scale(const Vector3& a, float s) { Vector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline Vector3 AddScaled(const Vector3& a, const Vector3& p, float s) { Vector3 r; r.x = p.x * s + a.x; r.y = p.y * s + a.y; r.z = p.z * s + a.z; return r; }
static inline Vector3 Sub(const Vector3& a, float x, float y, float z) { Vector3 r; r.x = a.x - x; r.y = a.y - y; r.z = a.z - z; return r; }
// ---- items of slice s008a47f0 end

// ---- items of slice s008a5700 begin (TODO(rewrite): local stubs, replace by canonical classes)
class Vec3_s008a_5700 {
public:
    typedef Vec3_s008a_5700 const& Arg;
    Vec3_s008a_5700() {}
    explicit Vec3_s008a_5700(float s) { m_x = s; m_y = s; m_z = s; }
    Vec3_s008a_5700(float x, float y, float z) { m_x = x; m_y = y; m_z = z; }
    float X() const { return m_x; }
    float Y() const { return m_y; }
    float Z() const { return m_z; }
    Vec3_s008a_5700& operator+=(Arg v) { m_x += v.m_x; m_y += v.m_y; m_z += v.m_z; return *this; }
    Vec3_s008a_5700& operator*=(Arg v) { m_x *= v.m_x; m_y *= v.m_y; m_z *= v.m_z; return *this; }
    Vec3_s008a_5700& operator*=(float s) { m_x *= s; m_y *= s; m_z *= s; return *this; }
    friend Vec3_s008a_5700 operator+(Arg left, Arg right) { Vec3_s008a_5700 copy(left); return copy += right; }
    friend Vec3_s008a_5700 operator*(Arg left, Arg right) { Vec3_s008a_5700 copy(left); return copy *= right; }
    friend Vec3_s008a_5700 operator*(Arg left, float right) { Vec3_s008a_5700 copy(left); return copy *= right; }
    friend Vec3_s008a_5700 operator*(float left, Arg right) { Vec3_s008a_5700 copy(right); return copy *= left; }
    friend float Dot(Arg left, Arg right)
    {
        return left.m_x * right.m_x + left.m_y * right.m_y + left.m_z * right.m_z;
    }
private:
    float m_x, m_y, m_z;
};
class ColourSet {
public:
    ColourSet(unsigned char const* source, int pitch, int count);   // 0x008A5A40
    int GetCount() const { return m_count; }
    Vec3_s008a_5700 const* GetPoints() const { return m_points; }
    float const* GetWeights() const { return m_weights; }
private:
    int   m_count;
    Vec3_s008a_5700  m_points[16];
    float m_weights[16];
    int   m_remap[16];
    unsigned char m_transparent;
};
// The best pair of end points for one 8-bit value of a channel, and how far off it is.
struct EndPointPair
{
    unsigned char mStart;
    unsigned char mEnd;
    unsigned char mError;
};
struct ColorLookup
{
    EndPointPair mFits[4];               // one for each index into the block's palette
};
struct ColorRows
{
    ColorLookup const* mpRows[3];    // +0x00 red/green/blue tables, by the channel's value
};
class AxisFit
{
public:
    void Select(int count, ColorRows const* rows);   // 0x008A5700
private:
    int   m_pad0[3];                 // +0x00
    unsigned char m_color[3];        // +0x0c
    unsigned char m_pad0f;
    Vec3_s008a_5700  m_color0;                  // +0x10
    Vec3_s008a_5700  m_color1;                  // +0x1c
    unsigned char m_index;           // +0x28
    unsigned char m_pad29[3];
    int   m_error;                   // +0x2c
};
unsigned __fastcall FUN_008a4900(const float* rgb);   // 0x008A4900
class RangeFit
{
public:
    RangeFit(ColourSet const* colours);   // 0x008A5920
private:
    void* mpVtable;                   // +0x00
    ColourSet const* mpColours;       // +0x04
    int   m_pad8;
    unsigned char m_start0;           // +0x0c
    unsigned char m_start1;           // +0x0d
    unsigned char m_start2;           // +0x0e
    unsigned char m_pad0f[0x30 - 0x0f];
    int   m_error;                    // +0x30
};
// ---- items of slice s008a5700 end

// ---- items of slice s008a6430 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline const float& fmin_(const float& l, const float& r) { return (r < l) ? r : l; }
inline const float& fmax_(const float& l, const float& r) { return (l < r) ? r : l; }
class Vec3_s008a_6430 {
public:
    typedef Vec3_s008a_6430 const& Arg;
    Vec3_s008a_6430() {}
    explicit Vec3_s008a_6430(float s) { m_x = s; m_y = s; m_z = s; }
    Vec3_s008a_6430(float x, float y, float z) { m_x = x; m_y = y; m_z = z; }
    float X() const { return m_x; }
    float Y() const { return m_y; }
    float Z() const { return m_z; }
    Vec3_s008a_6430& operator+=(Arg v) { m_x += v.m_x; m_y += v.m_y; m_z += v.m_z; return *this; }
    Vec3_s008a_6430& operator-=(Arg v) { m_x -= v.m_x; m_y -= v.m_y; m_z -= v.m_z; return *this; }
    Vec3_s008a_6430& operator*=(Arg v) { m_x *= v.m_x; m_y *= v.m_y; m_z *= v.m_z; return *this; }
    Vec3_s008a_6430& operator*=(float s) { m_x *= s; m_y *= s; m_z *= s; return *this; }
    Vec3_s008a_6430& operator/=(float s) { float t = 1.0f / s; m_x *= t; m_y *= t; m_z *= t; return *this; }
    friend Vec3_s008a_6430 operator+(Arg left, Arg right) { Vec3_s008a_6430 copy(left); return copy += right; }
    friend Vec3_s008a_6430 operator-(Arg left, Arg right) { Vec3_s008a_6430 copy(left); return copy -= right; }
    friend Vec3_s008a_6430 operator*(Arg left, Arg right) { Vec3_s008a_6430 copy(left); return copy *= right; }
    friend Vec3_s008a_6430 operator*(Arg left, float right) { Vec3_s008a_6430 copy(left); return copy *= right; }
    friend Vec3_s008a_6430 operator*(float left, Arg right) { Vec3_s008a_6430 copy(right); return copy *= left; }
    friend Vec3_s008a_6430 operator/(Arg left, float right) { Vec3_s008a_6430 copy(left); return copy /= right; }
    friend Vec3_s008a_6430 Min(Arg left, Arg right)
    {
        return Vec3_s008a_6430(fmin_(left.m_x, right.m_x), fmin_(left.m_y, right.m_y), fmin_(left.m_z, right.m_z));
    }
    friend Vec3_s008a_6430 Max(Arg left, Arg right)
    {
        return Vec3_s008a_6430(fmax_(left.m_x, right.m_x), fmax_(left.m_y, right.m_y), fmax_(left.m_z, right.m_z));
    }
    friend float Dot(Arg left, Arg right)
    {
        return left.m_x * right.m_x + left.m_y * right.m_y + left.m_z * right.m_z;
    }
    friend Vec3_s008a_6430 Floor(Arg v)
    {
        return Vec3_s008a_6430((float)floor(v.m_x), (float)floor(v.m_y), (float)floor(v.m_z));
    }
private:
    float m_x, m_y, m_z;
};
struct ColorSet { int m_count; };
struct ColorFit {
    uint32_t  pad0;
    ColorSet* m_colours;   // 0x04
    uint32_t  pad1[4];     // 0x08
    Vec3_s008a_6430      m_points[37];// 0x18
    float     pad2;        // 0x1d4
    Vec3_s008a_6430      m_metric;    // 0x1d8
    float     m_alpha[16]; // 0x1e4
    float     m_beta[16];  // 0x224
    Vec3_s008a_6430      m_xxsum;     // 0x264
    float __thiscall Fit(Vec3_s008a_6430 *start, Vec3_s008a_6430 *end);
};
// ---- items of slice s008a6430 end

// ---- items of slice s008a7400 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__cdecl *ff_alloc_t)(unsigned);
typedef void  (__cdecl *ff_free_t)(void*);
typedef void* (__cdecl *ff_realloc_t)(void*, unsigned);
extern ff_alloc_t   g_ff_malloc;
extern ff_free_t    g_ff_free;
extern ff_realloc_t g_ff_realloc;
// ---- items of slice s008a7400 end

// ---- items of slice s008a3ab0 begin
struct C_008a38d0 { int FUN_008a38d0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008a39c0 { int FUN_008a39c0(unsigned int, unsigned int, unsigned int, unsigned int); };
// ---- items of slice s008a3ab0 end

// @ 0x008a3ab0
extern "C" void __fastcall FUN_008a3ab0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int v_l64[16];
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    if ((unsigned int)(t1004) < (unsigned int)(t1002)) {
        do {
            t1008 = (int)((int)&a4);
            t1009 = (int)((int)&v_l64);
            t1010 = (int)(t1006);
            t1013 = (int)((C_008a39c0*)(t1010))->FUN_008a39c0((unsigned int)(t1004), (unsigned int)(t1002), (unsigned int)(t1009), (unsigned int)(t1008));
            t1014 = (int)((int)(a4));
            t1015 = (int)(t1013);
            t1016 = (int)((int)&v_l64);
            t1017 = (int)(t1006);
            ((C_008a38d0*)(t1017))->FUN_008a38d0((unsigned int)(t1004), (unsigned int)(t1015), (unsigned int)(t1016), (unsigned int)(t1014));
            t1004 = (int)(t1004 + t1015);
        } while ((unsigned int)(t1004) < (unsigned int)(t1002));
    }
    return;
}

// ---- items of slice s008a48b0 begin
struct C_008a4710 { int FUN_008a4710(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008a47f0 { int FUN_008a47f0(unsigned int, unsigned int, unsigned int, unsigned int); };
// ---- items of slice s008a48b0 end

// @ 0x008a48b0
extern "C" void __fastcall FUN_008a48b0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1009;
    int v_l64[16];
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    t1002 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    if ((unsigned int)(t1004) < (unsigned int)(t1002)) {
        do {
            t1008 = (int)((int)&a4);
            t1009 = (int)((int)&v_l64);
            t1010 = (int)(t1006);
            t1013 = (int)((C_008a47f0*)(t1010))->FUN_008a47f0((unsigned int)(t1004), (unsigned int)(t1002), (unsigned int)(t1009), (unsigned int)(t1008));
            t1014 = (int)((int)(a4));
            t1015 = (int)(t1013);
            t1016 = (int)((int)&v_l64);
            t1017 = (int)(t1006);
            ((C_008a4710*)(t1017))->FUN_008a4710((unsigned int)(t1004), (unsigned int)(t1015), (unsigned int)(t1016), (unsigned int)(t1014));
            t1004 = (int)(t1004 + t1015);
        } while ((unsigned int)(t1004) < (unsigned int)(t1002));
    }
    return;
}

// @ 0x008a4900
unsigned __fastcall FUN_008a4900(const float* rgb)
{
    int r = (int)(rgb[0] * kScale31 + kRoundHalf);
    if (r < 0)
        r = 0;
    else if (r > 0x1f)
        r = 0x1f;

    int g = (int)(rgb[1] * kScale63 + kRoundHalf);
    if (g < 0)
        g = 0;
    else if (g > 0x3f)
        g = 0x3f;

    int b = (int)(rgb[2] * kScale31 + kRoundHalf);
    if (b < 0)
        b = 0;
    else if (b > 0x1f)
        b = 0x1f;

    return ((unsigned)(r << 6 | g) << 5) | (unsigned)b;
}

// @ 0x008a4a20
extern "C" void WeightedCovariance(float* cov, int n, const Vector3* pts, const float* w) throw(...)
{
    struct Sym3x3Local {
        float m_x[6];
        float& operator[](int i) { return m_x[i]; }
    };
    const Vec3_s008a_6430* p = reinterpret_cast<const Vec3_s008a_6430*>(pts);
    float total = 0.0f;
    Vec3_s008a_6430 centroid(0.0f);
    for (int i = 0; i < n; ++i) {
        total += w[i];
        centroid += w[i] * p[i];
    }
    centroid /= total;
    Sym3x3Local& covariance = *reinterpret_cast<Sym3x3Local*>(cov);
    for (int i = 0; i < 6; ++i) covariance[i] = 0.0f;
    for (int i = 0; i < n; ++i) {
        Vec3_s008a_6430 a = p[i] - centroid;
        Vec3_s008a_6430 b = w[i] * a;
        covariance[0] += a.X() * b.X();
        covariance[1] += a.X() * b.Y();
        covariance[2] += a.X() * b.Z();
        covariance[3] += a.Y() * b.Y();
        covariance[4] += a.Y() * b.Z();
        covariance[5] += a.Z() * b.Z();
    }
}

static inline Vec3_s008a_5700 EndPoint(int r, int g, int b)
{
    return Vec3_s008a_5700(r * (1.0f / 31.0f), g * (1.0f / 63.0f), b * (1.0f / 31.0f));
}

// Finds the end points that come closest to a block of a single color, as the squish library does it.
// @ 0x008a5700
void AxisFit::Select(int count, ColorRows const* rows)
{
    m_error = 0x7fffffff;
    for (int index = 0; index < count; ++index) {
        EndPointPair const* fits[3];
        int error = 0;
        for (int channel = 0; channel < 3; ++channel) {
            ColorLookup const* lookup = rows->mpRows[channel];
            int target = m_color[channel];
            fits[channel] = lookup[target].mFits + index;
            int diff = fits[channel]->mError;
            error += diff * diff;
        }
        if (error < m_error) {
            m_color0 = EndPoint(fits[0]->mStart, fits[1]->mStart, fits[2]->mStart);
            m_color1 = EndPoint(fits[0]->mEnd, fits[1]->mEnd, fits[2]->mEnd);
            m_index = (unsigned char)index;
            m_error = error;
        }
    }
}

// @ 0x008a5840
extern "C" int __fastcall FUN_008a5840(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    unsigned char t1008;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self) + (int)260);
    do {
        t1007 = (int)(*(int*)((char*)(t1006)));
        if (t1007 == (int)(-1)) {
            *(unsigned char*)((char*)(t1004) + t1001) = (unsigned char)((int)3);
        } else {
            t1008 = (unsigned char)(*(unsigned char*)((char*)(t1007) + t1003));
            *(unsigned char*)((char*)(t1004) + t1001) = (unsigned char)(t1008);
        }
        t1004 = (int)(t1004 + (int)1);
        t1006 = (int)(t1006 + (int)4);
    } while (t1004 < (int)16);
    return (int)(t1004);
}

// @ 0x008a5880
void FUN_008a5880(Vec3_s008a_5700 const* color0, Vec3_s008a_5700 const* color1, unsigned char const* indices, void* block)
{
    int code0 = FUN_008a4900(reinterpret_cast<const float*>(color0));
    int code1 = FUN_008a4900(reinterpret_cast<const float*>(color1));

    unsigned char local[16];
    int outLow = code0;
    int outHigh = code1;
    if (code0 < code1) {
        for (int i = 0; i < 16; ++i)
            local[i] = (indices[i] ^ 1) & 3;
        outLow = code1;
        outHigh = code0;
    } else if (code0 == code1) {
        for (int i = 0; i < 16; ++i)
            local[i] = 0;
    } else {
        for (int i = 0; i < 16; ++i)
            local[i] = indices[i];
    }

    unsigned char* out = (unsigned char*)block;
    out[0] = (unsigned char)outLow;
    out[1] = (unsigned char)(outLow >> 8);
    out[2] = (unsigned char)outHigh;
    out[3] = (unsigned char)(outHigh >> 8);
    for (int i = 0; i < 4; ++i) {
        out[4 + i] = (unsigned char)(((local[i * 4 + 3] << 2 | local[i * 4 + 2]) << 2 |
                                      local[i * 4 + 1]) << 2 | local[i * 4 + 0]);
    }
}

// @ 0x008a5920
RangeFit::RangeFit(ColourSet const* colours)
{
    mpColours = colours;
    mpVtable = (void*)g_1432218;

    Vec3_s008a_5700 const& first = colours->GetPoints()[0];

    int c0 = (int)(first.X() * 255.0f + 0.5f);
    if (c0 < 0) c0 = 0; else if (c0 > 255) c0 = 255;
    m_start0 = (unsigned char)c0;

    int c1 = (int)(first.Y() * 255.0f + 0.5f);
    if (c1 < 0) c1 = 0; else if (c1 > 255) c1 = 255;
    m_start1 = (unsigned char)c1;

    int c2 = (int)(first.Z() * 255.0f + 0.5f);
    if (c2 < 0) c2 = 0; else if (c2 > 255) c2 = 255;
    m_start2 = (unsigned char)c2;

    m_error = 0x7fffffff;
}

// @ 0x008a6430
float ColorFit::Fit(Vec3_s008a_6430* start, Vec3_s008a_6430* end)
{
    int const count = m_colours->m_count;
    float alpha2_sum = 0.0f;
    float beta2_sum = 0.0f;
    float alphabeta_sum = 0.0f;
    Vec3_s008a_6430 alphax_sum(0.0f);
    Vec3_s008a_6430 betax_sum(0.0f);
    for (int i = 0; i < count; ++i) {
        float alpha = m_alpha[i];
        float beta = m_beta[i];
        Vec3_s008a_6430 const& x = m_points[i];
        alpha2_sum += alpha * alpha;
        beta2_sum += beta * beta;
        alphabeta_sum += alpha * beta;
        alphax_sum += alpha * x;
        betax_sum += beta * x;
    }
    Vec3_s008a_6430 a, b;
    if (beta2_sum == 0.0f) {
        a = alphax_sum / alpha2_sum;
        b = Vec3_s008a_6430(0.0f);
    } else if (alpha2_sum == 0.0f) {
        a = Vec3_s008a_6430(0.0f);
        b = betax_sum / beta2_sum;
    } else {
        float factor = 1.0f / (alpha2_sum * beta2_sum - alphabeta_sum * alphabeta_sum);
        a = (alphax_sum * beta2_sum - betax_sum * alphabeta_sum) * factor;
        b = (betax_sum * alpha2_sum - alphax_sum * alphabeta_sum) * factor;
    }
    Vec3_s008a_6430 const one(1.0f);
    Vec3_s008a_6430 const zero(0.0f);
    a = Min(one, Max(zero, a));
    b = Min(one, Max(zero, b));
    Vec3_s008a_6430 const grid(31.0f, 63.0f, 31.0f);
    Vec3_s008a_6430 const gridrcp(1.0f / 31.0f, 1.0f / 63.0f, 1.0f / 31.0f);
    Vec3_s008a_6430 const half(0.5f);
    a = Floor(grid * a + half) * gridrcp;
    b = Floor(grid * b + half) * gridrcp;
    Vec3_s008a_6430 const& metric = m_metric;
    Vec3_s008a_6430 e1 = a * a * alpha2_sum + b * b * beta2_sum + m_xxsum
            + 2.0f * (a * b * alphabeta_sum - a * alphax_sum - b * betax_sum);
    float error = Dot(e1, metric);
    *start = a;
    *end = b;
    return error;
}

// ---- items of slice s008a7400 (stand-ins) begin
struct colorFitGlyph_t {
    int  numPix;        // +0x000 pixel count
    char pad004[0x100];
    int  pixClass[16];  // +0x104 per-output-pixel entry into the class table, -1 = none
};
struct ColorFit_s008a7400 {          // size 0x2b4 used
    char pad000[4];
    colorFitGlyph_t* glyph;          // +0x004
    char pad008[0x190];
    float fitWidth[16];              // +0x198 reference width of every search class
    char pad1d8[0xc];
    float weightA[16];               // +0x1e4 first  colour weight of the class
    float weightB[16];               // +0x224 second colour weight of the class
    char pad264[0xc];
    float bestWidth;                 // +0x270 smallest distance found so far
    int   order[16];                 // +0x274 class-table scratch (sorted order)
    void  FitGlyph(void* target);
};
// ---- items of slice s008a7400 (stand-ins) end

// @ 0x008a7400
void ColorFit_s008a7400::FitGlyph(void* target)
{
    int n = glyph->numPix;
    float bestA[3] = { 0.0f, 0.0f, 0.0f };
    float bestB[3] = { 0.0f, 0.0f, 0.0f };
    float curA[3];
    float curB[3];
    unsigned char bestClass[16];
    unsigned char classBuf[16];
    float best = bestWidth;

    if (n > 0) {
        memset(classBuf, 0, n);
        for (int k = 0; k < n; k++) {
            weightA[k] = fitWidth[k];
            weightB[k] = 0.0f;
        }
    }
    if (n < 0)
        return;
    for (int i = n; i >= 0; i--) {
        if (i < n) {
            memset(&classBuf[i], 2, n - i);
            for (int k = i; k < n; k++) {
                weightA[k] = fitWidth[k] * 0.6666667f;
                weightB[k] = fitWidth[k] * 0.33333334f;
            }
        }
        for (int j = n; j >= i; j--) {
            if (j < n) {
                memset(&classBuf[j], 3, n - j);
                for (int k = j; k < n; k++) {
                    weightA[k] = fitWidth[k] * 0.33333334f;
                    weightB[k] = fitWidth[k] * 0.6666667f;
                }
            }
            for (int k = n; k >= j; k--) {
                if (k < n) {
                    weightB[k] = fitWidth[k];
                    classBuf[k] = 1;
                    weightA[k] = 0.0f;
                }
                float dist = ((ColorFit*)this)->Fit((Vec3_s008a_6430*)curA, (Vec3_s008a_6430*)curB);
                if (dist < best) {
                    bestA[0] = curA[0];
                    bestA[1] = curA[1];
                    bestA[2] = curA[2];
                    bestB[0] = curB[0];
                    bestB[1] = curB[1];
                    bestB[2] = curB[2];
                    for (int t = 0; t < 16; t++)
                        bestClass[t] = classBuf[t];
                    best = dist;
                }
            }
        }
    }
    if (best < bestWidth) {
        for (int i = 0; i < n; i++)
            classBuf[order[i]] = bestClass[i];
        for (int i = 0; i < 16; i++) {
            int idx = glyph->pixClass[i];
            if (idx == -1)
                bestClass[i] = 3;
            else
                bestClass[i] = classBuf[idx];
        }
        FUN_008a5880(reinterpret_cast<Vec3_s008a_5700 const*>(bestA),
                     reinterpret_cast<Vec3_s008a_5700 const*>(bestB), bestClass, target);
        bestWidth = best;
    }
}

// @ 0x008a76e0
void FUN_008a76e0(int a1, void* a2, int a3, int a4, int a5)
{
    // PARTIAL: dispatch wrapper building a 0x430-byte scratch record and branching on
    // a tag field, then calling the setup passes.
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
}

// @ 0x008a7790
void ff_set_memfuncs(ff_alloc_t a, ff_free_t f, ff_realloc_t r)
{
    g_ff_malloc = a;
    g_ff_free = f;
    g_ff_realloc = r;
}
