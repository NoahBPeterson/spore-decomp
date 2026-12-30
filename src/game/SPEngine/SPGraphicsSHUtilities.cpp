// src/game/SPEngine/SPGraphicsSHUtilities.cpp -- migrated from slice(s) s00795ec0, s00794e80, s00794610, s007864c0, s00785500, s00784560, s00784420, s00783590 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsSHUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cImageData32.h"
#include "rw/math/vpu/Vector4.h"

// unnamed retail callees and globals (address in the comment)
static float kPi = 3.1415927f; // 0x0153ae10
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#pragma intrinsic(sqrt)

// cl15 does not inline `sqrt` in this TU (the original ends each term with an x87 fsqrt);
// shSqrt gives the same single-precision result without a CRT call.
static inline float shSqrt(const float* p) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_load_ss(p))); }

struct SHTriple { signed char i, j, k; char pad; float w; };
extern const SHTriple kBasisTriples3[];                         // 0x0153a330
extern const SHTriple kBasisTriples4[];                         // 0x0153a400
extern const SHTriple kBasisTriples5[];                         // 0x0153a670

static inline float isqrt(const float* p) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_load_ss(p))); }
void SP_MultiplySH(int count, const void* a, const void* b, void* out, const SHTriple* triples);
__declspec(noinline) void MirrorSHInZ(int n, float* data);
__declspec(noinline) void ApplyDiffuseReflection(int order, const rw::math::vpu::Vector4& lit, const rw::math::vpu::Vector4& diff, rw::math::vpu::Vector4* sh);

float k05c = 0.0f;  // 0x0163405c
float k064 = 0.0f;  // 0x01634064
float k074 = 0.0f;  // 0x01634074
float k078 = 0.0f;  // 0x01634078
float k07c = 0.0f;  // 0x0163407c
float k09c = 0.0f;  // 0x0163409c
float k0a8 = 0.0f;  // 0x016340a8
float k0b0 = 0.0f;  // 0x016340b0
float k0cc = 0.0f;  // 0x016340cc
float k0d4 = 0.0f;  // 0x016340d4
float k0dc = 0.0f;  // 0x016340dc
float k0e4 = 0.0f;  // 0x016340e4
float k0e8 = 0.0f;  // 0x016340e8
float k0ec = 0.0f;  // 0x016340ec
float k0f8 = 0.0f;  // 0x016340f8
float k0fc = 0.0f;  // 0x016340fc
float k104 = 0.0f;  // 0x01634104
float k10c = 0.0f;  // 0x0163410c
float k130 = 0.0f;  // 0x01634130
float k134 = 0.0f;  // 0x01634134
float k150 = 0.0f;  // 0x01634150
float k168 = 0.0f;  // 0x01634168
float k1b0 = 0.0f;  // 0x016341b0
float k1dc = 0.0f;  // 0x016341dc
float k1e0 = 0.0f;  // 0x016341e0
static inline double S(double v) { return sqrt(v); }

// ---- items of slice s007864c0 begin
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "SP/cSphereLight.h"
float FUN_00783130(int, unsigned int, float, float);  // 0x00783130
void CalcHemisphereZH(float*);  // 0x00783380

// Spherical-harmonic rotation coefficients.  Dynamically initialised here (0x012e4a10..0x012e4c70); RotateSH reads the
// ones in this table as floats and evaluates every other coefficient in place.
static const float kSqrt01_04 = sqrt( 1.0 /  4.0);  // 0x016340dc
static const float kSqrt03_04 = sqrt( 3.0 /  4.0);  // 0x01634104
static const float kSqrt01_03 = sqrt( 1.0 /  3.0);  // 0x016340b0
static const float kSqrt04_03 = sqrt( 4.0 /  3.0);  // 0x016341f4
static const float kSqrt01_12 = sqrt( 1.0 / 12.0);  // 0x0163407c
static const float kSqrt01_18 = sqrt( 1.0 / 18.0);  // 0x016341b0
static const float kSqrt02_03 = sqrt( 2.0 /  3.0);  // 0x01634150
static const float kSqrt05_06 = sqrt( 5.0 /  6.0);  // 0x01634078
static const float kSqrt08_09 = sqrt( 8.0 /  9.0);  // 0x016341e0
static const float kSqrt05_09 = sqrt( 5.0 /  9.0);  // 0x016340cc
static const float kSqrt01_10 = sqrt( 1.0 / 10.0);  // 0x01634114
static const float kSqrt01_16 = sqrt( 1.0 / 16.0);  // 0x016340bc
static const float kSqrt01_05 = sqrt( 1.0 /  5.0);  // 0x01634054
static const float kSqrt15_16 = sqrt(15.0 / 16.0);  // 0x016340e8
static const float kSqrt03_10 = sqrt( 3.0 / 10.0);  // 0x01634098
static const float kSqrt03_02 = sqrt( 3.0 /  2.0);  // 0x016340b4
static const float kSqrt03_05 = sqrt( 3.0 /  5.0);  // 0x01634064
static const float kSqrt03_08 = sqrt( 3.0 /  8.0);  // 0x016340f8
static const float kSqrt01_06 = sqrt( 1.0 /  6.0);  // 0x01634084
static const float kSqrt04_15 = sqrt( 4.0 / 15.0);  // 0x016340ac
static const float kSqrt05_08 = sqrt( 5.0 /  8.0);  // 0x016340ec
static const float kSqrt06_05 = sqrt( 6.0 /  5.0);  // 0x01634120
static const float kSqrt08_05 = sqrt( 8.0 /  5.0);  // 0x016341ec
static const float kSqrt09_05 = sqrt( 9.0 /  5.0);  // 0x01634080
static const float kSqrt09_08 = sqrt( 9.0 /  8.0);  // 0x01634094
static const float kSqrt01_32 = sqrt( 1.0 / 32.0);  // 0x01634130
static const float kSqrt01_50 = sqrt( 1.0 / 50.0);  // 0x01634168
static const float kSqrt15_32 = sqrt(15.0 / 32.0);  // 0x016340d4
static const float kSqrt18_25 = sqrt(18.0 / 25.0);  // 0x01634134
static const float kSqrt21_50 = sqrt(21.0 / 50.0);  // 0x016340e4
static const float kSqrt03_25 = sqrt( 3.0 / 25.0);  // 0x0163405c
static const float kSqrt03_32 = sqrt( 3.0 / 32.0);  // 0x01634074
static const float kSqrt03_50 = sqrt( 3.0 / 50.0);  // 0x016340a8
static const float kSqrt14_25 = sqrt(14.0 / 25.0);  // 0x0163410c
static const float kSqrt21_32 = sqrt(21.0 / 32.0);  // 0x0163409c
static const float kSqrt07_08 = sqrt( 7.0 /  8.0);  // 0x016340fc
static const float kSqrt07_16 = sqrt( 7.0 / 16.0);  // 0x016341dc

inline const cSPVector3& cSPMatrix3::operator[](int i) const
{
    return reinterpret_cast<const cSPVector3*>(&xAxis)[i];
}

namespace rw {
namespace math {
namespace vpu {
__forceinline Vector4::Vector4() {}
__forceinline Vector4::Vector4(const Vector4& o) : mV(o.mV) {}
__forceinline Vector4& Vector4::operator=(const Vector4& o) { mV = o.mV; return *this; }
__forceinline Vector4 operator*(const Vector4& a, float f)
{
    Vector4 r;
    __m128 s = _mm_load_ss(&f);
    r.mV = _mm_mul_ps(_mm_shuffle_ps(s, s, 0), a.mV);
    return r;
}
__forceinline Vector4 operator*(const Vector4& a, const Vector4& b) { Vector4 r; r.mV = _mm_mul_ps(a.mV, b.mV); return r; }
__forceinline Vector4& operator*=(Vector4& a, const Vector4& b) { a.mV = _mm_mul_ps(a.mV, b.mV); return a; }
__forceinline Vector4 Scaled(const Vector4& a, float f) { Vector4 s; s.mV = _mm_set_ps1(f); return a * s; }
__forceinline Vector4 ScaledBy(const Vector4& a, float f) { Vector4 r; r.mV = _mm_mul_ps(a.mV, _mm_set_ps1(f)); return r; }
__forceinline Vector4 operator+(const Vector4& a, const Vector4& b) { Vector4 r; r.mV = _mm_add_ps(a.mV, b.mV); return r; }
__forceinline Vector4& operator+=(Vector4& a, const Vector4& b) { a.mV = _mm_add_ps(b.mV, a.mV); return a; }
}
}
}

__forceinline rw::math::vpu::Vector4 LoadColor(const float* c)
{
    rw::math::vpu::Vector4 r;
    r.mV = _mm_set_ps(c[3], c[2], c[1], c[0]);
    return r;
}

// 0x00782c90: one band-1 row times three coefficients
inline rw::math::vpu::Vector4 dp3(const rw::math::vpu::Vector4* a, const float* b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
}

// 0x00782ce0 (T = Vector4): one row of a band's rotation matrix times the band's n coefficients
template <class T> inline T dp(int n, const T* a, const float* b)
{
    T result = (*a) * (*b);
    while (--n > 0)
    {
        a++;
        b++;
        result += (*a) * (*b);
    }
    return result;
}
// ---- items of slice s007864c0 end


struct CubeFaceDesc { int xOff, yOff; float uSignX, uSignY; float vSignX, vSignY; };
struct CubeAxisMap { unsigned char uAxis, vAxis, wAxis, pad; };

// Zonal harmonic normalisation of bands 0..3, dynamically initialised at 0x012e45d0 and 0x012e4930..0x012e49aa.
static const float kSphereBand0 = sqrt(1.0f / (kPi * 4.0f));   // 0x016340e0
static const float kSphereBand1 = sqrt(3.0f / (kPi * 4.0f));   // 0x01634068
static const float kSphereBand2 = sqrt(5.0f / (kPi * 16.0f));  // 0x016341d8
static const float kSphereBand3 = sqrt(7.0f / (kPi * 16.0f));  // 0x01634108
extern const float kAtmosZH0 = 1.7724532f;     // 0x0140ebdc
extern const float kAtmosZH1 = 1.5144709f;     // 0x0140ebd8
extern const float kAtmosZH2 = -6.083372e-05f;     // 0x0140ebd4
extern const float kAtmosZH3 = -0.5401834f;     // 0x0140ebd0
extern const float kAtmosZH4 = 8.5553525e-05f;     // 0x0140ebcc
extern const float kAtmosZH5 = 0.29785994f;     // 0x0140ebc8
extern const float kAtmosZH6 = -0.00043937776f;     // 0x0140ebc4
extern const CubeFaceDesc kCubeFaces[6]; // 0x0140eae8
extern const CubeAxisMap kCubeAxes[3];   // 0x0140eac4
const float* CalcHGPhaseZH(float a, const float* src, int order, float* dst);
const float* CalcHGPhaseZHAdd(float a, const float* src, int order, float* dst);

// Normalisation of the real spherical harmonics Y(l, m), dynamically initialised at 0x012e45f0..0x012e4920.
static const float kSH_Y_00  = sqrt(  1.0f / (kPi *   4.0f));  // 0x01634100
static const float kSH_Y_1   = sqrt(  3.0f / (kPi *   4.0f));  // 0x0163414c  (shared by the three l=1 terms)
static const float kSH_Y_2_2 = sqrt( 15.0f / (kPi *   4.0f));  // 0x016340a4
static const float kSH_Y_2_1 = sqrt( 15.0f / (kPi *   4.0f));  // 0x01634088
static const float kSH_Y_20  = sqrt(  5.0f / (kPi *  16.0f));  // 0x01634058
static const float kSH_Y_21  = sqrt( 15.0f / (kPi *   4.0f));  // 0x01634138
static const float kSH_Y_22  = sqrt( 15.0f / (kPi *  16.0f));  // 0x0163406c
static const float kSH_Y_3_3 = sqrt( 35.0f / (kPi *  32.0f));  // 0x01634050
static const float kSH_Y_3_2 = sqrt(105.0f / (kPi *   4.0f));  // 0x016340c4
static const float kSH_Y_3_1 = sqrt( 21.0f / (kPi *  32.0f));  // 0x016340f4
static const float kSH_Y_30  = sqrt(  7.0f / (kPi *  16.0f));  // 0x01634118
static const float kSH_Y_31  = sqrt( 21.0f / (kPi *  32.0f));  // 0x01634060
static const float kSH_Y_32  = sqrt(105.0f / (kPi *  16.0f));  // 0x0163416c
static const float kSH_Y_33  = sqrt( 35.0f / (kPi *  32.0f));  // 0x016340f0
static const float kSH_Y_4_4 = sqrt(315.0f / (kPi *  16.0f));  // 0x0163408c
static const float kSH_Y_4_3 = sqrt(315.0f / (kPi *  32.0f));  // 0x01634128
static const float kSH_Y_4_2 = sqrt( 45.0f / (kPi *  16.0f));  // 0x016341e4
static const float kSH_Y_4_1 = sqrt( 45.0f / (kPi *  32.0f));  // 0x01634070
static const float kSH_Y_40  = sqrt(  9.0f / (kPi * 256.0f));  // 0x0163400c
static const float kSH_Y_41  = sqrt( 45.0f / (kPi *  32.0f));  // 0x016340b8
static const float kSH_Y_42  = sqrt( 45.0f / (kPi *  64.0f));  // 0x016341f0
static const float kSH_Y_43  = sqrt(315.0f / (kPi *  32.0f));  // 0x0163412c
static const float kSH_Y_44  = sqrt(315.0f / (kPi * 256.0f));  // 0x01634110

static __forceinline int zhBandIndex(signed char tri)
{
    return SseFloorToInt((float)sqrt((double)tri));
}

static inline void shAcc(__m128 c, float* dst, float k, __m128 p)
{
    __m128 v = _mm_mul_ps(_mm_mul_ps(_mm_set1_ps(k), c), p);
    _mm_store_ps(dst, _mm_add_ps(v, _mm_load_ps(dst)));
}
static inline void shAcc2(__m128 c, float* dst, float k, __m128 p, __m128 q)
{
    __m128 v = _mm_mul_ps(_mm_mul_ps(_mm_mul_ps(_mm_set1_ps(k), c), p), q);
    _mm_store_ps(dst, _mm_add_ps(v, _mm_load_ps(dst)));
}
// ---- items of slice s00794610 end

// Normalisation constants of the real spherical harmonics, bands 0..4: kNorm_lm, with kNorm_l_m for the negative m.
// File-local copies of the kSH_Y_* values above: retail initialises them at run time, and the match needs statics.
static const float kNormPi = kPi;                             // 0x0163411c
static const float kNorm_00 = sqrt(1.0f / (kNormPi * 4.0f));  // 0x01634100
static const float kNorm_2_2 = sqrt(15.0f / (kNormPi * 4.0f));// 0x016340a4
static const float kNorm_2_1 = sqrt(15.0f / (kNormPi * 4.0f));// 0x01634088
static const float kNorm_20 = sqrt(5.0f / (kNormPi * 16.0f)); // 0x01634058
static const float kNorm_21 = sqrt(15.0f / (kNormPi * 4.0f)); // 0x01634138
static const float kNorm_22 = sqrt(15.0f / (kNormPi * 16.0f));// 0x0163406c
static const float kNorm_3_3 = sqrt(35.0f / (kNormPi * 32.0f));// 0x01634050
static const float kNorm_3_2 = sqrt(105.0f / (kNormPi * 4.0f));// 0x016340c4
static const float kNorm_3_1 = sqrt(21.0f / (kNormPi * 32.0f));// 0x016340f4
static const float kNorm_30 = sqrt(7.0f / (kNormPi * 16.0f)); // 0x01634118
static const float kNorm_31 = sqrt(21.0f / (kNormPi * 32.0f));// 0x01634060
static const float kNorm_32 = sqrt(105.0f / (kNormPi * 16.0f));// 0x0163416c
static const float kNorm_33 = sqrt(35.0f / (kNormPi * 32.0f));// 0x016340f0
static const float kNorm_4_4 = sqrt(315.0f / (kNormPi * 16.0f));// 0x0163408c
static const float kNorm_4_3 = sqrt(315.0f / (kNormPi * 32.0f));// 0x01634128
static const float kNorm_4_2 = sqrt(45.0f / (kNormPi * 16.0f));// 0x016341e4
static const float kNorm_4_1 = sqrt(45.0f / (kNormPi * 32.0f));// 0x01634070
static const float kNorm_40 = sqrt(9.0f / (kNormPi * 256.0f));// 0x0163400c
static const float kNorm_41 = sqrt(45.0f / (kNormPi * 32.0f));// 0x016340b8
static const float kNorm_42 = sqrt(45.0f / (kNormPi * 64.0f));// 0x016341f0
static const float kNorm_43 = sqrt(315.0f / (kNormPi * 32.0f));// 0x0163412c
static const float kNorm_44 = sqrt(315.0f / (kNormPi * 256.0f));// 0x01634110
static const float kNorm_1 = sqrt(3.0f / (kNormPi * 4.0f));   // 0x0163414c  (shared by the three terms of band 1)

static __forceinline rw::math::vpu::Vector4 Splat(float k) { rw::math::vpu::Vector4 s; s.mV = _mm_set_ps1(k); return s; }
static __forceinline void ScaleCoeff(rw::math::vpu::Vector4& c, float k) { c = Splat(k) * c; }

// @ 0x00783590
extern "C" void ApplyNormalizationConstants(int order, rw::math::vpu::Vector4* sh) throw(...)
{
    ScaleCoeff(*sh, kNorm_00); ++sh;
    if (order < 2)
        return;
    const float k1 = kNorm_1;
    ScaleCoeff(*sh, k1); ++sh;
    ScaleCoeff(*sh, k1); ++sh;
    ScaleCoeff(*sh, k1); ++sh;
    if (order < 3)
        return;
    ScaleCoeff(*sh, kNorm_2_2); ++sh;
    ScaleCoeff(*sh, kNorm_2_1); ++sh;
    ScaleCoeff(*sh, kNorm_20); ++sh;
    ScaleCoeff(*sh, kNorm_21); ++sh;
    ScaleCoeff(*sh, kNorm_22); ++sh;
    if (order < 4)
        return;
    ScaleCoeff(*sh, kNorm_3_3); ++sh;
    ScaleCoeff(*sh, kNorm_3_2); ++sh;
    ScaleCoeff(*sh, kNorm_3_1); ++sh;
    ScaleCoeff(*sh, kNorm_30); ++sh;
    ScaleCoeff(*sh, kNorm_31); ++sh;
    ScaleCoeff(*sh, kNorm_32); ++sh;
    ScaleCoeff(*sh, kNorm_33); ++sh;
    if (order < 5)
        return;
    ScaleCoeff(*sh, kNorm_4_4); ++sh;
    ScaleCoeff(*sh, kNorm_4_3); ++sh;
    ScaleCoeff(*sh, kNorm_4_2); ++sh;
    ScaleCoeff(*sh, kNorm_4_1); ++sh;
    ScaleCoeff(*sh, kNorm_40); ++sh;
    ScaleCoeff(*sh, kNorm_41); ++sh;
    ScaleCoeff(*sh, kNorm_42); ++sh;
    ScaleCoeff(sh[0], kNorm_43);
    ScaleCoeff(sh[1], kNorm_44);
}

// @ 0x00783830
extern "C" void RemoveNormalizationConstants(int order, rw::math::vpu::Vector4* sh) throw(...)
{
    ScaleCoeff(*sh, 1.0f / kNorm_00); ++sh;
    if (order < 2)
        return;
    const float k1 = 1.0f / kNorm_1;
    ScaleCoeff(*sh, k1); ++sh;
    ScaleCoeff(*sh, k1); ++sh;
    ScaleCoeff(*sh, k1); ++sh;
    if (order < 3)
        return;
    ScaleCoeff(*sh, 1.0f / kNorm_2_2); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_2_1); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_20); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_21); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_22); ++sh;
    if (order < 4)
        return;
    ScaleCoeff(*sh, 1.0f / kNorm_3_3); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_3_2); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_3_1); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_30); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_31); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_32); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_33); ++sh;
    if (order < 5)
        return;
    ScaleCoeff(*sh, 1.0f / kNorm_4_4); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_4_3); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_4_2); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_4_1); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_40); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_41); ++sh;
    ScaleCoeff(*sh, 1.0f / kNorm_42); ++sh;
    ScaleCoeff(sh[0], 1.0f / kNorm_43);
    ScaleCoeff(sh[1], 1.0f / kNorm_44);
}

// Light reflected by a surface that is diffuse and lit: every band is scaled by "diff" plus "lit" times the band's share of a
// Lambertian lobe relative to band 0 (2/3, 1/4, 0, -1/24, 0 ...).
// @ 0x00783b20
void ApplyDiffuseReflection(int order, const rw::math::vpu::Vector4& lit, const rw::math::vpu::Vector4& diff, rw::math::vpu::Vector4* sh)
{
    using rw::math::vpu::Vector4;

    sh[0] = (lit + diff) * sh[0];
    if (order < 2)
        return;
    const Vector4 scale1 = Scaled(lit, 0.6666667f) + diff;
    sh[1] *= scale1;
    sh[2] *= scale1;
    sh[3] *= scale1;
    if (order < 3)
        return;
    const Vector4 scale2 = Scaled(lit, 0.25f) + diff;
    sh[4] *= scale2;
    sh[5] *= scale2;
    sh[6] *= scale2;
    sh[7] *= scale2;
    sh[8] *= scale2;
    if (order < 4)
        return;
    int i;
    for (i = 9; i < 16; ++i)
        sh[i] *= diff;
    if (order < 5)
        return;
    const Vector4 scale4 = Scaled(lit, -0.041666668f) + diff;
    for (i = 16; i < 25; ++i)
        sh[i] *= scale4;
    if (order < 6)
        return;
    for (i = 25; i < order * order; ++i)
        sh[i] *= diff;
}

// @ 0x00783c90
void MirrorSHInZ(int n, float* data)
{
    for (int i = 0; i < n; ++i) {
        for (int j = -i; j <= i; ++j) {
            if ((i + j) & 1) {
                int idx = (i + 1) * i + j;
                float* p = data + idx * 4;
                __m128 v = _mm_load_ps(p);
                __m128 neg = _mm_sub_ps(_mm_setzero_ps(), v);
                _mm_store_ps(p, neg);
            }
        }
    }
}

// @ 0x00783cf0
void SP_MultiplySH(int count, const void* a, const void* b, void* out, const SHTriple* triples)
{
    using rw::math::vpu::Vector4;
    const Vector4* const pa = static_cast<const Vector4*>(a);
    const Vector4* const pb = static_cast<const Vector4*>(b);
    Vector4* const po = static_cast<Vector4*>(out);
    memset(po, 0, count * sizeof(Vector4));
    for (; triples->i >= 0; ++triples) {
        if (triples->i == triples->j) {
            po[triples->k] += Scaled(pa[triples->i], triples->w) * pb[triples->j];
            if (triples->j != triples->k)
                po[triples->i] += Scaled(pb[triples->j] * pa[triples->k] + pa[triples->j] * pb[triples->k], triples->w);
        } else if (triples->j == triples->k) {
            po[triples->i] += Scaled(pa[triples->j], triples->w) * pb[triples->j];
            po[triples->j] += Scaled(pb[triples->i] * pa[triples->k] + pa[triples->i] * pb[triples->k], triples->w);
        } else {
            po[triples->i] += Scaled(pb[triples->j] * pa[triples->k] + pa[triples->j] * pb[triples->k], triples->w);
            po[triples->j] += Scaled(pb[triples->i] * pa[triples->k] + pa[triples->i] * pb[triples->k], triples->w);
            po[triples->k] += Scaled(pb[triples->j] * pa[triples->i] + pa[triples->j] * pb[triples->i], triples->w);
        }
    }
}

namespace SP {
// @ 0x00783f40
void MultiplySH(int order, const void* a, const void* b, void* out)
{
    switch (order) {
    case 3: SP_MultiplySH(9, a, b, out, kBasisTriples3); break;
    case 4: SP_MultiplySH(0x10, a, b, out, kBasisTriples4); break;
    case 5: SP_MultiplySH(0x19, a, b, out, kBasisTriples5); break;
    }
}
}  // namespace SP

// `v` with one lane taken from `source`.
__forceinline __m128 TakeLane(__m128 v, __m128 source, int lane) { ((float*)&v)[lane] = ((float*)&source)[lane]; return v; }
// Adds a value to one lane.
__forceinline void AddToLane(__m128& v, int lane, float f)
{
    const __m128 sum = _mm_add_ps(_mm_set_ps1(((const float*)&v)[lane]), _mm_set_ps1(f));
    v = TakeLane(v, sum, lane);
}
// @ 0x00783fb0
extern "C" void FindSHCoeffsFromHemiEnvMap(const SP::cImageDataRaw* env, int order, float* out) throw(...)
{
    const int height = env->mHeight;
    const int width = env->mWidth;
    const unsigned char* const pixels = env->mData;
    const float scale = kPi * 2.0f / (float)width;
    const float texelArea = scale * scale;
    for (int y = 0; y < height; ++y) {
        const float ny = (float)(1.0 - (y + 0.5) * 2.0 / (float)height);
        for (int x = 0; x < width; ++x) {
            const unsigned char* texel = pixels + (y * width + x) * 4;
            const float nx = (float)((x + 0.5) * 2.0 / (float)width - 1.0);
            const float r2 = nx * nx + ny * ny;
            if (!(r2 > 1.0f)) {  // inside the disc
                const float theta = sqrtf(r2) * kPi;
                const float angle = atan2f(ny, nx);
                const float sinTheta = sinf(theta);
                const float weight = sinTheta / theta * texelArea;
                cSPVector3 dir;
                dir.y = sinf(angle) * sinTheta;
                dir.z = -cosf(theta);
                dir.x = cosf(angle) * sinTheta;
                const float phi = atan2f(dir.z, dir.x);
                const float polar = acosf(dir.y);
                const float red = texel[2] * (1.0f / 255.0f);
                const float green = texel[1] * (1.0f / 255.0f);
                const float blue = texel[0] * (1.0f / 255.0f);
                const float alpha = texel[3] * (1.0f / 255.0f);
                int band = 0;
                for (int i = 0; i < order; ++i) {
                    if ((float)i >= (float)(band + 1) * (float)(band + 1))
                        ++band;
                    const float basis = FUN_00783130(band, i - band * (band + 1), polar, phi) * weight;
                    __m128& coeff = ((__m128*)out)[i];
                    AddToLane(coeff, 0, red * basis);
                    AddToLane(coeff, 1, green * basis);
                    AddToLane(coeff, 2, blue * basis);
                    AddToLane(coeff, 3, alpha * basis);
                }
            }
        }
    }
}

// @ 0x00784330
const float* CalcHGPhaseZH(float a, const float* src, int order, float* dst)
{
    __m128 x = _mm_load_ps(src);
    if (order > 0) {
        float* p = dst;
        __m128 br = _mm_set1_ps(a);
        int i = 1;
        do {
            float t = (float)sqrt((float)i * kPi * 4.0f);
            __m128 scale = _mm_set1_ps(t);
            _mm_store_ps(p, _mm_mul_ps(scale, x));
            x = _mm_mul_ps(br, x);
            p += 4;
            i += 2;
            order--;
        } while (order != 0);
        return p;
    }
    return src;
}

// @ 0x007843a0
const float* CalcHGPhaseZHAdd(float a, const float* src, int order, float* dst)
{
    __m128 x = _mm_load_ps(src);
    if (order > 0) {
        float* p = dst;
        __m128 br = _mm_set1_ps(a);
        int i = 1;
        do {
            float t = (float)sqrt((float)i * kPi * 4.0f);
            __m128 scale = _mm_set1_ps(t);
            _mm_store_ps(p, _mm_add_ps(_mm_mul_ps(scale, x), _mm_load_ps(p)));
            x = _mm_mul_ps(br, x);
            p += 4;
            i += 2;
            order--;
        } while (order != 0);
        return p;
    }
    return src;
}

// @ 0x00784420
extern "C" void SP_AddGroundBounce(int order, float* sh, const float* lit, const float* diff) throw(...)
{
    int n = order * order;
    float consts[7];
    float basis[100];
    float work[100];

    CalcHemisphereZH(consts);
    memset(work, 0, n * 16);

    for (int i = 0; i < order; ++i) {
        int idx = (i + 1) * i;
        _mm_store_ps(work + idx * 4, _mm_set_ps(consts[i], consts[i], consts[i], consts[i]));
    }

    switch (order) {
    case 3: SP_MultiplySH(9, sh, work, basis, kBasisTriples3); break;
    case 4: SP_MultiplySH(0x10, sh, work, basis, kBasisTriples4); break;
    case 5: SP_MultiplySH(0x19, sh, work, basis, kBasisTriples5); break;
    }

    for (int i = 0; i < n; ++i)
        ((__m128*)sh)[i] = ((const __m128*)basis)[i];

    MirrorSHInZ(order, sh);
    ApplyDiffuseReflection(order, *(const rw::math::vpu::Vector4*)lit, *(const rw::math::vpu::Vector4*)diff, (rw::math::vpu::Vector4*)sh);

    for (int i = 0; i < n; ++i)
        ((__m128*)sh)[i] = _mm_add_ps(((__m128*)sh)[i], ((__m128*)basis)[i]);
}

static __forceinline void ScaleBand(const float* sh, int n, const __m128& zr, __m128* out)
{
    const __m128 z = zr;
    for (int i = 0; i < n; i++)
        out[i] = _mm_mul_ps(_mm_set1_ps(sh[i]), z);
}

// @ 0x00784560
extern "C" void SHEvalBands(const float* dir, int bands, const __m128* c, __m128* __restrict out) throw(...)
{
    out[0] = c[0];
    if (bands < 2)
        return;

    ++out;
    float sh1[3] = { dir[1], dir[2], dir[0] };
    out[0] = _mm_mul_ps(_mm_set1_ps(sh1[0]), c[1]);
    out[1] = _mm_mul_ps(_mm_set1_ps(sh1[1]), c[1]);
    out[2] = _mm_mul_ps(_mm_set1_ps(sh1[2]), c[1]);
    if (bands < 3)
        return;

    out += 3;
    float sh2[5];
    sh2[0] = ((sh1[2] * sh1[0]) * 2.0f) * k104;
    sh2[1] = ((sh1[1] * sh1[0]) * 2.0f) * k104;
    sh2[2] = sh1[1] * sh1[1] - (sh1[0] * sh1[0] + sh1[2] * sh1[2]) * k0dc;
    sh2[3] = ((sh1[2] * sh1[1]) * 2.0f) * k104;
    sh2[4] = (sh1[2] * sh1[2] - sh1[0] * sh1[0]) * k104;
    ScaleBand(sh2, 5, c[2], out);
    if (bands < 4)
        return;

    out += 5;
    float sh3[7];
    sh3[0] = (sh2[4] * sh1[0] + sh2[0] * sh1[2]) * k078;
    sh3[1] = ((sh2[1] * sh1[2] + sh2[3] * sh1[0]) + sh2[0] * sh1[1]) * k0cc;
    sh3[2] = ((k1e0 * sh2[1]) * sh1[1] - (sh2[0] * sh1[2] - sh2[4] * sh1[0]) * k1b0) + (k150 * sh2[2]) * sh1[0];
    sh3[3] = sh2[2] * sh1[1] - (sh2[1] * sh1[0] + sh2[3] * sh1[2]) * k0b0;
    sh3[4] = ((k150 * sh2[2]) * sh1[2] - (sh2[0] * sh1[0] + sh2[4] * sh1[2]) * k1b0) + (k1e0 * sh2[3]) * sh1[1];
    sh3[5] = ((sh2[3] * sh1[2] - sh2[1] * sh1[0]) + sh2[4] * sh1[1]) * k0cc;
    sh3[6] = (sh2[4] * sh1[2] - sh2[0] * sh1[0]) * k078;
    ScaleBand(sh3, 7, c[3], out);
    if (bands < 5)
        return;

    out += 7;
    float sh4[9];
    sh4[0] = (sh3[6] * sh1[0] + sh3[0] * sh1[2]) * k0fc;
    sh4[1] = (sh3[5] * sh1[0] + sh3[1] * sh1[2]) * k09c + (k1dc * sh3[0]) * sh1[1];
    sh4[2] = ((sh3[2] * sh1[2] + sh3[4] * sh1[0]) * k0d4 - (sh3[0] * sh1[2] - sh3[6] * sh1[0]) * k130) + (k104 * sh3[1]) * sh1[1];
    sh4[3] = ((k0e8 * sh3[2]) * sh1[1] - (sh3[1] * sh1[2] - sh3[5] * sh1[0]) * k074) + (k0ec * sh3[3]) * sh1[0];
    sh4[4] = sh3[3] * sh1[1] - (sh3[2] * sh1[0] + sh3[4] * sh1[2]) * k0f8;
    sh4[5] = ((k0ec * sh3[3]) * sh1[2] - (sh3[1] * sh1[0] + sh3[5] * sh1[2]) * k074) + (k0e8 * sh3[4]) * sh1[1];
    sh4[6] = ((sh3[4] * sh1[2] - sh3[2] * sh1[0]) * k0d4 - (sh3[0] * sh1[0] + sh3[6] * sh1[2]) * k130) + (k104 * sh3[5]) * sh1[1];
    sh4[7] = (sh3[5] * sh1[2] - sh3[1] * sh1[0]) * k09c + (k1dc * sh3[6]) * sh1[1];
    sh4[8] = (sh3[6] * sh1[2] - sh3[0] * sh1[0]) * k0fc;
    const __m128& z4 = c[4];
    ScaleBand(sh4, 9, z4, out);
    if (bands < 6)
        return;

    out += 9;
    float sh5[11];
    sh5[0] = sqrt(9.0/10.0) * (sh4[0] * sh1[2] + sh4[8] * sh1[0]);
    sh5[1] = sqrt(9.0/25.0) * sh4[0] * sh1[1] + k134 * (sh4[1] * sh1[2] + sh4[7] * sh1[0]);
    sh5[2] = sqrt(16.0/25.0) * sh4[1] * sh1[1] + (k10c * (sh4[2] * sh1[2] + sh4[6] * sh1[0]) - k168 * (sh4[0] * sh1[2] - sh4[8] * sh1[0]));
    sh5[3] = sqrt(21.0/25.0) * sh4[2] * sh1[1] + (k0e4 * (sh4[3] * sh1[2] + sh4[5] * sh1[0]) - k0a8 * (sh4[1] * sh1[2] - sh4[7] * sh1[0]));
    sh5[4] = sqrt(24.0/25.0) * sh4[3] * sh1[1] + (k064 * sh4[4] * sh1[0] - k05c * (sh4[2] * sh1[2] - sh4[6] * sh1[0]));
    sh5[5] = sh4[4] * sh1[1] - sqrt(2.0/5.0) * (sh4[5] * sh1[2] + sh4[3] * sh1[0]);
    sh5[6] = sqrt(24.0/25.0) * sh4[5] * sh1[1] + (k064 * sh4[4] * sh1[2] - k05c * (sh4[6] * sh1[2] + sh4[2] * sh1[0]));
    sh5[7] = sqrt(21.0/25.0) * sh4[6] * sh1[1] + (k0e4 * (sh4[5] * sh1[2] - sh4[3] * sh1[0]) - k0a8 * (sh4[7] * sh1[2] + sh4[1] * sh1[0]));
    sh5[8] = sqrt(16.0/25.0) * sh4[7] * sh1[1] + (k10c * (sh4[6] * sh1[2] - sh4[2] * sh1[0]) - k168 * (sh4[8] * sh1[2] + sh4[0] * sh1[0]));
    sh5[9] = sqrt(9.0/25.0) * sh4[8] * sh1[1] + k134 * (sh4[7] * sh1[2] - sh4[1] * sh1[0]);
    sh5[10] = sqrt(9.0/10.0) * (sh4[8] * sh1[2] - sh4[0] * sh1[0]);
    ScaleBand(sh5, 11, c[5], out);
    if (bands < 7)
        return;

    out += 11;
    float sh6[13];
    sh6[0] = sqrt(11.0/12.0) * (sh5[0] * sh1[2] + sh5[10] * sh1[0]);
    sh6[1] = sqrt(11.0/36.0) * sh5[0] * sh1[1] + sqrt(55.0/72.0) * (sh5[1] * sh1[2] + sh5[9] * sh1[0]);
    sh6[2] = k0cc * sh5[1] * sh1[1] + k0ec * (sh5[2] * sh1[2] + sh5[8] * sh1[0]) - sqrt(1.0/72.0) * (sh5[0] * sh1[2] - sh5[10] * sh1[0]);
    sh6[3] = k104 * sh5[2] * sh1[1] + (sqrt(1.0/2.0) * (sh5[3] * sh1[2] + sh5[7] * sh1[0]) - sqrt(1.0/24.0) * (sh5[1] * sh1[2] - sh5[9] * sh1[0]));
    sh6[4] = k1e0 * sh5[3] * sh1[1] + (sqrt(7.0/18.0) * (sh5[4] * sh1[2] + sh5[6] * sh1[0]) - k07c * (sh5[2] * sh1[2] - sh5[8] * sh1[0]));
    sh6[5] = sqrt(7.0/12.0) * sh5[5] * sh1[0] + (sqrt(35.0/36.0) * sh5[4] * sh1[1] - sqrt(5.0/36.0) * (sh5[3] * sh1[2] - sh5[7] * sh1[0]));
    sh6[6] = sh5[5] * sh1[1] - sqrt(5.0/12.0) * (sh5[6] * sh1[2] + sh5[4] * sh1[0]);
    sh6[7] = sqrt(35.0/36.0) * sh5[6] * sh1[1] + (sqrt(7.0/12.0) * sh5[5] * sh1[2] - sqrt(5.0/36.0) * (sh5[7] * sh1[2] + sh5[3] * sh1[0]));
    sh6[8] = k1e0 * sh5[7] * sh1[1] + (sqrt(7.0/18.0) * (sh5[6] * sh1[2] - sh5[4] * sh1[0]) - k07c * (sh5[8] * sh1[2] + sh5[2] * sh1[0]));
    sh6[9] = k104 * sh5[8] * sh1[1] + (sqrt(1.0/2.0) * (sh5[7] * sh1[2] - sh5[3] * sh1[0]) - sqrt(1.0/24.0) * (sh5[9] * sh1[2] + sh5[1] * sh1[0]));
    sh6[10] = k0cc * sh5[9] * sh1[1] + k0ec * (sh5[8] * sh1[2] - sh5[2] * sh1[0]) - sqrt(1.0/72.0) * (sh5[10] * sh1[2] + sh5[0] * sh1[0]);
    sh6[11] = sqrt(11.0/36.0) * sh5[10] * sh1[1] + sqrt(55.0/72.0) * (sh5[9] * sh1[2] - sh5[1] * sh1[0]);
    sh6[12] = sqrt(11.0/12.0) * (sh5[10] * sh1[2] - sh5[0] * sh1[0]);
    ScaleBand(sh6, 13, c[6], out);
    if (bands < 8)
        return;

    out += 13;
    float sh7[15];
    sh7[0] = sqrt(13.0/14.0) * (sh6[0] * sh1[2] + sh6[12] * sh1[0]);
    sh7[1] = sqrt(13.0/49.0) * sh6[0] * sh1[1] + sqrt(39.0/49.0) * (sh6[1] * sh1[2] + sh6[11] * sh1[0]);
    sh7[2] = sqrt(24.0/49.0) * sh6[1] * sh1[1] + (sqrt(33.0/49.0) * (sh6[2] * sh1[2] + sh6[10] * sh1[0]) - sqrt(1.0/98.0) * (sh6[0] * sh1[2] - sh6[12] * sh1[0]));
    sh7[3] = sqrt(33.0/49.0) * sh6[2] * sh1[1] + (sqrt(55.0/98.0) * (sh6[3] * sh1[2] + sh6[9] * sh1[0]) - sqrt(3.0/98.0) * (sh6[1] * sh1[2] - sh6[11] * sh1[0]));
    sh7[4] = sqrt(40.0/49.0) * sh6[3] * sh1[1] + (sqrt(45.0/98.0) * (sh6[4] * sh1[2] + sh6[8] * sh1[0]) - sqrt(3.0/49.0) * (sh6[2] * sh1[2] - sh6[10] * sh1[0]));
    sh7[5] = sqrt(45.0/49.0) * sh6[4] * sh1[1] + (sqrt(18.0/49.0) * (sh6[5] * sh1[2] + sh6[7] * sh1[0]) - sqrt(5.0/49.0) * (sh6[3] * sh1[2] - sh6[9] * sh1[0]));
    sh7[6] = sqrt(4.0/7.0) * sh6[6] * sh1[0] + (sqrt(48.0/49.0) * sh6[5] * sh1[1] - sqrt(15.0/98.0) * (sh6[4] * sh1[2] - sh6[8] * sh1[0]));
    sh7[7] = sh6[6] * sh1[1] - sqrt(3.0/7.0) * (sh6[7] * sh1[2] + sh6[5] * sh1[0]);
    sh7[8] = sqrt(48.0/49.0) * sh6[7] * sh1[1] + (sqrt(4.0/7.0) * sh6[6] * sh1[2] - sqrt(15.0/98.0) * (sh6[8] * sh1[2] + sh6[4] * sh1[0]));
    sh7[9] = sqrt(45.0/49.0) * sh6[8] * sh1[1] + (sqrt(18.0/49.0) * (sh6[7] * sh1[2] - sh6[5] * sh1[0]) - sqrt(5.0/49.0) * (sh6[9] * sh1[2] + sh6[3] * sh1[0]));
    sh7[10] = sqrt(40.0/49.0) * sh6[9] * sh1[1] + (sqrt(45.0/98.0) * (sh6[8] * sh1[2] - sh6[4] * sh1[0]) - sqrt(3.0/49.0) * (sh6[10] * sh1[2] + sh6[2] * sh1[0]));
    sh7[11] = sqrt(33.0/49.0) * sh6[10] * sh1[1] + (sqrt(55.0/98.0) * (sh6[9] * sh1[2] - sh6[3] * sh1[0]) - sqrt(3.0/98.0) * (sh6[11] * sh1[2] + sh6[1] * sh1[0]));
    sh7[12] = sqrt(24.0/49.0) * sh6[11] * sh1[1] + (sqrt(33.0/49.0) * (sh6[10] * sh1[2] - sh6[2] * sh1[0]) - sqrt(1.0/98.0) * (sh6[12] * sh1[2] + sh6[0] * sh1[0]));
    sh7[13] = sqrt(13.0/49.0) * sh6[12] * sh1[1] + sqrt(39.0/49.0) * (sh6[11] * sh1[2] - sh6[1] * sh1[0]);
    sh7[14] = sqrt(13.0/14.0) * (sh6[12] * sh1[2] - sh6[0] * sh1[0]);
    ScaleBand(sh7, 15, c[7], out);
}

