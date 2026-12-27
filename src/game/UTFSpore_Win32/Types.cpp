// src/game/UTFSpore_Win32/Types.cpp -- migrated from slice(s) s0095df60, s0095eeb0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Types.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <math.h>
float FUN_0095e040(float const*);  // 0x0095e040

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) double __cdecl sin(double);
extern "C" __declspec(dllimport) double __cdecl cos(double);
extern "C" char __cdecl MatInvertFull(void*, void*);                    // 0x0095E0B0
extern "C" void __cdecl FUN_0045EAC0(void* out, const void* a, const void* b); // 0x0045EAC0
extern "C" long _InterlockedExchangeAdd(volatile long*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

// ---- items of slice s0095eeb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) double __cdecl sin(double);
extern "C" __declspec(dllimport) double __cdecl cos(double);
extern "C" char __cdecl MatInvertFull(void*, void*);                    // 0x0095E0B0
extern "C" void __cdecl FUN_0045EAC0(void* out, const void* a, const void* b); // 0x0045EAC0
struct CM;
struct CMV { };  // 0x0095F0F0 (callee result unused by Inv3)
extern "C" CM* __cdecl Inv3(CM* out, const float* in, float* det);       // 0x0095F490
// A matrix row used by value in the point transforms. It has no user-written copy
// constructor, unlike MatrixRow: those transforms copy it as plain dwords.
struct PointRow {
    float x, y, z, w;
    PointRow() {}
    PointRow(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
struct CM {
    float m[16];
    const PointRow* Rows() const { return (const PointRow*)m; }

    void  TransformPoint3(float* out, const float* v);
    void  TransformPoint3B(float* out, const float* v);
    float* TransformPoint4(float* out, const float* v);
    __declspec(noinline) void* BuildMat33(const float* src);
    void  SetRotationAtLeast2(float* axis, float angle);
    void  Invert();
    void  Multiply(const float* o);
    CM*   SetAxes(float* a, float* b, float* c);
};
// ---- items of slice s0095eeb0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" CM* __cdecl Inv3(CM* out, const float* in, float* det);       // 0x0095F490

// ---- items of slice s0095df60 begin
#pragma intrinsic(sin, cos)
// ---- items of slice s0095df60 end

// @ 0x0095e040
// Determinant of the upper 3x3 of a matrix stored in rows of four floats. The
// declaration order of the elements decides the load and spill order. Inline, as the math library's
// header template is: Inv3 below still calls it, and must not assume which registers it leaves alone.
inline float FUN_0095e040(const float* m)
{
    float m21 = m[9];
    float m10 = m[4];
    float m02 = m[2];
    float m20 = m[8];
    float m12 = m[6];
    float m01 = m[1];
    float m22 = m[10];
    float m11 = m[5];
    float m00 = m[0];
    return m00*m11*m22 + m01*m12*m20 + m02*m10*m21
         - m00*m12*m21 - m01*m10*m22 - m02*m11*m20;
}

// @ 0x0095e0b0
extern "C" char __cdecl MatInvertFull(void* pv, void* ov)
{
    const float* p = (const float*)pv;
    float* o = (float*)ov;
    float fVar1 = p[10];
    float fVar2 = p[0xb];
    float fVar3 = p[0xe];
    float fVar4 = p[9];
    float fVar5 = p[5];
    float fVar6 = p[4];
    float fVar7 = p[6];
    float fVar8 = p[7];
    float fVar9 = p[8];
    float fVar10 = p[0xc];
    float fVar29 = p[0xd];
    float fVar11 = p[0xf];
    float fVar21 = fVar11 * fVar1 - fVar3 * fVar2;
    float fVar17 = fVar29 * fVar2 - fVar11 * fVar4;
    float fVar12 = fVar11 * fVar4 - fVar29 * fVar2;
    float fVar27 = fVar3 * fVar4 - fVar29 * fVar1;
    float fVar28 = (fVar27 * fVar8 + fVar17 * fVar7) + fVar21 * fVar5;
    float fVar24 = fVar10 * fVar2 - fVar11 * fVar9;
    float fVar18 = fVar3 * fVar9 - fVar10 * fVar1;
    float fVar19 = -((fVar18 * fVar8 + fVar24 * fVar7) + fVar21 * fVar6);
    float fVar13 = fVar10 * fVar1 - fVar3 * fVar9;
    float fVar22 = fVar29 * fVar9 - fVar10 * fVar4;
    float fVar25 = (fVar22 * fVar8 + fVar12 * fVar6) + fVar24 * fVar5;
    float fVar14 = -((fVar13 * fVar5 + fVar22 * fVar7) + fVar27 * fVar6);
    float fVar15 = ((fVar14 * p[3] + fVar25 * p[2]) + fVar19 * p[1]) + fVar28 * p[0];
    if (fabsf(fVar15) < 1e-06f) {
        return false;
    }
    fVar15 = 1.0f / fVar15;
    float fVar16 = fVar15 * p[0];
    float fVar20 = fVar15 * p[1];
    float fVar23 = fVar15 * p[2];
    float fVar26 = fVar15 * p[3];
    o[0] = fVar15 * fVar28;
    o[1] = -((fVar27 * fVar26 + fVar17 * fVar23) + fVar21 * fVar20);
    fVar28 = fVar11 * fVar7 - fVar3 * fVar8;
    float fVar30 = fVar3 * fVar5 - fVar29 * fVar7;
    o[2] = ((fVar29 * fVar8 - fVar11 * fVar5) * fVar23 + fVar30 * fVar26) + fVar28 * fVar20;
    float fVar31 = fVar2 * fVar7 - fVar1 * fVar8;
    fVar17 = fVar1 * fVar5 - fVar4 * fVar7;
    o[3] = -(((fVar4 * fVar8 - fVar2 * fVar5) * fVar23 + fVar17 * fVar26) + fVar31 * fVar20);
    o[4] = fVar15 * fVar19;
    o[5] = (fVar18 * fVar26 + fVar24 * fVar23) + fVar21 * fVar16;
    fVar18 = fVar10 * fVar8 - fVar11 * fVar6;
    o[6] = -(((fVar3 * fVar6 - fVar10 * fVar7) * fVar26 + fVar18 * fVar23) + fVar28 * fVar16);
    fVar19 = fVar9 * fVar8 - fVar2 * fVar6;
    o[7] = ((fVar1 * fVar6 - fVar9 * fVar7) * fVar26 + fVar19 * fVar23) + fVar31 * fVar16;
    o[8] = fVar15 * fVar25;
    o[9] = -((fVar22 * fVar26 + fVar12 * fVar16) + fVar24 * fVar20);
    fVar12 = fVar29 * fVar6 - fVar10 * fVar5;
    o[10] = ((fVar11 * fVar5 - fVar29 * fVar8) * fVar16 + fVar12 * fVar26) + fVar18 * fVar20;
    fVar29 = fVar4 * fVar6 - fVar9 * fVar5;
    o[0xb] = -(((fVar2 * fVar5 - fVar4 * fVar8) * fVar16 + fVar29 * fVar26) + fVar19 * fVar20);
    o[0xc] = fVar15 * fVar14;
    o[0xd] = (fVar13 * fVar20 + fVar22 * fVar23) + fVar27 * fVar16;
    o[0xe] = -(((fVar10 * fVar7 - fVar3 * fVar6) * fVar20 + fVar12 * fVar23) + fVar30 * fVar16);
    o[0xf] = ((fVar9 * fVar7 - fVar1 * fVar6) * fVar20 + fVar29 * fVar23) + fVar17 * fVar16;
    return true;
}

// 0x0095f090: this named form is not byte-exact; FUN_0095f090 below is the byte-exact version
CM* CM::SetAxes(float* a, float* b, float* c)
{
    void* self = this;
    ((float*)self)[0] = a[0]; ((float*)self)[1] = a[1]; ((float*)self)[2] = a[2]; ((float*)self)[3] = a[3];
    ((float*)self)[4] = b[0]; ((float*)self)[5] = b[1]; ((float*)self)[6] = b[2]; ((float*)self)[7] = b[3];
    ((float*)self)[8] = c[0]; ((float*)self)[9] = c[1]; ((float*)self)[10] = c[2]; ((float*)self)[11] = c[3];
    return this;
}

// Declarations the functions below use (from _at_00950000.cpp).
struct Mat4 {
    float m[16];
    int flags;     // 0x40: 0 identity, 1 translate/scale, 2 rotated, 3 projective

    void SetIdentity();
    void SetScaleTranslate(const float* t, const float* s);
    void Translate(const float* v);
    void Scale(const float* s);
    void RotateX(float a);
    void RotateY(float a);
    void RotateZ(float a);
    void AddPerspectiveCol(float d);
};

// @ 0x0095e7a0
void Mat4::SetIdentity()
{
    flags = 0;
    m[0] = 1.0f; m[1] = 0; m[2] = 0; m[3] = 0;
    m[4] = 0; m[5] = 1.0f; m[6] = 0; m[7] = 0;
    m[8] = 0; m[9] = 0; m[10] = 1.0f; m[11] = 0;
    m[12] = 0; m[13] = 0; m[14] = 0; m[15] = 1.0f;
}

// @ 0x0095e890
void Mat4::Translate(const float* v)
{
    if (flags == 0) flags = 1;
    float w = m[15];
    float x = v[0], y = v[1], z = v[2];
    m[12] = m[12] + w * x;
    m[13] = m[13] + w * y;
    m[14] = m[14] + w * z;
    m[15] = m[15] + w * 0.0f;
    if (flags == 3) {
        w = m[11];
        m[8] = m[8] + w * x;
        m[9] = m[9] + w * y;
        m[10] = m[10] + w * z;
        m[11] = m[11] + w * 0.0f;
        w = m[7];
        m[4] = m[4] + w * x;
        m[5] = m[5] + w * y;
        m[6] = m[6] + w * z;
        m[7] = m[7] + w * 0.0f;
        w = m[3];
        m[1] = w * y + m[1];
        m[0] = m[0] + w * x;
        m[2] = w * z + m[2];
        m[3] = m[3] + w * 0.0f;
    }
}

struct MatrixRow {
    float x, y, z, w;
    MatrixRow() {}
    MatrixRow(const MatrixRow& r) : x(r.x), y(r.y), z(r.z), w(r.w) {}
};
// @ 0x0095eb00
void Mat4::RotateX(float a)
{
    if (flags < 2) flags = 2;
    const float sn = (float)sin((double)a);
    const float cs = (float)cos((double)a);
    const MatrixRow r0 = ((const MatrixRow*)m)[0];
    const MatrixRow r1 = ((const MatrixRow*)m)[1];
    const MatrixRow r2 = ((const MatrixRow*)m)[2];
    const MatrixRow r3 = ((const MatrixRow*)m)[3];
    m[1] = r0.y * cs - r0.z * sn;
    m[2] = r0.z * cs + r0.y * sn;
    m[5] = r1.y * cs - r1.z * sn;
    m[6] = r1.z * cs + r1.y * sn;
    m[9] = r2.y * cs - r2.z * sn;
    m[10] = r2.z * cs + r2.y * sn;
    m[13] = r3.y * cs - r3.z * sn;
    m[14] = r3.z * cs + r3.y * sn;
}

inline void SinCos(float a, float& s, float& c)
{
    s = (float)sin((double)a);
    c = (float)cos((double)a);
}
// @ 0x0095ec30
void Mat4::RotateY(float a)
{
    if (flags < 2) flags = 2;
    float sn, cs;
    SinCos(a, sn, cs);
    const MatrixRow r0 = ((const MatrixRow*)m)[0];
    const MatrixRow r1 = ((const MatrixRow*)m)[1];
    const MatrixRow r2 = ((const MatrixRow*)m)[2];
    const MatrixRow r3 = ((const MatrixRow*)m)[3];
    m[0] = r0.x * cs + r0.z * sn;
    m[2] = r0.z * cs - r0.x * sn;
    m[4] = r1.x * cs + r1.z * sn;
    m[6] = r1.z * cs - r1.x * sn;
    m[8] = r2.x * cs + r2.z * sn;
    m[10] = r2.z * cs - r2.x * sn;
    m[12] = r3.x * cs + r3.z * sn;
    m[14] = r3.z * cs - r3.x * sn;
}

// @ 0x0095ed60
void Mat4::RotateZ(float a)
{
    if (flags < 2) flags = 2;
    const float sn = (float)sin((double)a);
    const float cs = (float)cos((double)a);
    const MatrixRow r0 = ((const MatrixRow*)m)[0];
    const MatrixRow r1 = ((const MatrixRow*)m)[1];
    const MatrixRow r2 = ((const MatrixRow*)m)[2];
    m[0] = r0.x * cs - r0.y * sn;
    m[1] = r0.y * cs + r0.x * sn;
    m[8] = r2.x * cs - r2.y * sn;
    m[9] = r2.y * cs + r2.x * sn;
    m[4] = r1.x * cs - r1.y * sn;
    m[5] = r1.y * cs + r1.x * sn;
}

inline PointRow operator*(const PointRow& a, const float& s)
{
    return PointRow(a.x * s, a.y * s, a.z * s, a.w * s);
}

inline PointRow& operator+=(PointRow& a, const PointRow& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    a.w += b.w;
    return a;
}

// @ 0x0095eeb0
void CM::TransformPoint3(float* out, const float* v)
{
    const PointRow* rows = Rows();
    const PointRow first = rows[0] * v[0];
    PointRow r = first;
    const PointRow second = rows[1] * v[1];
    r.x = first.x + second.x;
    r.y += second.y;
    r.z += second.z;
    const PointRow third = rows[2] * v[2];
    r.x += third.x;
    r.y += third.y;
    r.z += third.z;
    r += rows[3];
    out[0] = r.x;
    out[1] = r.y;
    out[2] = r.z;
}

// @ 0x0095efb0
void CM::TransformPoint3B(float* out, const float* v)
{
    const PointRow* rows = Rows();
    const PointRow first = rows[0] * v[0];
    PointRow r = first;
    const PointRow second = rows[1] * v[1];
    r.x = first.x + second.x;
    r.y += second.y;
    r.z += second.z;
    const PointRow third = rows[2] * v[2];
    r.x += third.x;
    r.y += third.y;
    r.z += third.z;
    out[0] = r.x;
    out[1] = r.y;
    out[2] = r.z;
}

// @ 0x0095f090
extern "C" int __fastcall FUN_0095f090(char* self, int edx_unused, int a4, int a8, int a12)
{
    int* out = (int*)self;
    const int* a = (const int*)a4;
    const int* b = (const int*)a8;
    const int* c = (const int*)a12;
    out[0]  = a[0];
    out[1]  = a[1];
    out[2]  = a[2];
    out[3]  = a[3];
    out[4]  = b[0];
    out[5]  = b[1];
    out[6]  = b[2];
    out[7]  = b[3];
    out[8]  = c[0];
    out[9]  = c[1];
    out[10] = c[2];
    out[11] = c[3];
    return (int)self;
}

struct __declspec(align(16)) Row_0095f0f0 {
    float x, y, z;
    Row_0095f0f0(float a, float b, float c) : x(a), y(b), z(c) {}
};

// @ 0x0095f0f0
void* CM::BuildMat33(const float* src)
{
    Row_0095f0f0* dst = (Row_0095f0f0*)m;
    dst[0] = Row_0095f0f0(src[0], src[1], src[2]);
    dst[1] = Row_0095f0f0(src[4], src[5], src[6]);
    dst[2] = Row_0095f0f0(src[8], src[9], src[10]);
    return this;
}

// @ 0x0095f1c0
float* CM::TransformPoint4(float* out, const float* v)
{
    float x = v[0], y = v[1], z = v[2];
    float r0 = m[12] + (m[8] * z + (m[4] * y + x * m[0]));
    float r1 = m[13] + (m[9] * z + (m[5] * y + m[1] * x));
    float r2 = m[14] + (m[10] * z + (m[6] * y + m[2] * x));
    float w = m[15] + (m[11] * z + (m[7] * y + m[3] * x));
    out[0] = r0;
    out[1] = r1;
    out[2] = r2;
    if (w != 1.0f) {
        w = 1.0f / w;
        out[0] = w * r0;
        out[1] = w * r1;
        out[2] = w * r2;
    }
    return out;
}

// @ 0x0095f320
void BuildRotation(float* out, float* axis, float angle)
{
    float s = (float)sin(angle);
    float c = (float)cos(angle);
    float t = 1.0f - c;
    float x = axis[0], y = axis[1], z = axis[2];
    float xs = x * s, ys = y * s, zs = z * s;
    out[0] = x * (x * t) + c;
    out[1] = y * (x * t) + zs;
    out[2] = z * (x * t) - ys;
    out[3] = 0.0f;
    out[5] = y * (y * t) + c;
    out[7] = 0.0f;
    out[4] = x * (y * t) - zs;
    out[6] = z * (y * t) + xs;
    out[11] = 0.0f;
    out[8] = x * (z * t) + ys;
    out[9] = y * (z * t) - xs;
    out[10] = z * (z * t) + c;
    out[12] = 0.0f;
    out[13] = 0.0f;
    out[14] = 0.0f;
    out[15] = 1.0f;
}

// @ 0x0095f490
// Inverse of a 3x3 matrix stored in rows of four floats: the transposed cofactors over the determinant.
// Returns out untouched when the determinant is zero.
extern "C" CM* __cdecl Inv3(CM* out, const float* in, float* det)
{
    *det = FUN_0095e040(in);
    if (*det == 0.0f)
        return out;
    __declspec(align(16)) float inverse[12];
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            int row1 = (row + 1) % 3, row2 = (row + 2) % 3;
            int col1 = (col + 1) % 3, col2 = (col + 2) % 3;
            inverse[col * 4 + row] = (in[row1 * 4 + col1] * in[row2 * 4 + col2]
                                    - in[row1 * 4 + col2] * in[row2 * 4 + col1]) / *det;
        }
    }
    out->BuildMat33(inverse);
    return out;
}
void BuildRotation(float *, float *, float);

extern "C" int __cdecl FUN_0045eac0(...);
// @ 0x0095f5c0
void CM::SetRotationAtLeast2(float* axis, float angle)
{
    int v_l128[16];
    int v_l64[16];
    if (*(int*)((char*)this + 64) < 2) {
        *(int*)((char*)this + 64) = 2;
    }
    BuildRotation((float *)((unsigned int)&v_l128), (float *)axis, (float)((float)angle));
    FUN_0045eac0((unsigned int)&v_l64, this, (unsigned int)&v_l128);
    memcpy((void*)this, (const void*)(((int)&v_l64)), 64);
}

// The rows of a Transform: the last one is assigned as a whole or component by component.
struct TransformRow {
    float x, y, z, w;
    TransformRow() {}
    TransformRow(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    TransformRow operator-() const { return TransformRow(-x, -y, -z, -w); }
};
struct TransformVector {
    float x, y, z;
    TransformVector& operator=(const TransformVector& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct __declspec(align(16)) TransformAxis {
    float x, y, z;
    TransformAxis() {}
    TransformAxis(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct TransformAxes {
    TransformAxis mAxis[3];
    TransformAxes() {}
    __forceinline TransformAxes(const TransformAxis& xAxis, const TransformAxis& yAxis, const TransformAxis& zAxis)
    {
        ((void(__thiscall*)(void*, const void*, const void*, const void*))FUN_0095f090)(this, &xAxis, &yAxis, &zAxis);
    }
};
static __forceinline void SetTransformAxis(float* pRow, const TransformAxis& axis)
{
    pRow[0] = axis.x;
    pRow[1] = axis.y;
    pRow[2] = axis.z;
    pRow[3] = 0.0f;
}

// @ 0x0095f620
// EA::UTFWin::Transform::Invert
void CM::Invert()
{
    int& type = *(int*)&m[16];

    switch (type) {
    case 3:     // kTypeFull4x4
        type = MatInvertFull(this, this) ? type : 4;
        break;

    case 2: {   // kTypeRigid4x3
        float         determinant;
        TransformAxes axes(TransformAxis(m[0], m[1], m[2]), TransformAxis(m[4], m[5], m[6]), TransformAxis(m[8], m[9], m[10]));
        TransformAxes inverse;

        Inv3((CM*)&inverse, (const float*)&axes, &determinant);
        SetTransformAxis(m + 0, inverse.mAxis[0]);
        SetTransformAxis(m + 4, inverse.mAxis[1]);
        SetTransformAxis(m + 8, inverse.mAxis[2]);
        *(TransformRow*)&m[12] = -*(const TransformRow*)&m[12];
        m[15] = 1.0f;
        break;
    }

    case 1: {   // kTypeTranslationAndScale
        const float scaleX = 1.0f / m[0], scaleY = 1.0f / m[5], scaleZ = 1.0f / m[10];
        m[0]  = scaleX;
        m[5]  = scaleY;
        m[10] = scaleZ;

        TransformVector translation;
        translation.y = -(m[13] * scaleY);
        translation.z = -(m[14] * scaleZ);
        translation.x = -(m[12] * scaleX);
        *(TransformVector*)&m[12] = translation;
        m[15] = 1.0f;
        break;
    }
    }
}
