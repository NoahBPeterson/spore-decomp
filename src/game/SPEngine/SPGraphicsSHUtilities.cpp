// src/game/SPEngine/SPGraphicsSHUtilities.cpp -- migrated from slice(s) s00795ec0, s00794e80, s00794610, s007864c0, s00785500, s00784560, s00784420, s00783590 by tools/migrate/rewrite.py
// Object file: SPEngine/SPGraphicsSHUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cImageData32.h"
#include "rw/math/vpu/Vector4.h"

// unnamed retail callees and globals (address in the comment)
extern float kSH_Y_00, kSH_Y_1x;
extern float kSH_Y_2_2, kSH_Y_2_1, kSH_Y_20, kSH_Y_21, kSH_Y_22;
extern float kSH_Y_3_3, kSH_Y_3_2, kSH_Y_3_1, kSH_Y_30, kSH_Y_31, kSH_Y_32, kSH_Y_33;
extern float kSH_Y_4_4, kSH_Y_4_3, kSH_Y_4_2, kSH_Y_4_1, kSH_Y_40, kSH_Y_41, kSH_Y_42, kSH_Y_43, kSH_Y_44;
extern float kPi; // 0x0153ae10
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
float EvalSHBasisScalar(float theta, unsigned m, float phi, float extra); // 0x00783130
static inline const float* shVec(const __m128* base, int idx) { return reinterpret_cast<const float*>(base + idx); }
static inline float* shVecMut(__m128* base, int idx) { return reinterpret_cast<float*>(base + idx); }
static inline void shAddDiagonal(__m128* po, const __m128* pa, const __m128* pb, int acc, int i, int j, float wt)
{
    __m128 v = _mm_mul_ps(_mm_set1_ps(wt), _mm_load_ps(shVec(pa, i)));
    v = _mm_mul_ps(v, _mm_load_ps(shVec(pb, j)));
    v = _mm_add_ps(v, _mm_load_ps(shVecMut(po, acc)));
    _mm_store_ps(shVecMut(po, acc), v);
}
static inline void shAddCross(__m128* po, const __m128* pa, const __m128* pb, int acc, int i, int j, float wt)
{
    __m128 v = _mm_mul_ps(_mm_load_ps(shVec(pb, i)), _mm_load_ps(shVec(pa, j)));
    v = _mm_add_ps(v, _mm_mul_ps(_mm_load_ps(shVec(pa, i)), _mm_load_ps(shVec(pb, j))));
    v = _mm_mul_ps(v, _mm_set1_ps(wt));
    v = _mm_add_ps(v, _mm_load_ps(shVecMut(po, acc)));
    _mm_store_ps(shVecMut(po, acc), v);
}

void BuildGroundBounceConsts(float* out); // 0x00783380
void SP_MirrorSHInZ(int n, float* data);
void SP_ApplyDiffuseReflection(int n, const float* lit, const float* diff, float* out);

extern float k05c;  // 0x0163405c
extern float k064;  // 0x01634064
extern float k074;  // 0x01634074
extern float k078;  // 0x01634078
extern float k07c;  // 0x0163407c
extern float k09c;  // 0x0163409c
extern float k0a8;  // 0x016340a8
extern float k0b0;  // 0x016340b0
extern float k0cc;  // 0x016340cc
extern float k0d4;  // 0x016340d4
extern float k0dc;  // 0x016340dc
extern float k0e4;  // 0x016340e4
extern float k0e8;  // 0x016340e8
extern float k0ec;  // 0x016340ec
extern float k0f8;  // 0x016340f8
extern float k0fc;  // 0x016340fc
extern float k104;  // 0x01634104
extern float k10c;  // 0x0163410c
extern float k130;  // 0x01634130
extern float k134;  // 0x01634134
extern float k150;  // 0x01634150
extern float k168;  // 0x01634168
extern float k1b0;  // 0x016341b0
extern float k1dc;  // 0x016341dc
extern float k1e0;  // 0x016341e0
static inline double S(double v) { return sqrt(v); }

// ---- items of slice s007864c0 begin
#include "cSPMatrix3.h"
#include "cSPVector3.h"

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
__forceinline Vector4 operator+(const Vector4& a, const Vector4& b) { Vector4 r; r.mV = _mm_add_ps(a.mV, b.mV); return r; }
__forceinline Vector4& operator+=(Vector4& a, const Vector4& b) { a.mV = _mm_add_ps(b.mV, a.mV); return a; }
}
}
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

struct CubeFaceDesc { int xOff, yOff; int uSignX, uSignY; int vSignX, vSignY; };
struct CubeAxisMap { unsigned char uAxis, vAxis, wAxis, pad; };
struct SphereLight { float color[4]; float pos[3]; float radius; };

extern const float kSphereBand0;  // 0x016340e0
extern const float kSphereBand2;  // 0x016341d8
extern const float kSphereBand1;  // 0x01634068
extern const float kSphereBand3;  // 0x01634108
extern const float kAtmosZH0;     // 0x0140ebdc
extern const float kAtmosZH1;     // 0x0140ebd8
extern const float kAtmosZH2;     // 0x0140ebd4
extern const float kAtmosZH3;     // 0x0140ebd0
extern const float kAtmosZH4;     // 0x0140ebcc
extern const float kAtmosZH5;     // 0x0140ebc8
extern const float kAtmosZH6;     // 0x0140ebc4
extern const CubeFaceDesc kCubeFaces[6]; // 0x0140eae8
extern const CubeAxisMap kCubeAxes[3];   // 0x0140eac4
const float* CalcHGPhaseZH(float a, const float* src, int order, float* dst);
const float* CalcHGPhaseZHAdd(float a, const float* src, int order, float* dst);
struct ZHDesc { signed char i, j, k; char pad; float w; };
extern const ZHDesc kZHBasisTriples3[];                         // 0x0153a330, the same table as kBasisTriples3
extern const ZHDesc kZHBasisTriples4[];                         // 0x0153a400
extern const ZHDesc kZHBasisTriples5[];                         // 0x0153a670