static __forceinline __m128 Add(const __m128& a, const __m128& b) { return _mm_add_ps(a, b); }
static __forceinline __m128 AddScaled(float k, const __m128& z, const __m128& b) { return _mm_add_ps(_mm_mul_ps(_mm_set1_ps(k), z), b); }
static __forceinline void AddScaledTo(__m128& out, float k, const __m128& z) { out = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(k), z), out); }

static __forceinline void AddScaledBand(const float* sh, int n, const __m128& zr, __m128* out)
{
    for (int i = 0; i < n; i++)
        out[i] = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(sh[i]), zr), out[i]);
}

// @ 0x00785500  add a zonal light turned towards dir to an SH expansion (bands 3 and up overwrite, as shipped)
extern "C" void SP_RotateZHToSHAdd(const float* dir, int bands, const __m128* c, __m128* out) throw(...)
{
    out[0] = Add(c[0], out[0]);
    if (bands < 2)
        return;

    __m128* __restrict band = out + 1;
    float sh1[3] = { dir[1], dir[2], dir[0] };
    band[0] = AddScaled(sh1[0], c[1], band[0]);
    AddScaledTo(band[1], sh1[1], c[1]);
    band[2] = Add(_mm_mul_ps(_mm_set1_ps(sh1[2]), c[1]), band[2]);
    if (bands < 3)
        return;

    band += 3;
    float sh2[5];
    sh2[0] = ((sh1[2] * sh1[0]) * 2.0f) * k104;
    sh2[1] = ((sh1[1] * sh1[0]) * 2.0f) * k104;
    sh2[2] = sh1[1] * sh1[1] - (sh1[0] * sh1[0] + sh1[2] * sh1[2]) * k0dc;
    sh2[3] = ((sh1[2] * sh1[1]) * 2.0f) * k104;
    sh2[4] = (sh1[2] * sh1[2] - sh1[0] * sh1[0]) * k104;
    AddScaledBand(sh2, 5, c[2], band);
    if (bands < 4)
        return;

    band += 5;
    float sh3[7];
    sh3[0] = (sh2[4] * sh1[0] + sh2[0] * sh1[2]) * k078;
    sh3[1] = ((sh2[1] * sh1[2] + sh2[3] * sh1[0]) + sh2[0] * sh1[1]) * k0cc;
    sh3[2] = ((k1e0 * sh2[1]) * sh1[1] - (sh2[0] * sh1[2] - sh2[4] * sh1[0]) * k1b0) + (k150 * sh2[2]) * sh1[0];
    sh3[3] = sh2[2] * sh1[1] - (sh2[1] * sh1[0] + sh2[3] * sh1[2]) * k0b0;
    sh3[4] = ((k150 * sh2[2]) * sh1[2] - (sh2[0] * sh1[0] + sh2[4] * sh1[2]) * k1b0) + (k1e0 * sh2[3]) * sh1[1];
    sh3[5] = ((sh2[3] * sh1[2] - sh2[1] * sh1[0]) + sh2[4] * sh1[1]) * k0cc;
    sh3[6] = (sh2[4] * sh1[2] - sh2[0] * sh1[0]) * k078;
    ScaleBand(sh3, 7, c[3], band);
    if (bands < 5)
        return;

    band += 7;
    float sh4[9];
    sh4[0] = (sh3[6] * sh1[0] + sh3[0] * sh1[2]) * k0fc;
    sh4[1] = (sh3[5] * sh1[0] + sh3[1] * sh1[2]) * k09c + (k1dc * sh3[0]) * sh1[1];
    sh4[2] = ((sh3[2] * sh1[2] + sh3[4] * sh1[0]) * k0d4 - (sh3[0] * sh1[2] - sh3[6] * sh1[0]) * k130) + (k104 * sh3[1]) * sh1[1];
    sh4[3] = ((k0e8 * sh3[2]) * sh1[1] - (sh3[1] * sh1[2] - sh3[5] * sh1[0]) * k074) + (k0ec * sh3[3]) * sh1[0];
    sh4[4] = sh3[3] * sh1[1] - (sh3[2] * sh1[0] + sh3[4] * sh1[2]) * k0f8;
    sh4[5] = ((k0ec * sh3[3]) * sh1[2] - (sh3[1] * sh1[0] + sh3[5] * sh1[2]) * k074) + (k0e8 * sh3[4]) * sh1[1];
    sh4[6] = ((sh3[4] * sh1[2] - sh3[2] * sh1[0]) * k0d4 - (sh3[0] * sh1[0] + sh3[6] * sh1[2]) * k130) + (k104 * sh3[5]) * sh1[1];
    sh4[7] = (sh3[5] * sh1[2] - sh3[1] * sh1[0]) * k09c + (k1dc * sh3[6]) * sh1[1];
    sh4[8] = (sh3[6] * sh1[2] - sh3[0] * sh1[0]) * k0fc;
    const __m128& z4 = c[4];
    ScaleBand(sh4, 9, z4, band);
    if (bands < 6)
        return;

    band += 9;
    float sh5[11];
    sh5[0] = sqrt(9.0/10.0) * (sh4[0] * sh1[2] + sh4[8] * sh1[0]);
    sh5[1] = sqrt(9.0/25.0) * sh4[0] * sh1[1] + k134 * (sh4[1] * sh1[2] + sh4[7] * sh1[0]);
    sh5[2] = sqrt(16.0/25.0) * sh4[1] * sh1[1] + (k10c * (sh4[2] * sh1[2] + sh4[6] * sh1[0]) - k168 * (sh4[0] * sh1[2] - sh4[8] * sh1[0]));
    sh5[3] = sqrt(21.0/25.0) * sh4[2] * sh1[1] + (k0e4 * (sh4[3] * sh1[2] + sh4[5] * sh1[0]) - k0a8 * (sh4[1] * sh1[2] - sh4[7] * sh1[0]));
    sh5[4] = sqrt(24.0/25.0) * sh4[3] * sh1[1] + (k064 * sh4[4] * sh1[0] - k05c * (sh4[2] * sh1[2] - sh4[6] * sh1[0]));
    sh5[5] = sh4[4] * sh1[1] - sqrt(2.0/5.0) * (sh4[5] * sh1[2] + sh4[3] * sh1[0]);
    sh5[6] = sqrt(24.0/25.0) * sh4[5] * sh1[1] + (k064 * sh4[4] * sh1[2] - k05c * (sh4[6] * sh1[2] + sh4[2] * sh1[0]));
    sh5[7] = sqrt(21.0/25.0) * sh4[6] * sh1[1] + (k0e4 * (sh4[5] * sh1[2] - sh4[3] * sh1[0]) - k0a8 * (sh4[7] * sh1[2] + sh4[1] * sh1[0]));
    sh5[8] = sqrt(16.0/25.0) * sh4[7] * sh1[1] + (k10c * (sh4[6] * sh1[2] - sh4[2] * sh1[0]) - k168 * (sh4[8] * sh1[2] + sh4[0] * sh1[0]));
    sh5[9] = sqrt(9.0/25.0) * sh4[8] * sh1[1] + k134 * (sh4[7] * sh1[2] - sh4[1] * sh1[0]);
    sh5[10] = sqrt(9.0/10.0) * (sh4[8] * sh1[2] - sh4[0] * sh1[0]);
    ScaleBand(sh5, 11, c[5], band);
    if (bands < 7)
        return;

    band += 11;
    float sh6[13];
    sh6[0] = sqrt(11.0/12.0) * (sh5[0] * sh1[2] + sh5[10] * sh1[0]);
    sh6[1] = sqrt(11.0/36.0) * sh5[0] * sh1[1] + sqrt(55.0/72.0) * (sh5[1] * sh1[2] + sh5[9] * sh1[0]);
    sh6[2] = k0cc * sh5[1] * sh1[1] + k0ec * (sh5[2] * sh1[2] + sh5[8] * sh1[0]) - sqrt(1.0/72.0) * (sh5[0] * sh1[2] - sh5[10] * sh1[0]);
    sh6[3] = k104 * sh5[2] * sh1[1] + (sqrt(1.0/2.0) * (sh5[3] * sh1[2] + sh5[7] * sh1[0]) - sqrt(1.0/24.0) * (sh5[1] * sh1[2] - sh5[9] * sh1[0]));
    sh6[4] = k1e0 * sh5[3] * sh1[1] + (sqrt(7.0/18.0) * (sh5[4] * sh1[2] + sh5[6] * sh1[0]) - k07c * (sh5[2] * sh1[2] - sh5[8] * sh1[0]));
    sh6[5] = sqrt(7.0/12.0) * sh5[5] * sh1[0] + (sqrt(35.0/36.0) * sh5[4] * sh1[1] - sqrt(5.0/36.0) * (sh5[3] * sh1[2] - sh5[7] * sh1[0]));
    sh6[6] = sh5[5] * sh1[1] - sqrt(5.0/12.0) * (sh5[6] * sh1[2] + sh5[4] * sh1[0]);
    sh6[7] = sqrt(35.0/36.0) * sh5[6] * sh1[1] + (sqrt(7.0/12.0) * sh5[5] * sh1[2] - sqrt(5.0/36.0) * (sh5[7] * sh1[2] + sh5[3] * sh1[0]));
    sh6[8] = k1e0 * sh5[7] * sh1[1] + (sqrt(7.0/18.0) * (sh5[6] * sh1[2] - sh5[4] * sh1[0]) - k07c * (sh5[8] * sh1[2] + sh5[2] * sh1[0]));
    sh6[9] = k104 * sh5[8] * sh1[1] + (sqrt(1.0/2.0) * (sh5[7] * sh1[2] - sh5[3] * sh1[0]) - sqrt(1.0/24.0) * (sh5[9] * sh1[2] + sh5[1] * sh1[0]));
    sh6[10] = k0cc * sh5[9] * sh1[1] + k0ec * (sh5[8] * sh1[2] - sh5[2] * sh1[0]) - sqrt(1.0/72.0) * (sh5[10] * sh1[2] + sh5[0] * sh1[0]);
    sh6[11] = sqrt(11.0/36.0) * sh5[10] * sh1[1] + sqrt(55.0/72.0) * (sh5[9] * sh1[2] - sh5[1] * sh1[0]);
    sh6[12] = sqrt(11.0/12.0) * (sh5[10] * sh1[2] - sh5[0] * sh1[0]);
    ScaleBand(sh6, 13, c[6], band);
    if (bands < 8)
        return;

    band += 13;
    float sh7[15];
    sh7[0] = sqrt(13.0/14.0) * (sh6[0] * sh1[2] + sh6[12] * sh1[0]);
    sh7[1] = sqrt(13.0/49.0) * sh6[0] * sh1[1] + sqrt(39.0/49.0) * (sh6[1] * sh1[2] + sh6[11] * sh1[0]);
    sh7[2] = sqrt(24.0/49.0) * sh6[1] * sh1[1] + (sqrt(33.0/49.0) * (sh6[2] * sh1[2] + sh6[10] * sh1[0]) - sqrt(1.0/98.0) * (sh6[0] * sh1[2] - sh6[12] * sh1[0]));
    sh7[3] = sqrt(33.0/49.0) * sh6[2] * sh1[1] + (sqrt(55.0/98.0) * (sh6[3] * sh1[2] + sh6[9] * sh1[0]) - sqrt(3.0/98.0) * (sh6[1] * sh1[2] - sh6[11] * sh1[0]));
    sh7[4] = sqrt(40.0/49.0) * sh6[3] * sh1[1] + (sqrt(45.0/98.0) * (sh6[4] * sh1[2] + sh6[8] * sh1[0]) - sqrt(3.0/49.0) * (sh6[2] * sh1[2] - sh6[10] * sh1[0]));
    sh7[5] = sqrt(45.0/49.0) * sh6[4] * sh1[1] + (sqrt(18.0/49.0) * (sh6[5] * sh1[2] + sh6[7] * sh1[0]) - sqrt(5.0/49.0) * (sh6[3] * sh1[2] - sh6[9] * sh1[0]));
    sh7[6] = sqrt(4.0/7.0) * sh6[6] * sh1[0] + (sqrt(48.0/49.0) * sh6[5] * sh1[1] - sqrt(15.0/98.0) * (sh6[4] * sh1[2] - sh6[8] * sh1[0]));
    sh7[7] = sh6[6] * sh1[1] - sqrt(3.0/7.0) * (sh6[7] * sh1[2] + sh6[5] * sh1[0]);
    sh7[8] = sqrt(48.0/49.0) * sh6[7] * sh1[1] + (sqrt(4.0/7.0) * sh6[6] * sh1[2] - sqrt(15.0/98.0) * (sh6[8] * sh1[2] + sh6[4] * sh1[0]));
    sh7[9] = sqrt(45.0/49.0) * sh6[8] * sh1[1] + (sqrt(18.0/49.0) * (sh6[7] * sh1[2] - sh6[5] * sh1[0]) - sqrt(5.0/49.0) * (sh6[9] * sh1[2] + sh6[3] * sh1[0]));
    sh7[10] = sqrt(40.0/49.0) * sh6[9] * sh1[1] + (sqrt(45.0/98.0) * (sh6[8] * sh1[2] - sh6[4] * sh1[0]) - sqrt(3.0/49.0) * (sh6[10] * sh1[2] + sh6[2] * sh1[0]));
    sh7[11] = sqrt(33.0/49.0) * sh6[10] * sh1[1] + (sqrt(55.0/98.0) * (sh6[9] * sh1[2] - sh6[3] * sh1[0]) - sqrt(3.0/98.0) * (sh6[11] * sh1[2] + sh6[1] * sh1[0]));
    sh7[12] = sqrt(24.0/49.0) * sh6[11] * sh1[1] + (sqrt(33.0/49.0) * (sh6[10] * sh1[2] - sh6[2] * sh1[0]) - sqrt(1.0/98.0) * (sh6[12] * sh1[2] + sh6[0] * sh1[0]));
    sh7[13] = sqrt(13.0/49.0) * sh6[12] * sh1[1] + sqrt(39.0/49.0) * (sh6[11] * sh1[2] - sh6[1] * sh1[0]);
    sh7[14] = sqrt(13.0/14.0) * (sh6[12] * sh1[2] - sh6[0] * sh1[0]);
    ScaleBand(sh7, 15, c[7], band);
}

// @ 0x007864c0
// Rotates SH coefficients of up to 8 bands.  Band l's matrix is built from band 1 and band l-1 by the Ivanic-Ruedenberg
// recurrence u*U + v*V + w*W (w is negative).  The asserts are inferred (they leave no code).
namespace SP {
template <class T> void RotateSH(const cSPMatrix3& orient, int n, const T* coeffsIn, T* coeffs) {
    __assume(coeffsIn != coeffs);
    __assume(n >= 1);
    __assume(n <= 8);

    (*coeffs++) = coeffsIn[0];

    if (n < 2)
        return;

    coeffsIn += 1;

    float sh1[3][3] =
    {
        { orient[1].y, orient[2].y, orient[0].y },
        { orient[1].z, orient[2].z, orient[0].z },
        { orient[1].x, orient[2].x, orient[0].x }
    };

    (*coeffs++) = dp3(coeffsIn, sh1[0]);
    (*coeffs++) = dp3(coeffsIn, sh1[1]);
    (*coeffs++) = dp3(coeffsIn, sh1[2]);

    if (n < 3)
        return;

    coeffsIn += 3;
    float sh2[5][5];

    sh2[0][0] = kSqrt01_04 * ((sh1[2][2] * sh1[0][0] + sh1[2][0] * sh1[0][2]) + (sh1[0][2] * sh1[2][0] + sh1[0][0] * sh1[2][2]));
    sh2[0][1] =               (sh1[2][1] * sh1[0][0] + sh1[0][1] * sh1[2][0]);
    sh2[0][2] = kSqrt03_04 *  (sh1[2][1] * sh1[0][1] + sh1[0][1] * sh1[2][1]);
    sh2[0][3] =               (sh1[2][1] * sh1[0][2] + sh1[0][1] * sh1[2][2]);
    sh2[0][4] = kSqrt01_04 * ((sh1[2][2] * sh1[0][2] - sh1[2][0] * sh1[0][0]) + (sh1[0][2] * sh1[2][2] - sh1[0][0] * sh1[2][0]));

    (*coeffs++) = dp(5, coeffsIn, sh2[0]);

    sh2[1][0] = kSqrt01_04 * ((sh1[1][2] * sh1[0][0] + sh1[1][0] * sh1[0][2]) + (sh1[0][2] * sh1[1][0] + sh1[0][0] * sh1[1][2]));
    sh2[1][1] =                sh1[1][1] * sh1[0][0] + sh1[0][1] * sh1[1][0];
    sh2[1][2] = kSqrt03_04 *  (sh1[1][1] * sh1[0][1] + sh1[0][1] * sh1[1][1]);
    sh2[1][3] =                sh1[1][1] * sh1[0][2] + sh1[0][1] * sh1[1][2];
    sh2[1][4] = kSqrt01_04 * ((sh1[1][2] * sh1[0][2] - sh1[1][0] * sh1[0][0]) + (sh1[0][2] * sh1[1][2] - sh1[0][0] * sh1[1][0]));

    (*coeffs++) = dp(5, coeffsIn, sh2[1]);

    sh2[2][0] = kSqrt01_03 * (sh1[1][2] * sh1[1][0] + sh1[1][0] * sh1[1][2]) - kSqrt01_12 * ((sh1[2][2] * sh1[2][0] + sh1[2][0] * sh1[2][2]) + (sh1[0][2] * sh1[0][0] + sh1[0][0] * sh1[0][2]));
    sh2[2][1] = kSqrt04_03 *  sh1[1][1] * sh1[1][0] - kSqrt01_03 * (sh1[2][1] * sh1[2][0] + sh1[0][1] * sh1[0][0]);
    sh2[2][2] =               sh1[1][1] * sh1[1][1] - kSqrt01_04 * (sh1[2][1] * sh1[2][1] + sh1[0][1] * sh1[0][1]);
    sh2[2][3] = kSqrt04_03 *  sh1[1][1] * sh1[1][2] - kSqrt01_03 * (sh1[2][1] * sh1[2][2] + sh1[0][1] * sh1[0][2]);
    sh2[2][4] = kSqrt01_03 * (sh1[1][2] * sh1[1][2] - sh1[1][0] * sh1[1][0]) - kSqrt01_12 * ((sh1[2][2] * sh1[2][2] - sh1[2][0] * sh1[2][0]) + (sh1[0][2] * sh1[0][2] - sh1[0][0] * sh1[0][0]));

    (*coeffs++) = dp(5, coeffsIn, sh2[2]);

    sh2[3][0] = kSqrt01_04 * ((sh1[1][2] * sh1[2][0] + sh1[1][0] * sh1[2][2]) + (sh1[2][2] * sh1[1][0] + sh1[2][0] * sh1[1][2]));
    sh2[3][1] =                sh1[1][1] * sh1[2][0] + sh1[2][1] * sh1[1][0];
    sh2[3][2] = kSqrt03_04 *  (sh1[1][1] * sh1[2][1] + sh1[2][1] * sh1[1][1]);
    sh2[3][3] =                sh1[1][1] * sh1[2][2] + sh1[2][1] * sh1[1][2];
    sh2[3][4] = kSqrt01_04 * ((sh1[1][2] * sh1[2][2] - sh1[1][0] * sh1[2][0]) + (sh1[2][2] * sh1[1][2] - sh1[2][0] * sh1[1][0]));

    (*coeffs++) = dp(5, coeffsIn, sh2[3]);

    sh2[4][0] = kSqrt01_04 * ((sh1[2][2] * sh1[2][0] + sh1[2][0] * sh1[2][2]) - (sh1[0][2] * sh1[0][0] + sh1[0][0] * sh1[0][2]));
    sh2[4][1] =               (sh1[2][1] * sh1[2][0] - sh1[0][1] * sh1[0][0]);
    sh2[4][2] = kSqrt03_04 *  (sh1[2][1] * sh1[2][1] - sh1[0][1] * sh1[0][1]);
    sh2[4][3] =               (sh1[2][1] * sh1[2][2] - sh1[0][1] * sh1[0][2]);
    sh2[4][4] = kSqrt01_04 * ((sh1[2][2] * sh1[2][2] - sh1[2][0] * sh1[2][0]) - (sh1[0][2] * sh1[0][2] - sh1[0][0] * sh1[0][0]));

    (*coeffs++) = dp(5, coeffsIn, sh2[4]);

    if (n < 4)
        return;

    coeffsIn += 5;
    float sh3[7][7];

    sh3[0][0] = kSqrt01_04 * ((sh1[2][2] * sh2[0][0] + sh1[2][0] * sh2[0][4]) + (sh1[0][2] * sh2[4][0] + sh1[0][0] * sh2[4][4]));
    sh3[0][1] = kSqrt03_02 *  (sh1[2][1] * sh2[0][0] + sh1[0][1] * sh2[4][0]);
    sh3[0][2] = kSqrt15_16 *  (sh1[2][1] * sh2[0][1] + sh1[0][1] * sh2[4][1]);
    sh3[0][3] = kSqrt05_06 *  (sh1[2][1] * sh2[0][2] + sh1[0][1] * sh2[4][2]);
    sh3[0][4] = kSqrt15_16 *  (sh1[2][1] * sh2[0][3] + sh1[0][1] * sh2[4][3]);
    sh3[0][5] = kSqrt03_02 *  (sh1[2][1] * sh2[0][4] + sh1[0][1] * sh2[4][4]);
    sh3[0][6] = kSqrt01_04 * ((sh1[2][2] * sh2[0][4] - sh1[2][0] * sh2[0][0]) + (sh1[0][2] * sh2[4][4] - sh1[0][0] * sh2[4][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[0]);

    sh3[1][0] = kSqrt01_06 * (sh1[1][2] * sh2[0][0] + sh1[1][0] * sh2[0][4]) + kSqrt01_06 * ((sh1[2][2] * sh2[1][0] + sh1[2][0] * sh2[1][4]) + (sh1[0][2] * sh2[3][0] + sh1[0][0] * sh2[3][4]));
    sh3[1][1] =               sh1[1][1] * sh2[0][0] + (sh1[2][1] * sh2[1][0] + sh1[0][1] * sh2[3][0]);
    sh3[1][2] = kSqrt05_08 *  sh1[1][1] * sh2[0][1] + kSqrt05_08 *  (sh1[2][1] * sh2[1][1] + sh1[0][1] * sh2[3][1]);
    sh3[1][3] = kSqrt05_09 *  sh1[1][1] * sh2[0][2] + kSqrt05_09 *  (sh1[2][1] * sh2[1][2] + sh1[0][1] * sh2[3][2]);
    sh3[1][4] = kSqrt05_08 *  sh1[1][1] * sh2[0][3] + kSqrt05_08 *  (sh1[2][1] * sh2[1][3] + sh1[0][1] * sh2[3][3]);
    sh3[1][5] =               sh1[1][1] * sh2[0][4] + (sh1[2][1] * sh2[1][4] + sh1[0][1] * sh2[3][4]);
    sh3[1][6] = kSqrt01_06 * (sh1[1][2] * sh2[0][4] - sh1[1][0] * sh2[0][0]) + kSqrt01_06 * ((sh1[2][2] * sh2[1][4] - sh1[2][0] * sh2[1][0]) + (sh1[0][2] * sh2[3][4] - sh1[0][0] * sh2[3][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[1]);

    sh3[2][0] = kSqrt04_15 * (sh1[1][2] * sh2[1][0] + sh1[1][0] * sh2[1][4]) + kSqrt01_05 * (sh1[0][2] * sh2[2][0] + sh1[0][0] * sh2[2][4]) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh2[0][0] + sh1[2][0] * sh2[0][4]) - (sh1[0][2] * sh2[4][0] + sh1[0][0] * sh2[4][4]));
    sh3[2][1] = kSqrt08_05 *  sh1[1][1] * sh2[1][0] + kSqrt06_05 *  sh1[0][1] * sh2[2][0] + -kSqrt01_10 * (sh1[2][1] * sh2[0][0] - sh1[0][1] * sh2[4][0]);
    sh3[2][2] =               sh1[1][1] * sh2[1][1] + kSqrt03_04 *  sh1[0][1] * sh2[2][1] + -kSqrt01_16 * (sh1[2][1] * sh2[0][1] - sh1[0][1] * sh2[4][1]);
    sh3[2][3] = kSqrt08_09 *  sh1[1][1] * sh2[1][2] + kSqrt02_03 *  sh1[0][1] * sh2[2][2] + -kSqrt01_18 * (sh1[2][1] * sh2[0][2] - sh1[0][1] * sh2[4][2]);
    sh3[2][4] =               sh1[1][1] * sh2[1][3] + kSqrt03_04 *  sh1[0][1] * sh2[2][3] + -kSqrt01_16 * (sh1[2][1] * sh2[0][3] - sh1[0][1] * sh2[4][3]);
    sh3[2][5] = kSqrt08_05 *  sh1[1][1] * sh2[1][4] + kSqrt06_05 *  sh1[0][1] * sh2[2][4] + -kSqrt01_10 * (sh1[2][1] * sh2[0][4] - sh1[0][1] * sh2[4][4]);
    sh3[2][6] = kSqrt04_15 * (sh1[1][2] * sh2[1][4] - sh1[1][0] * sh2[1][0]) + kSqrt01_05 * (sh1[0][2] * sh2[2][4] - sh1[0][0] * sh2[2][0]) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh2[0][4] - sh1[2][0] * sh2[0][0]) - (sh1[0][2] * sh2[4][4] - sh1[0][0] * sh2[4][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[2]);

    sh3[3][0] = kSqrt03_10 * (sh1[1][2] * sh2[2][0] + sh1[1][0] * sh2[2][4]) + -kSqrt01_10 * ((sh1[2][2] * sh2[3][0] + sh1[2][0] * sh2[3][4]) + (sh1[0][2] * sh2[1][0] + sh1[0][0] * sh2[1][4]));
    sh3[3][1] = kSqrt09_05 *  sh1[1][1] * sh2[2][0] + -kSqrt03_05 *  (sh1[2][1] * sh2[3][0] + sh1[0][1] * sh2[1][0]);
    sh3[3][2] = kSqrt09_08 *  sh1[1][1] * sh2[2][1] + -kSqrt03_08 *  (sh1[2][1] * sh2[3][1] + sh1[0][1] * sh2[1][1]);
    sh3[3][3] =               sh1[1][1] * sh2[2][2] + -kSqrt01_03 *  (sh1[2][1] * sh2[3][2] + sh1[0][1] * sh2[1][2]);
    sh3[3][4] = kSqrt09_08 *  sh1[1][1] * sh2[2][3] + -kSqrt03_08 *  (sh1[2][1] * sh2[3][3] + sh1[0][1] * sh2[1][3]);
    sh3[3][5] = kSqrt09_05 *  sh1[1][1] * sh2[2][4] + -kSqrt03_05 *  (sh1[2][1] * sh2[3][4] + sh1[0][1] * sh2[1][4]);
    sh3[3][6] = kSqrt03_10 * (sh1[1][2] * sh2[2][4] - sh1[1][0] * sh2[2][0]) + -kSqrt01_10 * ((sh1[2][2] * sh2[3][4] - sh1[2][0] * sh2[3][0]) + (sh1[0][2] * sh2[1][4] - sh1[0][0] * sh2[1][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[3]);

    sh3[4][0] = kSqrt04_15 * (sh1[1][2] * sh2[3][0] + sh1[1][0] * sh2[3][4]) + kSqrt01_05 * (sh1[2][2] * sh2[2][0] + sh1[2][0] * sh2[2][4]) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh2[4][0] + sh1[2][0] * sh2[4][4]) + (sh1[0][2] * sh2[0][0] + sh1[0][0] * sh2[0][4]));
    sh3[4][1] = kSqrt08_05 *  sh1[1][1] * sh2[3][0] + kSqrt06_05 *  sh1[2][1] * sh2[2][0] + -kSqrt01_10 * (sh1[2][1] * sh2[4][0] + sh1[0][1] * sh2[0][0]);
    sh3[4][2] =               sh1[1][1] * sh2[3][1] + kSqrt03_04 *  sh1[2][1] * sh2[2][1] + -kSqrt01_16 * (sh1[2][1] * sh2[4][1] + sh1[0][1] * sh2[0][1]);
    sh3[4][3] = kSqrt08_09 *  sh1[1][1] * sh2[3][2] + kSqrt02_03 *  sh1[2][1] * sh2[2][2] + -kSqrt01_18 * (sh1[2][1] * sh2[4][2] + sh1[0][1] * sh2[0][2]);
    sh3[4][4] =               sh1[1][1] * sh2[3][3] + kSqrt03_04 *  sh1[2][1] * sh2[2][3] + -kSqrt01_16 * (sh1[2][1] * sh2[4][3] + sh1[0][1] * sh2[0][3]);
    sh3[4][5] = kSqrt08_05 *  sh1[1][1] * sh2[3][4] + kSqrt06_05 *  sh1[2][1] * sh2[2][4] + -kSqrt01_10 * (sh1[2][1] * sh2[4][4] + sh1[0][1] * sh2[0][4]);
    sh3[4][6] = kSqrt04_15 * (sh1[1][2] * sh2[3][4] - sh1[1][0] * sh2[3][0]) + kSqrt01_05 * (sh1[2][2] * sh2[2][4] - sh1[2][0] * sh2[2][0]) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh2[4][4] - sh1[2][0] * sh2[4][0]) + (sh1[0][2] * sh2[0][4] - sh1[0][0] * sh2[0][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[4]);

    sh3[5][0] = kSqrt01_06 * (sh1[1][2] * sh2[4][0] + sh1[1][0] * sh2[4][4]) + kSqrt01_06 * ((sh1[2][2] * sh2[3][0] + sh1[2][0] * sh2[3][4]) - (sh1[0][2] * sh2[1][0] + sh1[0][0] * sh2[1][4]));
    sh3[5][1] =               sh1[1][1] * sh2[4][0] + (sh1[2][1] * sh2[3][0] - sh1[0][1] * sh2[1][0]);
    sh3[5][2] = kSqrt05_08 *  sh1[1][1] * sh2[4][1] + kSqrt05_08 *  (sh1[2][1] * sh2[3][1] - sh1[0][1] * sh2[1][1]);
    sh3[5][3] = kSqrt05_09 *  sh1[1][1] * sh2[4][2] + kSqrt05_09 *  (sh1[2][1] * sh2[3][2] - sh1[0][1] * sh2[1][2]);
    sh3[5][4] = kSqrt05_08 *  sh1[1][1] * sh2[4][3] + kSqrt05_08 *  (sh1[2][1] * sh2[3][3] - sh1[0][1] * sh2[1][3]);
    sh3[5][5] =               sh1[1][1] * sh2[4][4] + (sh1[2][1] * sh2[3][4] - sh1[0][1] * sh2[1][4]);
    sh3[5][6] = kSqrt01_06 * (sh1[1][2] * sh2[4][4] - sh1[1][0] * sh2[4][0]) + kSqrt01_06 * ((sh1[2][2] * sh2[3][4] - sh1[2][0] * sh2[3][0]) - (sh1[0][2] * sh2[1][4] - sh1[0][0] * sh2[1][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[5]);

    sh3[6][0] = kSqrt01_04 * ((sh1[2][2] * sh2[4][0] + sh1[2][0] * sh2[4][4]) - (sh1[0][2] * sh2[0][0] + sh1[0][0] * sh2[0][4]));
    sh3[6][1] = kSqrt03_02 *  (sh1[2][1] * sh2[4][0] - sh1[0][1] * sh2[0][0]);
    sh3[6][2] = kSqrt15_16 *  (sh1[2][1] * sh2[4][1] - sh1[0][1] * sh2[0][1]);
    sh3[6][3] = kSqrt05_06 *  (sh1[2][1] * sh2[4][2] - sh1[0][1] * sh2[0][2]);
    sh3[6][4] = kSqrt15_16 *  (sh1[2][1] * sh2[4][3] - sh1[0][1] * sh2[0][3]);
    sh3[6][5] = kSqrt03_02 *  (sh1[2][1] * sh2[4][4] - sh1[0][1] * sh2[0][4]);
    sh3[6][6] = kSqrt01_04 * ((sh1[2][2] * sh2[4][4] - sh1[2][0] * sh2[4][0]) - (sh1[0][2] * sh2[0][4] - sh1[0][0] * sh2[0][0]));

    (*coeffs++) = dp(7, coeffsIn, sh3[6]);

    if (n < 5)
        return;

    coeffsIn += 7;
    float sh4[9][9];

    sh4[0][0] = kSqrt01_04 * ((sh1[2][2] * sh3[0][0] + sh1[2][0] * sh3[0][6]) + (sh1[0][2] * sh3[6][0] + sh1[0][0] * sh3[6][6]));
    sh4[0][1] = sqrt(2.0 / 1.0) *  (sh1[2][1] * sh3[0][0] + sh1[0][1] * sh3[6][0]);
    sh4[0][2] = sqrt(7.0 / 6.0) *  (sh1[2][1] * sh3[0][1] + sh1[0][1] * sh3[6][1]);
    sh4[0][3] = sqrt(14.0 / 15.0) *  (sh1[2][1] * sh3[0][2] + sh1[0][1] * sh3[6][2]);
    sh4[0][4] = kSqrt07_08 *  (sh1[2][1] * sh3[0][3] + sh1[0][1] * sh3[6][3]);
    sh4[0][5] = sqrt(14.0 / 15.0) *  (sh1[2][1] * sh3[0][4] + sh1[0][1] * sh3[6][4]);
    sh4[0][6] = sqrt(7.0 / 6.0) *  (sh1[2][1] * sh3[0][5] + sh1[0][1] * sh3[6][5]);
    sh4[0][7] = sqrt(2.0 / 1.0) *  (sh1[2][1] * sh3[0][6] + sh1[0][1] * sh3[6][6]);
    sh4[0][8] = kSqrt01_04 * ((sh1[2][2] * sh3[0][6] - sh1[2][0] * sh3[0][0]) + (sh1[0][2] * sh3[6][6] - sh1[0][0] * sh3[6][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[0]);

    sh4[1][0] = sqrt(1.0 / 8.0) * (sh1[1][2] * sh3[0][0] + sh1[1][0] * sh3[0][6]) + sqrt(3.0 / 16.0) * ((sh1[2][2] * sh3[1][0] + sh1[2][0] * sh3[1][6]) + (sh1[0][2] * sh3[5][0] + sh1[0][0] * sh3[5][6]));
    sh4[1][1] =               sh1[1][1] * sh3[0][0] + kSqrt03_02 *  (sh1[2][1] * sh3[1][0] + sh1[0][1] * sh3[5][0]);
    sh4[1][2] = sqrt(7.0 / 12.0) *  sh1[1][1] * sh3[0][1] + kSqrt07_08 *  (sh1[2][1] * sh3[1][1] + sh1[0][1] * sh3[5][1]);
    sh4[1][3] = sqrt(7.0 / 15.0) *  sh1[1][1] * sh3[0][2] + sqrt(7.0 / 10.0) *  (sh1[2][1] * sh3[1][2] + sh1[0][1] * sh3[5][2]);
    sh4[1][4] = kSqrt07_16 *  sh1[1][1] * sh3[0][3] + kSqrt21_32 *  (sh1[2][1] * sh3[1][3] + sh1[0][1] * sh3[5][3]);
    sh4[1][5] = sqrt(7.0 / 15.0) *  sh1[1][1] * sh3[0][4] + sqrt(7.0 / 10.0) *  (sh1[2][1] * sh3[1][4] + sh1[0][1] * sh3[5][4]);
    sh4[1][6] = sqrt(7.0 / 12.0) *  sh1[1][1] * sh3[0][5] + kSqrt07_08 *  (sh1[2][1] * sh3[1][5] + sh1[0][1] * sh3[5][5]);
    sh4[1][7] =               sh1[1][1] * sh3[0][6] + kSqrt03_02 *  (sh1[2][1] * sh3[1][6] + sh1[0][1] * sh3[5][6]);
    sh4[1][8] = sqrt(1.0 / 8.0) * (sh1[1][2] * sh3[0][6] - sh1[1][0] * sh3[0][0]) + sqrt(3.0 / 16.0) * ((sh1[2][2] * sh3[1][6] - sh1[2][0] * sh3[1][0]) + (sh1[0][2] * sh3[5][6] - sh1[0][0] * sh3[5][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[1]);

    sh4[2][0] = sqrt(3.0 / 14.0) * (sh1[1][2] * sh3[1][0] + sh1[1][0] * sh3[1][6]) + sqrt(15.0 / 112.0) * ((sh1[2][2] * sh3[2][0] + sh1[2][0] * sh3[2][6]) + (sh1[0][2] * sh3[4][0] + sh1[0][0] * sh3[4][6])) + -sqrt(1.0 / 112.0) * ((sh1[2][2] * sh3[0][0] + sh1[2][0] * sh3[0][6]) - (sh1[0][2] * sh3[6][0] + sh1[0][0] * sh3[6][6]));
    sh4[2][1] = sqrt(12.0 / 7.0) *  sh1[1][1] * sh3[1][0] + sqrt(15.0 / 14.0)  *  (sh1[2][1] * sh3[2][0] + sh1[0][1] * sh3[4][0]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh3[0][0] - sh1[0][1] * sh3[6][0]);
    sh4[2][2] =               sh1[1][1] * sh3[1][1] + kSqrt05_08  *  (sh1[2][1] * sh3[2][1] + sh1[0][1] * sh3[4][1]) + -sqrt(1.0 / 24.0) * (sh1[2][1] * sh3[0][1] - sh1[0][1] * sh3[6][1]);
    sh4[2][3] = sqrt(4.0 / 5.0) *  sh1[1][1] * sh3[1][2] + sqrt(1.0 / 2.0)  *  (sh1[2][1] * sh3[2][2] + sh1[0][1] * sh3[4][2]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh3[0][2] - sh1[0][1] * sh3[6][2]);
    sh4[2][4] = kSqrt03_04 *  sh1[1][1] * sh3[1][3] + kSqrt15_32  *  (sh1[2][1] * sh3[2][3] + sh1[0][1] * sh3[4][3]) + -kSqrt01_32 * (sh1[2][1] * sh3[0][3] - sh1[0][1] * sh3[6][3]);
    sh4[2][5] = sqrt(4.0 / 5.0) *  sh1[1][1] * sh3[1][4] + sqrt(1.0 / 2.0)  *  (sh1[2][1] * sh3[2][4] + sh1[0][1] * sh3[4][4]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh3[0][4] - sh1[0][1] * sh3[6][4]);
    sh4[2][6] =               sh1[1][1] * sh3[1][5] + kSqrt05_08  *  (sh1[2][1] * sh3[2][5] + sh1[0][1] * sh3[4][5]) + -sqrt(1.0 / 24.0) * (sh1[2][1] * sh3[0][5] - sh1[0][1] * sh3[6][5]);
    sh4[2][7] = sqrt(12.0 / 7.0) *  sh1[1][1] * sh3[1][6] + sqrt(15.0 / 14.0)  *  (sh1[2][1] * sh3[2][6] + sh1[0][1] * sh3[4][6]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh3[0][6] - sh1[0][1] * sh3[6][6]);
    sh4[2][8] = sqrt(3.0 / 14.0) * (sh1[1][2] * sh3[1][6] - sh1[1][0] * sh3[1][0]) + sqrt(15.0 / 112.0) * ((sh1[2][2] * sh3[2][6] - sh1[2][0] * sh3[2][0]) + (sh1[0][2] * sh3[4][6] - sh1[0][0] * sh3[4][0])) + -sqrt(1.0 / 112.0) * ((sh1[2][2] * sh3[0][6] - sh1[2][0] * sh3[0][0]) - (sh1[0][2] * sh3[6][6] - sh1[0][0] * sh3[6][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[2]);

    sh4[3][0] = sqrt(15.0 / 56.0) * (sh1[1][2] * sh3[2][0] + sh1[1][0] * sh3[2][6]) + sqrt(5.0 / 28.0) * (sh1[0][2] * sh3[3][0] + sh1[0][0] * sh3[3][6]) + -sqrt(3.0 / 112.0) * ((sh1[2][2] * sh3[1][0] + sh1[2][0] * sh3[1][6]) - (sh1[0][2] * sh3[5][0] + sh1[0][0] * sh3[5][6]));
    sh4[3][1] = sqrt(15.0 / 7.0) *  sh1[1][1] * sh3[2][0] + sqrt(10.0 / 7.0) *  sh1[0][1] * sh3[3][0] + -sqrt(3.0 / 14.0) * (sh1[2][1] * sh3[1][0] - sh1[0][1] * sh3[5][0]);
    sh4[3][2] = sqrt(5.0 / 4.0) *  sh1[1][1] * sh3[2][1] + kSqrt05_06 *  sh1[0][1] * sh3[3][1] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh3[1][1] - sh1[0][1] * sh3[5][1]);
    sh4[3][3] =               sh1[1][1] * sh3[2][2] + kSqrt02_03 *  sh1[0][1] * sh3[3][2] + -kSqrt01_10 * (sh1[2][1] * sh3[1][2] - sh1[0][1] * sh3[5][2]);
    sh4[3][4] = kSqrt15_16 *  sh1[1][1] * sh3[2][3] + kSqrt05_08 *  sh1[0][1] * sh3[3][3] + -kSqrt03_32 * (sh1[2][1] * sh3[1][3] - sh1[0][1] * sh3[5][3]);
    sh4[3][5] =               sh1[1][1] * sh3[2][4] + kSqrt02_03 *  sh1[0][1] * sh3[3][4] + -kSqrt01_10 * (sh1[2][1] * sh3[1][4] - sh1[0][1] * sh3[5][4]);
    sh4[3][6] = sqrt(5.0 / 4.0) *  sh1[1][1] * sh3[2][5] + kSqrt05_06 *  sh1[0][1] * sh3[3][5] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh3[1][5] - sh1[0][1] * sh3[5][5]);
    sh4[3][7] = sqrt(15.0 / 7.0) *  sh1[1][1] * sh3[2][6] + sqrt(10.0 / 7.0) *  sh1[0][1] * sh3[3][6] + -sqrt(3.0 / 14.0) * (sh1[2][1] * sh3[1][6] - sh1[0][1] * sh3[5][6]);
    sh4[3][8] = sqrt(15.0 / 56.0) * (sh1[1][2] * sh3[2][6] - sh1[1][0] * sh3[2][0]) + sqrt(5.0 / 28.0) * (sh1[0][2] * sh3[3][6] - sh1[0][0] * sh3[3][0]) + -sqrt(3.0 / 112.0) * ((sh1[2][2] * sh3[1][6] - sh1[2][0] * sh3[1][0]) - (sh1[0][2] * sh3[5][6] - sh1[0][0] * sh3[5][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[3]);

    sh4[4][0] = sqrt(2.0 / 7.0) * (sh1[1][2] * sh3[3][0] + sh1[1][0] * sh3[3][6]) + -sqrt(3.0 / 28.0) * ((sh1[2][2] * sh3[4][0] + sh1[2][0] * sh3[4][6]) + (sh1[0][2] * sh3[2][0] + sh1[0][0] * sh3[2][6]));
    sh4[4][1] = sqrt(16.0 / 7.0) *  sh1[1][1] * sh3[3][0] + -sqrt(6.0 / 7.0) *  (sh1[2][1] * sh3[4][0] + sh1[0][1] * sh3[2][0]);
    sh4[4][2] = kSqrt04_03 *  sh1[1][1] * sh3[3][1] + -sqrt(1.0 / 2.0) *  (sh1[2][1] * sh3[4][1] + sh1[0][1] * sh3[2][1]);
    sh4[4][3] = sqrt(16.0 / 15.0) *  sh1[1][1] * sh3[3][2] + -sqrt(2.0 / 5.0) *  (sh1[2][1] * sh3[4][2] + sh1[0][1] * sh3[2][2]);
    sh4[4][4] =               sh1[1][1] * sh3[3][3] + -kSqrt03_08 *  (sh1[2][1] * sh3[4][3] + sh1[0][1] * sh3[2][3]);
    sh4[4][5] = sqrt(16.0 / 15.0) *  sh1[1][1] * sh3[3][4] + -sqrt(2.0 / 5.0) *  (sh1[2][1] * sh3[4][4] + sh1[0][1] * sh3[2][4]);
    sh4[4][6] = kSqrt04_03 *  sh1[1][1] * sh3[3][5] + -sqrt(1.0 / 2.0) *  (sh1[2][1] * sh3[4][5] + sh1[0][1] * sh3[2][5]);
    sh4[4][7] = sqrt(16.0 / 7.0) *  sh1[1][1] * sh3[3][6] + -sqrt(6.0 / 7.0) *  (sh1[2][1] * sh3[4][6] + sh1[0][1] * sh3[2][6]);
    sh4[4][8] = sqrt(2.0 / 7.0) * (sh1[1][2] * sh3[3][6] - sh1[1][0] * sh3[3][0]) + -sqrt(3.0 / 28.0) * ((sh1[2][2] * sh3[4][6] - sh1[2][0] * sh3[4][0]) + (sh1[0][2] * sh3[2][6] - sh1[0][0] * sh3[2][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[4]);

    sh4[5][0] = sqrt(15.0 / 56.0) * (sh1[1][2] * sh3[4][0] + sh1[1][0] * sh3[4][6]) + sqrt(5.0 / 28.0) * (sh1[2][2] * sh3[3][0] + sh1[2][0] * sh3[3][6]) + -sqrt(3.0 / 112.0) * ((sh1[2][2] * sh3[5][0] + sh1[2][0] * sh3[5][6]) + (sh1[0][2] * sh3[1][0] + sh1[0][0] * sh3[1][6]));
    sh4[5][1] = sqrt(15.0 / 7.0) *  sh1[1][1] * sh3[4][0] + sqrt(10.0 / 7.0) *  sh1[2][1] * sh3[3][0] + -sqrt(3.0 / 14.0) * (sh1[2][1] * sh3[5][0] + sh1[0][1] * sh3[1][0]);
    sh4[5][2] = sqrt(5.0 / 4.0) *  sh1[1][1] * sh3[4][1] + kSqrt05_06 *  sh1[2][1] * sh3[3][1] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh3[5][1] + sh1[0][1] * sh3[1][1]);
    sh4[5][3] =               sh1[1][1] * sh3[4][2] + kSqrt02_03 *  sh1[2][1] * sh3[3][2] + -kSqrt01_10 * (sh1[2][1] * sh3[5][2] + sh1[0][1] * sh3[1][2]);
    sh4[5][4] = kSqrt15_16 *  sh1[1][1] * sh3[4][3] + kSqrt05_08 *  sh1[2][1] * sh3[3][3] + -kSqrt03_32 * (sh1[2][1] * sh3[5][3] + sh1[0][1] * sh3[1][3]);
    sh4[5][5] =               sh1[1][1] * sh3[4][4] + kSqrt02_03 *  sh1[2][1] * sh3[3][4] + -kSqrt01_10 * (sh1[2][1] * sh3[5][4] + sh1[0][1] * sh3[1][4]);
    sh4[5][6] = sqrt(5.0 / 4.0) *  sh1[1][1] * sh3[4][5] + kSqrt05_06 *  sh1[2][1] * sh3[3][5] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh3[5][5] + sh1[0][1] * sh3[1][5]);
    sh4[5][7] = sqrt(15.0 / 7.0) *  sh1[1][1] * sh3[4][6] + sqrt(10.0 / 7.0) *  sh1[2][1] * sh3[3][6] + -sqrt(3.0 / 14.0) * (sh1[2][1] * sh3[5][6] + sh1[0][1] * sh3[1][6]);
    sh4[5][8] = sqrt(15.0 / 56.0) * (sh1[1][2] * sh3[4][6] - sh1[1][0] * sh3[4][0]) + sqrt(5.0 / 28.0) * (sh1[2][2] * sh3[3][6] - sh1[2][0] * sh3[3][0]) + -sqrt(3.0 / 112.0) * ((sh1[2][2] * sh3[5][6] - sh1[2][0] * sh3[5][0]) + (sh1[0][2] * sh3[1][6] - sh1[0][0] * sh3[1][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[5]);

    sh4[6][0] = sqrt(3.0 / 14.0) * (sh1[1][2] * sh3[5][0] + sh1[1][0] * sh3[5][6]) + sqrt(15.0 / 112.0) * ((sh1[2][2] * sh3[4][0] + sh1[2][0] * sh3[4][6]) - (sh1[0][2] * sh3[2][0] + sh1[0][0] * sh3[2][6])) + -sqrt(1.0 / 112.0) * ((sh1[2][2] * sh3[6][0] + sh1[2][0] * sh3[6][6]) + (sh1[0][2] * sh3[0][0] + sh1[0][0] * sh3[0][6]));
    sh4[6][1] = sqrt(12.0 / 7.0) *  sh1[1][1] * sh3[5][0] + sqrt(15.0 / 14.0) *  (sh1[2][1] * sh3[4][0] - sh1[0][1] * sh3[2][0]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh3[6][0] + sh1[0][1] * sh3[0][0]);
    sh4[6][2] =               sh1[1][1] * sh3[5][1] + kSqrt05_08 *  (sh1[2][1] * sh3[4][1] - sh1[0][1] * sh3[2][1]) + -sqrt(1.0 / 24.0) * (sh1[2][1] * sh3[6][1] + sh1[0][1] * sh3[0][1]);
    sh4[6][3] = sqrt(4.0 / 5.0) *  sh1[1][1] * sh3[5][2] + sqrt(1.0 / 2.0) *  (sh1[2][1] * sh3[4][2] - sh1[0][1] * sh3[2][2]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh3[6][2] + sh1[0][1] * sh3[0][2]);
    sh4[6][4] = kSqrt03_04 *  sh1[1][1] * sh3[5][3] + kSqrt15_32 *  (sh1[2][1] * sh3[4][3] - sh1[0][1] * sh3[2][3]) + -kSqrt01_32 * (sh1[2][1] * sh3[6][3] + sh1[0][1] * sh3[0][3]);
    sh4[6][5] = sqrt(4.0 / 5.0) *  sh1[1][1] * sh3[5][4] + sqrt(1.0 / 2.0) *  (sh1[2][1] * sh3[4][4] - sh1[0][1] * sh3[2][4]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh3[6][4] + sh1[0][1] * sh3[0][4]);
    sh4[6][6] =               sh1[1][1] * sh3[5][5] + kSqrt05_08 *  (sh1[2][1] * sh3[4][5] - sh1[0][1] * sh3[2][5]) + -sqrt(1.0 / 24.0) * (sh1[2][1] * sh3[6][5] + sh1[0][1] * sh3[0][5]);
    sh4[6][7] = sqrt(12.0 / 7.0) *  sh1[1][1] * sh3[5][6] + sqrt(15.0 / 14.0) *  (sh1[2][1] * sh3[4][6] - sh1[0][1] * sh3[2][6]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh3[6][6] + sh1[0][1] * sh3[0][6]);
    sh4[6][8] = sqrt(3.0 / 14.0) * (sh1[1][2] * sh3[5][6] - sh1[1][0] * sh3[5][0]) + sqrt(15.0 / 112.0) * ((sh1[2][2] * sh3[4][6] - sh1[2][0] * sh3[4][0]) - (sh1[0][2] * sh3[2][6] - sh1[0][0] * sh3[2][0])) + -sqrt(1.0 / 112.0) * ((sh1[2][2] * sh3[6][6] - sh1[2][0] * sh3[6][0]) + (sh1[0][2] * sh3[0][6] - sh1[0][0] * sh3[0][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[6]);

    sh4[7][0] = sqrt(1.0 / 8.0) * (sh1[1][2] * sh3[6][0] + sh1[1][0] * sh3[6][6]) + sqrt(3.0 / 16.0) * ((sh1[2][2] * sh3[5][0] + sh1[2][0] * sh3[5][6]) - (sh1[0][2] * sh3[1][0] + sh1[0][0] * sh3[1][6]));
    sh4[7][1] =               sh1[1][1] * sh3[6][0] + kSqrt03_02 *  (sh1[2][1] * sh3[5][0] - sh1[0][1] * sh3[1][0]);
    sh4[7][2] = sqrt(7.0 / 12.0) *  sh1[1][1] * sh3[6][1] + kSqrt07_08 *  (sh1[2][1] * sh3[5][1] - sh1[0][1] * sh3[1][1]);
    sh4[7][3] = sqrt(7.0 / 15.0) *  sh1[1][1] * sh3[6][2] + sqrt(7.0 / 10.0) *  (sh1[2][1] * sh3[5][2] - sh1[0][1] * sh3[1][2]);
    sh4[7][4] = kSqrt07_16 *  sh1[1][1] * sh3[6][3] + kSqrt21_32 *  (sh1[2][1] * sh3[5][3] - sh1[0][1] * sh3[1][3]);
    sh4[7][5] = sqrt(7.0 / 15.0) *  sh1[1][1] * sh3[6][4] + sqrt(7.0 / 10.0) *  (sh1[2][1] * sh3[5][4] - sh1[0][1] * sh3[1][4]);
    sh4[7][6] = sqrt(7.0 / 12.0) *  sh1[1][1] * sh3[6][5] + kSqrt07_08 *  (sh1[2][1] * sh3[5][5] - sh1[0][1] * sh3[1][5]);
    sh4[7][7] =               sh1[1][1] * sh3[6][6] + kSqrt03_02 *  (sh1[2][1] * sh3[5][6] - sh1[0][1] * sh3[1][6]);
    sh4[7][8] = sqrt(1.0 / 8.0) * (sh1[1][2] * sh3[6][6] - sh1[1][0] * sh3[6][0]) + sqrt(3.0 / 16.0) * ((sh1[2][2] * sh3[5][6] - sh1[2][0] * sh3[5][0]) - (sh1[0][2] * sh3[1][6] - sh1[0][0] * sh3[1][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[7]);

    sh4[8][0] = kSqrt01_04 * ((sh1[2][2] * sh3[6][0] + sh1[2][0] * sh3[6][6]) - (sh1[0][2] * sh3[0][0] + sh1[0][0] * sh3[0][6]));
    sh4[8][1] = sqrt(2.0 / 1.0) *  (sh1[2][1] * sh3[6][0] - sh1[0][1] * sh3[0][0]);
    sh4[8][2] = sqrt(7.0 / 6.0) *  (sh1[2][1] * sh3[6][1] - sh1[0][1] * sh3[0][1]);
    sh4[8][3] = sqrt(14.0 / 15.0) *  (sh1[2][1] * sh3[6][2] - sh1[0][1] * sh3[0][2]);
    sh4[8][4] = kSqrt07_08 *  (sh1[2][1] * sh3[6][3] - sh1[0][1] * sh3[0][3]);
    sh4[8][5] = sqrt(14.0 / 15.0) *  (sh1[2][1] * sh3[6][4] - sh1[0][1] * sh3[0][4]);
    sh4[8][6] = sqrt(7.0 / 6.0) *  (sh1[2][1] * sh3[6][5] - sh1[0][1] * sh3[0][5]);
    sh4[8][7] = sqrt(2.0 / 1.0) *  (sh1[2][1] * sh3[6][6] - sh1[0][1] * sh3[0][6]);
    sh4[8][8] = kSqrt01_04 * ((sh1[2][2] * sh3[6][6] - sh1[2][0] * sh3[6][0]) - (sh1[0][2] * sh3[0][6] - sh1[0][0] * sh3[0][0]));

    (*coeffs++) = dp(9, coeffsIn, sh4[8]);

    if (n < 6)
        return;

    coeffsIn += 9;
    float sh5[11][11];

    sh5[0][0] = kSqrt01_04 * ((sh1[2][2] * sh4[0][0] + sh1[2][0] * sh4[0][8]) + (sh1[0][2] * sh4[8][0] + sh1[0][0] * sh4[8][8]));
    sh5[0][1] = sqrt(5.0 / 2.0) * (sh1[2][1] * sh4[0][0] + sh1[0][1] * sh4[8][0]);
    sh5[0][2] = sqrt(45.0 / 32.0) * (sh1[2][1] * sh4[0][1] + sh1[0][1] * sh4[8][1]);
    sh5[0][3] = sqrt(15.0 / 14.0) * (sh1[2][1] * sh4[0][2] + sh1[0][1] * sh4[8][2]);
    sh5[0][4] = kSqrt15_16 * (sh1[2][1] * sh4[0][3] + sh1[0][1] * sh4[8][3]);
    sh5[0][5] = sqrt(9.0 / 10.0) * (sh1[2][1] * sh4[0][4] + sh1[0][1] * sh4[8][4]);
    sh5[0][6] = kSqrt15_16 * (sh1[2][1] * sh4[0][5] + sh1[0][1] * sh4[8][5]);
    sh5[0][7] = sqrt(15.0 / 14.0) * (sh1[2][1] * sh4[0][6] + sh1[0][1] * sh4[8][6]);
    sh5[0][8] = sqrt(45.0 / 32.0) * (sh1[2][1] * sh4[0][7] + sh1[0][1] * sh4[8][7]);
    sh5[0][9] = sqrt(5.0 / 2.0) * (sh1[2][1] * sh4[0][8] + sh1[0][1] * sh4[8][8]);
    sh5[0][10] = kSqrt01_04 * ((sh1[2][2] * sh4[0][8] - sh1[2][0] * sh4[0][0]) + (sh1[0][2] * sh4[8][8] - sh1[0][0] * sh4[8][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[0]);

    sh5[1][0] = kSqrt01_10 * (sh1[1][2] * sh4[0][0] + sh1[1][0] * sh4[0][8]) + kSqrt01_05 * ((sh1[2][2] * sh4[1][0] + sh1[2][0] * sh4[1][8]) + (sh1[0][2] * sh4[7][0] + sh1[0][0] * sh4[7][8]));
    sh5[1][1] = sh1[1][1] * sh4[0][0] + sqrt(2.0 / 1.0) * (sh1[2][1] * sh4[1][0] + sh1[0][1] * sh4[7][0]);
    sh5[1][2] = sqrt(9.0 / 16.0) * sh1[1][1] * sh4[0][1] + kSqrt09_08 * (sh1[2][1] * sh4[1][1] + sh1[0][1] * sh4[7][1]);
    sh5[1][3] = sqrt(3.0 / 7.0) * sh1[1][1] * sh4[0][2] + sqrt(6.0 / 7.0) * (sh1[2][1] * sh4[1][2] + sh1[0][1] * sh4[7][2]);
    sh5[1][4] = kSqrt03_08 * sh1[1][1] * sh4[0][3] + kSqrt03_04 * (sh1[2][1] * sh4[1][3] + sh1[0][1] * sh4[7][3]);
    sh5[1][5] = sqrt(9.0 / 25.0) * sh1[1][1] * sh4[0][4] + kSqrt18_25 * (sh1[2][1] * sh4[1][4] + sh1[0][1] * sh4[7][4]);
    sh5[1][6] = kSqrt03_08 * sh1[1][1] * sh4[0][5] + kSqrt03_04 * (sh1[2][1] * sh4[1][5] + sh1[0][1] * sh4[7][5]);
    sh5[1][7] = sqrt(3.0 / 7.0) * sh1[1][1] * sh4[0][6] + sqrt(6.0 / 7.0) * (sh1[2][1] * sh4[1][6] + sh1[0][1] * sh4[7][6]);
    sh5[1][8] = sqrt(9.0 / 16.0) * sh1[1][1] * sh4[0][7] + kSqrt09_08 * (sh1[2][1] * sh4[1][7] + sh1[0][1] * sh4[7][7]);
    sh5[1][9] = sh1[1][1] * sh4[0][8] + sqrt(2.0 / 1.0) * (sh1[2][1] * sh4[1][8] + sh1[0][1] * sh4[7][8]);
    sh5[1][10] = kSqrt01_10 * (sh1[1][2] * sh4[0][8] - sh1[1][0] * sh4[0][0]) + kSqrt01_05 * ((sh1[2][2] * sh4[1][8] - sh1[2][0] * sh4[1][0]) + (sh1[0][2] * sh4[7][8] - sh1[0][0] * sh4[7][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[1]);

    sh5[2][0] = sqrt(8.0 / 45.0) * (sh1[1][2] * sh4[1][0] + sh1[1][0] * sh4[1][8]) + sqrt(7.0 / 45.0) * ((sh1[2][2] * sh4[2][0] + sh1[2][0] * sh4[2][8]) + (sh1[0][2] * sh4[6][0] + sh1[0][0] * sh4[6][8])) + -sqrt(1.0 / 180.0) * ((sh1[2][2] * sh4[0][0] + sh1[2][0] * sh4[0][8]) - (sh1[0][2] * sh4[8][0] + sh1[0][0] * sh4[8][8]));
    sh5[2][1] = sqrt(16.0 / 9.0) * sh1[1][1] * sh4[1][0] + sqrt(14.0 / 9.0) * (sh1[2][1] * sh4[2][0] + sh1[0][1] * sh4[6][0]) + -kSqrt01_18 * (sh1[2][1] * sh4[0][0] - sh1[0][1] * sh4[8][0]);
    sh5[2][2] = sh1[1][1] * sh4[1][1] + kSqrt07_08 * (sh1[2][1] * sh4[2][1] + sh1[0][1] * sh4[6][1]) + -kSqrt01_32 * (sh1[2][1] * sh4[0][1] - sh1[0][1] * sh4[8][1]);
    sh5[2][3] = sqrt(16.0 / 21.0) * sh1[1][1] * sh4[1][2] + kSqrt02_03 * (sh1[2][1] * sh4[2][2] + sh1[0][1] * sh4[6][2]) + -sqrt(1.0 / 42.0) * (sh1[2][1] * sh4[0][2] - sh1[0][1] * sh4[8][2]);
    sh5[2][4] = kSqrt02_03 * sh1[1][1] * sh4[1][3] + sqrt(7.0 / 12.0) * (sh1[2][1] * sh4[2][3] + sh1[0][1] * sh4[6][3]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh4[0][3] - sh1[0][1] * sh4[8][3]);
    sh5[2][5] = sqrt(16.0 / 25.0) * sh1[1][1] * sh4[1][4] + kSqrt14_25 * (sh1[2][1] * sh4[2][4] + sh1[0][1] * sh4[6][4]) + -kSqrt01_50 * (sh1[2][1] * sh4[0][4] - sh1[0][1] * sh4[8][4]);
    sh5[2][6] = kSqrt02_03 * sh1[1][1] * sh4[1][5] + sqrt(7.0 / 12.0) * (sh1[2][1] * sh4[2][5] + sh1[0][1] * sh4[6][5]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh4[0][5] - sh1[0][1] * sh4[8][5]);
    sh5[2][7] = sqrt(16.0 / 21.0) * sh1[1][1] * sh4[1][6] + kSqrt02_03 * (sh1[2][1] * sh4[2][6] + sh1[0][1] * sh4[6][6]) + -sqrt(1.0 / 42.0) * (sh1[2][1] * sh4[0][6] - sh1[0][1] * sh4[8][6]);
    sh5[2][8] = sh1[1][1] * sh4[1][7] + kSqrt07_08 * (sh1[2][1] * sh4[2][7] + sh1[0][1] * sh4[6][7]) + -kSqrt01_32 * (sh1[2][1] * sh4[0][7] - sh1[0][1] * sh4[8][7]);
    sh5[2][9] = sqrt(16.0 / 9.0) * sh1[1][1] * sh4[1][8] + sqrt(14.0 / 9.0) * (sh1[2][1] * sh4[2][8] + sh1[0][1] * sh4[6][8]) + -kSqrt01_18 * (sh1[2][1] * sh4[0][8] - sh1[0][1] * sh4[8][8]);
    sh5[2][10] = sqrt(8.0 / 45.0) * (sh1[1][2] * sh4[1][8] - sh1[1][0] * sh4[1][0]) + sqrt(7.0 / 45.0) * ((sh1[2][2] * sh4[2][8] - sh1[2][0] * sh4[2][0]) + (sh1[0][2] * sh4[6][8] - sh1[0][0] * sh4[6][0])) + -sqrt(1.0 / 180.0) * ((sh1[2][2] * sh4[0][8] - sh1[2][0] * sh4[0][0]) - (sh1[0][2] * sh4[8][8] - sh1[0][0] * sh4[8][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[2]);

    sh5[3][0] = sqrt(7.0 / 30.0) * (sh1[1][2] * sh4[2][0] + sh1[1][0] * sh4[2][8]) + sqrt(7.0 / 60.0) * ((sh1[2][2] * sh4[3][0] + sh1[2][0] * sh4[3][8]) + (sh1[0][2] * sh4[5][0] + sh1[0][0] * sh4[5][8])) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh4[1][0] + sh1[2][0] * sh4[1][8]) - (sh1[0][2] * sh4[7][0] + sh1[0][0] * sh4[7][8]));
    sh5[3][1] = sqrt(7.0 / 3.0) * sh1[1][1] * sh4[2][0] + sqrt(7.0 / 6.0) * (sh1[2][1] * sh4[3][0] + sh1[0][1] * sh4[5][0]) + -kSqrt01_06 * (sh1[2][1] * sh4[1][0] - sh1[0][1] * sh4[7][0]);
    sh5[3][2] = sqrt(21.0 / 16.0) * sh1[1][1] * sh4[2][1] + kSqrt21_32 * (sh1[2][1] * sh4[3][1] + sh1[0][1] * sh4[5][1]) + -kSqrt03_32 * (sh1[2][1] * sh4[1][1] - sh1[0][1] * sh4[7][1]);
    sh5[3][3] = sh1[1][1] * sh4[2][2] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh4[3][2] + sh1[0][1] * sh4[5][2]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh4[1][2] - sh1[0][1] * sh4[7][2]);
    sh5[3][4] = kSqrt07_08 * sh1[1][1] * sh4[2][3] + kSqrt07_16 * (sh1[2][1] * sh4[3][3] + sh1[0][1] * sh4[5][3]) + -kSqrt01_16 * (sh1[2][1] * sh4[1][3] - sh1[0][1] * sh4[7][3]);
    sh5[3][5] = sqrt(21.0 / 25.0) * sh1[1][1] * sh4[2][4] + kSqrt21_50 * (sh1[2][1] * sh4[3][4] + sh1[0][1] * sh4[5][4]) + -kSqrt03_50 * (sh1[2][1] * sh4[1][4] - sh1[0][1] * sh4[7][4]);
    sh5[3][6] = kSqrt07_08 * sh1[1][1] * sh4[2][5] + kSqrt07_16 * (sh1[2][1] * sh4[3][5] + sh1[0][1] * sh4[5][5]) + -kSqrt01_16 * (sh1[2][1] * sh4[1][5] - sh1[0][1] * sh4[7][5]);
    sh5[3][7] = sh1[1][1] * sh4[2][6] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh4[3][6] + sh1[0][1] * sh4[5][6]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh4[1][6] - sh1[0][1] * sh4[7][6]);
    sh5[3][8] = sqrt(21.0 / 16.0) * sh1[1][1] * sh4[2][7] + kSqrt21_32 * (sh1[2][1] * sh4[3][7] + sh1[0][1] * sh4[5][7]) + -kSqrt03_32 * (sh1[2][1] * sh4[1][7] - sh1[0][1] * sh4[7][7]);
    sh5[3][9] = sqrt(7.0 / 3.0) * sh1[1][1] * sh4[2][8] + sqrt(7.0 / 6.0) * (sh1[2][1] * sh4[3][8] + sh1[0][1] * sh4[5][8]) + -kSqrt01_06 * (sh1[2][1] * sh4[1][8] - sh1[0][1] * sh4[7][8]);
    sh5[3][10] = sqrt(7.0 / 30.0) * (sh1[1][2] * sh4[2][8] - sh1[1][0] * sh4[2][0]) + sqrt(7.0 / 60.0) * ((sh1[2][2] * sh4[3][8] - sh1[2][0] * sh4[3][0]) + (sh1[0][2] * sh4[5][8] - sh1[0][0] * sh4[5][0])) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh4[1][8] - sh1[2][0] * sh4[1][0]) - (sh1[0][2] * sh4[7][8] - sh1[0][0] * sh4[7][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[3]);

    sh5[4][0] = kSqrt04_15 * (sh1[1][2] * sh4[3][0] + sh1[1][0] * sh4[3][8]) + kSqrt01_06 * (sh1[0][2] * sh4[4][0] + sh1[0][0] * sh4[4][8]) + -sqrt(1.0 / 30.0) * ((sh1[2][2] * sh4[2][0] + sh1[2][0] * sh4[2][8]) - (sh1[0][2] * sh4[6][0] + sh1[0][0] * sh4[6][8]));
    sh5[4][1] = sqrt(8.0 / 3.0) * sh1[1][1] * sh4[3][0] + sqrt(5.0 / 3.0) * sh1[0][1] * sh4[4][0] + -kSqrt01_03 * (sh1[2][1] * sh4[2][0] - sh1[0][1] * sh4[6][0]);
    sh5[4][2] = kSqrt03_02 * sh1[1][1] * sh4[3][1] + kSqrt15_16 * sh1[0][1] * sh4[4][1] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh4[2][1] - sh1[0][1] * sh4[6][1]);
    sh5[4][3] = sqrt(8.0 / 7.0) * sh1[1][1] * sh4[3][2] + sqrt(5.0 / 7.0) * sh1[0][1] * sh4[4][2] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh4[2][2] - sh1[0][1] * sh4[6][2]);
    sh5[4][4] = sh1[1][1] * sh4[3][3] + kSqrt05_08 * sh1[0][1] * sh4[4][3] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh4[2][3] - sh1[0][1] * sh4[6][3]);
    sh5[4][5] = sqrt(24.0 / 25.0) * sh1[1][1] * sh4[3][4] + kSqrt03_05 * sh1[0][1] * sh4[4][4] + -kSqrt03_25 * (sh1[2][1] * sh4[2][4] - sh1[0][1] * sh4[6][4]);
    sh5[4][6] = sh1[1][1] * sh4[3][5] + kSqrt05_08 * sh1[0][1] * sh4[4][5] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh4[2][5] - sh1[0][1] * sh4[6][5]);
    sh5[4][7] = sqrt(8.0 / 7.0) * sh1[1][1] * sh4[3][6] + sqrt(5.0 / 7.0) * sh1[0][1] * sh4[4][6] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh4[2][6] - sh1[0][1] * sh4[6][6]);
    sh5[4][8] = kSqrt03_02 * sh1[1][1] * sh4[3][7] + kSqrt15_16 * sh1[0][1] * sh4[4][7] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh4[2][7] - sh1[0][1] * sh4[6][7]);
    sh5[4][9] = sqrt(8.0 / 3.0) * sh1[1][1] * sh4[3][8] + sqrt(5.0 / 3.0) * sh1[0][1] * sh4[4][8] + -kSqrt01_03 * (sh1[2][1] * sh4[2][8] - sh1[0][1] * sh4[6][8]);
    sh5[4][10] = kSqrt04_15 * (sh1[1][2] * sh4[3][8] - sh1[1][0] * sh4[3][0]) + kSqrt01_06 * (sh1[0][2] * sh4[4][8] - sh1[0][0] * sh4[4][0]) + -sqrt(1.0 / 30.0) * ((sh1[2][2] * sh4[2][8] - sh1[2][0] * sh4[2][0]) - (sh1[0][2] * sh4[6][8] - sh1[0][0] * sh4[6][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[4]);

    sh5[5][0] = sqrt(5.0 / 18.0) * (sh1[1][2] * sh4[4][0] + sh1[1][0] * sh4[4][8]) + -sqrt(1.0 / 9.0) * ((sh1[2][2] * sh4[5][0] + sh1[2][0] * sh4[5][8]) + (sh1[0][2] * sh4[3][0] + sh1[0][0] * sh4[3][8]));
    sh5[5][1] = sqrt(25.0 / 9.0) * sh1[1][1] * sh4[4][0] + -sqrt(10.0 / 9.0) * (sh1[2][1] * sh4[5][0] + sh1[0][1] * sh4[3][0]);
    sh5[5][2] = sqrt(25.0 / 16.0) * sh1[1][1] * sh4[4][1] + -kSqrt05_08 * (sh1[2][1] * sh4[5][1] + sh1[0][1] * sh4[3][1]);
    sh5[5][3] = sqrt(25.0 / 21.0) * sh1[1][1] * sh4[4][2] + -sqrt(10.0 / 21.0) * (sh1[2][1] * sh4[5][2] + sh1[0][1] * sh4[3][2]);
    sh5[5][4] = sqrt(25.0 / 24.0) * sh1[1][1] * sh4[4][3] + -sqrt(5.0 / 12.0) * (sh1[2][1] * sh4[5][3] + sh1[0][1] * sh4[3][3]);
    sh5[5][5] = sh1[1][1] * sh4[4][4] + -sqrt(2.0 / 5.0) * (sh1[2][1] * sh4[5][4] + sh1[0][1] * sh4[3][4]);
    sh5[5][6] = sqrt(25.0 / 24.0) * sh1[1][1] * sh4[4][5] + -sqrt(5.0 / 12.0) * (sh1[2][1] * sh4[5][5] + sh1[0][1] * sh4[3][5]);
    sh5[5][7] = sqrt(25.0 / 21.0) * sh1[1][1] * sh4[4][6] + -sqrt(10.0 / 21.0) * (sh1[2][1] * sh4[5][6] + sh1[0][1] * sh4[3][6]);
    sh5[5][8] = sqrt(25.0 / 16.0) * sh1[1][1] * sh4[4][7] + -kSqrt05_08 * (sh1[2][1] * sh4[5][7] + sh1[0][1] * sh4[3][7]);
    sh5[5][9] = sqrt(25.0 / 9.0) * sh1[1][1] * sh4[4][8] + -sqrt(10.0 / 9.0) * (sh1[2][1] * sh4[5][8] + sh1[0][1] * sh4[3][8]);
    sh5[5][10] = sqrt(5.0 / 18.0) * (sh1[1][2] * sh4[4][8] - sh1[1][0] * sh4[4][0]) + -sqrt(1.0 / 9.0) * ((sh1[2][2] * sh4[5][8] - sh1[2][0] * sh4[5][0]) + (sh1[0][2] * sh4[3][8] - sh1[0][0] * sh4[3][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[5]);

    sh5[6][0] = kSqrt04_15 * (sh1[1][2] * sh4[5][0] + sh1[1][0] * sh4[5][8]) + kSqrt01_06 * (sh1[2][2] * sh4[4][0] + sh1[2][0] * sh4[4][8]) + -sqrt(1.0 / 30.0) * ((sh1[2][2] * sh4[6][0] + sh1[2][0] * sh4[6][8]) + (sh1[0][2] * sh4[2][0] + sh1[0][0] * sh4[2][8]));
    sh5[6][1] = sqrt(8.0 / 3.0) * sh1[1][1] * sh4[5][0] + sqrt(5.0 / 3.0) * sh1[2][1] * sh4[4][0] + -kSqrt01_03 * (sh1[2][1] * sh4[6][0] + sh1[0][1] * sh4[2][0]);
    sh5[6][2] = kSqrt03_02 * sh1[1][1] * sh4[5][1] + kSqrt15_16 * sh1[2][1] * sh4[4][1] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh4[6][1] + sh1[0][1] * sh4[2][1]);
    sh5[6][3] = sqrt(8.0 / 7.0) * sh1[1][1] * sh4[5][2] + sqrt(5.0 / 7.0) * sh1[2][1] * sh4[4][2] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh4[6][2] + sh1[0][1] * sh4[2][2]);
    sh5[6][4] = sh1[1][1] * sh4[5][3] + kSqrt05_08 * sh1[2][1] * sh4[4][3] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh4[6][3] + sh1[0][1] * sh4[2][3]);
    sh5[6][5] = sqrt(24.0 / 25.0) * sh1[1][1] * sh4[5][4] + kSqrt03_05 * sh1[2][1] * sh4[4][4] + -kSqrt03_25 * (sh1[2][1] * sh4[6][4] + sh1[0][1] * sh4[2][4]);
    sh5[6][6] = sh1[1][1] * sh4[5][5] + kSqrt05_08 * sh1[2][1] * sh4[4][5] + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh4[6][5] + sh1[0][1] * sh4[2][5]);
    sh5[6][7] = sqrt(8.0 / 7.0) * sh1[1][1] * sh4[5][6] + sqrt(5.0 / 7.0) * sh1[2][1] * sh4[4][6] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh4[6][6] + sh1[0][1] * sh4[2][6]);
    sh5[6][8] = kSqrt03_02 * sh1[1][1] * sh4[5][7] + kSqrt15_16 * sh1[2][1] * sh4[4][7] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh4[6][7] + sh1[0][1] * sh4[2][7]);
    sh5[6][9] = sqrt(8.0 / 3.0) * sh1[1][1] * sh4[5][8] + sqrt(5.0 / 3.0) * sh1[2][1] * sh4[4][8] + -kSqrt01_03 * (sh1[2][1] * sh4[6][8] + sh1[0][1] * sh4[2][8]);
    sh5[6][10] = kSqrt04_15 * (sh1[1][2] * sh4[5][8] - sh1[1][0] * sh4[5][0]) + kSqrt01_06 * (sh1[2][2] * sh4[4][8] - sh1[2][0] * sh4[4][0]) + -sqrt(1.0 / 30.0) * ((sh1[2][2] * sh4[6][8] - sh1[2][0] * sh4[6][0]) + (sh1[0][2] * sh4[2][8] - sh1[0][0] * sh4[2][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[6]);

    sh5[7][0] = sqrt(7.0 / 30.0) * (sh1[1][2] * sh4[6][0] + sh1[1][0] * sh4[6][8]) + sqrt(7.0 / 60.0) * ((sh1[2][2] * sh4[5][0] + sh1[2][0] * sh4[5][8]) - (sh1[0][2] * sh4[3][0] + sh1[0][0] * sh4[3][8])) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh4[7][0] + sh1[2][0] * sh4[7][8]) + (sh1[0][2] * sh4[1][0] + sh1[0][0] * sh4[1][8]));
    sh5[7][1] = sqrt(7.0 / 3.0) * sh1[1][1] * sh4[6][0] + sqrt(7.0 / 6.0) * (sh1[2][1] * sh4[5][0] - sh1[0][1] * sh4[3][0]) + -kSqrt01_06 * (sh1[2][1] * sh4[7][0] + sh1[0][1] * sh4[1][0]);
    sh5[7][2] = sqrt(21.0 / 16.0) * sh1[1][1] * sh4[6][1] + kSqrt21_32 * (sh1[2][1] * sh4[5][1] - sh1[0][1] * sh4[3][1]) + -kSqrt03_32 * (sh1[2][1] * sh4[7][1] + sh1[0][1] * sh4[1][1]);
    sh5[7][3] = sh1[1][1] * sh4[6][2] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh4[5][2] - sh1[0][1] * sh4[3][2]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh4[7][2] + sh1[0][1] * sh4[1][2]);
    sh5[7][4] = kSqrt07_08 * sh1[1][1] * sh4[6][3] + kSqrt07_16 * (sh1[2][1] * sh4[5][3] - sh1[0][1] * sh4[3][3]) + -kSqrt01_16 * (sh1[2][1] * sh4[7][3] + sh1[0][1] * sh4[1][3]);
    sh5[7][5] = sqrt(21.0 / 25.0) * sh1[1][1] * sh4[6][4] + kSqrt21_50 * (sh1[2][1] * sh4[5][4] - sh1[0][1] * sh4[3][4]) + -kSqrt03_50 * (sh1[2][1] * sh4[7][4] + sh1[0][1] * sh4[1][4]);
    sh5[7][6] = kSqrt07_08 * sh1[1][1] * sh4[6][5] + kSqrt07_16 * (sh1[2][1] * sh4[5][5] - sh1[0][1] * sh4[3][5]) + -kSqrt01_16 * (sh1[2][1] * sh4[7][5] + sh1[0][1] * sh4[1][5]);
    sh5[7][7] = sh1[1][1] * sh4[6][6] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh4[5][6] - sh1[0][1] * sh4[3][6]) + -sqrt(1.0 / 14.0) * (sh1[2][1] * sh4[7][6] + sh1[0][1] * sh4[1][6]);
    sh5[7][8] = sqrt(21.0 / 16.0) * sh1[1][1] * sh4[6][7] + kSqrt21_32 * (sh1[2][1] * sh4[5][7] - sh1[0][1] * sh4[3][7]) + -kSqrt03_32 * (sh1[2][1] * sh4[7][7] + sh1[0][1] * sh4[1][7]);
    sh5[7][9] = sqrt(7.0 / 3.0) * sh1[1][1] * sh4[6][8] + sqrt(7.0 / 6.0) * (sh1[2][1] * sh4[5][8] - sh1[0][1] * sh4[3][8]) + -kSqrt01_06 * (sh1[2][1] * sh4[7][8] + sh1[0][1] * sh4[1][8]);
    sh5[7][10] = sqrt(7.0 / 30.0) * (sh1[1][2] * sh4[6][8] - sh1[1][0] * sh4[6][0]) + sqrt(7.0 / 60.0) * ((sh1[2][2] * sh4[5][8] - sh1[2][0] * sh4[5][0]) - (sh1[0][2] * sh4[3][8] - sh1[0][0] * sh4[3][0])) + -sqrt(1.0 / 60.0) * ((sh1[2][2] * sh4[7][8] - sh1[2][0] * sh4[7][0]) + (sh1[0][2] * sh4[1][8] - sh1[0][0] * sh4[1][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[7]);

    sh5[8][0] = sqrt(8.0 / 45.0) * (sh1[1][2] * sh4[7][0] + sh1[1][0] * sh4[7][8]) + sqrt(7.0 / 45.0) * ((sh1[2][2] * sh4[6][0] + sh1[2][0] * sh4[6][8]) - (sh1[0][2] * sh4[2][0] + sh1[0][0] * sh4[2][8])) + -sqrt(1.0 / 180.0) * ((sh1[2][2] * sh4[8][0] + sh1[2][0] * sh4[8][8]) + (sh1[0][2] * sh4[0][0] + sh1[0][0] * sh4[0][8]));
    sh5[8][1] = sqrt(16.0 / 9.0) * sh1[1][1] * sh4[7][0] + sqrt(14.0 / 9.0) * (sh1[2][1] * sh4[6][0] - sh1[0][1] * sh4[2][0]) + -kSqrt01_18 * (sh1[2][1] * sh4[8][0] + sh1[0][1] * sh4[0][0]);
    sh5[8][2] = sh1[1][1] * sh4[7][1] + kSqrt07_08 * (sh1[2][1] * sh4[6][1] - sh1[0][1] * sh4[2][1]) + -kSqrt01_32 * (sh1[2][1] * sh4[8][1] + sh1[0][1] * sh4[0][1]);
    sh5[8][3] = sqrt(16.0 / 21.0) * sh1[1][1] * sh4[7][2] + kSqrt02_03 * (sh1[2][1] * sh4[6][2] - sh1[0][1] * sh4[2][2]) + -sqrt(1.0 / 42.0) * (sh1[2][1] * sh4[8][2] + sh1[0][1] * sh4[0][2]);
    sh5[8][4] = kSqrt02_03 * sh1[1][1] * sh4[7][3] + sqrt(7.0 / 12.0) * (sh1[2][1] * sh4[6][3] - sh1[0][1] * sh4[2][3]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh4[8][3] + sh1[0][1] * sh4[0][3]);
    sh5[8][5] = sqrt(16.0 / 25.0) * sh1[1][1] * sh4[7][4] + kSqrt14_25 * (sh1[2][1] * sh4[6][4] - sh1[0][1] * sh4[2][4]) + -kSqrt01_50 * (sh1[2][1] * sh4[8][4] + sh1[0][1] * sh4[0][4]);
    sh5[8][6] = kSqrt02_03 * sh1[1][1] * sh4[7][5] + sqrt(7.0 / 12.0) * (sh1[2][1] * sh4[6][5] - sh1[0][1] * sh4[2][5]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh4[8][5] + sh1[0][1] * sh4[0][5]);
    sh5[8][7] = sqrt(16.0 / 21.0) * sh1[1][1] * sh4[7][6] + kSqrt02_03 * (sh1[2][1] * sh4[6][6] - sh1[0][1] * sh4[2][6]) + -sqrt(1.0 / 42.0) * (sh1[2][1] * sh4[8][6] + sh1[0][1] * sh4[0][6]);
    sh5[8][8] = sh1[1][1] * sh4[7][7] + kSqrt07_08 * (sh1[2][1] * sh4[6][7] - sh1[0][1] * sh4[2][7]) + -kSqrt01_32 * (sh1[2][1] * sh4[8][7] + sh1[0][1] * sh4[0][7]);
    sh5[8][9] = sqrt(16.0 / 9.0) * sh1[1][1] * sh4[7][8] + sqrt(14.0 / 9.0) * (sh1[2][1] * sh4[6][8] - sh1[0][1] * sh4[2][8]) + -kSqrt01_18 * (sh1[2][1] * sh4[8][8] + sh1[0][1] * sh4[0][8]);
    sh5[8][10] = sqrt(8.0 / 45.0) * (sh1[1][2] * sh4[7][8] - sh1[1][0] * sh4[7][0]) + sqrt(7.0 / 45.0) * ((sh1[2][2] * sh4[6][8] - sh1[2][0] * sh4[6][0]) - (sh1[0][2] * sh4[2][8] - sh1[0][0] * sh4[2][0])) + -sqrt(1.0 / 180.0) * ((sh1[2][2] * sh4[8][8] - sh1[2][0] * sh4[8][0]) + (sh1[0][2] * sh4[0][8] - sh1[0][0] * sh4[0][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[8]);

    sh5[9][0] = kSqrt01_10 * (sh1[1][2] * sh4[8][0] + sh1[1][0] * sh4[8][8]) + kSqrt01_05 * ((sh1[2][2] * sh4[7][0] + sh1[2][0] * sh4[7][8]) - (sh1[0][2] * sh4[1][0] + sh1[0][0] * sh4[1][8]));
    sh5[9][1] = sh1[1][1] * sh4[8][0] + sqrt(2.0 / 1.0) * (sh1[2][1] * sh4[7][0] - sh1[0][1] * sh4[1][0]);
    sh5[9][2] = sqrt(9.0 / 16.0) * sh1[1][1] * sh4[8][1] + kSqrt09_08 * (sh1[2][1] * sh4[7][1] - sh1[0][1] * sh4[1][1]);
    sh5[9][3] = sqrt(3.0 / 7.0) * sh1[1][1] * sh4[8][2] + sqrt(6.0 / 7.0) * (sh1[2][1] * sh4[7][2] - sh1[0][1] * sh4[1][2]);
    sh5[9][4] = kSqrt03_08 * sh1[1][1] * sh4[8][3] + kSqrt03_04 * (sh1[2][1] * sh4[7][3] - sh1[0][1] * sh4[1][3]);
    sh5[9][5] = sqrt(9.0 / 25.0) * sh1[1][1] * sh4[8][4] + kSqrt18_25 * (sh1[2][1] * sh4[7][4] - sh1[0][1] * sh4[1][4]);
    sh5[9][6] = kSqrt03_08 * sh1[1][1] * sh4[8][5] + kSqrt03_04 * (sh1[2][1] * sh4[7][5] - sh1[0][1] * sh4[1][5]);
    sh5[9][7] = sqrt(3.0 / 7.0) * sh1[1][1] * sh4[8][6] + sqrt(6.0 / 7.0) * (sh1[2][1] * sh4[7][6] - sh1[0][1] * sh4[1][6]);
    sh5[9][8] = sqrt(9.0 / 16.0) * sh1[1][1] * sh4[8][7] + kSqrt09_08 * (sh1[2][1] * sh4[7][7] - sh1[0][1] * sh4[1][7]);
    sh5[9][9] = sh1[1][1] * sh4[8][8] + sqrt(2.0 / 1.0) * (sh1[2][1] * sh4[7][8] - sh1[0][1] * sh4[1][8]);
    sh5[9][10] = kSqrt01_10 * (sh1[1][2] * sh4[8][8] - sh1[1][0] * sh4[8][0]) + kSqrt01_05 * ((sh1[2][2] * sh4[7][8] - sh1[2][0] * sh4[7][0]) - (sh1[0][2] * sh4[1][8] - sh1[0][0] * sh4[1][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[9]);

    sh5[10][0] = kSqrt01_04 * ((sh1[2][2] * sh4[8][0] + sh1[2][0] * sh4[8][8]) - (sh1[0][2] * sh4[0][0] + sh1[0][0] * sh4[0][8]));
    sh5[10][1] = sqrt(5.0 / 2.0) * (sh1[2][1] * sh4[8][0] - sh1[0][1] * sh4[0][0]);
    sh5[10][2] = sqrt(45.0 / 32.0) * (sh1[2][1] * sh4[8][1] - sh1[0][1] * sh4[0][1]);
    sh5[10][3] = sqrt(15.0 / 14.0) * (sh1[2][1] * sh4[8][2] - sh1[0][1] * sh4[0][2]);
    sh5[10][4] = kSqrt15_16 * (sh1[2][1] * sh4[8][3] - sh1[0][1] * sh4[0][3]);
    sh5[10][5] = sqrt(9.0 / 10.0) * (sh1[2][1] * sh4[8][4] - sh1[0][1] * sh4[0][4]);
    sh5[10][6] = kSqrt15_16 * (sh1[2][1] * sh4[8][5] - sh1[0][1] * sh4[0][5]);
    sh5[10][7] = sqrt(15.0 / 14.0) * (sh1[2][1] * sh4[8][6] - sh1[0][1] * sh4[0][6]);
    sh5[10][8] = sqrt(45.0 / 32.0) * (sh1[2][1] * sh4[8][7] - sh1[0][1] * sh4[0][7]);
    sh5[10][9] = sqrt(5.0 / 2.0) * (sh1[2][1] * sh4[8][8] - sh1[0][1] * sh4[0][8]);
    sh5[10][10] = kSqrt01_04 * ((sh1[2][2] * sh4[8][8] - sh1[2][0] * sh4[8][0]) - (sh1[0][2] * sh4[0][8] - sh1[0][0] * sh4[0][0]));

    (*coeffs++) = dp(11, coeffsIn, sh5[10]);

    if (n < 7)
        return;

    coeffsIn += 11;
    float sh6[13][13];

    sh6[0][0] = kSqrt01_04 * ((sh1[2][2] * sh5[0][0] + sh1[2][0] * sh5[0][10]) + (sh1[0][2] * sh5[10][0] + sh1[0][0] * sh5[10][10]));
    sh6[0][1] = sqrt(3.0 / 1.0) * (sh1[2][1] * sh5[0][0] + sh1[0][1] * sh5[10][0]);
    sh6[0][2] = sqrt(33.0 / 20.0) * (sh1[2][1] * sh5[0][1] + sh1[0][1] * sh5[10][1]);
    sh6[0][3] = sqrt(11.0 / 9.0) * (sh1[2][1] * sh5[0][2] + sh1[0][1] * sh5[10][2]);
    sh6[0][4] = sqrt(33.0 / 32.0) * (sh1[2][1] * sh5[0][3] + sh1[0][1] * sh5[10][3]);
    sh6[0][5] = sqrt(33.0 / 35.0) * (sh1[2][1] * sh5[0][4] + sh1[0][1] * sh5[10][4]);
    sh6[0][6] = sqrt(11.0 / 12.0) * (sh1[2][1] * sh5[0][5] + sh1[0][1] * sh5[10][5]);
    sh6[0][7] = sqrt(33.0 / 35.0) * (sh1[2][1] * sh5[0][6] + sh1[0][1] * sh5[10][6]);
    sh6[0][8] = sqrt(33.0 / 32.0) * (sh1[2][1] * sh5[0][7] + sh1[0][1] * sh5[10][7]);
    sh6[0][9] = sqrt(11.0 / 9.0) * (sh1[2][1] * sh5[0][8] + sh1[0][1] * sh5[10][8]);
    sh6[0][10] = sqrt(33.0 / 20.0) * (sh1[2][1] * sh5[0][9] + sh1[0][1] * sh5[10][9]);
    sh6[0][11] = sqrt(3.0 / 1.0) * (sh1[2][1] * sh5[0][10] + sh1[0][1] * sh5[10][10]);
    sh6[0][12] = kSqrt01_04 * ((sh1[2][2] * sh5[0][10] - sh1[2][0] * sh5[0][0]) + (sh1[0][2] * sh5[10][10] - sh1[0][0] * sh5[10][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[0]);

    sh6[1][0] = kSqrt01_12 * (sh1[1][2] * sh5[0][0] + sh1[1][0] * sh5[0][10]) + sqrt(5.0 / 24.0) * ((sh1[2][2] * sh5[1][0] + sh1[2][0] * sh5[1][10]) + (sh1[0][2] * sh5[9][0] + sh1[0][0] * sh5[9][10]));
    sh6[1][1] = sh1[1][1] * sh5[0][0] + sqrt(5.0 / 2.0) * (sh1[2][1] * sh5[1][0] + sh1[0][1] * sh5[9][0]);
    sh6[1][2] = sqrt(11.0 / 20.0) * sh1[1][1] * sh5[0][1] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh5[1][1] + sh1[0][1] * sh5[9][1]);
    sh6[1][3] = sqrt(11.0 / 27.0) * sh1[1][1] * sh5[0][2] + sqrt(55.0 / 54.0) * (sh1[2][1] * sh5[1][2] + sh1[0][1] * sh5[9][2]);
    sh6[1][4] = sqrt(11.0 / 32.0) * sh1[1][1] * sh5[0][3] + sqrt(55.0 / 64.0) * (sh1[2][1] * sh5[1][3] + sh1[0][1] * sh5[9][3]);
    sh6[1][5] = sqrt(11.0 / 35.0) * sh1[1][1] * sh5[0][4] + sqrt(11.0 / 14.0) * (sh1[2][1] * sh5[1][4] + sh1[0][1] * sh5[9][4]);
    sh6[1][6] = sqrt(11.0 / 36.0) * sh1[1][1] * sh5[0][5] + sqrt(55.0 / 72.0) * (sh1[2][1] * sh5[1][5] + sh1[0][1] * sh5[9][5]);
    sh6[1][7] = sqrt(11.0 / 35.0) * sh1[1][1] * sh5[0][6] + sqrt(11.0 / 14.0) * (sh1[2][1] * sh5[1][6] + sh1[0][1] * sh5[9][6]);
    sh6[1][8] = sqrt(11.0 / 32.0) * sh1[1][1] * sh5[0][7] + sqrt(55.0 / 64.0) * (sh1[2][1] * sh5[1][7] + sh1[0][1] * sh5[9][7]);
    sh6[1][9] = sqrt(11.0 / 27.0) * sh1[1][1] * sh5[0][8] + sqrt(55.0 / 54.0) * (sh1[2][1] * sh5[1][8] + sh1[0][1] * sh5[9][8]);
    sh6[1][10] = sqrt(11.0 / 20.0) * sh1[1][1] * sh5[0][9] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh5[1][9] + sh1[0][1] * sh5[9][9]);
    sh6[1][11] = sh1[1][1] * sh5[0][10] + sqrt(5.0 / 2.0) * (sh1[2][1] * sh5[1][10] + sh1[0][1] * sh5[9][10]);
    sh6[1][12] = kSqrt01_12 * (sh1[1][2] * sh5[0][10] - sh1[1][0] * sh5[0][0]) + sqrt(5.0 / 24.0) * ((sh1[2][2] * sh5[1][10] - sh1[2][0] * sh5[1][0]) + (sh1[0][2] * sh5[9][10] - sh1[0][0] * sh5[9][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[1]);

    sh6[2][0] = sqrt(5.0 / 33.0) * (sh1[1][2] * sh5[1][0] + sh1[1][0] * sh5[1][10]) + sqrt(15.0 / 88.0) * ((sh1[2][2] * sh5[2][0] + sh1[2][0] * sh5[2][10]) + (sh1[0][2] * sh5[8][0] + sh1[0][0] * sh5[8][10])) + -sqrt(1.0 / 264.0) * ((sh1[2][2] * sh5[0][0] + sh1[2][0] * sh5[0][10]) - (sh1[0][2] * sh5[10][0] + sh1[0][0] * sh5[10][10]));
    sh6[2][1] = sqrt(20.0 / 11.0) * sh1[1][1] * sh5[1][0] + sqrt(45.0 / 22.0) * (sh1[2][1] * sh5[2][0] + sh1[0][1] * sh5[8][0]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh5[0][0] - sh1[0][1] * sh5[10][0]);
    sh6[2][2] = sh1[1][1] * sh5[1][1] + kSqrt09_08 * (sh1[2][1] * sh5[2][1] + sh1[0][1] * sh5[8][1]) + -sqrt(1.0 / 40.0) * (sh1[2][1] * sh5[0][1] - sh1[0][1] * sh5[10][1]);
    sh6[2][3] = sqrt(20.0 / 27.0) * sh1[1][1] * sh5[1][2] + kSqrt05_06 * (sh1[2][1] * sh5[2][2] + sh1[0][1] * sh5[8][2]) + -sqrt(1.0 / 54.0) * (sh1[2][1] * sh5[0][2] - sh1[0][1] * sh5[10][2]);
    sh6[2][4] = kSqrt05_08 * sh1[1][1] * sh5[1][3] + sqrt(45.0 / 64.0) * (sh1[2][1] * sh5[2][3] + sh1[0][1] * sh5[8][3]) + -sqrt(1.0 / 64.0) * (sh1[2][1] * sh5[0][3] - sh1[0][1] * sh5[10][3]);
    sh6[2][5] = sqrt(4.0 / 7.0) * sh1[1][1] * sh5[1][4] + sqrt(9.0 / 14.0) * (sh1[2][1] * sh5[2][4] + sh1[0][1] * sh5[8][4]) + -sqrt(1.0 / 70.0) * (sh1[2][1] * sh5[0][4] - sh1[0][1] * sh5[10][4]);
    sh6[2][6] = kSqrt05_09 * sh1[1][1] * sh5[1][5] + kSqrt05_08 * (sh1[2][1] * sh5[2][5] + sh1[0][1] * sh5[8][5]) + -sqrt(1.0 / 72.0) * (sh1[2][1] * sh5[0][5] - sh1[0][1] * sh5[10][5]);
    sh6[2][7] = sqrt(4.0 / 7.0) * sh1[1][1] * sh5[1][6] + sqrt(9.0 / 14.0) * (sh1[2][1] * sh5[2][6] + sh1[0][1] * sh5[8][6]) + -sqrt(1.0 / 70.0) * (sh1[2][1] * sh5[0][6] - sh1[0][1] * sh5[10][6]);
    sh6[2][8] = kSqrt05_08 * sh1[1][1] * sh5[1][7] + sqrt(45.0 / 64.0) * (sh1[2][1] * sh5[2][7] + sh1[0][1] * sh5[8][7]) + -sqrt(1.0 / 64.0) * (sh1[2][1] * sh5[0][7] - sh1[0][1] * sh5[10][7]);
    sh6[2][9] = sqrt(20.0 / 27.0) * sh1[1][1] * sh5[1][8] + kSqrt05_06 * (sh1[2][1] * sh5[2][8] + sh1[0][1] * sh5[8][8]) + -sqrt(1.0 / 54.0) * (sh1[2][1] * sh5[0][8] - sh1[0][1] * sh5[10][8]);
    sh6[2][10] = sh1[1][1] * sh5[1][9] + kSqrt09_08 * (sh1[2][1] * sh5[2][9] + sh1[0][1] * sh5[8][9]) + -sqrt(1.0 / 40.0) * (sh1[2][1] * sh5[0][9] - sh1[0][1] * sh5[10][9]);
    sh6[2][11] = sqrt(20.0 / 11.0) * sh1[1][1] * sh5[1][10] + sqrt(45.0 / 22.0) * (sh1[2][1] * sh5[2][10] + sh1[0][1] * sh5[8][10]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh5[0][10] - sh1[0][1] * sh5[10][10]);
    sh6[2][12] = sqrt(5.0 / 33.0) * (sh1[1][2] * sh5[1][10] - sh1[1][0] * sh5[1][0]) + sqrt(15.0 / 88.0) * ((sh1[2][2] * sh5[2][10] - sh1[2][0] * sh5[2][0]) + (sh1[0][2] * sh5[8][10] - sh1[0][0] * sh5[8][0])) + -sqrt(1.0 / 264.0) * ((sh1[2][2] * sh5[0][10] - sh1[2][0] * sh5[0][0]) - (sh1[0][2] * sh5[10][10] - sh1[0][0] * sh5[10][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[2]);

    sh6[3][0] = sqrt(9.0 / 44.0) * (sh1[1][2] * sh5[2][0] + sh1[1][0] * sh5[2][10]) + sqrt(3.0 / 22.0) * ((sh1[2][2] * sh5[3][0] + sh1[2][0] * sh5[3][10]) + (sh1[0][2] * sh5[7][0] + sh1[0][0] * sh5[7][10])) + -sqrt(1.0 / 88.0) * ((sh1[2][2] * sh5[1][0] + sh1[2][0] * sh5[1][10]) - (sh1[0][2] * sh5[9][0] + sh1[0][0] * sh5[9][10]));
    sh6[3][1] = sqrt(27.0 / 11.0) * sh1[1][1] * sh5[2][0] + sqrt(18.0 / 11.0) * (sh1[2][1] * sh5[3][0] + sh1[0][1] * sh5[7][0]) + -sqrt(3.0 / 22.0) * (sh1[2][1] * sh5[1][0] - sh1[0][1] * sh5[9][0]);
    sh6[3][2] = sqrt(27.0 / 20.0) * sh1[1][1] * sh5[2][1] + sqrt(9.0 / 10.0) * (sh1[2][1] * sh5[3][1] + sh1[0][1] * sh5[7][1]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh5[1][1] - sh1[0][1] * sh5[9][1]);
    sh6[3][3] = sh1[1][1] * sh5[2][2] + kSqrt02_03 * (sh1[2][1] * sh5[3][2] + sh1[0][1] * sh5[7][2]) + -kSqrt01_18 * (sh1[2][1] * sh5[1][2] - sh1[0][1] * sh5[9][2]);
    sh6[3][4] = sqrt(27.0 / 32.0) * sh1[1][1] * sh5[2][3] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh5[3][3] + sh1[0][1] * sh5[7][3]) + -sqrt(3.0 / 64.0) * (sh1[2][1] * sh5[1][3] - sh1[0][1] * sh5[9][3]);
    sh6[3][5] = sqrt(27.0 / 35.0) * sh1[1][1] * sh5[2][4] + sqrt(18.0 / 35.0) * (sh1[2][1] * sh5[3][4] + sh1[0][1] * sh5[7][4]) + -sqrt(3.0 / 70.0) * (sh1[2][1] * sh5[1][4] - sh1[0][1] * sh5[9][4]);
    sh6[3][6] = kSqrt03_04 * sh1[1][1] * sh5[2][5] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh5[3][5] + sh1[0][1] * sh5[7][5]) + -sqrt(1.0 / 24.0) * (sh1[2][1] * sh5[1][5] - sh1[0][1] * sh5[9][5]);
    sh6[3][7] = sqrt(27.0 / 35.0) * sh1[1][1] * sh5[2][6] + sqrt(18.0 / 35.0) * (sh1[2][1] * sh5[3][6] + sh1[0][1] * sh5[7][6]) + -sqrt(3.0 / 70.0) * (sh1[2][1] * sh5[1][6] - sh1[0][1] * sh5[9][6]);
    sh6[3][8] = sqrt(27.0 / 32.0) * sh1[1][1] * sh5[2][7] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh5[3][7] + sh1[0][1] * sh5[7][7]) + -sqrt(3.0 / 64.0) * (sh1[2][1] * sh5[1][7] - sh1[0][1] * sh5[9][7]);
    sh6[3][9] = sh1[1][1] * sh5[2][8] + kSqrt02_03 * (sh1[2][1] * sh5[3][8] + sh1[0][1] * sh5[7][8]) + -kSqrt01_18 * (sh1[2][1] * sh5[1][8] - sh1[0][1] * sh5[9][8]);
    sh6[3][10] = sqrt(27.0 / 20.0) * sh1[1][1] * sh5[2][9] + sqrt(9.0 / 10.0) * (sh1[2][1] * sh5[3][9] + sh1[0][1] * sh5[7][9]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh5[1][9] - sh1[0][1] * sh5[9][9]);
    sh6[3][11] = sqrt(27.0 / 11.0) * sh1[1][1] * sh5[2][10] + sqrt(18.0 / 11.0) * (sh1[2][1] * sh5[3][10] + sh1[0][1] * sh5[7][10]) + -sqrt(3.0 / 22.0) * (sh1[2][1] * sh5[1][10] - sh1[0][1] * sh5[9][10]);
    sh6[3][12] = sqrt(9.0 / 44.0) * (sh1[1][2] * sh5[2][10] - sh1[1][0] * sh5[2][0]) + sqrt(3.0 / 22.0) * ((sh1[2][2] * sh5[3][10] - sh1[2][0] * sh5[3][0]) + (sh1[0][2] * sh5[7][10] - sh1[0][0] * sh5[7][0])) + -sqrt(1.0 / 88.0) * ((sh1[2][2] * sh5[1][10] - sh1[2][0] * sh5[1][0]) - (sh1[0][2] * sh5[9][10] - sh1[0][0] * sh5[9][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[3]);

    sh6[4][0] = sqrt(8.0 / 33.0) * (sh1[1][2] * sh5[3][0] + sh1[1][0] * sh5[3][10]) + sqrt(7.0 / 66.0) * ((sh1[2][2] * sh5[4][0] + sh1[2][0] * sh5[4][10]) + (sh1[0][2] * sh5[6][0] + sh1[0][0] * sh5[6][10])) + -sqrt(1.0 / 44.0) * ((sh1[2][2] * sh5[2][0] + sh1[2][0] * sh5[2][10]) - (sh1[0][2] * sh5[8][0] + sh1[0][0] * sh5[8][10]));
    sh6[4][1] = sqrt(32.0 / 11.0) * sh1[1][1] * sh5[3][0] + sqrt(14.0 / 11.0) * (sh1[2][1] * sh5[4][0] + sh1[0][1] * sh5[6][0]) + -sqrt(3.0 / 11.0) * (sh1[2][1] * sh5[2][0] - sh1[0][1] * sh5[8][0]);
    sh6[4][2] = kSqrt08_05 * sh1[1][1] * sh5[3][1] + sqrt(7.0 / 10.0) * (sh1[2][1] * sh5[4][1] + sh1[0][1] * sh5[6][1]) + -sqrt(3.0 / 20.0) * (sh1[2][1] * sh5[2][1] - sh1[0][1] * sh5[8][1]);
    sh6[4][3] = sqrt(32.0 / 27.0) * sh1[1][1] * sh5[3][2] + sqrt(14.0 / 27.0) * (sh1[2][1] * sh5[4][2] + sh1[0][1] * sh5[6][2]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh5[2][2] - sh1[0][1] * sh5[8][2]);
    sh6[4][4] = sh1[1][1] * sh5[3][3] + kSqrt07_16 * (sh1[2][1] * sh5[4][3] + sh1[0][1] * sh5[6][3]) + -kSqrt03_32 * (sh1[2][1] * sh5[2][3] - sh1[0][1] * sh5[8][3]);
    sh6[4][5] = sqrt(32.0 / 35.0) * sh1[1][1] * sh5[3][4] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh5[4][4] + sh1[0][1] * sh5[6][4]) + -sqrt(3.0 / 35.0) * (sh1[2][1] * sh5[2][4] - sh1[0][1] * sh5[8][4]);
    sh6[4][6] = kSqrt08_09 * sh1[1][1] * sh5[3][5] + sqrt(7.0 / 18.0) * (sh1[2][1] * sh5[4][5] + sh1[0][1] * sh5[6][5]) + -kSqrt01_12 * (sh1[2][1] * sh5[2][5] - sh1[0][1] * sh5[8][5]);
    sh6[4][7] = sqrt(32.0 / 35.0) * sh1[1][1] * sh5[3][6] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh5[4][6] + sh1[0][1] * sh5[6][6]) + -sqrt(3.0 / 35.0) * (sh1[2][1] * sh5[2][6] - sh1[0][1] * sh5[8][6]);
    sh6[4][8] = sh1[1][1] * sh5[3][7] + kSqrt07_16 * (sh1[2][1] * sh5[4][7] + sh1[0][1] * sh5[6][7]) + -kSqrt03_32 * (sh1[2][1] * sh5[2][7] - sh1[0][1] * sh5[8][7]);
    sh6[4][9] = sqrt(32.0 / 27.0) * sh1[1][1] * sh5[3][8] + sqrt(14.0 / 27.0) * (sh1[2][1] * sh5[4][8] + sh1[0][1] * sh5[6][8]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh5[2][8] - sh1[0][1] * sh5[8][8]);
    sh6[4][10] = kSqrt08_05 * sh1[1][1] * sh5[3][9] + sqrt(7.0 / 10.0) * (sh1[2][1] * sh5[4][9] + sh1[0][1] * sh5[6][9]) + -sqrt(3.0 / 20.0) * (sh1[2][1] * sh5[2][9] - sh1[0][1] * sh5[8][9]);
    sh6[4][11] = sqrt(32.0 / 11.0) * sh1[1][1] * sh5[3][10] + sqrt(14.0 / 11.0) * (sh1[2][1] * sh5[4][10] + sh1[0][1] * sh5[6][10]) + -sqrt(3.0 / 11.0) * (sh1[2][1] * sh5[2][10] - sh1[0][1] * sh5[8][10]);
    sh6[4][12] = sqrt(8.0 / 33.0) * (sh1[1][2] * sh5[3][10] - sh1[1][0] * sh5[3][0]) + sqrt(7.0 / 66.0) * ((sh1[2][2] * sh5[4][10] - sh1[2][0] * sh5[4][0]) + (sh1[0][2] * sh5[6][10] - sh1[0][0] * sh5[6][0])) + -sqrt(1.0 / 44.0) * ((sh1[2][2] * sh5[2][10] - sh1[2][0] * sh5[2][0]) - (sh1[0][2] * sh5[8][10] - sh1[0][0] * sh5[8][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[4]);

    sh6[5][0] = sqrt(35.0 / 132.0) * (sh1[1][2] * sh5[4][0] + sh1[1][0] * sh5[4][10]) + sqrt(7.0 / 44.0) * (sh1[0][2] * sh5[5][0] + sh1[0][0] * sh5[5][10]) + -sqrt(5.0 / 132.0) * ((sh1[2][2] * sh5[3][0] + sh1[2][0] * sh5[3][10]) - (sh1[0][2] * sh5[7][0] + sh1[0][0] * sh5[7][10]));
    sh6[5][1] = sqrt(35.0 / 11.0) * sh1[1][1] * sh5[4][0] + sqrt(21.0 / 11.0) * sh1[0][1] * sh5[5][0] + -sqrt(5.0 / 11.0) * (sh1[2][1] * sh5[3][0] - sh1[0][1] * sh5[7][0]);
    sh6[5][2] = sqrt(7.0 / 4.0) * sh1[1][1] * sh5[4][1] + sqrt(21.0 / 20.0) * sh1[0][1] * sh5[5][1] + -kSqrt01_04 * (sh1[2][1] * sh5[3][1] - sh1[0][1] * sh5[7][1]);
    sh6[5][3] = sqrt(35.0 / 27.0) * sh1[1][1] * sh5[4][2] + sqrt(7.0 / 9.0) * sh1[0][1] * sh5[5][2] + -sqrt(5.0 / 27.0) * (sh1[2][1] * sh5[3][2] - sh1[0][1] * sh5[7][2]);
    sh6[5][4] = sqrt(35.0 / 32.0) * sh1[1][1] * sh5[4][3] + kSqrt21_32 * sh1[0][1] * sh5[5][3] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh5[3][3] - sh1[0][1] * sh5[7][3]);
    sh6[5][5] = sh1[1][1] * sh5[4][4] + kSqrt03_05 * sh1[0][1] * sh5[5][4] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh5[3][4] - sh1[0][1] * sh5[7][4]);
    sh6[5][6] = sqrt(35.0 / 36.0) * sh1[1][1] * sh5[4][5] + sqrt(7.0 / 12.0) * sh1[0][1] * sh5[5][5] + -sqrt(5.0 / 36.0) * (sh1[2][1] * sh5[3][5] - sh1[0][1] * sh5[7][5]);
    sh6[5][7] = sh1[1][1] * sh5[4][6] + kSqrt03_05 * sh1[0][1] * sh5[5][6] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh5[3][6] - sh1[0][1] * sh5[7][6]);
    sh6[5][8] = sqrt(35.0 / 32.0) * sh1[1][1] * sh5[4][7] + kSqrt21_32 * sh1[0][1] * sh5[5][7] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh5[3][7] - sh1[0][1] * sh5[7][7]);
    sh6[5][9] = sqrt(35.0 / 27.0) * sh1[1][1] * sh5[4][8] + sqrt(7.0 / 9.0) * sh1[0][1] * sh5[5][8] + -sqrt(5.0 / 27.0) * (sh1[2][1] * sh5[3][8] - sh1[0][1] * sh5[7][8]);
    sh6[5][10] = sqrt(7.0 / 4.0) * sh1[1][1] * sh5[4][9] + sqrt(21.0 / 20.0) * sh1[0][1] * sh5[5][9] + -kSqrt01_04 * (sh1[2][1] * sh5[3][9] - sh1[0][1] * sh5[7][9]);
    sh6[5][11] = sqrt(35.0 / 11.0) * sh1[1][1] * sh5[4][10] + sqrt(21.0 / 11.0) * sh1[0][1] * sh5[5][10] + -sqrt(5.0 / 11.0) * (sh1[2][1] * sh5[3][10] - sh1[0][1] * sh5[7][10]);
    sh6[5][12] = sqrt(35.0 / 132.0) * (sh1[1][2] * sh5[4][10] - sh1[1][0] * sh5[4][0]) + sqrt(7.0 / 44.0) * (sh1[0][2] * sh5[5][10] - sh1[0][0] * sh5[5][0]) + -sqrt(5.0 / 132.0) * ((sh1[2][2] * sh5[3][10] - sh1[2][0] * sh5[3][0]) - (sh1[0][2] * sh5[7][10] - sh1[0][0] * sh5[7][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[5]);

    sh6[6][0] = sqrt(3.0 / 11.0) * (sh1[1][2] * sh5[5][0] + sh1[1][0] * sh5[5][10]) + -sqrt(5.0 / 44.0) * ((sh1[2][2] * sh5[6][0] + sh1[2][0] * sh5[6][10]) + (sh1[0][2] * sh5[4][0] + sh1[0][0] * sh5[4][10]));
    sh6[6][1] = sqrt(36.0 / 11.0) * sh1[1][1] * sh5[5][0] + -sqrt(15.0 / 11.0) * (sh1[2][1] * sh5[6][0] + sh1[0][1] * sh5[4][0]);
    sh6[6][2] = kSqrt09_05 * sh1[1][1] * sh5[5][1] + -kSqrt03_04 * (sh1[2][1] * sh5[6][1] + sh1[0][1] * sh5[4][1]);
    sh6[6][3] = kSqrt04_03 * sh1[1][1] * sh5[5][2] + -kSqrt05_09 * (sh1[2][1] * sh5[6][2] + sh1[0][1] * sh5[4][2]);
    sh6[6][4] = kSqrt09_08 * sh1[1][1] * sh5[5][3] + -kSqrt15_32 * (sh1[2][1] * sh5[6][3] + sh1[0][1] * sh5[4][3]);
    sh6[6][5] = sqrt(36.0 / 35.0) * sh1[1][1] * sh5[5][4] + -sqrt(3.0 / 7.0) * (sh1[2][1] * sh5[6][4] + sh1[0][1] * sh5[4][4]);
    sh6[6][6] = sh1[1][1] * sh5[5][5] + -sqrt(5.0 / 12.0) * (sh1[2][1] * sh5[6][5] + sh1[0][1] * sh5[4][5]);
    sh6[6][7] = sqrt(36.0 / 35.0) * sh1[1][1] * sh5[5][6] + -sqrt(3.0 / 7.0) * (sh1[2][1] * sh5[6][6] + sh1[0][1] * sh5[4][6]);
    sh6[6][8] = kSqrt09_08 * sh1[1][1] * sh5[5][7] + -kSqrt15_32 * (sh1[2][1] * sh5[6][7] + sh1[0][1] * sh5[4][7]);
    sh6[6][9] = kSqrt04_03 * sh1[1][1] * sh5[5][8] + -kSqrt05_09 * (sh1[2][1] * sh5[6][8] + sh1[0][1] * sh5[4][8]);
    sh6[6][10] = kSqrt09_05 * sh1[1][1] * sh5[5][9] + -kSqrt03_04 * (sh1[2][1] * sh5[6][9] + sh1[0][1] * sh5[4][9]);
    sh6[6][11] = sqrt(36.0 / 11.0) * sh1[1][1] * sh5[5][10] + -sqrt(15.0 / 11.0) * (sh1[2][1] * sh5[6][10] + sh1[0][1] * sh5[4][10]);
    sh6[6][12] = sqrt(3.0 / 11.0) * (sh1[1][2] * sh5[5][10] - sh1[1][0] * sh5[5][0]) + -sqrt(5.0 / 44.0) * ((sh1[2][2] * sh5[6][10] - sh1[2][0] * sh5[6][0]) + (sh1[0][2] * sh5[4][10] - sh1[0][0] * sh5[4][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[6]);

    sh6[7][0] = sqrt(35.0 / 132.0) * (sh1[1][2] * sh5[6][0] + sh1[1][0] * sh5[6][10]) + sqrt(7.0 / 44.0) * (sh1[2][2] * sh5[5][0] + sh1[2][0] * sh5[5][10]) + -sqrt(5.0 / 132.0) * ((sh1[2][2] * sh5[7][0] + sh1[2][0] * sh5[7][10]) + (sh1[0][2] * sh5[3][0] + sh1[0][0] * sh5[3][10]));
    sh6[7][1] = sqrt(35.0 / 11.0) * sh1[1][1] * sh5[6][0] + sqrt(21.0 / 11.0) * sh1[2][1] * sh5[5][0] + -sqrt(5.0 / 11.0) * (sh1[2][1] * sh5[7][0] + sh1[0][1] * sh5[3][0]);
    sh6[7][2] = sqrt(7.0 / 4.0) * sh1[1][1] * sh5[6][1] + sqrt(21.0 / 20.0) * sh1[2][1] * sh5[5][1] + -kSqrt01_04 * (sh1[2][1] * sh5[7][1] + sh1[0][1] * sh5[3][1]);
    sh6[7][3] = sqrt(35.0 / 27.0) * sh1[1][1] * sh5[6][2] + sqrt(7.0 / 9.0) * sh1[2][1] * sh5[5][2] + -sqrt(5.0 / 27.0) * (sh1[2][1] * sh5[7][2] + sh1[0][1] * sh5[3][2]);
    sh6[7][4] = sqrt(35.0 / 32.0) * sh1[1][1] * sh5[6][3] + kSqrt21_32 * sh1[2][1] * sh5[5][3] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh5[7][3] + sh1[0][1] * sh5[3][3]);
    sh6[7][5] = sh1[1][1] * sh5[6][4] + kSqrt03_05 * sh1[2][1] * sh5[5][4] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh5[7][4] + sh1[0][1] * sh5[3][4]);
    sh6[7][6] = sqrt(35.0 / 36.0) * sh1[1][1] * sh5[6][5] + sqrt(7.0 / 12.0) * sh1[2][1] * sh5[5][5] + -sqrt(5.0 / 36.0) * (sh1[2][1] * sh5[7][5] + sh1[0][1] * sh5[3][5]);
    sh6[7][7] = sh1[1][1] * sh5[6][6] + kSqrt03_05 * sh1[2][1] * sh5[5][6] + -sqrt(1.0 / 7.0) * (sh1[2][1] * sh5[7][6] + sh1[0][1] * sh5[3][6]);
    sh6[7][8] = sqrt(35.0 / 32.0) * sh1[1][1] * sh5[6][7] + kSqrt21_32 * sh1[2][1] * sh5[5][7] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh5[7][7] + sh1[0][1] * sh5[3][7]);
    sh6[7][9] = sqrt(35.0 / 27.0) * sh1[1][1] * sh5[6][8] + sqrt(7.0 / 9.0) * sh1[2][1] * sh5[5][8] + -sqrt(5.0 / 27.0) * (sh1[2][1] * sh5[7][8] + sh1[0][1] * sh5[3][8]);
    sh6[7][10] = sqrt(7.0 / 4.0) * sh1[1][1] * sh5[6][9] + sqrt(21.0 / 20.0) * sh1[2][1] * sh5[5][9] + -kSqrt01_04 * (sh1[2][1] * sh5[7][9] + sh1[0][1] * sh5[3][9]);
    sh6[7][11] = sqrt(35.0 / 11.0) * sh1[1][1] * sh5[6][10] + sqrt(21.0 / 11.0) * sh1[2][1] * sh5[5][10] + -sqrt(5.0 / 11.0) * (sh1[2][1] * sh5[7][10] + sh1[0][1] * sh5[3][10]);
    sh6[7][12] = sqrt(35.0 / 132.0) * (sh1[1][2] * sh5[6][10] - sh1[1][0] * sh5[6][0]) + sqrt(7.0 / 44.0) * (sh1[2][2] * sh5[5][10] - sh1[2][0] * sh5[5][0]) + -sqrt(5.0 / 132.0) * ((sh1[2][2] * sh5[7][10] - sh1[2][0] * sh5[7][0]) + (sh1[0][2] * sh5[3][10] - sh1[0][0] * sh5[3][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[7]);

    sh6[8][0] = sqrt(8.0 / 33.0) * (sh1[1][2] * sh5[7][0] + sh1[1][0] * sh5[7][10]) + sqrt(7.0 / 66.0) * ((sh1[2][2] * sh5[6][0] + sh1[2][0] * sh5[6][10]) - (sh1[0][2] * sh5[4][0] + sh1[0][0] * sh5[4][10])) + -sqrt(1.0 / 44.0) * ((sh1[2][2] * sh5[8][0] + sh1[2][0] * sh5[8][10]) + (sh1[0][2] * sh5[2][0] + sh1[0][0] * sh5[2][10]));
    sh6[8][1] = sqrt(32.0 / 11.0) * sh1[1][1] * sh5[7][0] + sqrt(14.0 / 11.0) * (sh1[2][1] * sh5[6][0] - sh1[0][1] * sh5[4][0]) + -sqrt(3.0 / 11.0) * (sh1[2][1] * sh5[8][0] + sh1[0][1] * sh5[2][0]);
    sh6[8][2] = kSqrt08_05 * sh1[1][1] * sh5[7][1] + sqrt(7.0 / 10.0) * (sh1[2][1] * sh5[6][1] - sh1[0][1] * sh5[4][1]) + -sqrt(3.0 / 20.0) * (sh1[2][1] * sh5[8][1] + sh1[0][1] * sh5[2][1]);
    sh6[8][3] = sqrt(32.0 / 27.0) * sh1[1][1] * sh5[7][2] + sqrt(14.0 / 27.0) * (sh1[2][1] * sh5[6][2] - sh1[0][1] * sh5[4][2]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh5[8][2] + sh1[0][1] * sh5[2][2]);
    sh6[8][4] = sh1[1][1] * sh5[7][3] + kSqrt07_16 * (sh1[2][1] * sh5[6][3] - sh1[0][1] * sh5[4][3]) + -kSqrt03_32 * (sh1[2][1] * sh5[8][3] + sh1[0][1] * sh5[2][3]);
    sh6[8][5] = sqrt(32.0 / 35.0) * sh1[1][1] * sh5[7][4] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh5[6][4] - sh1[0][1] * sh5[4][4]) + -sqrt(3.0 / 35.0) * (sh1[2][1] * sh5[8][4] + sh1[0][1] * sh5[2][4]);
    sh6[8][6] = kSqrt08_09 * sh1[1][1] * sh5[7][5] + sqrt(7.0 / 18.0) * (sh1[2][1] * sh5[6][5] - sh1[0][1] * sh5[4][5]) + -kSqrt01_12 * (sh1[2][1] * sh5[8][5] + sh1[0][1] * sh5[2][5]);
    sh6[8][7] = sqrt(32.0 / 35.0) * sh1[1][1] * sh5[7][6] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh5[6][6] - sh1[0][1] * sh5[4][6]) + -sqrt(3.0 / 35.0) * (sh1[2][1] * sh5[8][6] + sh1[0][1] * sh5[2][6]);
    sh6[8][8] = sh1[1][1] * sh5[7][7] + kSqrt07_16 * (sh1[2][1] * sh5[6][7] - sh1[0][1] * sh5[4][7]) + -kSqrt03_32 * (sh1[2][1] * sh5[8][7] + sh1[0][1] * sh5[2][7]);
    sh6[8][9] = sqrt(32.0 / 27.0) * sh1[1][1] * sh5[7][8] + sqrt(14.0 / 27.0) * (sh1[2][1] * sh5[6][8] - sh1[0][1] * sh5[4][8]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh5[8][8] + sh1[0][1] * sh5[2][8]);
    sh6[8][10] = kSqrt08_05 * sh1[1][1] * sh5[7][9] + sqrt(7.0 / 10.0) * (sh1[2][1] * sh5[6][9] - sh1[0][1] * sh5[4][9]) + -sqrt(3.0 / 20.0) * (sh1[2][1] * sh5[8][9] + sh1[0][1] * sh5[2][9]);
    sh6[8][11] = sqrt(32.0 / 11.0) * sh1[1][1] * sh5[7][10] + sqrt(14.0 / 11.0) * (sh1[2][1] * sh5[6][10] - sh1[0][1] * sh5[4][10]) + -sqrt(3.0 / 11.0) * (sh1[2][1] * sh5[8][10] + sh1[0][1] * sh5[2][10]);
    sh6[8][12] = sqrt(8.0 / 33.0) * (sh1[1][2] * sh5[7][10] - sh1[1][0] * sh5[7][0]) + sqrt(7.0 / 66.0) * ((sh1[2][2] * sh5[6][10] - sh1[2][0] * sh5[6][0]) - (sh1[0][2] * sh5[4][10] - sh1[0][0] * sh5[4][0])) + -sqrt(1.0 / 44.0) * ((sh1[2][2] * sh5[8][10] - sh1[2][0] * sh5[8][0]) + (sh1[0][2] * sh5[2][10] - sh1[0][0] * sh5[2][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[8]);

    sh6[9][0] = sqrt(9.0 / 44.0) * (sh1[1][2] * sh5[8][0] + sh1[1][0] * sh5[8][10]) + sqrt(3.0 / 22.0) * ((sh1[2][2] * sh5[7][0] + sh1[2][0] * sh5[7][10]) - (sh1[0][2] * sh5[3][0] + sh1[0][0] * sh5[3][10])) + -sqrt(1.0 / 88.0) * ((sh1[2][2] * sh5[9][0] + sh1[2][0] * sh5[9][10]) + (sh1[0][2] * sh5[1][0] + sh1[0][0] * sh5[1][10]));
    sh6[9][1] = sqrt(27.0 / 11.0) * sh1[1][1] * sh5[8][0] + sqrt(18.0 / 11.0) * (sh1[2][1] * sh5[7][0] - sh1[0][1] * sh5[3][0]) + -sqrt(3.0 / 22.0) * (sh1[2][1] * sh5[9][0] + sh1[0][1] * sh5[1][0]);
    sh6[9][2] = sqrt(27.0 / 20.0) * sh1[1][1] * sh5[8][1] + sqrt(9.0 / 10.0) * (sh1[2][1] * sh5[7][1] - sh1[0][1] * sh5[3][1]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh5[9][1] + sh1[0][1] * sh5[1][1]);
    sh6[9][3] = sh1[1][1] * sh5[8][2] + kSqrt02_03 * (sh1[2][1] * sh5[7][2] - sh1[0][1] * sh5[3][2]) + -kSqrt01_18 * (sh1[2][1] * sh5[9][2] + sh1[0][1] * sh5[1][2]);
    sh6[9][4] = sqrt(27.0 / 32.0) * sh1[1][1] * sh5[8][3] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh5[7][3] - sh1[0][1] * sh5[3][3]) + -sqrt(3.0 / 64.0) * (sh1[2][1] * sh5[9][3] + sh1[0][1] * sh5[1][3]);
    sh6[9][5] = sqrt(27.0 / 35.0) * sh1[1][1] * sh5[8][4] + sqrt(18.0 / 35.0) * (sh1[2][1] * sh5[7][4] - sh1[0][1] * sh5[3][4]) + -sqrt(3.0 / 70.0) * (sh1[2][1] * sh5[9][4] + sh1[0][1] * sh5[1][4]);
    sh6[9][6] = kSqrt03_04 * sh1[1][1] * sh5[8][5] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh5[7][5] - sh1[0][1] * sh5[3][5]) + -sqrt(1.0 / 24.0) * (sh1[2][1] * sh5[9][5] + sh1[0][1] * sh5[1][5]);
    sh6[9][7] = sqrt(27.0 / 35.0) * sh1[1][1] * sh5[8][6] + sqrt(18.0 / 35.0) * (sh1[2][1] * sh5[7][6] - sh1[0][1] * sh5[3][6]) + -sqrt(3.0 / 70.0) * (sh1[2][1] * sh5[9][6] + sh1[0][1] * sh5[1][6]);
    sh6[9][8] = sqrt(27.0 / 32.0) * sh1[1][1] * sh5[8][7] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh5[7][7] - sh1[0][1] * sh5[3][7]) + -sqrt(3.0 / 64.0) * (sh1[2][1] * sh5[9][7] + sh1[0][1] * sh5[1][7]);
    sh6[9][9] = sh1[1][1] * sh5[8][8] + kSqrt02_03 * (sh1[2][1] * sh5[7][8] - sh1[0][1] * sh5[3][8]) + -kSqrt01_18 * (sh1[2][1] * sh5[9][8] + sh1[0][1] * sh5[1][8]);
    sh6[9][10] = sqrt(27.0 / 20.0) * sh1[1][1] * sh5[8][9] + sqrt(9.0 / 10.0) * (sh1[2][1] * sh5[7][9] - sh1[0][1] * sh5[3][9]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh5[9][9] + sh1[0][1] * sh5[1][9]);
    sh6[9][11] = sqrt(27.0 / 11.0) * sh1[1][1] * sh5[8][10] + sqrt(18.0 / 11.0) * (sh1[2][1] * sh5[7][10] - sh1[0][1] * sh5[3][10]) + -sqrt(3.0 / 22.0) * (sh1[2][1] * sh5[9][10] + sh1[0][1] * sh5[1][10]);
    sh6[9][12] = sqrt(9.0 / 44.0) * (sh1[1][2] * sh5[8][10] - sh1[1][0] * sh5[8][0]) + sqrt(3.0 / 22.0) * ((sh1[2][2] * sh5[7][10] - sh1[2][0] * sh5[7][0]) - (sh1[0][2] * sh5[3][10] - sh1[0][0] * sh5[3][0])) + -sqrt(1.0 / 88.0) * ((sh1[2][2] * sh5[9][10] - sh1[2][0] * sh5[9][0]) + (sh1[0][2] * sh5[1][10] - sh1[0][0] * sh5[1][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[9]);

    sh6[10][0] = sqrt(5.0 / 33.0) * (sh1[1][2] * sh5[9][0] + sh1[1][0] * sh5[9][10]) + sqrt(15.0 / 88.0) * ((sh1[2][2] * sh5[8][0] + sh1[2][0] * sh5[8][10]) - (sh1[0][2] * sh5[2][0] + sh1[0][0] * sh5[2][10])) + -sqrt(1.0 / 264.0) * ((sh1[2][2] * sh5[10][0] + sh1[2][0] * sh5[10][10]) + (sh1[0][2] * sh5[0][0] + sh1[0][0] * sh5[0][10]));
    sh6[10][1] = sqrt(20.0 / 11.0) * sh1[1][1] * sh5[9][0] + sqrt(45.0 / 22.0) * (sh1[2][1] * sh5[8][0] - sh1[0][1] * sh5[2][0]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh5[10][0] + sh1[0][1] * sh5[0][0]);
    sh6[10][2] = sh1[1][1] * sh5[9][1] + kSqrt09_08 * (sh1[2][1] * sh5[8][1] - sh1[0][1] * sh5[2][1]) + -sqrt(1.0 / 40.0) * (sh1[2][1] * sh5[10][1] + sh1[0][1] * sh5[0][1]);
    sh6[10][3] = sqrt(20.0 / 27.0) * sh1[1][1] * sh5[9][2] + kSqrt05_06 * (sh1[2][1] * sh5[8][2] - sh1[0][1] * sh5[2][2]) + -sqrt(1.0 / 54.0) * (sh1[2][1] * sh5[10][2] + sh1[0][1] * sh5[0][2]);
    sh6[10][4] = kSqrt05_08 * sh1[1][1] * sh5[9][3] + sqrt(45.0 / 64.0) * (sh1[2][1] * sh5[8][3] - sh1[0][1] * sh5[2][3]) + -sqrt(1.0 / 64.0) * (sh1[2][1] * sh5[10][3] + sh1[0][1] * sh5[0][3]);
    sh6[10][5] = sqrt(4.0 / 7.0) * sh1[1][1] * sh5[9][4] + sqrt(9.0 / 14.0) * (sh1[2][1] * sh5[8][4] - sh1[0][1] * sh5[2][4]) + -sqrt(1.0 / 70.0) * (sh1[2][1] * sh5[10][4] + sh1[0][1] * sh5[0][4]);
    sh6[10][6] = kSqrt05_09 * sh1[1][1] * sh5[9][5] + kSqrt05_08 * (sh1[2][1] * sh5[8][5] - sh1[0][1] * sh5[2][5]) + -sqrt(1.0 / 72.0) * (sh1[2][1] * sh5[10][5] + sh1[0][1] * sh5[0][5]);
    sh6[10][7] = sqrt(4.0 / 7.0) * sh1[1][1] * sh5[9][6] + sqrt(9.0 / 14.0) * (sh1[2][1] * sh5[8][6] - sh1[0][1] * sh5[2][6]) + -sqrt(1.0 / 70.0) * (sh1[2][1] * sh5[10][6] + sh1[0][1] * sh5[0][6]);
    sh6[10][8] = kSqrt05_08 * sh1[1][1] * sh5[9][7] + sqrt(45.0 / 64.0) * (sh1[2][1] * sh5[8][7] - sh1[0][1] * sh5[2][7]) + -sqrt(1.0 / 64.0) * (sh1[2][1] * sh5[10][7] + sh1[0][1] * sh5[0][7]);
    sh6[10][9] = sqrt(20.0 / 27.0) * sh1[1][1] * sh5[9][8] + kSqrt05_06 * (sh1[2][1] * sh5[8][8] - sh1[0][1] * sh5[2][8]) + -sqrt(1.0 / 54.0) * (sh1[2][1] * sh5[10][8] + sh1[0][1] * sh5[0][8]);
    sh6[10][10] = sh1[1][1] * sh5[9][9] + kSqrt09_08 * (sh1[2][1] * sh5[8][9] - sh1[0][1] * sh5[2][9]) + -sqrt(1.0 / 40.0) * (sh1[2][1] * sh5[10][9] + sh1[0][1] * sh5[0][9]);
    sh6[10][11] = sqrt(20.0 / 11.0) * sh1[1][1] * sh5[9][10] + sqrt(45.0 / 22.0) * (sh1[2][1] * sh5[8][10] - sh1[0][1] * sh5[2][10]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh5[10][10] + sh1[0][1] * sh5[0][10]);
    sh6[10][12] = sqrt(5.0 / 33.0) * (sh1[1][2] * sh5[9][10] - sh1[1][0] * sh5[9][0]) + sqrt(15.0 / 88.0) * ((sh1[2][2] * sh5[8][10] - sh1[2][0] * sh5[8][0]) - (sh1[0][2] * sh5[2][10] - sh1[0][0] * sh5[2][0])) + -sqrt(1.0 / 264.0) * ((sh1[2][2] * sh5[10][10] - sh1[2][0] * sh5[10][0]) + (sh1[0][2] * sh5[0][10] - sh1[0][0] * sh5[0][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[10]);

    sh6[11][0] = kSqrt01_12 * (sh1[1][2] * sh5[10][0] + sh1[1][0] * sh5[10][10]) + sqrt(5.0 / 24.0) * ((sh1[2][2] * sh5[9][0] + sh1[2][0] * sh5[9][10]) - (sh1[0][2] * sh5[1][0] + sh1[0][0] * sh5[1][10]));
    sh6[11][1] = sh1[1][1] * sh5[10][0] + sqrt(5.0 / 2.0) * (sh1[2][1] * sh5[9][0] - sh1[0][1] * sh5[1][0]);
    sh6[11][2] = sqrt(11.0 / 20.0) * sh1[1][1] * sh5[10][1] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh5[9][1] - sh1[0][1] * sh5[1][1]);
    sh6[11][3] = sqrt(11.0 / 27.0) * sh1[1][1] * sh5[10][2] + sqrt(55.0 / 54.0) * (sh1[2][1] * sh5[9][2] - sh1[0][1] * sh5[1][2]);
    sh6[11][4] = sqrt(11.0 / 32.0) * sh1[1][1] * sh5[10][3] + sqrt(55.0 / 64.0) * (sh1[2][1] * sh5[9][3] - sh1[0][1] * sh5[1][3]);
    sh6[11][5] = sqrt(11.0 / 35.0) * sh1[1][1] * sh5[10][4] + sqrt(11.0 / 14.0) * (sh1[2][1] * sh5[9][4] - sh1[0][1] * sh5[1][4]);
    sh6[11][6] = sqrt(11.0 / 36.0) * sh1[1][1] * sh5[10][5] + sqrt(55.0 / 72.0) * (sh1[2][1] * sh5[9][5] - sh1[0][1] * sh5[1][5]);
    sh6[11][7] = sqrt(11.0 / 35.0) * sh1[1][1] * sh5[10][6] + sqrt(11.0 / 14.0) * (sh1[2][1] * sh5[9][6] - sh1[0][1] * sh5[1][6]);
    sh6[11][8] = sqrt(11.0 / 32.0) * sh1[1][1] * sh5[10][7] + sqrt(55.0 / 64.0) * (sh1[2][1] * sh5[9][7] - sh1[0][1] * sh5[1][7]);
    sh6[11][9] = sqrt(11.0 / 27.0) * sh1[1][1] * sh5[10][8] + sqrt(55.0 / 54.0) * (sh1[2][1] * sh5[9][8] - sh1[0][1] * sh5[1][8]);
    sh6[11][10] = sqrt(11.0 / 20.0) * sh1[1][1] * sh5[10][9] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh5[9][9] - sh1[0][1] * sh5[1][9]);
    sh6[11][11] = sh1[1][1] * sh5[10][10] + sqrt(5.0 / 2.0) * (sh1[2][1] * sh5[9][10] - sh1[0][1] * sh5[1][10]);
    sh6[11][12] = kSqrt01_12 * (sh1[1][2] * sh5[10][10] - sh1[1][0] * sh5[10][0]) + sqrt(5.0 / 24.0) * ((sh1[2][2] * sh5[9][10] - sh1[2][0] * sh5[9][0]) - (sh1[0][2] * sh5[1][10] - sh1[0][0] * sh5[1][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[11]);

    sh6[12][0] = kSqrt01_04 * ((sh1[2][2] * sh5[10][0] + sh1[2][0] * sh5[10][10]) - (sh1[0][2] * sh5[0][0] + sh1[0][0] * sh5[0][10]));
    sh6[12][1] = sqrt(3.0 / 1.0) * (sh1[2][1] * sh5[10][0] - sh1[0][1] * sh5[0][0]);
    sh6[12][2] = sqrt(33.0 / 20.0) * (sh1[2][1] * sh5[10][1] - sh1[0][1] * sh5[0][1]);
    sh6[12][3] = sqrt(11.0 / 9.0) * (sh1[2][1] * sh5[10][2] - sh1[0][1] * sh5[0][2]);
    sh6[12][4] = sqrt(33.0 / 32.0) * (sh1[2][1] * sh5[10][3] - sh1[0][1] * sh5[0][3]);
    sh6[12][5] = sqrt(33.0 / 35.0) * (sh1[2][1] * sh5[10][4] - sh1[0][1] * sh5[0][4]);
    sh6[12][6] = sqrt(11.0 / 12.0) * (sh1[2][1] * sh5[10][5] - sh1[0][1] * sh5[0][5]);
    sh6[12][7] = sqrt(33.0 / 35.0) * (sh1[2][1] * sh5[10][6] - sh1[0][1] * sh5[0][6]);
    sh6[12][8] = sqrt(33.0 / 32.0) * (sh1[2][1] * sh5[10][7] - sh1[0][1] * sh5[0][7]);
    sh6[12][9] = sqrt(11.0 / 9.0) * (sh1[2][1] * sh5[10][8] - sh1[0][1] * sh5[0][8]);
    sh6[12][10] = sqrt(33.0 / 20.0) * (sh1[2][1] * sh5[10][9] - sh1[0][1] * sh5[0][9]);
    sh6[12][11] = sqrt(3.0 / 1.0) * (sh1[2][1] * sh5[10][10] - sh1[0][1] * sh5[0][10]);
    sh6[12][12] = kSqrt01_04 * ((sh1[2][2] * sh5[10][10] - sh1[2][0] * sh5[10][0]) - (sh1[0][2] * sh5[0][10] - sh1[0][0] * sh5[0][0]));

    (*coeffs++) = dp(13, coeffsIn, sh6[12]);

    if (n < 8)
        return;

    coeffsIn += 13;
    float sh7[15][15];

    sh7[0][0] = kSqrt01_04 * ((sh1[2][2] * sh6[0][0] + sh1[2][0] * sh6[0][12]) + (sh1[0][2] * sh6[12][0] + sh1[0][0] * sh6[12][12]));
    sh7[0][1] = sqrt(7.0 / 2.0) * (sh1[2][1] * sh6[0][0] + sh1[0][1] * sh6[12][0]);
    sh7[0][2] = sqrt(91.0 / 48.0) * (sh1[2][1] * sh6[0][1] + sh1[0][1] * sh6[12][1]);
    sh7[0][3] = sqrt(91.0 / 66.0) * (sh1[2][1] * sh6[0][2] + sh1[0][1] * sh6[12][2]);
    sh7[0][4] = sqrt(91.0 / 80.0) * (sh1[2][1] * sh6[0][3] + sh1[0][1] * sh6[12][3]);
    sh7[0][5] = sqrt(91.0 / 90.0) * (sh1[2][1] * sh6[0][4] + sh1[0][1] * sh6[12][4]);
    sh7[0][6] = sqrt(91.0 / 96.0) * (sh1[2][1] * sh6[0][5] + sh1[0][1] * sh6[12][5]);
    sh7[0][7] = sqrt(13.0 / 14.0) * (sh1[2][1] * sh6[0][6] + sh1[0][1] * sh6[12][6]);
    sh7[0][8] = sqrt(91.0 / 96.0) * (sh1[2][1] * sh6[0][7] + sh1[0][1] * sh6[12][7]);
    sh7[0][9] = sqrt(91.0 / 90.0) * (sh1[2][1] * sh6[0][8] + sh1[0][1] * sh6[12][8]);
    sh7[0][10] = sqrt(91.0 / 80.0) * (sh1[2][1] * sh6[0][9] + sh1[0][1] * sh6[12][9]);
    sh7[0][11] = sqrt(91.0 / 66.0) * (sh1[2][1] * sh6[0][10] + sh1[0][1] * sh6[12][10]);
    sh7[0][12] = sqrt(91.0 / 48.0) * (sh1[2][1] * sh6[0][11] + sh1[0][1] * sh6[12][11]);
    sh7[0][13] = sqrt(7.0 / 2.0) * (sh1[2][1] * sh6[0][12] + sh1[0][1] * sh6[12][12]);
    sh7[0][14] = kSqrt01_04 * ((sh1[2][2] * sh6[0][12] - sh1[2][0] * sh6[0][0]) + (sh1[0][2] * sh6[12][12] - sh1[0][0] * sh6[12][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[0]);

    sh7[1][0] = sqrt(1.0 / 14.0) * (sh1[1][2] * sh6[0][0] + sh1[1][0] * sh6[0][12]) + sqrt(3.0 / 14.0) * ((sh1[2][2] * sh6[1][0] + sh1[2][0] * sh6[1][12]) + (sh1[0][2] * sh6[11][0] + sh1[0][0] * sh6[11][12]));
    sh7[1][1] = sh1[1][1] * sh6[0][0] + sqrt(3.0 / 1.0) * (sh1[2][1] * sh6[1][0] + sh1[0][1] * sh6[11][0]);
    sh7[1][2] = sqrt(13.0 / 24.0) * sh1[1][1] * sh6[0][1] + sqrt(13.0 / 8.0) * (sh1[2][1] * sh6[1][1] + sh1[0][1] * sh6[11][1]);
    sh7[1][3] = sqrt(13.0 / 33.0) * sh1[1][1] * sh6[0][2] + sqrt(13.0 / 11.0) * (sh1[2][1] * sh6[1][2] + sh1[0][1] * sh6[11][2]);
    sh7[1][4] = sqrt(13.0 / 40.0) * sh1[1][1] * sh6[0][3] + sqrt(39.0 / 40.0) * (sh1[2][1] * sh6[1][3] + sh1[0][1] * sh6[11][3]);
    sh7[1][5] = sqrt(13.0 / 45.0) * sh1[1][1] * sh6[0][4] + sqrt(13.0 / 15.0) * (sh1[2][1] * sh6[1][4] + sh1[0][1] * sh6[11][4]);
    sh7[1][6] = sqrt(13.0 / 48.0) * sh1[1][1] * sh6[0][5] + sqrt(13.0 / 16.0) * (sh1[2][1] * sh6[1][5] + sh1[0][1] * sh6[11][5]);
    sh7[1][7] = sqrt(13.0 / 49.0) * sh1[1][1] * sh6[0][6] + sqrt(39.0 / 49.0) * (sh1[2][1] * sh6[1][6] + sh1[0][1] * sh6[11][6]);
    sh7[1][8] = sqrt(13.0 / 48.0) * sh1[1][1] * sh6[0][7] + sqrt(13.0 / 16.0) * (sh1[2][1] * sh6[1][7] + sh1[0][1] * sh6[11][7]);
    sh7[1][9] = sqrt(13.0 / 45.0) * sh1[1][1] * sh6[0][8] + sqrt(13.0 / 15.0) * (sh1[2][1] * sh6[1][8] + sh1[0][1] * sh6[11][8]);
    sh7[1][10] = sqrt(13.0 / 40.0) * sh1[1][1] * sh6[0][9] + sqrt(39.0 / 40.0) * (sh1[2][1] * sh6[1][9] + sh1[0][1] * sh6[11][9]);
    sh7[1][11] = sqrt(13.0 / 33.0) * sh1[1][1] * sh6[0][10] + sqrt(13.0 / 11.0) * (sh1[2][1] * sh6[1][10] + sh1[0][1] * sh6[11][10]);
    sh7[1][12] = sqrt(13.0 / 24.0) * sh1[1][1] * sh6[0][11] + sqrt(13.0 / 8.0) * (sh1[2][1] * sh6[1][11] + sh1[0][1] * sh6[11][11]);
    sh7[1][13] = sh1[1][1] * sh6[0][12] + sqrt(3.0 / 1.0) * (sh1[2][1] * sh6[1][12] + sh1[0][1] * sh6[11][12]);
    sh7[1][14] = sqrt(1.0 / 14.0) * (sh1[1][2] * sh6[0][12] - sh1[1][0] * sh6[0][0]) + sqrt(3.0 / 14.0) * ((sh1[2][2] * sh6[1][12] - sh1[2][0] * sh6[1][0]) + (sh1[0][2] * sh6[11][12] - sh1[0][0] * sh6[11][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[1]);

    sh7[2][0] = sqrt(12.0 / 91.0) * (sh1[1][2] * sh6[1][0] + sh1[1][0] * sh6[1][12]) + sqrt(33.0 / 182.0) * ((sh1[2][2] * sh6[2][0] + sh1[2][0] * sh6[2][12]) + (sh1[0][2] * sh6[10][0] + sh1[0][0] * sh6[10][12])) + -sqrt(1.0 / 364.0) * ((sh1[2][2] * sh6[0][0] + sh1[2][0] * sh6[0][12]) - (sh1[0][2] * sh6[12][0] + sh1[0][0] * sh6[12][12]));
    sh7[2][1] = sqrt(24.0 / 13.0) * sh1[1][1] * sh6[1][0] + sqrt(33.0 / 13.0) * (sh1[2][1] * sh6[2][0] + sh1[0][1] * sh6[10][0]) + -sqrt(1.0 / 26.0) * (sh1[2][1] * sh6[0][0] - sh1[0][1] * sh6[12][0]);
    sh7[2][2] = sh1[1][1] * sh6[1][1] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh6[2][1] + sh1[0][1] * sh6[10][1]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh6[0][1] - sh1[0][1] * sh6[12][1]);
    sh7[2][3] = sqrt(8.0 / 11.0) * sh1[1][1] * sh6[1][2] + (sh1[2][1] * sh6[2][2] + sh1[0][1] * sh6[10][2]) + -sqrt(1.0 / 66.0) * (sh1[2][1] * sh6[0][2] - sh1[0][1] * sh6[12][2]);
    sh7[2][4] = kSqrt03_05 * sh1[1][1] * sh6[1][3] + sqrt(33.0 / 40.0) * (sh1[2][1] * sh6[2][3] + sh1[0][1] * sh6[10][3]) + -sqrt(1.0 / 80.0) * (sh1[2][1] * sh6[0][3] - sh1[0][1] * sh6[12][3]);
    sh7[2][5] = sqrt(8.0 / 15.0) * sh1[1][1] * sh6[1][4] + sqrt(11.0 / 15.0) * (sh1[2][1] * sh6[2][4] + sh1[0][1] * sh6[10][4]) + -sqrt(1.0 / 90.0) * (sh1[2][1] * sh6[0][4] - sh1[0][1] * sh6[12][4]);
    sh7[2][6] = sqrt(1.0 / 2.0) * sh1[1][1] * sh6[1][5] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[2][5] + sh1[0][1] * sh6[10][5]) + -sqrt(1.0 / 96.0) * (sh1[2][1] * sh6[0][5] - sh1[0][1] * sh6[12][5]);
    sh7[2][7] = sqrt(24.0 / 49.0) * sh1[1][1] * sh6[1][6] + sqrt(33.0 / 49.0) * (sh1[2][1] * sh6[2][6] + sh1[0][1] * sh6[10][6]) + -sqrt(1.0 / 98.0) * (sh1[2][1] * sh6[0][6] - sh1[0][1] * sh6[12][6]);
    sh7[2][8] = sqrt(1.0 / 2.0) * sh1[1][1] * sh6[1][7] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[2][7] + sh1[0][1] * sh6[10][7]) + -sqrt(1.0 / 96.0) * (sh1[2][1] * sh6[0][7] - sh1[0][1] * sh6[12][7]);
    sh7[2][9] = sqrt(8.0 / 15.0) * sh1[1][1] * sh6[1][8] + sqrt(11.0 / 15.0) * (sh1[2][1] * sh6[2][8] + sh1[0][1] * sh6[10][8]) + -sqrt(1.0 / 90.0) * (sh1[2][1] * sh6[0][8] - sh1[0][1] * sh6[12][8]);
    sh7[2][10] = kSqrt03_05 * sh1[1][1] * sh6[1][9] + sqrt(33.0 / 40.0) * (sh1[2][1] * sh6[2][9] + sh1[0][1] * sh6[10][9]) + -sqrt(1.0 / 80.0) * (sh1[2][1] * sh6[0][9] - sh1[0][1] * sh6[12][9]);
    sh7[2][11] = sqrt(8.0 / 11.0) * sh1[1][1] * sh6[1][10] + (sh1[2][1] * sh6[2][10] + sh1[0][1] * sh6[10][10]) + -sqrt(1.0 / 66.0) * (sh1[2][1] * sh6[0][10] - sh1[0][1] * sh6[12][10]);
    sh7[2][12] = sh1[1][1] * sh6[1][11] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh6[2][11] + sh1[0][1] * sh6[10][11]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh6[0][11] - sh1[0][1] * sh6[12][11]);
    sh7[2][13] = sqrt(24.0 / 13.0) * sh1[1][1] * sh6[1][12] + sqrt(33.0 / 13.0) * (sh1[2][1] * sh6[2][12] + sh1[0][1] * sh6[10][12]) + -sqrt(1.0 / 26.0) * (sh1[2][1] * sh6[0][12] - sh1[0][1] * sh6[12][12]);
    sh7[2][14] = sqrt(12.0 / 91.0) * (sh1[1][2] * sh6[1][12] - sh1[1][0] * sh6[1][0]) + sqrt(33.0 / 182.0) * ((sh1[2][2] * sh6[2][12] - sh1[2][0] * sh6[2][0]) + (sh1[0][2] * sh6[10][12] - sh1[0][0] * sh6[10][0])) + -sqrt(1.0 / 364.0) * ((sh1[2][2] * sh6[0][12] - sh1[2][0] * sh6[0][0]) - (sh1[0][2] * sh6[12][12] - sh1[0][0] * sh6[12][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[2]);

    sh7[3][0] = sqrt(33.0 / 182.0) * (sh1[1][2] * sh6[2][0] + sh1[1][0] * sh6[2][12]) + sqrt(55.0 / 364.0) * ((sh1[2][2] * sh6[3][0] + sh1[2][0] * sh6[3][12]) + (sh1[0][2] * sh6[9][0] + sh1[0][0] * sh6[9][12])) + -sqrt(3.0 / 364.0) * ((sh1[2][2] * sh6[1][0] + sh1[2][0] * sh6[1][12]) - (sh1[0][2] * sh6[11][0] + sh1[0][0] * sh6[11][12]));
    sh7[3][1] = sqrt(33.0 / 13.0) * sh1[1][1] * sh6[2][0] + sqrt(55.0 / 26.0) * (sh1[2][1] * sh6[3][0] + sh1[0][1] * sh6[9][0]) + -sqrt(3.0 / 26.0) * (sh1[2][1] * sh6[1][0] - sh1[0][1] * sh6[11][0]);
    sh7[3][2] = sqrt(11.0 / 8.0) * sh1[1][1] * sh6[2][1] + sqrt(55.0 / 48.0) * (sh1[2][1] * sh6[3][1] + sh1[0][1] * sh6[9][1]) + -kSqrt01_16 * (sh1[2][1] * sh6[1][1] - sh1[0][1] * sh6[11][1]);
    sh7[3][3] = sh1[1][1] * sh6[2][2] + kSqrt05_06 * (sh1[2][1] * sh6[3][2] + sh1[0][1] * sh6[9][2]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh6[1][2] - sh1[0][1] * sh6[11][2]);
    sh7[3][4] = sqrt(33.0 / 40.0) * sh1[1][1] * sh6[2][3] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[3][3] + sh1[0][1] * sh6[9][3]) + -sqrt(3.0 / 80.0) * (sh1[2][1] * sh6[1][3] - sh1[0][1] * sh6[11][3]);
    sh7[3][5] = sqrt(11.0 / 15.0) * sh1[1][1] * sh6[2][4] + sqrt(11.0 / 18.0) * (sh1[2][1] * sh6[3][4] + sh1[0][1] * sh6[9][4]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh6[1][4] - sh1[0][1] * sh6[11][4]);
    sh7[3][6] = sqrt(11.0 / 16.0) * sh1[1][1] * sh6[2][5] + sqrt(55.0 / 96.0) * (sh1[2][1] * sh6[3][5] + sh1[0][1] * sh6[9][5]) + -kSqrt01_32 * (sh1[2][1] * sh6[1][5] - sh1[0][1] * sh6[11][5]);
    sh7[3][7] = sqrt(33.0 / 49.0) * sh1[1][1] * sh6[2][6] + sqrt(55.0 / 98.0) * (sh1[2][1] * sh6[3][6] + sh1[0][1] * sh6[9][6]) + -sqrt(3.0 / 98.0) * (sh1[2][1] * sh6[1][6] - sh1[0][1] * sh6[11][6]);
    sh7[3][8] = sqrt(11.0 / 16.0) * sh1[1][1] * sh6[2][7] + sqrt(55.0 / 96.0) * (sh1[2][1] * sh6[3][7] + sh1[0][1] * sh6[9][7]) + -kSqrt01_32 * (sh1[2][1] * sh6[1][7] - sh1[0][1] * sh6[11][7]);
    sh7[3][9] = sqrt(11.0 / 15.0) * sh1[1][1] * sh6[2][8] + sqrt(11.0 / 18.0) * (sh1[2][1] * sh6[3][8] + sh1[0][1] * sh6[9][8]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh6[1][8] - sh1[0][1] * sh6[11][8]);
    sh7[3][10] = sqrt(33.0 / 40.0) * sh1[1][1] * sh6[2][9] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[3][9] + sh1[0][1] * sh6[9][9]) + -sqrt(3.0 / 80.0) * (sh1[2][1] * sh6[1][9] - sh1[0][1] * sh6[11][9]);
    sh7[3][11] = sh1[1][1] * sh6[2][10] + kSqrt05_06 * (sh1[2][1] * sh6[3][10] + sh1[0][1] * sh6[9][10]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh6[1][10] - sh1[0][1] * sh6[11][10]);
    sh7[3][12] = sqrt(11.0 / 8.0) * sh1[1][1] * sh6[2][11] + sqrt(55.0 / 48.0) * (sh1[2][1] * sh6[3][11] + sh1[0][1] * sh6[9][11]) + -kSqrt01_16 * (sh1[2][1] * sh6[1][11] - sh1[0][1] * sh6[11][11]);
    sh7[3][13] = sqrt(33.0 / 13.0) * sh1[1][1] * sh6[2][12] + sqrt(55.0 / 26.0) * (sh1[2][1] * sh6[3][12] + sh1[0][1] * sh6[9][12]) + -sqrt(3.0 / 26.0) * (sh1[2][1] * sh6[1][12] - sh1[0][1] * sh6[11][12]);
    sh7[3][14] = sqrt(33.0 / 182.0) * (sh1[1][2] * sh6[2][12] - sh1[1][0] * sh6[2][0]) + sqrt(55.0 / 364.0) * ((sh1[2][2] * sh6[3][12] - sh1[2][0] * sh6[3][0]) + (sh1[0][2] * sh6[9][12] - sh1[0][0] * sh6[9][0])) + -sqrt(3.0 / 364.0) * ((sh1[2][2] * sh6[1][12] - sh1[2][0] * sh6[1][0]) - (sh1[0][2] * sh6[11][12] - sh1[0][0] * sh6[11][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[3]);

    sh7[4][0] = sqrt(20.0 / 91.0) * (sh1[1][2] * sh6[3][0] + sh1[1][0] * sh6[3][12]) + sqrt(45.0 / 364.0) * ((sh1[2][2] * sh6[4][0] + sh1[2][0] * sh6[4][12]) + (sh1[0][2] * sh6[8][0] + sh1[0][0] * sh6[8][12])) + -sqrt(3.0 / 182.0) * ((sh1[2][2] * sh6[2][0] + sh1[2][0] * sh6[2][12]) - (sh1[0][2] * sh6[10][0] + sh1[0][0] * sh6[10][12]));
    sh7[4][1] = sqrt(40.0 / 13.0) * sh1[1][1] * sh6[3][0] + sqrt(45.0 / 26.0) * (sh1[2][1] * sh6[4][0] + sh1[0][1] * sh6[8][0]) + -sqrt(3.0 / 13.0) * (sh1[2][1] * sh6[2][0] - sh1[0][1] * sh6[10][0]);
    sh7[4][2] = sqrt(5.0 / 3.0) * sh1[1][1] * sh6[3][1] + kSqrt15_16 * (sh1[2][1] * sh6[4][1] + sh1[0][1] * sh6[8][1]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[2][1] - sh1[0][1] * sh6[10][1]);
    sh7[4][3] = sqrt(40.0 / 33.0) * sh1[1][1] * sh6[3][2] + sqrt(15.0 / 22.0) * (sh1[2][1] * sh6[4][2] + sh1[0][1] * sh6[8][2]) + -sqrt(1.0 / 11.0) * (sh1[2][1] * sh6[2][2] - sh1[0][1] * sh6[10][2]);
    sh7[4][4] = sh1[1][1] * sh6[3][3] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh6[4][3] + sh1[0][1] * sh6[8][3]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh6[2][3] - sh1[0][1] * sh6[10][3]);
    sh7[4][5] = kSqrt08_09 * sh1[1][1] * sh6[3][4] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh6[4][4] + sh1[0][1] * sh6[8][4]) + -sqrt(1.0 / 15.0) * (sh1[2][1] * sh6[2][4] - sh1[0][1] * sh6[10][4]);
    sh7[4][6] = kSqrt05_06 * sh1[1][1] * sh6[3][5] + kSqrt15_32 * (sh1[2][1] * sh6[4][5] + sh1[0][1] * sh6[8][5]) + -kSqrt01_16 * (sh1[2][1] * sh6[2][5] - sh1[0][1] * sh6[10][5]);
    sh7[4][7] = sqrt(40.0 / 49.0) * sh1[1][1] * sh6[3][6] + sqrt(45.0 / 98.0) * (sh1[2][1] * sh6[4][6] + sh1[0][1] * sh6[8][6]) + -sqrt(3.0 / 49.0) * (sh1[2][1] * sh6[2][6] - sh1[0][1] * sh6[10][6]);
    sh7[4][8] = kSqrt05_06 * sh1[1][1] * sh6[3][7] + kSqrt15_32 * (sh1[2][1] * sh6[4][7] + sh1[0][1] * sh6[8][7]) + -kSqrt01_16 * (sh1[2][1] * sh6[2][7] - sh1[0][1] * sh6[10][7]);
    sh7[4][9] = kSqrt08_09 * sh1[1][1] * sh6[3][8] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh6[4][8] + sh1[0][1] * sh6[8][8]) + -sqrt(1.0 / 15.0) * (sh1[2][1] * sh6[2][8] - sh1[0][1] * sh6[10][8]);
    sh7[4][10] = sh1[1][1] * sh6[3][9] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh6[4][9] + sh1[0][1] * sh6[8][9]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh6[2][9] - sh1[0][1] * sh6[10][9]);
    sh7[4][11] = sqrt(40.0 / 33.0) * sh1[1][1] * sh6[3][10] + sqrt(15.0 / 22.0) * (sh1[2][1] * sh6[4][10] + sh1[0][1] * sh6[8][10]) + -sqrt(1.0 / 11.0) * (sh1[2][1] * sh6[2][10] - sh1[0][1] * sh6[10][10]);
    sh7[4][12] = sqrt(5.0 / 3.0) * sh1[1][1] * sh6[3][11] + kSqrt15_16 * (sh1[2][1] * sh6[4][11] + sh1[0][1] * sh6[8][11]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[2][11] - sh1[0][1] * sh6[10][11]);
    sh7[4][13] = sqrt(40.0 / 13.0) * sh1[1][1] * sh6[3][12] + sqrt(45.0 / 26.0) * (sh1[2][1] * sh6[4][12] + sh1[0][1] * sh6[8][12]) + -sqrt(3.0 / 13.0) * (sh1[2][1] * sh6[2][12] - sh1[0][1] * sh6[10][12]);
    sh7[4][14] = sqrt(20.0 / 91.0) * (sh1[1][2] * sh6[3][12] - sh1[1][0] * sh6[3][0]) + sqrt(45.0 / 364.0) * ((sh1[2][2] * sh6[4][12] - sh1[2][0] * sh6[4][0]) + (sh1[0][2] * sh6[8][12] - sh1[0][0] * sh6[8][0])) + -sqrt(3.0 / 182.0) * ((sh1[2][2] * sh6[2][12] - sh1[2][0] * sh6[2][0]) - (sh1[0][2] * sh6[10][12] - sh1[0][0] * sh6[10][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[4]);

    sh7[5][0] = sqrt(45.0 / 182.0) * (sh1[1][2] * sh6[4][0] + sh1[1][0] * sh6[4][12]) + sqrt(9.0 / 91.0) * ((sh1[2][2] * sh6[5][0] + sh1[2][0] * sh6[5][12]) + (sh1[0][2] * sh6[7][0] + sh1[0][0] * sh6[7][12])) + -sqrt(5.0 / 182.0) * ((sh1[2][2] * sh6[3][0] + sh1[2][0] * sh6[3][12]) - (sh1[0][2] * sh6[9][0] + sh1[0][0] * sh6[9][12]));
    sh7[5][1] = sqrt(45.0 / 13.0) * sh1[1][1] * sh6[4][0] + sqrt(18.0 / 13.0) * (sh1[2][1] * sh6[5][0] + sh1[0][1] * sh6[7][0]) + -sqrt(5.0 / 13.0) * (sh1[2][1] * sh6[3][0] - sh1[0][1] * sh6[9][0]);
    sh7[5][2] = sqrt(15.0 / 8.0) * sh1[1][1] * sh6[4][1] + kSqrt03_04 * (sh1[2][1] * sh6[5][1] + sh1[0][1] * sh6[7][1]) + -sqrt(5.0 / 24.0) * (sh1[2][1] * sh6[3][1] - sh1[0][1] * sh6[9][1]);
    sh7[5][3] = sqrt(15.0 / 11.0) * sh1[1][1] * sh6[4][2] + sqrt(6.0 / 11.0) * (sh1[2][1] * sh6[5][2] + sh1[0][1] * sh6[7][2]) + -sqrt(5.0 / 33.0) * (sh1[2][1] * sh6[3][2] - sh1[0][1] * sh6[9][2]);
    sh7[5][4] = kSqrt09_08 * sh1[1][1] * sh6[4][3] + sqrt(9.0 / 20.0) * (sh1[2][1] * sh6[5][3] + sh1[0][1] * sh6[7][3]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[3][3] - sh1[0][1] * sh6[9][3]);
    sh7[5][5] = sh1[1][1] * sh6[4][4] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh6[5][4] + sh1[0][1] * sh6[7][4]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh6[3][4] - sh1[0][1] * sh6[9][4]);
    sh7[5][6] = kSqrt15_16 * sh1[1][1] * sh6[4][5] + kSqrt03_08 * (sh1[2][1] * sh6[5][5] + sh1[0][1] * sh6[7][5]) + -sqrt(5.0 / 48.0) * (sh1[2][1] * sh6[3][5] - sh1[0][1] * sh6[9][5]);
    sh7[5][7] = sqrt(45.0 / 49.0) * sh1[1][1] * sh6[4][6] + sqrt(18.0 / 49.0) * (sh1[2][1] * sh6[5][6] + sh1[0][1] * sh6[7][6]) + -sqrt(5.0 / 49.0) * (sh1[2][1] * sh6[3][6] - sh1[0][1] * sh6[9][6]);
    sh7[5][8] = kSqrt15_16 * sh1[1][1] * sh6[4][7] + kSqrt03_08 * (sh1[2][1] * sh6[5][7] + sh1[0][1] * sh6[7][7]) + -sqrt(5.0 / 48.0) * (sh1[2][1] * sh6[3][7] - sh1[0][1] * sh6[9][7]);
    sh7[5][9] = sh1[1][1] * sh6[4][8] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh6[5][8] + sh1[0][1] * sh6[7][8]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh6[3][8] - sh1[0][1] * sh6[9][8]);
    sh7[5][10] = kSqrt09_08 * sh1[1][1] * sh6[4][9] + sqrt(9.0 / 20.0) * (sh1[2][1] * sh6[5][9] + sh1[0][1] * sh6[7][9]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[3][9] - sh1[0][1] * sh6[9][9]);
    sh7[5][11] = sqrt(15.0 / 11.0) * sh1[1][1] * sh6[4][10] + sqrt(6.0 / 11.0) * (sh1[2][1] * sh6[5][10] + sh1[0][1] * sh6[7][10]) + -sqrt(5.0 / 33.0) * (sh1[2][1] * sh6[3][10] - sh1[0][1] * sh6[9][10]);
    sh7[5][12] = sqrt(15.0 / 8.0) * sh1[1][1] * sh6[4][11] + kSqrt03_04 * (sh1[2][1] * sh6[5][11] + sh1[0][1] * sh6[7][11]) + -sqrt(5.0 / 24.0) * (sh1[2][1] * sh6[3][11] - sh1[0][1] * sh6[9][11]);
    sh7[5][13] = sqrt(45.0 / 13.0) * sh1[1][1] * sh6[4][12] + sqrt(18.0 / 13.0) * (sh1[2][1] * sh6[5][12] + sh1[0][1] * sh6[7][12]) + -sqrt(5.0 / 13.0) * (sh1[2][1] * sh6[3][12] - sh1[0][1] * sh6[9][12]);
    sh7[5][14] = sqrt(45.0 / 182.0) * (sh1[1][2] * sh6[4][12] - sh1[1][0] * sh6[4][0]) + sqrt(9.0 / 91.0) * ((sh1[2][2] * sh6[5][12] - sh1[2][0] * sh6[5][0]) + (sh1[0][2] * sh6[7][12] - sh1[0][0] * sh6[7][0])) + -sqrt(5.0 / 182.0) * ((sh1[2][2] * sh6[3][12] - sh1[2][0] * sh6[3][0]) - (sh1[0][2] * sh6[9][12] - sh1[0][0] * sh6[9][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[5]);

    sh7[6][0] = sqrt(24.0 / 91.0) * (sh1[1][2] * sh6[5][0] + sh1[1][0] * sh6[5][12]) + sqrt(2.0 / 13.0) * (sh1[0][2] * sh6[6][0] + sh1[0][0] * sh6[6][12]) + -sqrt(15.0 / 364.0) * ((sh1[2][2] * sh6[4][0] + sh1[2][0] * sh6[4][12]) - (sh1[0][2] * sh6[8][0] + sh1[0][0] * sh6[8][12]));
    sh7[6][1] = sqrt(48.0 / 13.0) * sh1[1][1] * sh6[5][0] + sqrt(28.0 / 13.0) * sh1[0][1] * sh6[6][0] + -sqrt(15.0 / 26.0) * (sh1[2][1] * sh6[4][0] - sh1[0][1] * sh6[8][0]);
    sh7[6][2] = sqrt(2.0 / 1.0) * sh1[1][1] * sh6[5][1] + sqrt(7.0 / 6.0) * sh1[0][1] * sh6[6][1] + -sqrt(5.0 / 16.0) * (sh1[2][1] * sh6[4][1] - sh1[0][1] * sh6[8][1]);
    sh7[6][3] = sqrt(16.0 / 11.0) * sh1[1][1] * sh6[5][2] + sqrt(28.0 / 33.0) * sh1[0][1] * sh6[6][2] + -sqrt(5.0 / 22.0) * (sh1[2][1] * sh6[4][2] - sh1[0][1] * sh6[8][2]);
    sh7[6][4] = kSqrt06_05 * sh1[1][1] * sh6[5][3] + sqrt(7.0 / 10.0) * sh1[0][1] * sh6[6][3] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh6[4][3] - sh1[0][1] * sh6[8][3]);
    sh7[6][5] = sqrt(16.0 / 15.0) * sh1[1][1] * sh6[5][4] + sqrt(28.0 / 45.0) * sh1[0][1] * sh6[6][4] + -kSqrt01_06 * (sh1[2][1] * sh6[4][4] - sh1[0][1] * sh6[8][4]);
    sh7[6][6] = sh1[1][1] * sh6[5][5] + sqrt(7.0 / 12.0) * sh1[0][1] * sh6[6][5] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh6[4][5] - sh1[0][1] * sh6[8][5]);
    sh7[6][7] = sqrt(48.0 / 49.0) * sh1[1][1] * sh6[5][6] + sqrt(4.0 / 7.0) * sh1[0][1] * sh6[6][6] + -sqrt(15.0 / 98.0) * (sh1[2][1] * sh6[4][6] - sh1[0][1] * sh6[8][6]);
    sh7[6][8] = sh1[1][1] * sh6[5][7] + sqrt(7.0 / 12.0) * sh1[0][1] * sh6[6][7] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh6[4][7] - sh1[0][1] * sh6[8][7]);
    sh7[6][9] = sqrt(16.0 / 15.0) * sh1[1][1] * sh6[5][8] + sqrt(28.0 / 45.0) * sh1[0][1] * sh6[6][8] + -kSqrt01_06 * (sh1[2][1] * sh6[4][8] - sh1[0][1] * sh6[8][8]);
    sh7[6][10] = kSqrt06_05 * sh1[1][1] * sh6[5][9] + sqrt(7.0 / 10.0) * sh1[0][1] * sh6[6][9] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh6[4][9] - sh1[0][1] * sh6[8][9]);
    sh7[6][11] = sqrt(16.0 / 11.0) * sh1[1][1] * sh6[5][10] + sqrt(28.0 / 33.0) * sh1[0][1] * sh6[6][10] + -sqrt(5.0 / 22.0) * (sh1[2][1] * sh6[4][10] - sh1[0][1] * sh6[8][10]);
    sh7[6][12] = sqrt(2.0 / 1.0) * sh1[1][1] * sh6[5][11] + sqrt(7.0 / 6.0) * sh1[0][1] * sh6[6][11] + -sqrt(5.0 / 16.0) * (sh1[2][1] * sh6[4][11] - sh1[0][1] * sh6[8][11]);
    sh7[6][13] = sqrt(48.0 / 13.0) * sh1[1][1] * sh6[5][12] + sqrt(28.0 / 13.0) * sh1[0][1] * sh6[6][12] + -sqrt(15.0 / 26.0) * (sh1[2][1] * sh6[4][12] - sh1[0][1] * sh6[8][12]);
    sh7[6][14] = sqrt(24.0 / 91.0) * (sh1[1][2] * sh6[5][12] - sh1[1][0] * sh6[5][0]) + sqrt(2.0 / 13.0) * (sh1[0][2] * sh6[6][12] - sh1[0][0] * sh6[6][0]) + -sqrt(15.0 / 364.0) * ((sh1[2][2] * sh6[4][12] - sh1[2][0] * sh6[4][0]) - (sh1[0][2] * sh6[8][12] - sh1[0][0] * sh6[8][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[6]);

    sh7[7][0] = sqrt(7.0 / 26.0) * (sh1[1][2] * sh6[6][0] + sh1[1][0] * sh6[6][12]) + -sqrt(3.0 / 26.0) * ((sh1[2][2] * sh6[7][0] + sh1[2][0] * sh6[7][12]) + (sh1[0][2] * sh6[5][0] + sh1[0][0] * sh6[5][12]));
    sh7[7][1] = sqrt(49.0 / 13.0) * sh1[1][1] * sh6[6][0] + -sqrt(21.0 / 13.0) * (sh1[2][1] * sh6[7][0] + sh1[0][1] * sh6[5][0]);
    sh7[7][2] = sqrt(49.0 / 24.0) * sh1[1][1] * sh6[6][1] + -kSqrt07_08 * (sh1[2][1] * sh6[7][1] + sh1[0][1] * sh6[5][1]);
    sh7[7][3] = sqrt(49.0 / 33.0) * sh1[1][1] * sh6[6][2] + -sqrt(7.0 / 11.0) * (sh1[2][1] * sh6[7][2] + sh1[0][1] * sh6[5][2]);
    sh7[7][4] = sqrt(49.0 / 40.0) * sh1[1][1] * sh6[6][3] + -sqrt(21.0 / 40.0) * (sh1[2][1] * sh6[7][3] + sh1[0][1] * sh6[5][3]);
    sh7[7][5] = sqrt(49.0 / 45.0) * sh1[1][1] * sh6[6][4] + -sqrt(7.0 / 15.0) * (sh1[2][1] * sh6[7][4] + sh1[0][1] * sh6[5][4]);
    sh7[7][6] = sqrt(49.0 / 48.0) * sh1[1][1] * sh6[6][5] + -kSqrt07_16 * (sh1[2][1] * sh6[7][5] + sh1[0][1] * sh6[5][5]);
    sh7[7][7] = sh1[1][1] * sh6[6][6] + -sqrt(3.0 / 7.0) * (sh1[2][1] * sh6[7][6] + sh1[0][1] * sh6[5][6]);
    sh7[7][8] = sqrt(49.0 / 48.0) * sh1[1][1] * sh6[6][7] + -kSqrt07_16 * (sh1[2][1] * sh6[7][7] + sh1[0][1] * sh6[5][7]);
    sh7[7][9] = sqrt(49.0 / 45.0) * sh1[1][1] * sh6[6][8] + -sqrt(7.0 / 15.0) * (sh1[2][1] * sh6[7][8] + sh1[0][1] * sh6[5][8]);
    sh7[7][10] = sqrt(49.0 / 40.0) * sh1[1][1] * sh6[6][9] + -sqrt(21.0 / 40.0) * (sh1[2][1] * sh6[7][9] + sh1[0][1] * sh6[5][9]);
    sh7[7][11] = sqrt(49.0 / 33.0) * sh1[1][1] * sh6[6][10] + -sqrt(7.0 / 11.0) * (sh1[2][1] * sh6[7][10] + sh1[0][1] * sh6[5][10]);
    sh7[7][12] = sqrt(49.0 / 24.0) * sh1[1][1] * sh6[6][11] + -kSqrt07_08 * (sh1[2][1] * sh6[7][11] + sh1[0][1] * sh6[5][11]);
    sh7[7][13] = sqrt(49.0 / 13.0) * sh1[1][1] * sh6[6][12] + -sqrt(21.0 / 13.0) * (sh1[2][1] * sh6[7][12] + sh1[0][1] * sh6[5][12]);
    sh7[7][14] = sqrt(7.0 / 26.0) * (sh1[1][2] * sh6[6][12] - sh1[1][0] * sh6[6][0]) + -sqrt(3.0 / 26.0) * ((sh1[2][2] * sh6[7][12] - sh1[2][0] * sh6[7][0]) + (sh1[0][2] * sh6[5][12] - sh1[0][0] * sh6[5][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[7]);

    sh7[8][0] = sqrt(24.0 / 91.0) * (sh1[1][2] * sh6[7][0] + sh1[1][0] * sh6[7][12]) + sqrt(2.0 / 13.0) * (sh1[2][2] * sh6[6][0] + sh1[2][0] * sh6[6][12]) + -sqrt(15.0 / 364.0) * ((sh1[2][2] * sh6[8][0] + sh1[2][0] * sh6[8][12]) + (sh1[0][2] * sh6[4][0] + sh1[0][0] * sh6[4][12]));
    sh7[8][1] = sqrt(48.0 / 13.0) * sh1[1][1] * sh6[7][0] + sqrt(28.0 / 13.0) * sh1[2][1] * sh6[6][0] + -sqrt(15.0 / 26.0) * (sh1[2][1] * sh6[8][0] + sh1[0][1] * sh6[4][0]);
    sh7[8][2] = sqrt(2.0 / 1.0) * sh1[1][1] * sh6[7][1] + sqrt(7.0 / 6.0) * sh1[2][1] * sh6[6][1] + -sqrt(5.0 / 16.0) * (sh1[2][1] * sh6[8][1] + sh1[0][1] * sh6[4][1]);
    sh7[8][3] = sqrt(16.0 / 11.0) * sh1[1][1] * sh6[7][2] + sqrt(28.0 / 33.0) * sh1[2][1] * sh6[6][2] + -sqrt(5.0 / 22.0) * (sh1[2][1] * sh6[8][2] + sh1[0][1] * sh6[4][2]);
    sh7[8][4] = kSqrt06_05 * sh1[1][1] * sh6[7][3] + sqrt(7.0 / 10.0) * sh1[2][1] * sh6[6][3] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh6[8][3] + sh1[0][1] * sh6[4][3]);
    sh7[8][5] = sqrt(16.0 / 15.0) * sh1[1][1] * sh6[7][4] + sqrt(28.0 / 45.0) * sh1[2][1] * sh6[6][4] + -kSqrt01_06 * (sh1[2][1] * sh6[8][4] + sh1[0][1] * sh6[4][4]);
    sh7[8][6] = sh1[1][1] * sh6[7][5] + sqrt(7.0 / 12.0) * sh1[2][1] * sh6[6][5] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh6[8][5] + sh1[0][1] * sh6[4][5]);
    sh7[8][7] = sqrt(48.0 / 49.0) * sh1[1][1] * sh6[7][6] + sqrt(4.0 / 7.0) * sh1[2][1] * sh6[6][6] + -sqrt(15.0 / 98.0) * (sh1[2][1] * sh6[8][6] + sh1[0][1] * sh6[4][6]);
    sh7[8][8] = sh1[1][1] * sh6[7][7] + sqrt(7.0 / 12.0) * sh1[2][1] * sh6[6][7] + -sqrt(5.0 / 32.0) * (sh1[2][1] * sh6[8][7] + sh1[0][1] * sh6[4][7]);
    sh7[8][9] = sqrt(16.0 / 15.0) * sh1[1][1] * sh6[7][8] + sqrt(28.0 / 45.0) * sh1[2][1] * sh6[6][8] + -kSqrt01_06 * (sh1[2][1] * sh6[8][8] + sh1[0][1] * sh6[4][8]);
    sh7[8][10] = kSqrt06_05 * sh1[1][1] * sh6[7][9] + sqrt(7.0 / 10.0) * sh1[2][1] * sh6[6][9] + -sqrt(3.0 / 16.0) * (sh1[2][1] * sh6[8][9] + sh1[0][1] * sh6[4][9]);
    sh7[8][11] = sqrt(16.0 / 11.0) * sh1[1][1] * sh6[7][10] + sqrt(28.0 / 33.0) * sh1[2][1] * sh6[6][10] + -sqrt(5.0 / 22.0) * (sh1[2][1] * sh6[8][10] + sh1[0][1] * sh6[4][10]);
    sh7[8][12] = sqrt(2.0 / 1.0) * sh1[1][1] * sh6[7][11] + sqrt(7.0 / 6.0) * sh1[2][1] * sh6[6][11] + -sqrt(5.0 / 16.0) * (sh1[2][1] * sh6[8][11] + sh1[0][1] * sh6[4][11]);
    sh7[8][13] = sqrt(48.0 / 13.0) * sh1[1][1] * sh6[7][12] + sqrt(28.0 / 13.0) * sh1[2][1] * sh6[6][12] + -sqrt(15.0 / 26.0) * (sh1[2][1] * sh6[8][12] + sh1[0][1] * sh6[4][12]);
    sh7[8][14] = sqrt(24.0 / 91.0) * (sh1[1][2] * sh6[7][12] - sh1[1][0] * sh6[7][0]) + sqrt(2.0 / 13.0) * (sh1[2][2] * sh6[6][12] - sh1[2][0] * sh6[6][0]) + -sqrt(15.0 / 364.0) * ((sh1[2][2] * sh6[8][12] - sh1[2][0] * sh6[8][0]) + (sh1[0][2] * sh6[4][12] - sh1[0][0] * sh6[4][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[8]);

    sh7[9][0] = sqrt(45.0 / 182.0) * (sh1[1][2] * sh6[8][0] + sh1[1][0] * sh6[8][12]) + sqrt(9.0 / 91.0) * ((sh1[2][2] * sh6[7][0] + sh1[2][0] * sh6[7][12]) - (sh1[0][2] * sh6[5][0] + sh1[0][0] * sh6[5][12])) + -sqrt(5.0 / 182.0) * ((sh1[2][2] * sh6[9][0] + sh1[2][0] * sh6[9][12]) + (sh1[0][2] * sh6[3][0] + sh1[0][0] * sh6[3][12]));
    sh7[9][1] = sqrt(45.0 / 13.0) * sh1[1][1] * sh6[8][0] + sqrt(18.0 / 13.0) * (sh1[2][1] * sh6[7][0] - sh1[0][1] * sh6[5][0]) + -sqrt(5.0 / 13.0) * (sh1[2][1] * sh6[9][0] + sh1[0][1] * sh6[3][0]);
    sh7[9][2] = sqrt(15.0 / 8.0) * sh1[1][1] * sh6[8][1] + kSqrt03_04 * (sh1[2][1] * sh6[7][1] - sh1[0][1] * sh6[5][1]) + -sqrt(5.0 / 24.0) * (sh1[2][1] * sh6[9][1] + sh1[0][1] * sh6[3][1]);
    sh7[9][3] = sqrt(15.0 / 11.0) * sh1[1][1] * sh6[8][2] + sqrt(6.0 / 11.0) * (sh1[2][1] * sh6[7][2] - sh1[0][1] * sh6[5][2]) + -sqrt(5.0 / 33.0) * (sh1[2][1] * sh6[9][2] + sh1[0][1] * sh6[3][2]);
    sh7[9][4] = kSqrt09_08 * sh1[1][1] * sh6[8][3] + sqrt(9.0 / 20.0) * (sh1[2][1] * sh6[7][3] - sh1[0][1] * sh6[5][3]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[9][3] + sh1[0][1] * sh6[3][3]);
    sh7[9][5] = sh1[1][1] * sh6[8][4] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh6[7][4] - sh1[0][1] * sh6[5][4]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh6[9][4] + sh1[0][1] * sh6[3][4]);
    sh7[9][6] = kSqrt15_16 * sh1[1][1] * sh6[8][5] + kSqrt03_08 * (sh1[2][1] * sh6[7][5] - sh1[0][1] * sh6[5][5]) + -sqrt(5.0 / 48.0) * (sh1[2][1] * sh6[9][5] + sh1[0][1] * sh6[3][5]);
    sh7[9][7] = sqrt(45.0 / 49.0) * sh1[1][1] * sh6[8][6] + sqrt(18.0 / 49.0) * (sh1[2][1] * sh6[7][6] - sh1[0][1] * sh6[5][6]) + -sqrt(5.0 / 49.0) * (sh1[2][1] * sh6[9][6] + sh1[0][1] * sh6[3][6]);
    sh7[9][8] = kSqrt15_16 * sh1[1][1] * sh6[8][7] + kSqrt03_08 * (sh1[2][1] * sh6[7][7] - sh1[0][1] * sh6[5][7]) + -sqrt(5.0 / 48.0) * (sh1[2][1] * sh6[9][7] + sh1[0][1] * sh6[3][7]);
    sh7[9][9] = sh1[1][1] * sh6[8][8] + sqrt(2.0 / 5.0) * (sh1[2][1] * sh6[7][8] - sh1[0][1] * sh6[5][8]) + -sqrt(1.0 / 9.0) * (sh1[2][1] * sh6[9][8] + sh1[0][1] * sh6[3][8]);
    sh7[9][10] = kSqrt09_08 * sh1[1][1] * sh6[8][9] + sqrt(9.0 / 20.0) * (sh1[2][1] * sh6[7][9] - sh1[0][1] * sh6[5][9]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[9][9] + sh1[0][1] * sh6[3][9]);
    sh7[9][11] = sqrt(15.0 / 11.0) * sh1[1][1] * sh6[8][10] + sqrt(6.0 / 11.0) * (sh1[2][1] * sh6[7][10] - sh1[0][1] * sh6[5][10]) + -sqrt(5.0 / 33.0) * (sh1[2][1] * sh6[9][10] + sh1[0][1] * sh6[3][10]);
    sh7[9][12] = sqrt(15.0 / 8.0) * sh1[1][1] * sh6[8][11] + kSqrt03_04 * (sh1[2][1] * sh6[7][11] - sh1[0][1] * sh6[5][11]) + -sqrt(5.0 / 24.0) * (sh1[2][1] * sh6[9][11] + sh1[0][1] * sh6[3][11]);
    sh7[9][13] = sqrt(45.0 / 13.0) * sh1[1][1] * sh6[8][12] + sqrt(18.0 / 13.0) * (sh1[2][1] * sh6[7][12] - sh1[0][1] * sh6[5][12]) + -sqrt(5.0 / 13.0) * (sh1[2][1] * sh6[9][12] + sh1[0][1] * sh6[3][12]);
    sh7[9][14] = sqrt(45.0 / 182.0) * (sh1[1][2] * sh6[8][12] - sh1[1][0] * sh6[8][0]) + sqrt(9.0 / 91.0) * ((sh1[2][2] * sh6[7][12] - sh1[2][0] * sh6[7][0]) - (sh1[0][2] * sh6[5][12] - sh1[0][0] * sh6[5][0])) + -sqrt(5.0 / 182.0) * ((sh1[2][2] * sh6[9][12] - sh1[2][0] * sh6[9][0]) + (sh1[0][2] * sh6[3][12] - sh1[0][0] * sh6[3][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[9]);

    sh7[10][0] = sqrt(20.0 / 91.0) * (sh1[1][2] * sh6[9][0] + sh1[1][0] * sh6[9][12]) + sqrt(45.0 / 364.0) * ((sh1[2][2] * sh6[8][0] + sh1[2][0] * sh6[8][12]) - (sh1[0][2] * sh6[4][0] + sh1[0][0] * sh6[4][12])) + -sqrt(3.0 / 182.0) * ((sh1[2][2] * sh6[10][0] + sh1[2][0] * sh6[10][12]) + (sh1[0][2] * sh6[2][0] + sh1[0][0] * sh6[2][12]));
    sh7[10][1] = sqrt(40.0 / 13.0) * sh1[1][1] * sh6[9][0] + sqrt(45.0 / 26.0) * (sh1[2][1] * sh6[8][0] - sh1[0][1] * sh6[4][0]) + -sqrt(3.0 / 13.0) * (sh1[2][1] * sh6[10][0] + sh1[0][1] * sh6[2][0]);
    sh7[10][2] = sqrt(5.0 / 3.0) * sh1[1][1] * sh6[9][1] + kSqrt15_16 * (sh1[2][1] * sh6[8][1] - sh1[0][1] * sh6[4][1]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[10][1] + sh1[0][1] * sh6[2][1]);
    sh7[10][3] = sqrt(40.0 / 33.0) * sh1[1][1] * sh6[9][2] + sqrt(15.0 / 22.0) * (sh1[2][1] * sh6[8][2] - sh1[0][1] * sh6[4][2]) + -sqrt(1.0 / 11.0) * (sh1[2][1] * sh6[10][2] + sh1[0][1] * sh6[2][2]);
    sh7[10][4] = sh1[1][1] * sh6[9][3] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh6[8][3] - sh1[0][1] * sh6[4][3]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh6[10][3] + sh1[0][1] * sh6[2][3]);
    sh7[10][5] = kSqrt08_09 * sh1[1][1] * sh6[9][4] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh6[8][4] - sh1[0][1] * sh6[4][4]) + -sqrt(1.0 / 15.0) * (sh1[2][1] * sh6[10][4] + sh1[0][1] * sh6[2][4]);
    sh7[10][6] = kSqrt05_06 * sh1[1][1] * sh6[9][5] + kSqrt15_32 * (sh1[2][1] * sh6[8][5] - sh1[0][1] * sh6[4][5]) + -kSqrt01_16 * (sh1[2][1] * sh6[10][5] + sh1[0][1] * sh6[2][5]);
    sh7[10][7] = sqrt(40.0 / 49.0) * sh1[1][1] * sh6[9][6] + sqrt(45.0 / 98.0) * (sh1[2][1] * sh6[8][6] - sh1[0][1] * sh6[4][6]) + -sqrt(3.0 / 49.0) * (sh1[2][1] * sh6[10][6] + sh1[0][1] * sh6[2][6]);
    sh7[10][8] = kSqrt05_06 * sh1[1][1] * sh6[9][7] + kSqrt15_32 * (sh1[2][1] * sh6[8][7] - sh1[0][1] * sh6[4][7]) + -kSqrt01_16 * (sh1[2][1] * sh6[10][7] + sh1[0][1] * sh6[2][7]);
    sh7[10][9] = kSqrt08_09 * sh1[1][1] * sh6[9][8] + sqrt(1.0 / 2.0) * (sh1[2][1] * sh6[8][8] - sh1[0][1] * sh6[4][8]) + -sqrt(1.0 / 15.0) * (sh1[2][1] * sh6[10][8] + sh1[0][1] * sh6[2][8]);
    sh7[10][10] = sh1[1][1] * sh6[9][9] + sqrt(9.0 / 16.0) * (sh1[2][1] * sh6[8][9] - sh1[0][1] * sh6[4][9]) + -sqrt(3.0 / 40.0) * (sh1[2][1] * sh6[10][9] + sh1[0][1] * sh6[2][9]);
    sh7[10][11] = sqrt(40.0 / 33.0) * sh1[1][1] * sh6[9][10] + sqrt(15.0 / 22.0) * (sh1[2][1] * sh6[8][10] - sh1[0][1] * sh6[4][10]) + -sqrt(1.0 / 11.0) * (sh1[2][1] * sh6[10][10] + sh1[0][1] * sh6[2][10]);
    sh7[10][12] = sqrt(5.0 / 3.0) * sh1[1][1] * sh6[9][11] + kSqrt15_16 * (sh1[2][1] * sh6[8][11] - sh1[0][1] * sh6[4][11]) + -sqrt(1.0 / 8.0) * (sh1[2][1] * sh6[10][11] + sh1[0][1] * sh6[2][11]);
    sh7[10][13] = sqrt(40.0 / 13.0) * sh1[1][1] * sh6[9][12] + sqrt(45.0 / 26.0) * (sh1[2][1] * sh6[8][12] - sh1[0][1] * sh6[4][12]) + -sqrt(3.0 / 13.0) * (sh1[2][1] * sh6[10][12] + sh1[0][1] * sh6[2][12]);
    sh7[10][14] = sqrt(20.0 / 91.0) * (sh1[1][2] * sh6[9][12] - sh1[1][0] * sh6[9][0]) + sqrt(45.0 / 364.0) * ((sh1[2][2] * sh6[8][12] - sh1[2][0] * sh6[8][0]) - (sh1[0][2] * sh6[4][12] - sh1[0][0] * sh6[4][0])) + -sqrt(3.0 / 182.0) * ((sh1[2][2] * sh6[10][12] - sh1[2][0] * sh6[10][0]) + (sh1[0][2] * sh6[2][12] - sh1[0][0] * sh6[2][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[10]);

    sh7[11][0] = sqrt(33.0 / 182.0) * (sh1[1][2] * sh6[10][0] + sh1[1][0] * sh6[10][12]) + sqrt(55.0 / 364.0) * ((sh1[2][2] * sh6[9][0] + sh1[2][0] * sh6[9][12]) - (sh1[0][2] * sh6[3][0] + sh1[0][0] * sh6[3][12])) + -sqrt(3.0 / 364.0) * ((sh1[2][2] * sh6[11][0] + sh1[2][0] * sh6[11][12]) + (sh1[0][2] * sh6[1][0] + sh1[0][0] * sh6[1][12]));
    sh7[11][1] = sqrt(33.0 / 13.0) * sh1[1][1] * sh6[10][0] + sqrt(55.0 / 26.0) * (sh1[2][1] * sh6[9][0] - sh1[0][1] * sh6[3][0]) + -sqrt(3.0 / 26.0) * (sh1[2][1] * sh6[11][0] + sh1[0][1] * sh6[1][0]);
    sh7[11][2] = sqrt(11.0 / 8.0) * sh1[1][1] * sh6[10][1] + sqrt(55.0 / 48.0) * (sh1[2][1] * sh6[9][1] - sh1[0][1] * sh6[3][1]) + -kSqrt01_16 * (sh1[2][1] * sh6[11][1] + sh1[0][1] * sh6[1][1]);
    sh7[11][3] = sh1[1][1] * sh6[10][2] + kSqrt05_06 * (sh1[2][1] * sh6[9][2] - sh1[0][1] * sh6[3][2]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh6[11][2] + sh1[0][1] * sh6[1][2]);
    sh7[11][4] = sqrt(33.0 / 40.0) * sh1[1][1] * sh6[10][3] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[9][3] - sh1[0][1] * sh6[3][3]) + -sqrt(3.0 / 80.0) * (sh1[2][1] * sh6[11][3] + sh1[0][1] * sh6[1][3]);
    sh7[11][5] = sqrt(11.0 / 15.0) * sh1[1][1] * sh6[10][4] + sqrt(11.0 / 18.0) * (sh1[2][1] * sh6[9][4] - sh1[0][1] * sh6[3][4]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh6[11][4] + sh1[0][1] * sh6[1][4]);
    sh7[11][6] = sqrt(11.0 / 16.0) * sh1[1][1] * sh6[10][5] + sqrt(55.0 / 96.0) * (sh1[2][1] * sh6[9][5] - sh1[0][1] * sh6[3][5]) + -kSqrt01_32 * (sh1[2][1] * sh6[11][5] + sh1[0][1] * sh6[1][5]);
    sh7[11][7] = sqrt(33.0 / 49.0) * sh1[1][1] * sh6[10][6] + sqrt(55.0 / 98.0) * (sh1[2][1] * sh6[9][6] - sh1[0][1] * sh6[3][6]) + -sqrt(3.0 / 98.0) * (sh1[2][1] * sh6[11][6] + sh1[0][1] * sh6[1][6]);
    sh7[11][8] = sqrt(11.0 / 16.0) * sh1[1][1] * sh6[10][7] + sqrt(55.0 / 96.0) * (sh1[2][1] * sh6[9][7] - sh1[0][1] * sh6[3][7]) + -kSqrt01_32 * (sh1[2][1] * sh6[11][7] + sh1[0][1] * sh6[1][7]);
    sh7[11][9] = sqrt(11.0 / 15.0) * sh1[1][1] * sh6[10][8] + sqrt(11.0 / 18.0) * (sh1[2][1] * sh6[9][8] - sh1[0][1] * sh6[3][8]) + -sqrt(1.0 / 30.0) * (sh1[2][1] * sh6[11][8] + sh1[0][1] * sh6[1][8]);
    sh7[11][10] = sqrt(33.0 / 40.0) * sh1[1][1] * sh6[10][9] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[9][9] - sh1[0][1] * sh6[3][9]) + -sqrt(3.0 / 80.0) * (sh1[2][1] * sh6[11][9] + sh1[0][1] * sh6[1][9]);
    sh7[11][11] = sh1[1][1] * sh6[10][10] + kSqrt05_06 * (sh1[2][1] * sh6[9][10] - sh1[0][1] * sh6[3][10]) + -sqrt(1.0 / 22.0) * (sh1[2][1] * sh6[11][10] + sh1[0][1] * sh6[1][10]);
    sh7[11][12] = sqrt(11.0 / 8.0) * sh1[1][1] * sh6[10][11] + sqrt(55.0 / 48.0) * (sh1[2][1] * sh6[9][11] - sh1[0][1] * sh6[3][11]) + -kSqrt01_16 * (sh1[2][1] * sh6[11][11] + sh1[0][1] * sh6[1][11]);
    sh7[11][13] = sqrt(33.0 / 13.0) * sh1[1][1] * sh6[10][12] + sqrt(55.0 / 26.0) * (sh1[2][1] * sh6[9][12] - sh1[0][1] * sh6[3][12]) + -sqrt(3.0 / 26.0) * (sh1[2][1] * sh6[11][12] + sh1[0][1] * sh6[1][12]);
    sh7[11][14] = sqrt(33.0 / 182.0) * (sh1[1][2] * sh6[10][12] - sh1[1][0] * sh6[10][0]) + sqrt(55.0 / 364.0) * ((sh1[2][2] * sh6[9][12] - sh1[2][0] * sh6[9][0]) - (sh1[0][2] * sh6[3][12] - sh1[0][0] * sh6[3][0])) + -sqrt(3.0 / 364.0) * ((sh1[2][2] * sh6[11][12] - sh1[2][0] * sh6[11][0]) + (sh1[0][2] * sh6[1][12] - sh1[0][0] * sh6[1][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[11]);

    sh7[12][0] = sqrt(12.0 / 91.0) * (sh1[1][2] * sh6[11][0] + sh1[1][0] * sh6[11][12]) + sqrt(33.0 / 182.0) * ((sh1[2][2] * sh6[10][0] + sh1[2][0] * sh6[10][12]) - (sh1[0][2] * sh6[2][0] + sh1[0][0] * sh6[2][12])) + -sqrt(1.0 / 364.0) * ((sh1[2][2] * sh6[12][0] + sh1[2][0] * sh6[12][12]) + (sh1[0][2] * sh6[0][0] + sh1[0][0] * sh6[0][12]));
    sh7[12][1] = sqrt(24.0 / 13.0) * sh1[1][1] * sh6[11][0] + sqrt(33.0 / 13.0) * (sh1[2][1] * sh6[10][0] - sh1[0][1] * sh6[2][0]) + -sqrt(1.0 / 26.0) * (sh1[2][1] * sh6[12][0] + sh1[0][1] * sh6[0][0]);
    sh7[12][2] = sh1[1][1] * sh6[11][1] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh6[10][1] - sh1[0][1] * sh6[2][1]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh6[12][1] + sh1[0][1] * sh6[0][1]);
    sh7[12][3] = sqrt(8.0 / 11.0) * sh1[1][1] * sh6[11][2] + (sh1[2][1] * sh6[10][2] - sh1[0][1] * sh6[2][2]) + -sqrt(1.0 / 66.0) * (sh1[2][1] * sh6[12][2] + sh1[0][1] * sh6[0][2]);
    sh7[12][4] = kSqrt03_05 * sh1[1][1] * sh6[11][3] + sqrt(33.0 / 40.0) * (sh1[2][1] * sh6[10][3] - sh1[0][1] * sh6[2][3]) + -sqrt(1.0 / 80.0) * (sh1[2][1] * sh6[12][3] + sh1[0][1] * sh6[0][3]);
    sh7[12][5] = sqrt(8.0 / 15.0) * sh1[1][1] * sh6[11][4] + sqrt(11.0 / 15.0) * (sh1[2][1] * sh6[10][4] - sh1[0][1] * sh6[2][4]) + -sqrt(1.0 / 90.0) * (sh1[2][1] * sh6[12][4] + sh1[0][1] * sh6[0][4]);
    sh7[12][6] = sqrt(1.0 / 2.0) * sh1[1][1] * sh6[11][5] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[10][5] - sh1[0][1] * sh6[2][5]) + -sqrt(1.0 / 96.0) * (sh1[2][1] * sh6[12][5] + sh1[0][1] * sh6[0][5]);
    sh7[12][7] = sqrt(24.0 / 49.0) * sh1[1][1] * sh6[11][6] + sqrt(33.0 / 49.0) * (sh1[2][1] * sh6[10][6] - sh1[0][1] * sh6[2][6]) + -sqrt(1.0 / 98.0) * (sh1[2][1] * sh6[12][6] + sh1[0][1] * sh6[0][6]);
    sh7[12][8] = sqrt(1.0 / 2.0) * sh1[1][1] * sh6[11][7] + sqrt(11.0 / 16.0) * (sh1[2][1] * sh6[10][7] - sh1[0][1] * sh6[2][7]) + -sqrt(1.0 / 96.0) * (sh1[2][1] * sh6[12][7] + sh1[0][1] * sh6[0][7]);
    sh7[12][9] = sqrt(8.0 / 15.0) * sh1[1][1] * sh6[11][8] + sqrt(11.0 / 15.0) * (sh1[2][1] * sh6[10][8] - sh1[0][1] * sh6[2][8]) + -sqrt(1.0 / 90.0) * (sh1[2][1] * sh6[12][8] + sh1[0][1] * sh6[0][8]);
    sh7[12][10] = kSqrt03_05 * sh1[1][1] * sh6[11][9] + sqrt(33.0 / 40.0) * (sh1[2][1] * sh6[10][9] - sh1[0][1] * sh6[2][9]) + -sqrt(1.0 / 80.0) * (sh1[2][1] * sh6[12][9] + sh1[0][1] * sh6[0][9]);
    sh7[12][11] = sqrt(8.0 / 11.0) * sh1[1][1] * sh6[11][10] + (sh1[2][1] * sh6[10][10] - sh1[0][1] * sh6[2][10]) + -sqrt(1.0 / 66.0) * (sh1[2][1] * sh6[12][10] + sh1[0][1] * sh6[0][10]);
    sh7[12][12] = sh1[1][1] * sh6[11][11] + sqrt(11.0 / 8.0) * (sh1[2][1] * sh6[10][11] - sh1[0][1] * sh6[2][11]) + -sqrt(1.0 / 48.0) * (sh1[2][1] * sh6[12][11] + sh1[0][1] * sh6[0][11]);
    sh7[12][13] = sqrt(24.0 / 13.0) * sh1[1][1] * sh6[11][12] + sqrt(33.0 / 13.0) * (sh1[2][1] * sh6[10][12] - sh1[0][1] * sh6[2][12]) + -sqrt(1.0 / 26.0) * (sh1[2][1] * sh6[12][12] + sh1[0][1] * sh6[0][12]);
    sh7[12][14] = sqrt(12.0 / 91.0) * (sh1[1][2] * sh6[11][12] - sh1[1][0] * sh6[11][0]) + sqrt(33.0 / 182.0) * ((sh1[2][2] * sh6[10][12] - sh1[2][0] * sh6[10][0]) - (sh1[0][2] * sh6[2][12] - sh1[0][0] * sh6[2][0])) + -sqrt(1.0 / 364.0) * ((sh1[2][2] * sh6[12][12] - sh1[2][0] * sh6[12][0]) + (sh1[0][2] * sh6[0][12] - sh1[0][0] * sh6[0][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[12]);

    sh7[13][0] = sqrt(1.0 / 14.0) * (sh1[1][2] * sh6[12][0] + sh1[1][0] * sh6[12][12]) + sqrt(3.0 / 14.0) * ((sh1[2][2] * sh6[11][0] + sh1[2][0] * sh6[11][12]) - (sh1[0][2] * sh6[1][0] + sh1[0][0] * sh6[1][12]));
    sh7[13][1] = sh1[1][1] * sh6[12][0] + sqrt(3.0 / 1.0) * (sh1[2][1] * sh6[11][0] - sh1[0][1] * sh6[1][0]);
    sh7[13][2] = sqrt(13.0 / 24.0) * sh1[1][1] * sh6[12][1] + sqrt(13.0 / 8.0) * (sh1[2][1] * sh6[11][1] - sh1[0][1] * sh6[1][1]);
    sh7[13][3] = sqrt(13.0 / 33.0) * sh1[1][1] * sh6[12][2] + sqrt(13.0 / 11.0) * (sh1[2][1] * sh6[11][2] - sh1[0][1] * sh6[1][2]);
    sh7[13][4] = sqrt(13.0 / 40.0) * sh1[1][1] * sh6[12][3] + sqrt(39.0 / 40.0) * (sh1[2][1] * sh6[11][3] - sh1[0][1] * sh6[1][3]);
    sh7[13][5] = sqrt(13.0 / 45.0) * sh1[1][1] * sh6[12][4] + sqrt(13.0 / 15.0) * (sh1[2][1] * sh6[11][4] - sh1[0][1] * sh6[1][4]);
    sh7[13][6] = sqrt(13.0 / 48.0) * sh1[1][1] * sh6[12][5] + sqrt(13.0 / 16.0) * (sh1[2][1] * sh6[11][5] - sh1[0][1] * sh6[1][5]);
    sh7[13][7] = sqrt(13.0 / 49.0) * sh1[1][1] * sh6[12][6] + sqrt(39.0 / 49.0) * (sh1[2][1] * sh6[11][6] - sh1[0][1] * sh6[1][6]);
    sh7[13][8] = sqrt(13.0 / 48.0) * sh1[1][1] * sh6[12][7] + sqrt(13.0 / 16.0) * (sh1[2][1] * sh6[11][7] - sh1[0][1] * sh6[1][7]);
    sh7[13][9] = sqrt(13.0 / 45.0) * sh1[1][1] * sh6[12][8] + sqrt(13.0 / 15.0) * (sh1[2][1] * sh6[11][8] - sh1[0][1] * sh6[1][8]);
    sh7[13][10] = sqrt(13.0 / 40.0) * sh1[1][1] * sh6[12][9] + sqrt(39.0 / 40.0) * (sh1[2][1] * sh6[11][9] - sh1[0][1] * sh6[1][9]);
    sh7[13][11] = sqrt(13.0 / 33.0) * sh1[1][1] * sh6[12][10] + sqrt(13.0 / 11.0) * (sh1[2][1] * sh6[11][10] - sh1[0][1] * sh6[1][10]);
    sh7[13][12] = sqrt(13.0 / 24.0) * sh1[1][1] * sh6[12][11] + sqrt(13.0 / 8.0) * (sh1[2][1] * sh6[11][11] - sh1[0][1] * sh6[1][11]);
    sh7[13][13] = sh1[1][1] * sh6[12][12] + sqrt(3.0 / 1.0) * (sh1[2][1] * sh6[11][12] - sh1[0][1] * sh6[1][12]);
    sh7[13][14] = sqrt(1.0 / 14.0) * (sh1[1][2] * sh6[12][12] - sh1[1][0] * sh6[12][0]) + sqrt(3.0 / 14.0) * ((sh1[2][2] * sh6[11][12] - sh1[2][0] * sh6[11][0]) - (sh1[0][2] * sh6[1][12] - sh1[0][0] * sh6[1][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[13]);

    sh7[14][0] = kSqrt01_04 * ((sh1[2][2] * sh6[12][0] + sh1[2][0] * sh6[12][12]) - (sh1[0][2] * sh6[0][0] + sh1[0][0] * sh6[0][12]));
    sh7[14][1] = sqrt(7.0 / 2.0) * (sh1[2][1] * sh6[12][0] - sh1[0][1] * sh6[0][0]);
    sh7[14][2] = sqrt(91.0 / 48.0) * (sh1[2][1] * sh6[12][1] - sh1[0][1] * sh6[0][1]);
    sh7[14][3] = sqrt(91.0 / 66.0) * (sh1[2][1] * sh6[12][2] - sh1[0][1] * sh6[0][2]);
    sh7[14][4] = sqrt(91.0 / 80.0) * (sh1[2][1] * sh6[12][3] - sh1[0][1] * sh6[0][3]);
    sh7[14][5] = sqrt(91.0 / 90.0) * (sh1[2][1] * sh6[12][4] - sh1[0][1] * sh6[0][4]);
    sh7[14][6] = sqrt(91.0 / 96.0) * (sh1[2][1] * sh6[12][5] - sh1[0][1] * sh6[0][5]);
    sh7[14][7] = sqrt(13.0 / 14.0) * (sh1[2][1] * sh6[12][6] - sh1[0][1] * sh6[0][6]);
    sh7[14][8] = sqrt(91.0 / 96.0) * (sh1[2][1] * sh6[12][7] - sh1[0][1] * sh6[0][7]);
    sh7[14][9] = sqrt(91.0 / 90.0) * (sh1[2][1] * sh6[12][8] - sh1[0][1] * sh6[0][8]);
    sh7[14][10] = sqrt(91.0 / 80.0) * (sh1[2][1] * sh6[12][9] - sh1[0][1] * sh6[0][9]);
    sh7[14][11] = sqrt(91.0 / 66.0) * (sh1[2][1] * sh6[12][10] - sh1[0][1] * sh6[0][10]);
    sh7[14][12] = sqrt(91.0 / 48.0) * (sh1[2][1] * sh6[12][11] - sh1[0][1] * sh6[0][11]);
    sh7[14][13] = sqrt(7.0 / 2.0) * (sh1[2][1] * sh6[12][12] - sh1[0][1] * sh6[0][12]);
    sh7[14][14] = kSqrt01_04 * ((sh1[2][2] * sh6[12][12] - sh1[2][0] * sh6[12][0]) - (sh1[0][2] * sh6[0][12] - sh1[0][0] * sh6[0][0]));

    (*coeffs++) = dp(15, coeffsIn, sh7[14]);

    __assume(n <= 8);

}
template void RotateSH<rw::math::vpu::Vector4>(const cSPMatrix3&, int, const rw::math::vpu::Vector4*, rw::math::vpu::Vector4*);
}

// @ 0x00794610
void SP_MultiplyZH(int count, const float* a, const void* b, void* out, const SHTriple* triples)
{
    using rw::math::vpu::Vector4;
    const Vector4* pb = static_cast<const Vector4*>(b);
    Vector4* po = static_cast<Vector4*>(out);
    memset(po, 0, count * sizeof(Vector4));
    for (; triples->i >= 0; ++triples) {
        // The zonal term of band l is at index l * (l + 1).
        int i = zhBandIndex(triples->i);
        int j = zhBandIndex(triples->j);
        int k = zhBandIndex(triples->k);
        if ((i + 1) * i != (int)triples->i)
            continue;
        if ((j + 1) * j != (int)triples->j)
            continue;
        if ((k + 1) * k != (int)triples->k)
            continue;
        const SHTriple& t = *triples;
        float w = t.w;
        if (i == j) {
            const float& coefficient = a[i];
            po[k] += Scaled(pb[i], (coefficient * w));
            if (i == k)
                continue;
            po[i] += Scaled((Scaled(pb[i], a[k]) + Scaled(pb[k], coefficient)), w);
        } else if (j == k) {
            Vector4& diagonal = po[i];
            diagonal += Scaled(pb[j], (a[j] * w));
            po[j] += Scaled((Scaled(pb[j], a[i]) + Scaled(pb[i], a[j])), w);
        } else {
            const float& valueI = a[i];
            const float& valueK = a[k];
            po[i] += Scaled((Scaled(pb[j], valueK) + Scaled(pb[k], a[j])), w);
            po[j] += Scaled((Scaled(pb[i], valueK) + Scaled(pb[k], valueI)), w);
            po[k] += Scaled((Scaled(pb[j], valueI) + Scaled(pb[i], a[j])), w);
        }
    }
}

// @ 0x007948d0
void SP_AddColourSample(float* colour, int n, float* dir, float* dst)
{
    using rw::math::vpu::Vector4;
    const Vector4& c = *(const Vector4*)colour;
    Vector4* sh = (Vector4*)dst;
    // l = 0
    sh[0] += ScaledBy(c, kSH_Y_00);

    // l = 1: y, z, x.  dir is read again for each term: the compiler cannot tell that sh does not overlap it.
    const float x = dir[0], y = dir[1], z = dir[2];
    const float xx = x * x;
    const float yy = y * y;
    const float zz = z * z;
    const float band1 = kSH_Y_1;
    sh[1] += ScaledBy(ScaledBy(c, band1), dir[1]);
    sh[2] += ScaledBy(ScaledBy(c, band1), dir[2]);
    sh[3] += ScaledBy(ScaledBy(c, band1), dir[0]);

    if (n < 3)
        return;

    const float y2 = dir[1], z2 = dir[2], x2 = dir[0];
    const float xy = x2 * y2;
    const float yz = y2 * z2;
    const float xz = x2 * z2;

    // l = 2: xy, yz, 3z^2-1, xz, x^2-y^2
    sh[4] += ScaledBy(ScaledBy(c, kSH_Y_2_2), xy);
    sh[5] += ScaledBy(ScaledBy(c, kSH_Y_2_1), yz);
    sh[6] += ScaledBy(ScaledBy(c, kSH_Y_20), zz * 3.0f - 1.0f);
    sh[7] += ScaledBy(ScaledBy(c, kSH_Y_21), xz);
    sh[8] += ScaledBy(ScaledBy(c, kSH_Y_22), xx - yy);

    if (n < 4)
        return;

    // l = 3: y(3x^2-y^2), xyz, y(5z^2-1), z(5z^2-3), x(5z^2-1),
    //        z(x^2-y^2), x(x^2-3y^2)
    sh[9] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_3_3), xx * 3.0f - yy), dir[1]);
    sh[10] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_3_2), xy), dir[2]);
    sh[11] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_3_1), zz * 5.0f - 1.0f), dir[1]);
    sh[12] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_30), zz * 5.0f - 3.0f), dir[2]);
    sh[13] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_31), zz * 5.0f - 1.0f), dir[0]);
    sh[14] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_32), xx - yy), dir[2]);
    sh[15] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_33), xx - yy * 3.0f), dir[0]);

    if (n < 5)
        return;

    // l = 4
    sh[16] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_4_4), xx - yy), xy);
    sh[17] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_4_3), xx * 3.0f - yy), yz);
    sh[18] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_4_2), zz * 7.0f - 1.0f), xy);
    sh[19] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_4_1), zz * 7.0f - 3.0f), yz);
    sh[20] += ScaledBy(ScaledBy(c, kSH_Y_40), 3.0f - zz * 30.0f + zz * zz * 35.0f);
    sh[21] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_41), zz * 7.0f - 3.0f), xz);
    sh[22] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_42), zz * 7.0f - 1.0f), xx - yy);
    sh[23] += ScaledBy(ScaledBy(ScaledBy(c, kSH_Y_43), xx - yy * 3.0f), xz);
    sh[24] += ScaledBy(ScaledBy(c, kSH_Y_44), xx * xx - yy * xx * 6.0f + yy * yy);
}