extern float kSH_Y_00;        // 0x01634100
extern float kSH_Y_1;         // 0x0163414c  (shared by the three l=1 terms)
extern float kSH_Y_2_2;       // 0x016340a4
extern float kSH_Y_2_1;       // 0x01634088
extern float kSH_Y_20;        // 0x01634058
extern float kSH_Y_21;        // 0x01634138
extern float kSH_Y_22;        // 0x0163406c
extern float kSH_Y_3_3;       // 0x01634050
extern float kSH_Y_3_2;       // 0x016340c4
extern float kSH_Y_3_1;       // 0x016340f4
extern float kSH_Y_30;        // 0x01634118
extern float kSH_Y_31;        // 0x01634060
extern float kSH_Y_32;        // 0x0163416c
extern float kSH_Y_33;        // 0x016340f0
extern float kSH_Y_4_4;       // 0x0163408c
extern float kSH_Y_4_3;       // 0x01634128
extern float kSH_Y_4_2;       // 0x016341e4
extern float kSH_Y_4_1;       // 0x01634070
extern float kSH_Y_40;        // 0x0163400c
extern float kSH_Y_41;        // 0x016340b8
extern float kSH_Y_42;        // 0x016341f0
extern float kSH_Y_43;        // 0x0163412c
extern float kSH_Y_44;        // 0x01634110
static inline const float* zhVec(const __m128* base, int idx)
{
    return reinterpret_cast<const float*>(base + idx);
}
static inline float* zhVecOut(__m128* base, int idx)
{
    return reinterpret_cast<float*>(base + idx);
}
static inline int zhBandIndex(signed char tri)
{
    float f = (float)sqrt((double)tri);
    int n = (int)f;
    if (f < (float)n)
        --n;
    return n;
}
static inline void zhAddDiagonal(__m128* out, const float* a, const __m128* basis,
                                 int acc, int idx, float w)
{
    __m128 v = _mm_mul_ps(_mm_set1_ps(a[idx] * w), _mm_load_ps(zhVec(basis, idx)));
    _mm_store_ps(zhVecOut(out, acc), _mm_add_ps(v, _mm_load_ps(zhVecOut(out, acc))));
}
static inline void zhAddCross(__m128* out, const float* a, const __m128* basis,
                              int acc, int x, int y, float w)
{
    __m128 v = _mm_mul_ps(_mm_set1_ps(a[y]), _mm_load_ps(zhVec(basis, x)));
    v = _mm_add_ps(v, _mm_mul_ps(_mm_set1_ps(a[x]), _mm_load_ps(zhVec(basis, y))));
    v = _mm_mul_ps(v, _mm_set1_ps(w));
    _mm_store_ps(zhVecOut(out, acc), _mm_add_ps(v, _mm_load_ps(zhVecOut(out, acc))));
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

// @ 0x00783590
void ApplyNormalizationConstants(int order, float* v)
{
#define MUL4(c, o) do { float a=v[(o)+1], b=v[(o)+2], d=v[(o)+3]; v[(o)]=(c)*v[(o)]; v[(o)+1]=(c)*a; v[(o)+2]=(c)*b; v[(o)+3]=(c)*d; } while(0)
    MUL4(kSH_Y_00, 0);
    if (1 < order) {
        MUL4(kSH_Y_1x, 4);
        float y1 = kSH_Y_1x;
        v[8] = y1 * v[8]; v[9] = y1 * v[9]; v[0xa] = y1 * v[0xa]; v[0xb] = y1 * v[0xb];
        v[0xc] = y1 * v[0xc]; v[0xd] = y1 * v[0xd]; v[0xe] = y1 * v[0xe]; v[0xf] = y1 * v[0xf];
        if (2 < order) {
            MUL4(kSH_Y_2_2, 0x10);
            MUL4(kSH_Y_2_1, 0x14);
            MUL4(kSH_Y_20, 0x18);
            MUL4(kSH_Y_21, 0x1c);
            MUL4(kSH_Y_22, 0x20);
            if (3 < order) {
                MUL4(kSH_Y_3_3, 0x24);
                MUL4(kSH_Y_3_2, 0x28);
                MUL4(kSH_Y_3_1, 0x2c);
                MUL4(kSH_Y_30, 0x30);
                MUL4(kSH_Y_31, 0x34);
                MUL4(kSH_Y_32, 0x38);
                MUL4(kSH_Y_33, 0x3c);
                if (4 < order) {
                    MUL4(kSH_Y_4_4, 0x40);
                    MUL4(kSH_Y_4_3, 0x44);
                    MUL4(kSH_Y_4_2, 0x48);
                    MUL4(kSH_Y_4_1, 0x4c);
                    MUL4(kSH_Y_40, 0x50);
                    MUL4(kSH_Y_41, 0x54);
                    MUL4(kSH_Y_42, 0x58);
                    MUL4(kSH_Y_43, 0x5c);
                    MUL4(kSH_Y_44, 0x60);
                }
            }
        }
    }
#undef MUL4
}

// @ 0x00783830
void RemoveNormalizationConstants(int order, float* v)
{
#define MUL4(c, o) do { float a=1.0f/(c); v[(o)]=a*v[(o)]; v[(o)+1]=a*v[(o)+1]; v[(o)+2]=a*v[(o)+2]; v[(o)+3]=a*v[(o)+3]; } while(0)
    MUL4(kSH_Y_00, 0);
    if (1 < order) {
        float a = 1.0f / kSH_Y_1x;
        v[4] = a * v[4]; v[5] = a * v[5]; v[6] = a * v[6]; v[7] = a * v[7];
        v[8] = a * v[8]; v[9] = a * v[9]; v[0xa] = a * v[0xa]; v[0xb] = a * v[0xb];
        v[0xc] = a * v[0xc]; v[0xd] = a * v[0xd]; v[0xe] = a * v[0xe]; v[0xf] = a * v[0xf];
        if (2 < order) {
            MUL4(kSH_Y_2_2, 0x10);
            MUL4(kSH_Y_2_1, 0x14);
            MUL4(kSH_Y_20, 0x18);
            MUL4(kSH_Y_21, 0x1c);
            MUL4(kSH_Y_22, 0x20);
            if (3 < order) {
                MUL4(kSH_Y_3_3, 0x24);
                MUL4(kSH_Y_3_2, 0x28);
                MUL4(kSH_Y_3_1, 0x2c);
                MUL4(kSH_Y_30, 0x30);
                MUL4(kSH_Y_31, 0x34);
                MUL4(kSH_Y_32, 0x38);
                MUL4(kSH_Y_33, 0x3c);
                if (4 < order) {
                    MUL4(kSH_Y_4_4, 0x40);
                    MUL4(kSH_Y_4_3, 0x44);
                    MUL4(kSH_Y_4_2, 0x48);
                    MUL4(kSH_Y_4_1, 0x4c);
                    MUL4(kSH_Y_40, 0x50);
                    MUL4(kSH_Y_41, 0x54);
                    MUL4(kSH_Y_42, 0x58);
                    MUL4(kSH_Y_43, 0x5c);
                    MUL4(kSH_Y_44, 0x60);
                }
            }
        }
    }
#undef MUL4
}

// @ 0x00783b20
float* ApplyDiffuseReflection(int order, const float* lit, const float* diff, float* out)
{
    // The original works four lanes at a time: every band factor is a packed
    // (lit * bandConstant + diff) vector, and bands 3 and 5 just scale by diff.
    float* p = out;
    float* end = out;
    _mm_store_ps(p, _mm_mul_ps(_mm_add_ps(_mm_load_ps(lit), _mm_load_ps(diff)), _mm_load_ps(p)));
    if (order < 2)
        return end;
    __m128 m = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(0.6666667f), _mm_load_ps(lit)), _mm_load_ps(diff));
    for (int i = 0; i < 3; ++i) {
        p += 4;
        _mm_store_ps(p, _mm_mul_ps(_mm_load_ps(p), m));
    }
    if (order < 3)
        return end;
    m = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(0.25f), _mm_load_ps(lit)), _mm_load_ps(diff));
    for (int i = 0; i < 5; ++i) {
        p += 4;
        _mm_store_ps(p, _mm_mul_ps(_mm_load_ps(p), m));
    }
    if (order < 4)
        return end;
    for (int i = 0; i < 7; ++i) {
        p += 4;
        _mm_store_ps(p, _mm_mul_ps(_mm_load_ps(p), _mm_load_ps(diff)));
    }
    if (order < 5)
        return end;
    m = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-0.041666668f), _mm_load_ps(lit)), _mm_load_ps(diff));
    for (int i = 0; i < 9; ++i) {
        p += 4;
        _mm_store_ps(p, _mm_mul_ps(_mm_load_ps(p), m));
    }
    int n = order * order;
    if (order < 6 || n <= 0x19)
        return end;
    p = out + 100;
    for (int k = n - 0x19; k != 0; --k) {
        _mm_store_ps(p, _mm_mul_ps(_mm_load_ps(p), _mm_load_ps(diff)));
        p += 4;
    }
    return p;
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
    const __m128* pa = static_cast<const __m128*>(a);
    const __m128* pb = static_cast<const __m128*>(b);
    __m128* po = static_cast<__m128*>(out);
    memset(po, 0, count * sizeof(__m128));
    for (const SHTriple* t = triples; t->i >= 0; ++t) {
        if (t->i == t->j) {
            shAddDiagonal(po, pa, pb, t->k, t->i, t->j, t->w);
            if (t->j == t->k)
                continue;
            shAddCross(po, pa, pb, t->i, t->j, t->k, t->w);
        } else if (t->j == t->k) {
            shAddDiagonal(po, pa, pb, t->i, t->j, t->j, t->w);
            shAddCross(po, pa, pb, t->j, t->i, t->k, t->w);
        } else {
            shAddCross(po, pa, pb, t->i, t->j, t->k, t->w);
            shAddCross(po, pa, pb, t->j, t->i, t->k, t->w);
            shAddCross(po, pa, pb, t->k, t->j, t->i, t->w);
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

// @ 0x00783fb0
void FindSHCoeffsFromHemiEnvMap(const SP::cImageDataRaw* env, int order, float* out)
{
    const int w = env->mWidth;
    const int h = env->mHeight;
    const unsigned char* row = env->mData;
    const float wf = (float)w;
    const float hf = (float)h;
    const float scale = (kPi * 2.0f) / wf;
    const float scale2 = scale * scale;
    for (int y = 0; y < h; ++y) {
        const float ny = (float)(1.0 - 2.0 * ((double)y + 0.5) / hf);
        const float ny2 = ny * ny;
        for (int x = 0; x < w; ++x) {
            const unsigned char* tex = row + x * 4;
            const float nx = (float)(2.0 * ((double)x + 0.5) / wf - 1.0);
            const float r2 = nx * nx + ny2;
            if (r2 > 1.0f)
                continue;
            const float pr = sqrtf(r2) * kPi;
            const float ang = atan2f(ny, nx);
            const float sp = sinf(pr);
            const float q = sp / pr;
            const float sinc = q * scale2;
            const float phi = atan2f(-cosf(pr), cosf(ang) * sp);
            const float acosv = acosf(sinf(ang) * sp);
            const float ch0 = (float)tex[0] * (1.0f / 255.0f);
            const float ch1 = (float)tex[1] * (1.0f / 255.0f);
            const float ch2 = (float)tex[2] * (1.0f / 255.0f);
            const float ch3 = (float)tex[3] * (1.0f / 255.0f);
            int l = 0;
            float* o = out;
            for (int m = 0; m < order; ++m) {
                if ((float)m >= (float)(l + 1) * (float)(l + 1))
                    ++l;
                union { int i; float f; } tb;   // the original passes l's bit pattern as a float
                tb.i = l;
                float g = EvalSHBasisScalar(tb.f, (unsigned)(m - l * (l + 1)), acosv, phi) * sinc;
                o[0] += ch2 * g;
                o[1] += ch1 * g;
                o[2] += ch0 * g;
                o[3] += ch3 * g;
                o += 4;
            }
        }
        row += w * 4;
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
void SP_AddGroundBounce(int order, float* sh, const float* lit, const float* diff)
{
    int n = order * order;
    float consts[7];
    float basis[103];
    float work[100];

    BuildGroundBounceConsts(consts);
    memset(work, 0, n * 16);

    for (int i = 0; i < order; ++i) {
        int idx = (i + 1) * i;
        _mm_store_ps(work + idx * 4, _mm_set1_ps(consts[i]));
    }

    switch (order) {
    case 3: SP_MultiplySH(9, sh, work, basis, kBasisTriples3); break;
    case 4: SP_MultiplySH(0x10, sh, work, basis, kBasisTriples4); break;
    case 5: SP_MultiplySH(0x19, sh, work, basis, kBasisTriples5); break;
    }

    if (0 < n) {
        float* dst = sh;
        float* src = basis;
        for (int i = n * 4; i != 0; --i)
            *dst++ = *src++;
    }

    SP_MirrorSHInZ(order, sh);
    SP_ApplyDiffuseReflection(order, lit, diff, sh);

    if (0 < n) {
        float* d = sh;
        float* s = basis;
        for (int i = n; i != 0; --i) {
            _mm_store_ps(d, _mm_add_ps(_mm_load_ps(s), _mm_load_ps(d)));
            d += 4;
            s += 4;
        }
    }
}

// @ 0x00784560
void SHEvalBands(const float* dir, int bands, const __m128* c, __m128* out)
{
  float A[16];
  float B[16];
  float x, y, z;
  __m128 cv;
  int oi;
  out[0] = c[0];
  if (1 < bands) {
    y = dir[1];
    z = dir[2];
    x = dir[0];
    cv = c[1];
    out[1] = _mm_mul_ps(_mm_set1_ps(y), cv);
    out[2] = _mm_mul_ps(_mm_set1_ps(z), cv);
    out[3] = _mm_mul_ps(_mm_set1_ps(x), cv);
    if (2 < bands) {
      A[0] = ((x * y) * 2.0f) * k104;
      A[1] = ((z * y) * 2.0f) * k104;
      A[2] = z * z - (y * y + x * x) * k0dc;
      oi = 4;
      A[3] = ((x * z) * 2.0f) * k104;
      A[4] = (x * x - y * y) * k104;
      cv = c[2];
      for (int i = 0; i < 5; i++)
        out[oi + i] = _mm_mul_ps(_mm_set1_ps(A[i]), cv);
      if (3 < bands) {
        B[0] = (A[4] * y + A[0] * x) * k078;
        B[1] = ((A[1] * x + A[3] * y) + A[0] * z) * k0cc;
        B[2] = ((k1e0 * A[1]) * z -
                      (A[0] * x - A[4] * y) * k1b0) +
                      (k150 * A[2]) * y;
        B[3] = A[2] * z -
                      (A[1] * y + A[3] * x) * k0b0;
        B[4] = ((k150 * A[2]) * x -
                      (A[0] * y + A[4] * x) * k1b0) +
                      (k1e0 * A[3]) * z;
        B[5] = ((A[3] * x - A[1] * y) + A[4] * z) * k0cc;
        B[6] = (A[4] * x - A[0] * y) * k078;
        oi = 9;
        cv = c[3];
        for (int i = 0; i < 7; i++)
          out[oi + i] = _mm_mul_ps(_mm_set1_ps(B[i]), cv);
        if (4 < bands) {
          A[0] = (B[6] * y + B[0] * x) * k0fc;
          A[1] = (B[5] * y + B[1] * x) * k09c +
                         (k1dc * B[0]) * z;
          A[2] = ((B[2] * x + B[4] * y) * k0d4 -
                         (B[0] * x - B[6] * y) * k130) +
                         (k104 * B[1]) * z;
          A[3] = ((k0e8 * B[2]) * z -
                         (B[1] * x - B[5] * y) * k074) +
                         (k0ec * B[3]) * y;
          A[4] = B[3] * z -
                         (B[2] * y + B[4] * x) * k0f8;
          A[5] = ((k0ec * B[3]) * x -
                         (B[1] * y + B[5] * x) * k074) +
                         (k0e8 * B[4]) * z;
          oi = 16;
          A[6] = ((B[4] * x - B[2] * y) * k0d4 -
                         (B[0] * y + B[6] * x) * k130) +
                         (k104 * B[5]) * z;
          A[7] = (B[5] * x - B[1] * y) * k09c +
                         (k1dc * B[6]) * z;
          cv = c[4];
          A[8] = (B[6] * x - B[0] * y) * k0fc;
          for (int i = 0; i < 9; i++)
            out[oi + i] = _mm_mul_ps(_mm_set1_ps(A[i]), cv);
          if (5 < bands) {
            oi = 25;
            B[0] = (A[8] * y + A[0] * x) * sqrt(9.0/10.0);
            B[1] = (z * A[0]) * sqrt(9.0/25.0) +
                          (A[7] * y + A[1] * x) * k134;
            B[2] = (A[1] * z) * sqrt(16.0/25.0) +
                          ((A[6] * y + A[2] * x) * k10c -
                          (A[0] * x - A[8] * y) * k168);
            B[3] = (A[2] * z) * sqrt(21.0/25.0) +
                          ((A[5] * y + A[3] * x) * k0e4 -
                          (A[1] * x - A[7] * y) * k0a8);
            B[4] = (A[3] * z) * sqrt(24.0/25.0) +
                          ((A[4] * k064) * y -
                          (A[2] * x - A[6] * y) * k05c);
            B[5] = A[4] * z -
                          (A[3] * y + A[5] * x) * sqrt(2.0/5.0);
            B[6] = (A[5] * z) * sqrt(24.0/25.0) +
                          ((A[4] * k064) * x -
                          (A[2] * y + A[6] * x) * k05c);
            B[7] = (A[6] * z) * sqrt(21.0/25.0) +
                          ((A[5] * x - A[3] * y) * k0e4 -
                          (A[1] * y + A[7] * x) * k0a8);
            B[8] = (A[7] * z) * sqrt(16.0/25.0) +
                          ((A[6] * x - A[2] * y) * k10c -
                          (A[0] * y + A[8] * x) * k168);
            cv = c[5];
            B[9] = (A[8] * z) * sqrt(9.0/25.0) +
                          (A[7] * x - A[1] * y) * k134;
            B[10] = (A[8] * x - A[0] * y) * sqrt(9.0/10.0);
            for (int i = 0; i < 11; i++)
              out[oi + i] = _mm_mul_ps(_mm_set1_ps(B[i]), cv);
            if (bands < 7) {
              return;
            }
            oi = 36;
            A[0] = (B[0] * x + B[10] * y) * sqrt(11.0/12.0);
            A[1] = (B[0] * z) * sqrt(11.0/36.0) +
                           (B[9] * y + B[1] * x) * sqrt(55.0/72.0);
            A[2] = ((B[1] * k0cc) * z +
                           (B[8] * y + B[2] * x) * k0ec) -
                           (B[0] * x - B[10] * y) * sqrt(1.0/72.0);
            A[3] = (B[2] * k104) * z +
                           ((B[3] * x + B[7] * y) * sqrt(1.0/2.0) -
                           (B[1] * x - B[9] * y) * sqrt(1.0/24.0));
            A[4] = (B[3] * k1e0) * z +
                           ((B[6] * y + B[4] * x) * sqrt(7.0/18.0) -
                           (B[2] * x - B[8] * y) * k07c);
            A[5] = y * (B[5] * sqrt(7.0/12.0)) +
                           ((B[4] * z) * sqrt(35.0/36.0) -
                           (B[3] * x - B[7] * y) * sqrt(5.0/36.0));
            A[6] = B[5] * z -
                           (B[4] * y + B[6] * x) * sqrt(5.0/12.0);
            A[7] = (B[6] * z) * sqrt(35.0/36.0) +
                           (x * (B[5] * sqrt(7.0/12.0)) -
                           (B[3] * y + B[7] * x) * sqrt(5.0/36.0));
            cv = c[6];
            A[8] = (B[7] * k1e0) * z +
                           ((B[6] * x - B[4] * y) * sqrt(7.0/18.0) -
                           (B[2] * y + B[8] * x) * k07c);
            A[9] = (B[8] * k104) * z +
                           ((B[7] * x - B[3] * y) * sqrt(1.0/2.0) -
                           (B[1] * y + B[9] * x) * sqrt(1.0/24.0));
            A[10] =
                 ((B[9] * k0cc) * z +
                 (B[8] * x - B[2] * y) * k0ec) -
                 (B[0] * y + B[10] * x) * sqrt(1.0/72.0);
            A[0xb] =
                 (B[10] * z) * sqrt(11.0/36.0) +
                 (B[9] * x - B[1] * y) * sqrt(55.0/72.0);
            A[0xc] = (B[10] * x - B[0] * y) * sqrt(11.0/12.0);
            for (int i = 0; i < 13; i++)
              out[oi + i] = _mm_mul_ps(_mm_set1_ps(A[i]), cv);
            if (7 < bands) {
              oi = 49;
              B[0] = (A[0] * x + A[0xc] * y) * sqrt(13.0/14.0);
              B[1] = (A[0] * z) * sqrt(13.0/49.0) +
                            (A[1] * x + A[0xb] * y) * sqrt(39.0/49.0);
              B[2] = (A[1] * z) * sqrt(24.0/49.0) +
                            ((A[2] * x + A[10] * y) * sqrt(33.0/49.0) -
                            (A[0] * x - A[0xc] * y) * sqrt(1.0/98.0));
              B[3] = (A[2] * z) * sqrt(33.0/49.0) +
                            ((A[3] * x + A[9] * y) * sqrt(55.0/98.0) -
                            (A[1] * x - A[0xb] * y) * sqrt(3.0/98.0));
              B[4] = (A[3] * z) * sqrt(40.0/49.0) +
                            ((A[4] * x + A[8] * y) * sqrt(45.0/98.0) -
                            (A[2] * x - A[10] * y) * sqrt(3.0/49.0));
              B[5] = (A[4] * z) * sqrt(45.0/49.0) +
                            ((A[7] * y + A[5] * x) * sqrt(18.0/49.0) -
                            (A[3] * x - A[9] * y) * sqrt(5.0/49.0));
              B[6] = y * (A[6] * sqrt(4.0/7.0)) +
                            ((A[5] * z) * sqrt(48.0/49.0) -
                            (A[4] * x - A[8] * y) * sqrt(15.0/98.0));
              B[7] = A[6] * z -
                            (A[5] * y + A[7] * x) * sqrt(3.0/7.0);
              B[8] = (A[7] * z) * sqrt(48.0/49.0) +
                            (x * (A[6] * sqrt(4.0/7.0)) -
                            (A[4] * y + A[8] * x) * sqrt(15.0/98.0));
              B[9] = (z * A[8]) * sqrt(45.0/49.0) +
                            ((A[7] * x - A[5] * y) * sqrt(18.0/49.0) -
                            (A[3] * y + A[9] * x) * sqrt(5.0/49.0));
              B[10] = (A[9] * z) * sqrt(40.0/49.0) +
                             ((A[8] * x - A[4] * y) * sqrt(45.0/98.0) -
                             (A[2] * y + A[10] * x) * sqrt(3.0/49.0));
              cv = c[7];
              B[0xb] =
                   (z * A[10]) * sqrt(33.0/49.0) +
                   ((A[9] * x - A[3] * y) * sqrt(55.0/98.0) -
                   (A[1] * y + A[0xb] * x) * sqrt(3.0/98.0));
              B[0xc] =
                   (A[0xb] * z) * sqrt(24.0/49.0) +
                   ((A[10] * x - A[2] * y) * sqrt(33.0/49.0) -
                   (A[0] * y + A[0xc] * x) * sqrt(1.0/98.0));
              B[0xd] =
                   (A[0xc] * z) * sqrt(13.0/49.0) +
                   (A[0xb] * x - A[1] * y) * sqrt(39.0/49.0);
              B[0xe] = (A[0xc] * x - A[0] * y) * sqrt(13.0/14.0);
              for (int i = 0; i < 15; i++)
 out[oi + i] = _mm_mul_ps(_mm_set1_ps(B[i]), cv);
              return;
            }
          }
        }
      }
    }
  }

}

// @ 0x00785500
float* SP_RotateZHToSHAdd(float* P, int order, float* in, float* out)
{
    out[0] += in[0];
    out[1] += in[1];
    out[2] += in[2];
    out[3] += in[3];
    if (order < 2) return out;

    const float b = P[1];
    const float c = P[2];
    const float a = P[0];

    // band 1
    {
        const float w[3] = { b, c, a };
        for (int i = 0; i < 3; ++i) {
            out[4 + i * 4 + 0] += w[i] * in[4];
            out[4 + i * 4 + 1] += w[i] * in[5];
            out[4 + i * 4 + 2] += w[i] * in[6];
            out[4 + i * 4 + 3] += w[i] * in[7];
        }
    }
    if (order < 3) return out + 4;

    // band 2
    float t[5];
    t[0] = ((a * b) * 2.0f) * k104;
    t[1] = ((c * b) * 2.0f) * k104;
    t[2] = c * c - (b * b + a * a) * k0dc;
    t[3] = ((a * c) * 2.0f) * k104;
    t[4] = (a * a - b * b) * k104;
    {
        float* o = out + 0x10;
        for (int i = 0; i < 5; ++i, o += 4) {
            const float v = t[i];
            o[0] += v * in[8];
            o[1] += v * in[9];
            o[2] += v * in[10];
            o[3] += v * in[11];
        }
    }
    if (order < 4) return out + 16;

    // band 3
    float s[7];
    s[0] = (t[4] * b + t[0] * a) * k078;
    s[1] = ((t[1] * a + t[3] * b) + t[0] * c) * k0cc;
    s[2] = ((k1e0 * t[1]) * c - (t[0] * a - t[4] * b) * k1b0) + (k150 * t[2]) * b;
    s[3] = t[2] * c - (t[1] * b + t[3] * a) * k0b0;
    s[4] = ((k150 * t[2]) * a - (t[0] * b + t[4] * a) * k1b0) + (k1e0 * t[3]) * c;
    s[5] = ((t[3] * a - t[1] * b) + t[4] * c) * k0cc;
    s[6] = (t[4] * a - t[0] * b) * k078;
    {
        float* o = out + 0x24;
        for (int i = 0; i < 7; ++i, o += 4) {
            const float v = s[i];
            o[0] = v * in[12];
            o[1] = v * in[13];
            o[2] = v * in[14];
            o[3] = v * in[15];
        }
    }
    if (order < 5) return out + 36;

    // band 4
    float q[9];
    q[0] = (s[6] * b + s[0] * a) * k0fc;
    q[1] = (s[5] * b + s[1] * a) * k09c + (k1dc * s[0]) * c;
    q[2] = ((s[2] * a + s[4] * b) * k0d4 - (s[0] * a - s[6] * b) * k130) + (k104 * s[1]) * c;
    q[3] = ((k0e8 * s[2]) * c - (s[1] * a - s[5] * b) * k074) + (k0ec * s[3]) * b;
    q[4] = s[3] * c - (s[2] * b + s[4] * a) * k0f8;
    q[5] = ((k0ec * s[3]) * a - (s[1] * b + s[5] * a) * k074) + (k0e8 * s[4]) * c;
    q[6] = ((s[4] * a - s[2] * b) * k0d4 - (s[0] * b + s[6] * a) * k130) + (k104 * s[5]) * c;
    q[7] = (s[5] * a - s[1] * b) * k09c + (k1dc * s[6]) * c;
    q[8] = (s[6] * a - s[0] * b) * k0fc;
    {
        float* o = out + 0x40;
        for (int i = 0; i < 9; ++i, o += 4) {
            const float v = q[i];
            o[0] = v * in[16];
            o[1] = v * in[17];
            o[2] = v * in[18];
            o[3] = v * in[19];
        }
    }
    if (order < 6) return out + 64;

    // band 5
    float r[11];
    r[0] = (q[8] * b + q[0] * a) * S(0.9);
    r[1] = (c * q[0]) * S(0.36) + (q[7] * b + q[1] * a) * k134;
    r[2] = (q[1] * c) * S(0.64) + ((q[6] * b + q[2] * a) * k10c - (q[0] * a - q[8] * b) * k168);
    r[3] = (q[2] * c) * S(0.84) + ((q[5] * b + q[3] * a) * k0e4 - (q[1] * a - q[7] * b) * k0a8);
    r[4] = (q[3] * c) * S(0.96) + ((q[4] * k064) * b - (q[2] * a - q[6] * b) * k05c);
    r[5] = q[4] * c - (q[3] * b + q[5] * a) * S(0.4);
    r[6] = (q[5] * c) * S(0.96) + ((q[4] * k064) * a - (q[2] * b + q[6] * a) * k05c);
    r[7] = (q[6] * c) * S(0.84) + ((q[5] * a - q[3] * b) * k0e4 - (q[1] * b + q[7] * a) * k0a8);
    r[8] = (q[7] * c) * S(0.64) + ((q[6] * a - q[2] * b) * k10c - (q[0] * b + q[8] * a) * k168);
    r[9] = (q[8] * c) * S(0.36) + (q[7] * a - q[1] * b) * k134;
    r[10] = (q[8] * a - q[0] * b) * S(0.9);
    {
        float* o = out + 0x64;
        for (int i = 0; i < 11; ++i, o += 4) {
            const float v = r[i];
            o[0] = v * in[20];
            o[1] = v * in[21];
            o[2] = v * in[22];
            o[3] = v * in[23];
        }
    }
    if (order < 7) return out + 100;

    // band 6
    float u[13];
    u[0] = (r[0] * a + r[10] * b) * S(0.9166666666666666);
    u[1] = (r[0] * c) * S(0.3055555555555556) + (r[9] * b + r[1] * a) * S(0.7638888888888888);
    u[2] = ((r[1] * k0cc) * c + (r[8] * b + r[2] * a) * k0ec) - (r[0] * a - r[10] * b) * S(0.013888888888888888);
    u[3] = (r[2] * k104) * c + ((r[3] * a + r[7] * b) * S(0.5) - (r[1] * a - r[9] * b) * S(0.041666666666666664));
    u[4] = (r[3] * k1e0) * c + ((r[6] * b + r[4] * a) * S(0.3888888888888889) - (r[2] * a - r[8] * b) * k07c);
    u[5] = b * (r[5] * S(0.5833333333333334)) + ((r[4] * c) * S(0.9722222222222222) - (r[3] * a - r[7] * b) * S(0.1388888888888889));
    u[6] = r[5] * c - (r[4] * b + r[6] * a) * S(0.4166666666666667);
    u[7] = (r[6] * c) * S(0.9722222222222222) + (a * (r[5] * S(0.5833333333333334)) - (r[3] * b + r[7] * a) * S(0.1388888888888889));
    u[8] = (r[7] * k1e0) * c + ((r[6] * a - r[4] * b) * S(0.3888888888888889) - (r[2] * b + r[8] * a) * k07c);
    u[9] = (r[8] * k104) * c + ((r[7] * a - r[3] * b) * S(0.5) - (r[1] * b + r[9] * a) * S(0.041666666666666664));
    u[10] = ((r[9] * k0cc) * c + (r[8] * a - r[2] * b) * k0ec) - (r[0] * b + r[10] * a) * S(0.013888888888888888);
    u[11] = (r[10] * c) * S(0.3055555555555556) + (r[9] * a - r[1] * b) * S(0.7638888888888888);
    u[12] = (r[10] * a - r[0] * b) * S(0.9166666666666666);
    {
        float* o = out + 0x90;
        for (int i = 0; i < 13; ++i, o += 4) {
            const float v = u[i];
            o[0] = v * in[24];
            o[1] = v * in[25];
            o[2] = v * in[26];
            o[3] = v * in[27];
        }
    }
    if (order < 8) return out + 144;

    // band 7
    float w[15];
    w[0] = (u[0] * a + u[12] * b) * S(0.9285714285714286);
    w[1] = (u[0] * c) * S(0.2653061224489796) + (u[1] * a + u[11] * b) * S(0.7959183673469388);
    w[2] = (u[1] * c) * S(0.4897959183673469) + ((u[2] * a + u[10] * b) * S(0.673469387755102) - (u[0] * a - u[12] * b) * S(0.01020408163265306));
    w[3] = (u[2] * c) * S(0.673469387755102) + ((u[3] * a + u[9] * b) * S(0.5612244897959183) - (u[1] * a - u[11] * b) * S(0.030612244897959183));
    w[4] = (u[3] * c) * S(0.8163265306122449) + ((u[4] * a + u[8] * b) * S(0.45918367346938777) - (u[2] * a - u[10] * b) * S(0.061224489795918366));
    w[5] = (u[4] * c) * S(0.9183673469387755) + ((u[7] * b + u[5] * a) * S(0.3673469387755102) - (u[3] * a - u[9] * b) * S(0.10204081632653061));
    w[6] = b * (u[6] * S(0.5714285714285714)) + ((u[5] * c) * S(0.9795918367346939) - (u[4] * a - u[8] * b) * S(0.15306122448979592));
    w[7] = u[6] * c - (u[5] * b + u[7] * a) * S(0.42857142857142855);
    w[8] = (u[7] * c) * S(0.9795918367346939) + (a * (u[6] * S(0.5714285714285714)) - (u[4] * b + u[8] * a) * S(0.15306122448979592));
    w[9] = (c * u[8]) * S(0.9183673469387755) + ((u[7] * a - u[5] * b) * S(0.3673469387755102) - (u[3] * b + u[9] * a) * S(0.10204081632653061));
    w[10] = (u[9] * c) * S(0.8163265306122449) + ((u[8] * a - u[4] * b) * S(0.45918367346938777) - (u[2] * b + u[10] * a) * S(0.061224489795918366));
    w[11] = (c * u[10]) * S(0.673469387755102) + ((u[9] * a - u[3] * b) * S(0.5612244897959183) - (u[1] * b + u[11] * a) * S(0.030612244897959183));
    w[12] = (u[11] * c) * S(0.4897959183673469) + ((u[10] * a - u[2] * b) * S(0.673469387755102) - (u[0] * b + u[12] * a) * S(0.01020408163265306));
    w[13] = (u[12] * c) * S(0.2653061224489796) + (u[11] * a - u[1] * b) * S(0.7959183673469388);
    w[14] = (u[12] * a - u[0] * b) * S(0.9285714285714286);
    {
        float* o = out + 0xc4;
        for (int i = 0; i < 15; ++i, o += 4) {
            const float v = w[i];
            o[0] = v * in[28];
            o[1] = v * in[29];
            o[2] = v * in[30];
            o[3] = v * in[31];
        }
    }
    return out + 256;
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
void SP_MultiplyZH(int count, const float* a, const void* b, void* out, const ZHDesc* triples)
{
    const __m128* pb = static_cast<const __m128*>(b);
    __m128* po = static_cast<__m128*>(out);
    memset(po, 0, count * sizeof(__m128));
    for (const ZHDesc* t = triples; t->i >= 0; ++t) {
        int i = zhBandIndex(t->i);
        int j = zhBandIndex(t->j);
        int k = zhBandIndex(t->k);
        if ((i + 1) * i != (int)t->i)
            continue;
        if ((j + 1) * j != (int)t->j)
            continue;
        if ((k + 1) * k != (int)t->k)
            continue;
        float w = t->w;
        if (i == j) {
            zhAddDiagonal(po, a, pb, k, i, w);
            if (i == k)
                continue;
            zhAddCross(po, a, pb, i, i, k, w);
        } else if (j == k) {
            zhAddDiagonal(po, a, pb, i, j, w);
            zhAddCross(po, a, pb, j, j, i, w);
        } else {
            zhAddCross(po, a, pb, i, j, k, w);
            zhAddCross(po, a, pb, j, i, k, w);
            zhAddCross(po, a, pb, k, j, i, w);
        }
    }
}

// @ 0x007948d0
void SP_AddColourSample(float* colour, int n, float* dir, float* dst)
{
    const __m128 c = _mm_load_ps(colour);
    const float x = dir[0];
    const float y = dir[1];
    const float z = dir[2];

    // l = 0
    _mm_store_ps(dst, _mm_add_ps(_mm_mul_ps(_mm_set1_ps(kSH_Y_00), c),
                                 _mm_load_ps(dst)));

    // l = 1: y, z, x
    shAcc(c, dst + 4,  kSH_Y_1, _mm_set1_ps(y));
    shAcc(c, dst + 8,  kSH_Y_1, _mm_set1_ps(z));
    shAcc(c, dst + 12, kSH_Y_1, _mm_set1_ps(x));

    const float xx = x * x;
    const float yy = y * y;
    const float zz = z * z;

    if (n < 3)
        return;

    const float xy = x * y;
    const float yz = y * z;

    // l = 2: xy, yz, 3z^2-1, xz, x^2-y^2
    shAcc(c, dst + 16, kSH_Y_2_2, _mm_set1_ps(xy));
    shAcc(c, dst + 20, kSH_Y_2_1, _mm_set1_ps(yz));
    shAcc(c, dst + 24, kSH_Y_20,  _mm_set1_ps(zz * 3.0f - 1.0f));
    const float xz = x * z;
    shAcc(c, dst + 28, kSH_Y_21,  _mm_set1_ps(xz));
    shAcc(c, dst + 32, kSH_Y_22,  _mm_set1_ps(xx - yy));

    if (n < 4)
        return;

    // l = 3: y(3x^2-y^2), xyz, y(5z^2-1), z(5z^2-3), x(5z^2-1),
    //        z(x^2-y^2), x(x^2-3y^2)
    shAcc2(c, dst + 36, kSH_Y_3_3, _mm_set1_ps(xx * 3.0f - yy), _mm_set1_ps(y));
    shAcc2(c, dst + 40, kSH_Y_3_2, _mm_set1_ps(xy), _mm_set1_ps(z));
    shAcc2(c, dst + 44, kSH_Y_3_1, _mm_set1_ps(zz * 5.0f - 1.0f), _mm_set1_ps(y));
    shAcc2(c, dst + 48, kSH_Y_30,  _mm_set1_ps(zz * 5.0f - 3.0f), _mm_set1_ps(z));
    shAcc2(c, dst + 52, kSH_Y_31,  _mm_set1_ps(zz * 5.0f - 1.0f), _mm_set1_ps(x));
    shAcc2(c, dst + 56, kSH_Y_32,  _mm_set1_ps(xx - yy),         _mm_set1_ps(z));
    shAcc2(c, dst + 60, kSH_Y_33,  _mm_set1_ps(xx - 3.0f * yy),  _mm_set1_ps(x));

    if (n < 5)
        return;

    // l = 4
    shAcc2(c, dst + 64, kSH_Y_4_4, _mm_set1_ps(xx - yy),             _mm_set1_ps(xy));
    shAcc2(c, dst + 68, kSH_Y_4_3, _mm_set1_ps(xx * 3.0f - yy),      _mm_set1_ps(yz));
    shAcc2(c, dst + 72, kSH_Y_4_2, _mm_set1_ps(zz * 7.0f - 1.0f),    _mm_set1_ps(xy));
    shAcc2(c, dst + 76, kSH_Y_4_1, _mm_set1_ps(zz * 7.0f - 3.0f),    _mm_set1_ps(yz));
    shAcc(c,  dst + 80, kSH_Y_40,  _mm_set1_ps(3.0f - zz * 30.0f + zz * zz * 35.0f));
    shAcc2(c, dst + 84, kSH_Y_41, _mm_set1_ps(zz * 7.0f - 3.0f),     _mm_set1_ps(xz));
    shAcc2(c, dst + 88, kSH_Y_42, _mm_set1_ps(zz * 7.0f - 1.0f),     _mm_set1_ps(xx - yy));
    shAcc2(c, dst + 92, kSH_Y_43, _mm_set1_ps(xx - 3.0f * yy),       _mm_set1_ps(xz));
    shAcc(c,  dst + 96, kSH_Y_44, _mm_set1_ps(xx * xx - 6.0f * xx * yy + yy * yy));
}

// Radicands the original keeps in .rdata: it computes each band constant as sqrt() at run time (fsqrt).
extern "C" const double g_140ece8;
extern "C" const double g_140ece0;
extern "C" const double g_140ecd8;
extern "C" const double g_140ecd0;
extern "C" const double g_140ecc8;
extern "C" const double g_140ecc0;
extern "C" const double g_140ecb8;
extern "C" const double g_140ecb0;
extern "C" const double g_140eca8;
extern "C" const double g_140eca0;
extern "C" const double g_140c4f0;
extern "C" const double g_140ec98;
extern "C" const double g_140ec90;
extern "C" const double g_140ec88;
extern "C" const double g_140ec80;
extern "C" const double g_140ec78;
extern "C" const double g_140ec70;
extern "C" const double g_140ec68;
extern "C" const double g_140ec60;
extern "C" const double g_140ec58;
extern "C" const double g_140ec50;
extern "C" const double g_140ec48;
extern "C" const double g_140ec40;
extern "C" const double g_140ec38;
extern "C" const double g_140ec30;
extern "C" const double g_140ec28;
extern "C" const double g_140ec20;
extern "C" const double g_140ec18;
extern "C" const double g_140ec10;
extern "C" const double g_140ec08;
extern "C" const double g_140ec00;
extern "C" const double g_140ebf8;
extern "C" const double g_140ebf0;
extern "C" const double g_140ebe8;
extern "C" const double g_140ebe0;
#pragma intrinsic(sqrt)
static __forceinline double Sq(double x) { return sqrt(x); }

// Force an intermediate through single-precision memory, matching the original's SSE
// mulss/mulps rounding step (the rest of the function is x87 and keeps extended precision).
static __forceinline float R32(float x)
{
    volatile float t = x;
    return t;
}

// @ 0x00794e80
void RotateZHToSHAdd(const float* dir, int bands, const float* color, const float* zh, float* shOut)
{
    float bandA[16];
    float bandB[52];

    float r = color[0];
    float g = color[1];
    float b = color[2];
    float a = color[3];
    float zhBand = zh[0];
    shOut[0] += zhBand * r;
    shOut[1] += zhBand * g;
    shOut[2] += zhBand * b;
    shOut[3] += zhBand * a;
    if (1 < bands) {
        zhBand = zh[1];
        float y = dir[1];
        float z = dir[2];
        float x = dir[0];
        float w = R32(zhBand * y);
        shOut[4] += w * r;
        shOut[5] += w * g;
        shOut[6] += w * b;
        shOut[7] += w * a;
        w = R32(zhBand * z);
        zhBand = R32(zhBand * x);
        shOut[8] += w * r;
        shOut[9] += w * g;
        shOut[10] += w * b;
        shOut[11] += w * a;
        shOut[12] += zhBand * r;
        shOut[13] += zhBand * g;
        shOut[14] += zhBand * b;
        shOut[15] += zhBand * a;
        if (2 < bands) {
            bandA[0] = ((x * y) * 2.0f) * k104;
            bandA[1] = ((z * y) * 2.0f) * k104;
            bandA[2] = z * z - (y * y + x * x) * k0dc;
            bandA[4] = (x * x - y * y) * k104;
            zhBand = zh[2];
            bandA[3] = ((x * z) * 2.0f) * k104;
            float* dst = shOut + 16;
            for (int i = 0; i < 5; ++i) {
                w = R32(bandA[i] * zhBand);
                dst[0] += w * r;
                dst[1] += w * g;
                dst[2] += w * b;
                dst[3] += w * a;
                dst += 4;
            }
            if (3 < bands) {
                bandB[0] = (bandA[4] * y + bandA[0] * x) * k078;
                bandB[1] = ((bandA[1] * x + bandA[0] * z) + bandA[3] * y) * k0cc;
                bandB[2] = ((k1e0 * bandA[1]) * z -
                              (bandA[0] * x - bandA[4] * y) * k1b0) +
                              (k150 * bandA[2]) * y;
                bandB[3] = bandA[2] * z -
                              (bandA[1] * y + bandA[3] * x) * k0b0;
                bandB[4] = ((k150 * bandA[2]) * x -
                              (bandA[0] * y + bandA[4] * x) * k1b0) +
                              (k1e0 * bandA[3]) * z;
                bandB[6] = (bandA[4] * x - bandA[0] * y) * k078;
                bandB[5] = ((bandA[4] * z + bandA[3] * x) - bandA[1] * y) * k0cc;
                zhBand = zh[3];
                dst = shOut + 36;
                for (int i = 0; i < 7; ++i) {
                    w = R32(bandB[i] * zhBand);
                    dst[0] = w * r;
                    dst[1] = w * g;
                    dst[2] = w * b;
                    dst[3] = w * a;
                    dst += 4;
                }
                if (4 < bands) {
                    bandA[0] = (bandB[6] * y + bandB[0] * x) * k0fc;
                    bandA[1] = (bandB[5] * y + bandB[1] * x) * k09c +
                                   (k1dc * bandB[0]) * z;
                    bandA[2] = ((bandB[2] * x + bandB[4] * y) * k0d4 -
                                   (bandB[0] * x - bandB[6] * y) * k130) +
                                   (k104 * bandB[1]) * z;
                    bandA[3] = ((k0e8 * bandB[2]) * z -
                                   (bandB[1] * x - bandB[5] * y) * k074) +
                                   (k0ec * bandB[3]) * y;
                    bandA[4] = bandB[3] * z -
                                   (bandB[2] * y + bandB[4] * x) * k0f8;
                    bandA[5] = ((k0ec * bandB[3]) * x -
                                   (bandB[1] * y + bandB[5] * x) * k074) +
                                   (k0e8 * bandB[4]) * z;
                    bandA[6] = ((bandB[4] * x - bandB[2] * y) * k0d4 -
                                   (bandB[0] * y + bandB[6] * x) * k130) +
                                   (k104 * bandB[5]) * z;
                    zhBand = zh[4];
                    bandA[8] = (bandB[6] * x - bandB[0] * y) * k0fc;
                    bandA[7] = (bandB[5] * x - bandB[1] * y) * k09c +
                                   (k1dc * bandB[6]) * z;
                    dst = shOut + 64;
                    for (int i = 0; i < 9; ++i) {
                        w = R32(bandA[i] * zhBand);
                        dst[0] = w * r;
                        dst[1] = w * g;
                        dst[2] = w * b;
                        dst[3] = w * a;
                        dst += 4;
                    }
                    if (5 < bands) {
                        bandB[0] = (bandA[8] * y + bandA[0] * x) * Sq(g_140ece8);
                        bandB[1] = (z * bandA[0]) * Sq(g_140ece0) +
                                      (bandA[7] * y + bandA[1] * x) * k134;
                        bandB[2] = (bandA[1] * z) * Sq(g_140ecd8) +
                                      ((bandA[6] * y + bandA[2] * x) * k10c -
                                      (bandA[0] * x - bandA[8] * y) * k168);
                        bandB[3] = (bandA[2] * z) * Sq(g_140ecd0) +
                                      ((bandA[5] * y + bandA[3] * x) * k0e4 -
                                      (bandA[1] * x - bandA[7] * y) * k0a8);
                        bandB[4] = (bandA[3] * z) * Sq(g_140ecc8) +
                                      ((bandA[4] * k064) * y -
                                      (bandA[2] * x - bandA[6] * y) * k05c);
                        bandB[5] = bandA[4] * z -
                                      (bandA[3] * y + bandA[5] * x) * Sq(g_140ecc0);
                        bandB[6] = (bandA[5] * z) * Sq(g_140ecc8) +
                                      ((bandA[4] * k064) * x -
                                      (bandA[2] * y + bandA[6] * x) * k05c);
                        bandB[7] = (bandA[6] * z) * Sq(g_140ecd0) +
                                      ((bandA[5] * x - bandA[3] * y) * k0e4 -
                                      (bandA[1] * y + bandA[7] * x) * k0a8);
                        bandB[8] = (bandA[7] * z) * Sq(g_140ecd8) +
                                      ((bandA[6] * x - bandA[2] * y) * k10c -
                                      (bandA[0] * y + bandA[8] * x) * k168);
                        zhBand = zh[5];
                        bandB[9] = (bandA[8] * z) * Sq(g_140ece0) +
                                      (bandA[7] * x - bandA[1] * y) * k134;
                        bandB[10] = (bandA[8] * x - bandA[0] * y) * Sq(g_140ece8);
                        dst = shOut + 100;
                        for (int i = 0; i < 11; ++i) {
                            w = R32(bandB[i] * zhBand);
                            dst[0] = w * r;
                            dst[1] = w * g;
                            dst[2] = w * b;
                            dst[3] = w * a;
                            dst += 4;
                        }
                        if (bands < 7) {
                            return;
                        }
                        bandA[0] = (bandB[0] * x + bandB[10] * y) * Sq(g_140ecb8);
                        bandA[1] = (bandB[0] * z) * Sq(g_140eca8) +
                                       (bandB[9] * y + bandB[1] * x) * Sq(g_140ecb0);
                        bandA[2] = ((bandB[1] * k0cc) * z +
                                       (bandB[8] * y + bandB[2] * x) * k0ec) -
                                       (bandB[0] * x - bandB[10] * y) * Sq(g_140eca0);
                        bandA[3] = (bandB[2] * k104) * z +
                                       ((bandB[3] * x + bandB[7] * y) * Sq(g_140c4f0) -
                                       (bandB[1] * x - bandB[9] * y) * Sq(g_140ec98));
                        bandA[4] = (bandB[3] * k1e0) * z +
                                       ((bandB[6] * y + bandB[4] * x) * Sq(g_140ec90) -
                                       (bandB[2] * x - bandB[8] * y) * k07c);
                        bandA[5] = y * (bandB[5] * Sq(g_140ec78)) +
                                       ((bandB[4] * z) * Sq(g_140ec88) -
                                       (bandB[3] * x - bandB[7] * y) * Sq(g_140ec80));
                        bandA[6] = bandB[5] * z -
                                       (bandB[4] * y + bandB[6] * x) * Sq(g_140ec70);
                        bandA[7] = (bandB[6] * z) * Sq(g_140ec88) +
                                       (x * (bandB[5] * Sq(g_140ec78)) -
                                       (bandB[3] * y + bandB[7] * x) * Sq(g_140ec80));
                        zhBand = zh[6];
                        bandA[8] = (bandB[7] * k1e0) * z +
                                       ((bandB[6] * x - bandB[4] * y) * Sq(g_140ec90) -
                                       (bandB[2] * y + bandB[8] * x) * k07c);
                        bandA[9] = (bandB[8] * k104) * z +
                                       ((bandB[7] * x - bandB[3] * y) * Sq(g_140c4f0) -
                                       (bandB[1] * y + bandB[9] * x) * Sq(g_140ec98));
                        bandA[10] =
                             ((bandB[9] * k0cc) * z +
                             (bandB[8] * x - bandB[2] * y) * k0ec) -
                             (bandB[0] * y + bandB[10] * x) * Sq(g_140eca0);
                        bandA[11] =
                             (bandB[10] * z) * Sq(g_140eca8) +
                             (bandB[9] * x - bandB[1] * y) * Sq(g_140ecb0);
                        bandA[12] = (bandB[10] * x - bandB[0] * y) * Sq(g_140ecb8);
                        dst = shOut + 144;
                        for (int i = 0; i < 13; ++i) {
                            w = R32(bandA[i] * zhBand);
                            dst[0] = w * r;
                            dst[1] = w * g;
                            dst[2] = w * b;
                            dst[3] = w * a;
                            dst += 4;
                        }
                        if (7 < bands) {
                            bandB[0] = (bandA[0] * x + bandA[12] * y) * Sq(g_140ec68);
                            bandB[1] = (bandA[0] * z) * Sq(g_140ec58) +
                                          (bandA[1] * x + bandA[11] * y) * Sq(g_140ec60);
                            bandB[2] = (bandA[1] * z) * Sq(g_140ec40) +
                                          ((bandA[2] * x + bandA[10] * y) * Sq(g_140ec50) -
                                          (bandA[0] * x - bandA[12] * y) * Sq(g_140ec48));
                            bandB[3] = (bandA[2] * z) * Sq(g_140ec50) +
                                          ((bandA[9] * y + bandA[3] * x) * Sq(g_140ec38) -
                                          (bandA[1] * x - bandA[11] * y) * Sq(g_140ec30));
                            bandB[4] = (bandA[3] * z) * Sq(g_140ec18) +
                                          ((bandA[8] * y + bandA[4] * x) * Sq(g_140ec28) -
                                          (bandA[2] * x - bandA[10] * y) * Sq(g_140ec20));
                            bandB[5] = (bandA[4] * z) * Sq(g_140ec00) +
                                          ((bandA[7] * y + bandA[5] * x) * Sq(g_140ec10) -
                                          (bandA[3] * x - bandA[9] * y) * Sq(g_140ec08));
                            bandB[6] = y * (bandA[6] * Sq(g_140ebe8)) +
                                          ((bandA[5] * z) * Sq(g_140ebf8) -
                                          (bandA[4] * x - bandA[8] * y) * Sq(g_140ebf0));
                            bandB[7] = bandA[6] * z -
                                          (bandA[5] * y + bandA[7] * x) * Sq(g_140ebe0);
                            bandB[8] = (bandA[7] * z) * Sq(g_140ebf8) +
                                          (x * (bandA[6] * Sq(g_140ebe8)) -
                                          (bandA[4] * y + bandA[8] * x) * Sq(g_140ebf0));
                            bandB[9] = (z * bandA[8]) * Sq(g_140ec00) +
                                          ((bandA[7] * x - bandA[5] * y) * Sq(g_140ec10) -
                                          (bandA[3] * y + bandA[9] * x) * Sq(g_140ec08));
                            bandB[10] = (bandA[9] * z) * Sq(g_140ec18) +
                                           ((bandA[8] * x - bandA[4] * y) * Sq(g_140ec28) -
                                           (bandA[2] * y + bandA[10] * x) * Sq(g_140ec20));
                            zhBand = zh[7];
                            bandB[11] =
                                 (z * bandA[10]) * Sq(g_140ec50) +
                                 ((bandA[9] * x - bandA[3] * y) * Sq(g_140ec38) -
                                 (bandA[1] * y + bandA[11] * x) * Sq(g_140ec30));
                            bandB[12] =
                                 (bandA[11] * z) * Sq(g_140ec40) +
                                 ((bandA[10] * x - bandA[2] * y) * Sq(g_140ec50) -
                                 (bandA[0] * y + bandA[12] * x) * Sq(g_140ec48));
                            bandB[13] =
                                 (bandA[12] * z) * Sq(g_140ec58) +
                                 (bandA[11] * x - bandA[1] * y) * Sq(g_140ec60);
                            bandB[14] = (bandA[12] * x - bandA[0] * y) * Sq(g_140ec68);
                            dst = shOut + 196;
                            for (int i = 0; i < 15; ++i) {
                                zhBand = R32(bandB[i] * zh[7]);
                                dst[0] = zhBand * r;
                                dst[1] = zhBand * g;
                                dst[2] = zhBand * b;
                                dst[3] = zhBand * a;
                                dst += 4;
                            }
                        }
                    }
                }
            }
        }
    }
}

namespace SP {
// @ 0x00795ec0
void FindSHCoeffsFromHDRCubeMap(const cImageDataRaw* image, int bands, float* shOut)
{
    int width = image->mWidth;
    unsigned int faceSize = (unsigned int)(width + ((width >> 31) & 3)) >> 2;
    if (((faceSize & (faceSize - 1)) == 0) && ((int)faceSize * 4 == width) &&
        ((int)faceSize * 3 == image->mHeight)) {
        const unsigned short* pixels = reinterpret_cast<const unsigned short*>(image->mData);
        for (int face = 0; face < 6; ++face) {
            const CubeFaceDesc& desc = kCubeFaces[face];
            const CubeAxisMap& axes = kCubeAxes[face >> 1];
            const unsigned short* row = pixels + (desc.yOff * width * 3 + desc.xOff * 3) * (int)faceSize;
            for (int y = 0; y < (int)faceSize; ++y) {
                float ny = (float)(1.0 - (((double)y + 0.5) * 2.0) / (double)(int)faceSize);
                const unsigned short* tex = row;
                for (int x = 0; x < (int)faceSize; ++x) {
                    double nx = (((double)x + 0.5) * 2.0) / (double)(int)faceSize - 1.0;
                    double u = (double)(float)desc.uSignX * nx + (double)(float)desc.uSignY * (double)ny;
                    float weight = (float)((6.103609e-05 / ((float)(int)faceSize * (float)(int)faceSize)) /
                                           (((float)nx * (float)nx + ny * ny) + 1.0f));
                    double v = (double)(float)desc.vSignY * (double)ny + (double)(float)desc.vSignX * nx;
                    float sampleColor[4] = {
                        (float)tex[0] * weight,
                        (float)tex[1] * weight,
                        (float)tex[2] * weight,
                        0.0f
                    };
                    float invLen = (float)(1.0 / sqrt((v * v + u * u) + 1.0));
                    float signedInvLen = ((face & 1) != 0) ? -invLen : invLen;
                    float dir[3];
                    dir[axes.uAxis] = signedInvLen * (float)u;
                    dir[axes.vAxis] = invLen * (float)v;
                    dir[axes.wAxis] = signedInvLen;
                    SP_AddColourSample(sampleColor, bands, dir, shOut);
                    tex += 3;
                }
                row += width * 3;
            }
        }
    }
}
}  // namespace SP

// @ 0x007961d0
void AddSphereLighting(float px, float py, float pz, float intensity, int count, const SphereLight* lights, float* shOut)
{
    if (count > 0) {
        float c0 = kSphereBand0 * kPi;
        float c2 = kSphereBand2 * kPi;
        float c1 = kSphereBand1 * kPi;
        float c3 = kSphereBand3 * kPi;
        for (int i = 0; i < count; ++i) {
            const SphereLight& light = lights[i];
            float dx = light.pos[0] - px;
            float dy = light.pos[1] - py;
            float dz = light.pos[2] - pz;
            float dist2 = (dz * dz + dy * dy) + dx * dx;
            float lightIntensity = light.color[3] * intensity;
            float r = light.radius;
            float sin2 = dist2 / (r * r + dist2);
            float invDist = 1.0f / (sqrtf(dist2) + 1e-06f);
            float dir[3] = { dx * invDist, dy * invDist, dz * invDist };

            float zh[4];
            zh[0] = ((1.0f - sqrtf(sin2)) * (c0 * 2.0f)) * lightIntensity;
            zh[1] = (((1.0f - sin2) * (c1 * 2.0f)) * lightIntensity) * 0.5f;
            zh[2] = (((c2 * 2.0f) * (1.0f - sin2)) * lightIntensity) * sqrtf(sin2);
            zh[3] = ((((6.0f - sin2 * 5.0f) * sin2 - 1.0f) * (c3 * 2.0f)) * lightIntensity) * 0.25f;

            float color[4] = { light.color[0], light.color[1], light.color[2], light.color[3] };
            float zhBands[16];
            for (int b = 0; b < 4; ++b) {
                zhBands[b * 4 + 0] = zh[b] * color[0];
                zhBands[b * 4 + 1] = zh[b] * color[1];
                zhBands[b * 4 + 2] = zh[b] * color[2];
                zhBands[b * 4 + 3] = zh[b] * color[3];
            }
            SP_RotateZHToSHAdd(dir, 4, zhBands, shOut);
        }
    }
}

// @ 0x00796420
void CalcAtmosphereZH(int count, const float* entries, int order, void* out)
{
    float tmp[8];
    float zh[28];

    if (0 < count) {
        tmp[0] = entries[0];
        tmp[1] = entries[1];
        tmp[2] = entries[2];
        tmp[3] = entries[3];
        CalcHGPhaseZH(entries[3], tmp, 7, zh);
    }
    if (1 < count) {
        const float* cur = entries + 7;
        for (int i = count - 1; i != 0; --i) {
            tmp[3] = cur[0];
            tmp[0] = cur[-3];
            tmp[1] = cur[-2];
            tmp[2] = cur[-1];
            CalcHGPhaseZHAdd(cur[0], tmp, 7, zh);
            cur += 4;
        }
    }
    tmp[0] = kAtmosZH0;
    tmp[1] = kAtmosZH1;
    tmp[2] = kAtmosZH2;
    tmp[3] = kAtmosZH3;
    tmp[4] = kAtmosZH4;
    tmp[5] = kAtmosZH5;
    tmp[6] = kAtmosZH6;
    if (order == 3) {
        SP_MultiplyZH(3, tmp, zh, out, kZHBasisTriples3);
    } else if (order == 4) {
        SP_MultiplyZH(4, tmp, zh, out, kZHBasisTriples4);
    } else if (order == 5) {
        SP_MultiplyZH(5, tmp, zh, out, kZHBasisTriples5);
    }
}