// Declarations the functions below use (from s00794e80.cpp).
// for the ambient-lighting pipeline. 4138 bytes of hand-vectorized (SSE + x87)
// code generated from a template expansion; reproduced here verbatim from the
// Ghidra decompilation so every path and store of the original is present.
//
// The float constants live in the module's read-only data section (masked as
// relocations when diffing), so they are modelled as extern globals.

namespace SP
{
// Force one intermediate through single-precision memory, matching an SSE mulss/mulps
// rounding step.  The original is hand-vectorised: every product is rounded to float
// before the next operation, so a tiny product underflows to a signed zero there instead
// of surviving in x87 extended precision until the final store (which flips the sign of a
// zero result under /O2's x87 codegen).
static __forceinline float R32(float x)
{
    volatile float t = x;
    return t;
}
}

namespace SP
{
// @ 0x00794e80
float *RotateZHToSHAdd(float *param_1, int param_2, float *param_3, float *param_4, float *param_5)
{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float *pfVar7;
    int iVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float local_114[16];
    float local_d4[52];

    fVar3 = *param_3;
    fVar4 = param_3[1];
    fVar5 = param_3[2];
    fVar6 = param_3[3];
    fVar11 = *param_4;
    *param_5 = fVar11 * fVar3 + *param_5;
    param_5[1] = fVar11 * fVar4 + param_5[1];
    param_5[2] = fVar11 * fVar5 + param_5[2];
    param_5[3] = fVar11 * fVar6 + param_5[3];
    if (param_2 < 2)
        return param_5;
    if (1 < param_2) {
        fVar11 = param_4[1];
        fVar9 = param_1[1];
        fVar1 = param_1[2];
        fVar2 = *param_1;
        fVar10 = R32(fVar11 * fVar9);
        param_5[4] = R32(fVar10 * fVar3) + param_5[4];
        param_5[5] = R32(fVar10 * fVar4) + param_5[5];
        param_5[6] = R32(fVar10 * fVar5) + param_5[6];
        param_5[7] = R32(fVar10 * fVar6) + param_5[7];
        fVar10 = R32(fVar11 * fVar1);
        fVar11 = R32(fVar11 * fVar2);
        param_5[8] = R32(fVar10 * fVar3) + param_5[8];
        param_5[9] = R32(fVar10 * fVar4) + param_5[9];
        param_5[10] = R32(fVar10 * fVar5) + param_5[10];
        param_5[0xb] = R32(fVar10 * fVar6) + param_5[0xb];
        param_5[0xc] = R32(fVar11 * fVar3) + param_5[0xc];
        param_5[0xd] = R32(fVar11 * fVar4) + param_5[0xd];
        param_5[0xe] = R32(fVar11 * fVar5) + param_5[0xe];
        param_5[0xf] = R32(fVar11 * fVar6) + param_5[0xf];
        if (param_2 < 3)
            return param_5 + 4;
        if (2 < param_2) {
            local_114[0] = ((fVar2 * fVar9) * 2.0) * k104;
            local_114[1] = ((fVar1 * fVar9) * 2.0) * k104;
            local_114[2] = fVar1 * fVar1 - (fVar9 * fVar9 + fVar2 * fVar2) * k0dc;
            local_114[4] = (fVar2 * fVar2 - fVar9 * fVar9) * k104;
            fVar11 = param_4[2];
            local_114[3] = ((fVar2 * fVar1) * 2.0) * k104;
            iVar8 = 0;
            pfVar7 = param_5 + 0x10;
            do {
                fVar10 = R32(local_114[iVar8] * fVar11);
                iVar8 = iVar8 + 1;
                *pfVar7 = fVar10 * fVar3 + *pfVar7;
                pfVar7[1] = fVar10 * fVar4 + pfVar7[1];
                pfVar7[2] = fVar10 * fVar5 + pfVar7[2];
                pfVar7[3] = fVar10 * fVar6 + pfVar7[3];
                pfVar7 = pfVar7 + 4;
            } while (iVar8 < 5);
            if (param_2 < 4)
                return param_5 + 0x10;
            if (3 < param_2) {
                local_d4[0] = (local_114[4] * fVar9 + local_114[0] * fVar2) * k078;
                local_d4[1] = ((local_114[1] * fVar2 + local_114[0] * fVar1) + local_114[3] * fVar9) *
                              k0cc;
                local_d4[2] = ((k1e0 * local_114[1]) * fVar1 -
                              (local_114[0] * fVar2 - local_114[4] * fVar9) * k1b0) +
                              (k150 * local_114[2]) * fVar9;
                local_d4[3] = local_114[2] * fVar1 -
                              (local_114[1] * fVar9 + local_114[3] * fVar2) * k0b0;
                local_d4[4] = ((k150 * local_114[2]) * fVar2 -
                              (local_114[0] * fVar9 + local_114[4] * fVar2) * k1b0) +
                              (k1e0 * local_114[3]) * fVar1;
                local_d4[6] = (local_114[4] * fVar2 - local_114[0] * fVar9) * k078;
                local_d4[5] = ((local_114[4] * fVar1 + local_114[3] * fVar2) - local_114[1] * fVar9) *
                              k0cc;
                fVar11 = param_4[3];
                iVar8 = 0;
                pfVar7 = param_5 + 0x24;
                do {
                    fVar10 = R32(local_d4[iVar8] * fVar11);
                    iVar8 = iVar8 + 1;
                    *pfVar7 = fVar10 * fVar3;
                    pfVar7[1] = fVar10 * fVar4;
                    pfVar7[2] = fVar10 * fVar5;
                    pfVar7[3] = fVar10 * fVar6;
                    pfVar7 = pfVar7 + 4;
                } while (iVar8 < 7);
                if (param_2 < 5)
                    return param_5 + 0x24;
                if (4 < param_2) {
                    local_114[0] = (local_d4[6] * fVar9 + local_d4[0] * fVar2) * k0fc;
                    local_114[1] = (local_d4[5] * fVar9 + local_d4[1] * fVar2) * k09c +
                                   (k1dc * local_d4[0]) * fVar1;
                    local_114[2] = ((local_d4[2] * fVar2 + local_d4[4] * fVar9) * k0d4 -
                                   (local_d4[0] * fVar2 - local_d4[6] * fVar9) * k130) +
                                   (k104 * local_d4[1]) * fVar1;
                    local_114[3] = ((k0e8 * local_d4[2]) * fVar1 -
                                   (local_d4[1] * fVar2 - local_d4[5] * fVar9) * k074) +
                                   (k0ec * local_d4[3]) * fVar9;
                    local_114[4] = local_d4[3] * fVar1 -
                                   (local_d4[2] * fVar9 + local_d4[4] * fVar2) * k0f8;
                    local_114[5] = ((k0ec * local_d4[3]) * fVar2 -
                                   (local_d4[1] * fVar9 + local_d4[5] * fVar2) * k074) +
                                   (k0e8 * local_d4[4]) * fVar1;
                    local_114[6] = ((local_d4[4] * fVar2 - local_d4[2] * fVar9) * k0d4 -
                                   (local_d4[0] * fVar9 + local_d4[6] * fVar2) * k130) +
                                   (k104 * local_d4[5]) * fVar1;
                    fVar11 = param_4[4];
                    local_114[8] = (local_d4[6] * fVar2 - local_d4[0] * fVar9) * k0fc;
                    local_114[7] = (local_d4[5] * fVar2 - local_d4[1] * fVar9) * k09c +
                                   (k1dc * local_d4[6]) * fVar1;
                    iVar8 = 0;
                    pfVar7 = param_5 + 0x40;
                    do {
                        fVar10 = R32(local_114[iVar8] * fVar11);
                        iVar8 = iVar8 + 1;
                        *pfVar7 = fVar10 * fVar3;
                        pfVar7[1] = fVar10 * fVar4;
                        pfVar7[2] = fVar10 * fVar5;
                        pfVar7[3] = fVar10 * fVar6;
                        pfVar7 = pfVar7 + 4;
                    } while (iVar8 < 9);
                    if (param_2 < 6)
                        return param_5 + 0x40;
                    if (5 < param_2) {
                        local_d4[0] = (local_114[8] * fVar9 + local_114[0] * fVar2) * 0.94868329805051377;
                        local_d4[1] = (fVar1 * local_114[0]) * 0.6 +
                                      (local_114[7] * fVar9 + local_114[1] * fVar2) * k134;
                        local_d4[2] = (local_114[1] * fVar1) * 0.8 +
                                      ((local_114[6] * fVar9 + local_114[2] * fVar2) * k10c -
                                      (local_114[0] * fVar2 - local_114[8] * fVar9) * k168);
                        local_d4[3] = (local_114[2] * fVar1) * 0.91651513899116799 +
                                      ((local_114[5] * fVar9 + local_114[3] * fVar2) * k0e4 -
                                      (local_114[1] * fVar2 - local_114[7] * fVar9) * k0a8);
                        local_d4[4] = (local_114[3] * fVar1) * 0.97979589711327120 +
                                      ((local_114[4] * k064) * fVar9 -
                                      (local_114[2] * fVar2 - local_114[6] * fVar9) * k05c);
                        local_d4[5] = local_114[4] * fVar1 -
                                      (local_114[3] * fVar9 + local_114[5] * fVar2) * 0.63245553203367588;
                        local_d4[6] = (local_114[5] * fVar1) * 0.97979589711327120 +
                                      ((local_114[4] * k064) * fVar2 -
                                      (local_114[2] * fVar9 + local_114[6] * fVar2) * k05c);
                        local_d4[7] = (local_114[6] * fVar1) * 0.91651513899116799 +
                                      ((local_114[5] * fVar2 - local_114[3] * fVar9) * k0e4 -
                                      (local_114[1] * fVar9 + local_114[7] * fVar2) * k0a8);
                        local_d4[8] = (local_114[7] * fVar1) * 0.8 +
                                      ((local_114[6] * fVar2 - local_114[2] * fVar9) * k10c -
                                      (local_114[0] * fVar9 + local_114[8] * fVar2) * k168);
                        fVar11 = param_4[5];
                        iVar8 = 0;
                        local_d4[9] = (local_114[8] * fVar1) * 0.6 +
                                      (local_114[7] * fVar2 - local_114[1] * fVar9) * k134;
                        local_d4[10] = (local_114[8] * fVar2 - local_114[0] * fVar9) * 0.94868329805051377;
                        pfVar7 = param_5 + 100;
                        do {
                            fVar10 = R32(local_d4[iVar8] * fVar11);
                            iVar8 = iVar8 + 1;
                            *pfVar7 = fVar10 * fVar3;
                            pfVar7[1] = fVar10 * fVar4;
                            pfVar7[2] = fVar10 * fVar5;
                            pfVar7[3] = fVar10 * fVar6;
                            pfVar7 = pfVar7 + 4;
                        } while (iVar8 < 0xb);
                        if (param_2 < 7) {
                            return param_5 + 100;
                        }
                        local_114[0] = (local_d4[0] * fVar2 + local_d4[10] * fVar9) * 0.95742710775633810;
                        local_114[1] = (local_d4[0] * fVar1) * 0.55277079839256671 +
                                       (local_d4[9] * fVar9 + local_d4[1] * fVar2) * 0.87400737347512625;
                        local_114[2] = ((local_d4[1] * k0cc) * fVar1 +
                                       (local_d4[8] * fVar9 + local_d4[2] * fVar2) * k0ec) -
                                       (local_d4[0] * fVar2 - local_d4[10] * fVar9) * 0.11785113019775792;
                        local_114[3] = (local_d4[2] * k104) * fVar1 +
                                       ((local_d4[3] * fVar2 + local_d4[7] * fVar9) * 0.70710678118654757 -
                                       (local_d4[1] * fVar2 - local_d4[9] * fVar9) * 0.20412414523193151);
                        local_114[4] = (local_d4[3] * k1e0) * fVar1 +
                                       ((local_d4[6] * fVar9 + local_d4[4] * fVar2) * 0.62360956446232352 -
                                       (local_d4[2] * fVar2 - local_d4[8] * fVar9) * k07c);
                        local_114[5] = fVar9 * (local_d4[5] * 0.76376261582597338) +
                                       ((local_d4[4] * fVar1) * 0.98601329718326935 -
                                       (local_d4[3] * fVar2 - local_d4[7] * fVar9) * 0.37267799624996495);
                        local_114[6] = local_d4[5] * fVar1 -
                                       (local_d4[4] * fVar9 + local_d4[6] * fVar2) * 0.64549722436790280;
                        local_114[7] = (local_d4[6] * fVar1) * 0.98601329718326935 +
                                       (fVar2 * (local_d4[5] * 0.76376261582597338) -
                                       (local_d4[3] * fVar9 + local_d4[7] * fVar2) * 0.37267799624996495);
                        fVar11 = param_4[6];
                        iVar8 = 0;
                        local_114[8] = (local_d4[7] * k1e0) * fVar1 +
                                       ((local_d4[6] * fVar2 - local_d4[4] * fVar9) * 0.62360956446232352 -
                                       (local_d4[2] * fVar9 + local_d4[8] * fVar2) * k07c);
                        local_114[9] = (local_d4[8] * k104) * fVar1 +
                                       ((local_d4[7] * fVar2 - local_d4[3] * fVar9) * 0.70710678118654757 -
                                       (local_d4[1] * fVar9 + local_d4[9] * fVar2) * 0.20412414523193151);
                        local_114[10] =
                             ((local_d4[9] * k0cc) * fVar1 +
                             (local_d4[8] * fVar2 - local_d4[2] * fVar9) * k0ec) -
                             (local_d4[0] * fVar9 + local_d4[10] * fVar2) * 0.11785113019775792;
                        local_114[0xb] =
                             (local_d4[10] * fVar1) * 0.55277079839256671 +
                             (local_d4[9] * fVar2 - local_d4[1] * fVar9) * 0.87400737347512625;
                        local_114[0xc] = (local_d4[10] * fVar2 - local_d4[0] * fVar9) * 0.95742710775633810;
                        pfVar7 = param_5 + 0x90;
                        do {
                            fVar10 = R32(local_114[iVar8] * fVar11);
                            iVar8 = iVar8 + 1;
                            *pfVar7 = fVar10 * fVar3;
                            pfVar7[1] = fVar10 * fVar4;
                            pfVar7[2] = fVar10 * fVar5;
                            pfVar7[3] = fVar10 * fVar6;
                            pfVar7 = pfVar7 + 4;
                        } while (iVar8 < 0xd);
                        if (param_2 < 8)
                            return param_5 + 0x90;
                        if (7 < param_2) {
                            local_d4[0] = (local_114[0] * fVar2 + local_114[0xc] * fVar9) * 0.96362411165943151;
                            local_d4[1] = (local_114[0] * fVar1) * 0.51507875363771283 +
                                          (local_114[1] * fVar2 + local_114[0xb] * fVar9) * 0.89214257119977114;
                            local_d4[2] = (local_114[1] * fVar1) * 0.69985421222376520 +
                                          ((local_114[2] * fVar2 + local_114[10] * fVar9) * 0.82065180664828974 -
                                          (local_114[0] * fVar2 - local_114[0xc] * fVar9) * 0.10101525445522107);
                            local_d4[3] = (local_114[2] * fVar1) * 0.82065180664828974 +
                                          ((local_114[9] * fVar9 + local_114[3] * fVar2) * 0.74914917726439390 -
                                          (local_114[1] * fVar2 - local_114[0xb] * fVar9) * 0.17496355305594130);
                            local_d4[4] = (local_114[3] * fVar1) * 0.90350790290525129 +
                                          ((local_114[8] * fVar9 + local_114[4] * fVar2) * 0.67763092717893847 -
                                          (local_114[2] * fVar2 - local_114[10] * fVar9) * 0.24743582965269675);
                            local_d4[5] = (local_114[4] * fVar1) * 0.95831484749990992 +
                                          ((local_114[7] * fVar9 + local_114[5] * fVar2) * 0.60609152673132649 -
                                          (local_114[3] * fVar2 - local_114[9] * fVar9) * 0.31943828249996997);
                            local_d4[6] = fVar9 * (local_114[6] * 0.75592894601845440) +
                                          ((local_114[5] * fVar1) * 0.98974331861078702 -
                                          (local_114[4] * fVar2 - local_114[8] * fVar9) * 0.39123039821797578);
                            local_d4[7] = local_114[6] * fVar1 -
                                          (local_114[5] * fVar9 + local_114[7] * fVar2) * 0.65465367070797709;
                            local_d4[8] = (local_114[7] * fVar1) * 0.98974331861078702 +
                                          (fVar2 * (local_114[6] * 0.75592894601845440) -
                                          (local_114[4] * fVar9 + local_114[8] * fVar2) * 0.39123039821797578);
                            local_d4[9] = (fVar1 * local_114[8]) * 0.95831484749990992 +
                                          ((local_114[7] * fVar2 - local_114[5] * fVar9) * 0.60609152673132649 -
                                          (local_114[3] * fVar9 + local_114[9] * fVar2) * 0.31943828249996997);
                            local_d4[10] = (local_114[9] * fVar1) * 0.90350790290525129 +
                                           ((local_114[8] * fVar2 - local_114[4] * fVar9) * 0.67763092717893847 -
                                           (local_114[2] * fVar9 + local_114[10] * fVar2) * 0.24743582965269675);
                            fVar11 = param_4[7];
                            iVar8 = 0;
                            local_d4[0xb] =
                                 (fVar1 * local_114[10]) * 0.82065180664828974 +
                                 ((local_114[9] * fVar2 - local_114[3] * fVar9) * 0.74914917726439390 -
                                 (local_114[1] * fVar9 + local_114[0xb] * fVar2) * 0.17496355305594130);
                            local_d4[0xc] =
                                 (local_114[0xb] * fVar1) * 0.69985421222376520 +
                                 ((local_114[10] * fVar2 - local_114[2] * fVar9) * 0.82065180664828974 -
                                 (local_114[0] * fVar9 + local_114[0xc] * fVar2) * 0.10101525445522107);
                            local_d4[0xd] =
                                 (local_114[0xc] * fVar1) * 0.51507875363771283 +
                                 (local_114[0xb] * fVar2 - local_114[1] * fVar9) * 0.89214257119977114;
                            local_d4[0xe] = (local_114[0xc] * fVar2 - local_114[0] * fVar9) * 0.96362411165943151;
                            pfVar7 = param_5 + 0xc4;
                            do {
                                fVar9 = R32(local_d4[iVar8] * fVar11);
                                iVar8 = iVar8 + 1;
                                *pfVar7 = fVar9 * fVar3;
                                pfVar7[1] = fVar9 * fVar4;
                                pfVar7[2] = fVar9 * fVar5;
                                pfVar7[3] = fVar9 * fVar6;
                                pfVar7 = pfVar7 + 4;
                            } while (iVar8 < 0xf);
                            return param_5 + 0x100;
                        }
                    }
                }
            }
        }
    }
    return param_5 + 0x90;
}
}

namespace SP {
__forceinline __m128 SplatLanes(float f) { return _mm_set_ps(f, f, f, f); }
__forceinline __m128 WithLane(__m128 v, __m128 source, int lane) { ((float*)&v)[lane] = ((float*)&source)[0]; return v; }

// @ 0x00795ec0
extern "C" void FindSHCoeffsFromHDRCubeMap(const cImageDataRaw* image, int bands, float* shOut) throw(...)
{
    const int width = image->mWidth;
    const int size = width / 4;
    // A 4 x 3 cross of square power-of-two faces, 16-bit RGB.
    if ((size & (size - 1)) == 0 && size * 4 == width && size * 3 == image->mHeight) {
        rw::math::vpu::Vector4 colour;
        colour.mV = _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f);
        const int stride = width * 3;
        const unsigned short* pixels = (const unsigned short*)image->mData;
        const float scale = 6.10360876e-05f / ((float)size * (float)size);  // 4 / 65535, per texel
        for (int face = 0; face < 6; ++face) {
            const int* offset = &kCubeFaces[face].xOff;
            const unsigned short* faceStart = pixels + (offset[1] * stride + offset[0] * 3) * size;
            for (int y = 0; y < size; ++y) {
                const CubeFaceDesc& desc = kCubeFaces[face];
                const double nyd = 1.0 - (y + 0.5) * 2.0 / (float)size;
                const float ny = (float)nyd;
                const unsigned short* texel = faceStart + y * stride;
                for (int x = 0; x < size; ++x) {
                    const CubeAxisMap& axes = kCubeAxes[face >> 1];
                    const double nxd = (x + 0.5) * 2.0 / (float)size - 1.0;
                    const float nx = (float)nxd;
                    const float weight = scale / (nx * nx + ny * ny + 1.0f);
                    const float u = desc.uSignX * nxd + desc.uSignY * nyd;
                    const float v = desc.vSignX * nxd + desc.vSignY * nyd;
                    __m128 c = WithLane(colour.mV, SplatLanes(texel[0] * weight), 0);
                    c = WithLane(c, SplatLanes(texel[1] * weight), 1);
                    c = WithLane(c, SplatLanes(texel[2] * weight), 2);
                    colour.mV = c;
                    const float inverse = 1.0f / (float)sqrt(u * u + v * v + 1.0);
                    const float w = (face & 1) ? -inverse : inverse;
                    float dir[3];
                    dir[axes.uAxis] = w * u;
                    dir[axes.vAxis] = inverse * v;
                    dir[axes.wAxis] = w;
                    SP_AddColourSample((float*)&colour, bands, dir, shOut);
                    texel += 3;
                }
            }
        }
    }
}
}  // namespace SP

// cSPVector3 arithmetic of the light loop (retail inlines it).
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 operator/(const cSPVector3& a, float s) { const float inv = 1.0f / s; return cSPVector3(a.x * inv, a.y * inv, a.z * inv); }
inline float LengthSquared(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x007961d0
// Adds every sphere light to the SH coefficients: the light seen from `position` is a cone around the direction to
// its centre, whose zonal harmonics (bands 0..3, the same polynomials in the cone's cosine as CalcConeZH) are
// rotated to that direction.
extern "C" void AddSphereLighting(cSPVector3 position, float fade, int count, const SP::cSphereLight* lights, float* coeffs) throw(...)
{
    using rw::math::vpu::Vector4;

    if (count > 0) {
        Vector4 fadeV;
        fadeV.mV = _mm_set_ps1(fade);
        for (int i = 0; i < count; ++i) {
            const cSPVector3 toLight = *(const cSPVector3*)&lights[i].mPositionAndSize - position;
            const float distSq = LengthSquared(toLight);
            Vector4 intensity;
            intensity.mV = _mm_mul_ps(_mm_set_ps1(((const float*)&lights[i].mColourAndIntensity)[3]), fadeV.mV);
            const Vector4 sphere = lights[i].mPositionAndSize;
            const float radius = ((const float*)&sphere)[3];
            const float cosSq = distSq / (distSq + radius * radius);
            const float cosAngle = sqrtf(cosSq);
            cSPVector3 dir = toLight / (sqrtf(distSq) + 1e-06f);
            const Vector4& colour = lights[i].mColourAndIntensity;
            const float strength = *(const float*)&intensity;
            Vector4 zh[4];
            zh[0] = Scaled(colour, ((1.0f - cosAngle) * (2.0f * kPi * kSphereBand0)) * strength);
            zh[1] = Scaled(colour, (((1.0f - cosSq) * (2.0f * kPi * kSphereBand1)) * strength) * 0.5f);
            zh[2] = Scaled(colour, (((1.0f - cosSq) * (2.0f * kPi * kSphereBand2)) * strength) * cosAngle);
            zh[3] = Scaled(colour, ((((6.0f - cosSq * 5.0f) * cosSq - 1.0f) * (2.0f * kPi * kSphereBand3)) * strength) * 0.25f);
            SP_RotateZHToSHAdd(&dir.x, 4, &zh[0].mV, (__m128*)coeffs);
        }
    }
}

// @ 0x00796420
void CalcAtmosphereZH(int count, const float* entries, int order, void* band)
{
    rw::math::vpu::Vector4 zh[7];

    if (count > 0) {
        const rw::math::vpu::Vector4 color = LoadColor(entries);
        CalcHGPhaseZH(entries[3], (const float*)&color, 7, (float*)zh);
    }
    for (int i = 1; i < count; ++i) {
        const rw::math::vpu::Vector4 color = LoadColor(entries + 4 * i);
        CalcHGPhaseZHAdd(entries[4 * i + 3], (const float*)&color, 7, (float*)zh);
    }

    float transfer[7];
    transfer[0] = kAtmosZH0;
    transfer[1] = kAtmosZH1;
    transfer[2] = kAtmosZH2;
    transfer[3] = kAtmosZH3;
    transfer[4] = kAtmosZH4;
    transfer[5] = kAtmosZH5;
    transfer[6] = kAtmosZH6;
    switch (order) {
    case 3: SP_MultiplyZH(3, transfer, zh, band, kBasisTriples3); break;
    case 4: SP_MultiplyZH(4, transfer, zh, band, kBasisTriples4); break;
    case 5: SP_MultiplyZH(5, transfer, zh, band, kBasisTriples5); break;
    }
}

// Constants of the zonal harmonics below, with the values the game starts with.
float kSHBand2Scale = 0.109375f;         // 0x0140ebbc
float kSHBand3Scale = 0.04296875f;         // 0x0140ebb8
float kSHInvFourPi = 3.1415927f;          // 0x0153ae10
int gHemiZHInitFlags = 0;      // 0x01633e68
float kConeZHC0 = 0.0f;             // 0x016340e0
float kConeZHC1 = 0.0f;             // 0x016341d8
float kConeZHC2 = 0.0f;             // 0x01634090
float kConeZHC3 = 0.0f;             // 0x01634068
float kConeZHC4 = 0.0f;             // 0x016340d8
float kConeZHC5 = 0.0f;             // 0x01634108
float kConeZHC6 = 0.0f;             // 0x016340a0
float kSHBand1Scale = 0.75f;  // 0x01485544
float gHemiZH0 = 0.0f;  // 0x01633e4c
float gHemiZH1 = 0.0f;  // 0x01633e50
float gHemiZH2 = 0.0f;  // 0x01633e54
float gHemiZH3 = 0.0f;  // 0x01633e58
float gHemiZH4 = 0.0f;  // 0x01633e5c
float gHemiZH5 = 0.0f;  // 0x01633e60
float gHemiZH6 = 0.0f;  // 0x01633e64

// @ 0x007831d0
void CalcConeZH(float x, float* out)
{
    float* __restrict outp = out;
    float x2 = x * x;
    float x3 = x2 * x;
    float x4 = x2 * x2;
    float x5 = x3 * x2;
    // Bump SYM.key(omx2) above SYM.key(kConeZHC1) so OptLeftWeightTree keeps omx2 * kConeZHC1.
    int d0=0,d1=0,d2=0,d3=0,d4=0,d5=0,d6=0,d7=0,d8=0,d9=0;
    int d10=0,d11=0,d12=0,d13=0,d14=0,d15=0,d16=0,d17=0,d18=0,d19=0;
    int d20=0,d21=0,d22=0,d23=0,d24=0,d25=0,d26=0,d27=0,d28=0,d29=0;
    float omx2 = 1.0f - x2;
    outp[0] = (((1.0f - x) * kConeZHC0) * kSHInvFourPi) * 2.0f;
    float f6 = omx2 * kConeZHC1;
    double f4p = 0.5 - (x2 * 7.5 + ((x3 * x3) * 10.5f - x4 * 17.5f));
    float f4 = static_cast<float>(f4p) * kConeZHC2;
    outp[1] = (omx2 * kConeZHC3) * kSHInvFourPi;
    outp[5] = (f4 * kSHInvFourPi) * 2.0f;
    outp[2] = ((f6 * kSHInvFourPi) * x) * 2.0f;
    float f3 = ((x3 * 10.0f - x5 * 7.0f) - x * 3.0f) * kConeZHC4;
    outp[3] = ((((6.0f - x2 * 5.0f) * x2 - 1.0f) * kConeZHC5) * kSHInvFourPi) * 0.5f;
    outp[4] = (f3 * kSHInvFourPi) * 2.0f;
    outp[6] = ((static_cast<float>(-((x3 * 35.0f + ((x4 * x3) * 33.0f - x5 * 63.0)) - x * 5.0f)) * kConeZHC6) * kSHInvFourPi) * 2.0f;
}

// @ 0x00783380
void CalcHemisphereZH(float* out)
{
    if ((gHemiZHInitFlags & 1) == 0) {
        gHemiZHInitFlags |= 1;
        gHemiZH0 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi)));
        gHemiZH2 = 0;
        gHemiZH4 = 0;
        gHemiZH6 = 0;
        gHemiZH1 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand1Scale)));
        gHemiZH3 = -static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand2Scale)));
        gHemiZH5 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand3Scale)));
    }
    struct SH7 { float v[7]; };
    *reinterpret_cast<SH7*>(out) = *reinterpret_cast<SH7*>(&gHemiZH0);
}

static __forceinline __m128 SplatFloat(float f) { return _mm_set_ps1(f); }

// Turns the coefficient pair (lo, hi) = (-m, +m) of a band; c and s are the cosine and sine of m times the angle.
static __forceinline void RotatePair(__m128& lo, __m128& hi, float c, float s)
{
    __m128 newLo = _mm_mul_ps(lo, SplatFloat(c));
    newLo = _mm_add_ps(newLo, _mm_mul_ps(hi, SplatFloat(s)));
    __m128 newHi = _mm_mul_ps(hi, SplatFloat(c));
    newHi = _mm_sub_ps(newHi, _mm_mul_ps(lo, SplatFloat(s)));
    hi = newHi;
    lo = newLo;
}

// The same rotation, with the cosine and sine read from the table at each use.
static __forceinline void RotateTablePair(__m128& lo, __m128& hi, const float& c, const float& s)
{
    __m128 newHi = _mm_mul_ps(SplatFloat(c), hi);
    const __m128 loSine = _mm_mul_ps(SplatFloat(s), lo);
    __m128 newLo = _mm_mul_ps(SplatFloat(s), hi);
    const __m128 loCosine = _mm_mul_ps(SplatFloat(c), lo);
    newHi = _mm_sub_ps(newHi, loSine);
    newLo = _mm_add_ps(newLo, loCosine);
    hi = newHi;
    lo = newLo;
}

// Rotates the spherical-harmonics coefficients v (n bands of four-component vectors) by angle around the z axis.
// @ 0x00783410
void RotateSHAroundZ(float angle, int n, float* v)
{
    if (n < 2)
        return;
    __m128* __restrict band = reinterpret_cast<__m128*>(v) + 1;
    __m128& first = band[0];
    __m128& last = band[2];
    const float cosine = cosf(angle);
    const float sine = sinf(angle);
    RotatePair(first, last, cosine, sine);
    if (n < 3)
        return;

    float table[256];   // cosine and sine of 1, 2, 3.. times the angle
    table[0] = cosine;
    table[1] = sine;
    int next = 2;
    for (int i = 2; i < n; ++i) {
        table[next] = table[next - 2] * cosine - table[next - 1] * sine;
        table[next + 1] = table[next - 2] * sine + table[next - 1] * cosine;
        band += 2 * i - 1;
        next += 2;
        for (int k = 0; k < i; ++k) {
            const float* const multiple = &table[2 * (i - k - 1)];
            __m128& hi = band[2 * i - k];
            __m128& lo = band[k];
            RotateTablePair(lo, hi, multiple[0], multiple[1]);
        }
    }
}

// Constants of the zonal harmonics below, with the values the game starts with.
float kSHBand2Scale = 0.109375f;         // 0x0140ebbc
float kSHBand3Scale = 0.04296875f;         // 0x0140ebb8
float kSHInvFourPi = 3.1415927f;          // 0x0153ae10
int gHemiZHInitFlags = 0;      // 0x01633e68
float kConeZHC0 = 0.0f;             // 0x016340e0
float kConeZHC1 = 0.0f;             // 0x016341d8
float kConeZHC2 = 0.0f;             // 0x01634090
float kConeZHC3 = 0.0f;             // 0x01634068
float kConeZHC4 = 0.0f;             // 0x016340d8
float kConeZHC5 = 0.0f;             // 0x01634108
float kConeZHC6 = 0.0f;             // 0x016340a0
float kSHBand1Scale = 0.75f;  // 0x01485544
float gHemiZH0 = 0.0f;  // 0x01633e4c
float gHemiZH1 = 0.0f;  // 0x01633e50
float gHemiZH2 = 0.0f;  // 0x01633e54
float gHemiZH3 = 0.0f;  // 0x01633e58
float gHemiZH4 = 0.0f;  // 0x01633e5c
float gHemiZH5 = 0.0f;  // 0x01633e60
float gHemiZH6 = 0.0f;  // 0x01633e64

// @ 0x007831d0
void CalcConeZH(float x, float* out)
{
    float* __restrict outp = out;
    float x2 = x * x;
    float x3 = x2 * x;
    float x4 = x2 * x2;
    float x5 = x3 * x2;
    // Bump SYM.key(omx2) above SYM.key(kConeZHC1) so OptLeftWeightTree keeps omx2 * kConeZHC1.
    int d0=0,d1=0,d2=0,d3=0,d4=0,d5=0,d6=0,d7=0,d8=0,d9=0;
    int d10=0,d11=0,d12=0,d13=0,d14=0,d15=0,d16=0,d17=0,d18=0,d19=0;
    int d20=0,d21=0,d22=0,d23=0,d24=0,d25=0,d26=0,d27=0,d28=0,d29=0;
    float omx2 = 1.0f - x2;
    outp[0] = (((1.0f - x) * kConeZHC0) * kSHInvFourPi) * 2.0f;
    float f6 = omx2 * kConeZHC1;
    double f4p = 0.5 - (x2 * 7.5 + ((x3 * x3) * 10.5f - x4 * 17.5f));
    float f4 = static_cast<float>(f4p) * kConeZHC2;
    outp[1] = (omx2 * kConeZHC3) * kSHInvFourPi;
    outp[5] = (f4 * kSHInvFourPi) * 2.0f;
    outp[2] = ((f6 * kSHInvFourPi) * x) * 2.0f;
    float f3 = ((x3 * 10.0f - x5 * 7.0f) - x * 3.0f) * kConeZHC4;
    outp[3] = ((((6.0f - x2 * 5.0f) * x2 - 1.0f) * kConeZHC5) * kSHInvFourPi) * 0.5f;
    outp[4] = (f3 * kSHInvFourPi) * 2.0f;
    outp[6] = ((static_cast<float>(-((x3 * 35.0f + ((x4 * x3) * 33.0f - x5 * 63.0)) - x * 5.0f)) * kConeZHC6) * kSHInvFourPi) * 2.0f;
}

// @ 0x00783380
void CalcHemisphereZH(float* out)
{
    if ((gHemiZHInitFlags & 1) == 0) {
        gHemiZHInitFlags |= 1;
        gHemiZH0 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi)));
        gHemiZH2 = 0;
        gHemiZH4 = 0;
        gHemiZH6 = 0;
        gHemiZH1 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand1Scale)));
        gHemiZH3 = -static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand2Scale)));
        gHemiZH5 = static_cast<float>(sqrt(static_cast<double>(kSHInvFourPi * kSHBand3Scale)));
    }
    struct SH7 { float v[7]; };
    *reinterpret_cast<SH7*>(out) = *reinterpret_cast<SH7*>(&gHemiZH0);
}

static __forceinline __m128 SplatFloat(float f) { return _mm_set_ps1(f); }

// Turns the coefficient pair (lo, hi) = (-m, +m) of a band; c and s are the cosine and sine of m times the angle.
static __forceinline void RotatePair(__m128& lo, __m128& hi, float c, float s)
{
    __m128 newLo = _mm_mul_ps(lo, SplatFloat(c));
    newLo = _mm_add_ps(newLo, _mm_mul_ps(hi, SplatFloat(s)));
    __m128 newHi = _mm_mul_ps(hi, SplatFloat(c));
    newHi = _mm_sub_ps(newHi, _mm_mul_ps(lo, SplatFloat(s)));
    hi = newHi;
    lo = newLo;
}

// The same rotation, with the cosine and sine read from the table at each use.
static __forceinline void RotateTablePair(__m128& lo, __m128& hi, const float& c, const float& s)
{
    __m128 newHi = _mm_mul_ps(SplatFloat(c), hi);
    const __m128 loSine = _mm_mul_ps(SplatFloat(s), lo);
    __m128 newLo = _mm_mul_ps(SplatFloat(s), hi);
    const __m128 loCosine = _mm_mul_ps(SplatFloat(c), lo);
    newHi = _mm_sub_ps(newHi, loSine);
    newLo = _mm_add_ps(newLo, loCosine);
    hi = newHi;
    lo = newLo;
}

// Rotates the spherical-harmonics coefficients v (n bands of four-component vectors) by angle around the z axis.
// @ 0x00783410
void RotateSHAroundZ(float angle, int n, float* v)
{
    if (n < 2)
        return;
    __m128* __restrict band = reinterpret_cast<__m128*>(v) + 1;
    __m128& first = band[0];
    __m128& last = band[2];
    const float cosine = cosf(angle);
    const float sine = sinf(angle);
    RotatePair(first, last, cosine, sine);
    if (n < 3)
        return;

    float table[256];   // cosine and sine of 1, 2, 3.. times the angle
    table[0] = cosine;
    table[1] = sine;
    int next = 2;
    for (int i = 2; i < n; ++i) {
        table[next] = table[next - 2] * cosine - table[next - 1] * sine;
        table[next + 1] = table[next - 2] * sine + table[next - 1] * cosine;
        band += 2 * i - 1;
        next += 2;
        for (int k = 0; k < i; ++k) {
            const float* const multiple = &table[2 * (i - k - 1)];
            __m128& hi = band[2 * i - k];
            __m128& lo = band[k];
            RotateTablePair(lo, hi, multiple[0], multiple[1]);
        }
    }
}
