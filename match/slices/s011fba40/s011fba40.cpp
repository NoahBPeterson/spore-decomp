// Slice s011fba40 - graphics::rw ActiveState render-state helpers (vpu_math matrix / light block).
//
//   011fba40  FUN_011fba40        - normal length helper (rsqrtps + 2 Newton iterations)
//   011fbce0  FUN_011fbce0        - bind inverse transform (lazy rw math invert)
//   011fbda0  FUN_011fbda0        - bind transposed inverse transform
//   011fbea0  FUN_011fbea0        - bind transformed light position (+0x30)
//   011fbf50  FUN_011fbf50        - bind light position transformed by the fixed 4x4
//   011fc040  FUN_011fc040        - bind light vector (+0x20) by the fixed 3x3
//   011fc120  FUN_011fc120        - bind light range scalar as a float4
//   011fc200  FUN_011fc200        - bind light direction dot-length scalar
//   011fc3d0  FUN_011fc3d0        - bind transformed translation of a matrix
//   011fc470  FUN_011fc470        - bind CalcLightRange result
//
// Toolchain: VS2008 SP1 (cl 15.00) Spore game code; flags /O2 /MD /Gy /EHsc /TP /arch:SSE.
// All ten functions tail into the D3D9 device's vtable (COM __stdcall, `this` as first stack
// argument): slot 0x178 when the caller's third argument is non-zero, slot 0x1b4 otherwise.
// The per-function constant addresses are the retail rw::math globals (versions of the active
// transform, the lazily built inverse, the unit-normal cache and the fixed light basis matrix).
#include "types.h"
#include <math.h>
#include <float.h>
#include <xmmintrin.h>

// ---- fixed retail globals (addressed directly, as the original does) -------------------------
//  0x016f8b50 int   active matrix type          (3,4 == ortho/screen: no transform)
//  0x016f9120 void* lazily built inverse matrix (cache pointer, 0 == not built)
//  0x016f85ac void* active Matrix44Affine       (source of the inverse)
//  0x016f89d0 void* IDirect3DDevice9            (device whose vtable we call)
//  0x016fa5b8 void* Matrix44                    (source matrix of the translation helper)
//  0x016f656c void* lights[8]                   (first non-null entry is used)
//  0x016f8b10 float fixedLightBasis[4][4]       (rows at +0x00,+0x10,+0x20,+0x30)
//  0x01718a60 float inverseMatrix[16]           (storage behind 0x016f9120)
//  0x017189e0 u32/x2 normal-cache flags
//  0x017189d0 float normal[4]    0x017189c0 float transformedNormal[4]
//  0x017189f0 float normal2[4]   0x01718a00 u32 normal2 flags
//  0x01471064 float 0.5f   0x01485720 float 1.0f
//  0x014f8148 float 0.5773502588f           0x014f811c float FLT_MAX

typedef uint32_t u32;

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Mat4 { float m[16]; };

// ---- external engine helpers ----------------------------------------------------------------
void  __cdecl FUN_011fb230(float* out);                        // 0x011fb230  CalcLightRange
void  __cdecl FUN_011fb950(float* out, const float* in);       // 0x011fb950  TransformPoint
void* __cdecl FUN_011fb310(void* out, const void* in);         // 0x011fb310  Matrix44Invert
const void* __cdecl rw_Matrix4_invert(void* out, const void* in, int type);  // 0x00778060
void  __stdcall D3DXMatrixTranspose(void* out, const void* in);// 0x011e1fec

// ---- D3D9 device vtable (raw slots 0x178 / 0x1b4; __stdcall with `this` on the stack) --------
struct RwDevice;
typedef void (__stdcall *RwDevFn)(RwDevice* dev, u32 a, void* data, u32 count);
struct RwDeviceVtbl {
    void*   m_pad178[0x178 / 4];
    RwDevFn m_fn178;                       // 0x178
    void*   m_pad1b4[(0x1b4 - 0x17c) / 4];
    RwDevFn m_fn1b4;                       // 0x1b4
};
struct RwDevice { RwDeviceVtbl* lpVtbl; };
extern RwDevice* g_016f89d0;                   // the active D3D9 device

// ---- retail rw::math / ActiveState globals, named by address ---------------------------------
extern "C" {
extern int     g_16f8b50;      // 0x016f8b50 active matrix type
extern void*   g_16f9120;      // 0x016f9120 lazily built inverse matrix (cache pointer)
extern void*   g_16f85ac;      // 0x016f85ac active Matrix44Affine
extern void*   g_16fa5b8;      // 0x016fa5b8 Matrix44 (source of the translation helper)
extern void*   g_16f656c[8];   // 0x016f656c lights
extern float   g_16f8b10[16];  // 0x016f8b10 fixed light basis matrix
extern Mat4    g_1718a60;      // 0x01718a60 storage behind 0x016f9120
extern u32     g_17189e0;      // 0x017189e0 normal-cache flags
extern Vec4    g_17189d0;      // 0x017189d0 unit normal
extern Vec4    g_17189c0;      // 0x017189c0 transformed normal
extern Vec4    g_17189f0;      // 0x017189f0 unit normal (light range)
extern u32     g_1718a00;      // 0x01718a00 flags of g_17189f0
}

// Dispatch a prepared constant to the device: non-zero flag selects the 0x178 method.
static __forceinline void RwDevBind(u32 a, void* data, u32 count, int flag)
{
    RwDevice* dev = g_016f89d0;
    if (flag != 0)
        dev->lpVtbl->m_fn178(dev, a, data, count);
    else
        dev->lpVtbl->m_fn1b4(dev, a, data, count);
}

// Lazily build the inverse of the active transform into g_1718a60 and publish it in g_16f9120.
static __forceinline void* RwEnsureInverse()
{
    void* inv = g_16f9120;
    if (inv == 0) {
        Mat4 tmp;
        g_1718a60 = *(const Mat4*)g_16f85ac;
        rw_Matrix4_invert(tmp.m, &g_1718a60, g_16f8b50);
        g_1718a60 = tmp;
        inv = &g_1718a60;
        g_16f9120 = inv;
    }
    return inv;
}

// First non-null entry of the light array (g_16f656c), or null when all eight are empty.
static __forceinline void* RwFirstLight()
{
    int i = 0;
    if (g_16f656c[0] == 0) {
        do { ++i; } while (g_16f656c[i] == 0);
    }
    return (i < 8) ? g_16f656c[i] : (void*)0;
}

// out = s / |n|, with |n|^2 in lane 0 of n2: rsqrtps and two Newton-Raphson refinements, as the original
// writes them out (y = y + (1 - a*y*y) * (y*0.5)).
static __forceinline float RwScaleByRsqrt(const __m128& n2, float s)
{
    __m128 a = _mm_shuffle_ps(n2, n2, 0);
    __m128 half = _mm_set1_ps(0.5f);
    __m128 one = _mm_set1_ps(1.0f);
    __m128 y = _mm_rsqrt_ps(a);
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    float r;
    _mm_store_ss(&r, y);
    return r * s;
}

// ---------------------------------------------------------------------------
// 0x011fba40  normal length helper: out = s / |transformedNormal|
// ---------------------------------------------------------------------------
// @ 0x011fba40
void FUN_011fba40(float* out, float s)
{
    if (g_16f8b50 == 3 || g_16f8b50 == 4) {
        *out = s;
        return;
    }

    if (g_16f9120 == 0) {
        Mat4 tmp;
        g_1718a60 = *(const Mat4*)FUN_011fb310(&tmp, g_16f85ac);
        g_16f9120 = &g_1718a60;
    }
    const Mat4* inv = (const Mat4*)g_16f9120;

    if ((g_17189e0 & 1) == 0) {
        const float k = 0.57735026f;
        Vec4 v = { k, k, k, k };
        g_17189e0 |= 1;
        g_17189d0 = v;
    }
    __m128 c;
    if ((g_17189e0 & 2) == 0) {
        __m128 r2 = _mm_mul_ps(_mm_load_ps(inv->m + 8), _mm_set1_ps(g_17189d0.z));
        __m128 r1 = _mm_mul_ps(_mm_load_ps(inv->m + 4), _mm_set1_ps(g_17189d0.y));
        __m128 r0 = _mm_mul_ps(_mm_load_ps(inv->m), _mm_set1_ps(g_17189d0.x));
        c = _mm_add_ps(_mm_add_ps(r0, r1), r2);
        g_17189e0 |= 2;
        _mm_store_ps(&g_17189c0.x, c);
    } else {
        c = _mm_load_ps(&g_17189c0.x);
    }

    __m128 sq = _mm_mul_ps(c, c);
    __m128 yz = _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2));
    *out = RwScaleByRsqrt(_mm_add_ps(sq, yz), s);
}

// ---------------------------------------------------------------------------
// 0x011fbce0  bind the (lazily inverted) active transform
// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
// 0x011fbda0  bind the transpose of the inverse active transform
// ---------------------------------------------------------------------------
// @ 0x011fbda0
void FUN_011fbda0(u32 a, u32 b, int flag)
{
    void* inv = RwEnsureInverse();
    float m[16];
    D3DXMatrixTranspose(m, inv);
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = 1.0f;
    RwDevBind(a, m, b, flag);
}

// ---------------------------------------------------------------------------
// 0x011fbea0  bind TransformPoint of the first light's position (light + 0x30)
// ---------------------------------------------------------------------------
// ---- IDirect3DDevice9: only the two constant setters are named -----------------------------------
#define V1(n) virtual long __stdcall n() = 0;
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
struct ShaderDevice {
    V10(s0)
    V10(s1)
    V10(s2)
    V10(s3)
    V10(s4)
    V10(s5)
    V10(s6)
    V10(s7)
    V10(s8)
    V1(t0) V1(t1) V1(t2) V1(t3)
    virtual long __stdcall SetVertexShaderConstantF(u32 reg, const void* data, u32 count) = 0;   // +0x178
    V10(u) V1(w0) V1(w1) V1(w2) V1(w3)
    virtual long __stdcall SetPixelShaderConstantF(u32 reg, const void* data, u32 count) = 0;    // +0x1b4
};
#undef V10
#undef V1
extern ShaderDevice* g_shaderDevice;   // 0x016f89d0

// Upload count float4 constants to the vertex shader, or to the pixel shader.
static __forceinline void SetShaderConstant(u32 reg, const void* data, u32 count, int vertexShader)
{
    if (vertexShader != 0)
        g_shaderDevice->SetVertexShaderConstantF(reg, data, count);
    else
        g_shaderDevice->SetPixelShaderConstantF(reg, data, count);
}

// ---- the same shapes as s011fab10's SetLight* functions ---------------------------------------
struct __declspec(align(16)) ShaderVec4 {
    union { __m128 m; struct { float x, y, z, w; }; };
    void SetX(float value) { ShaderVec4 t; t.m = m; t.x = value; m = t.m; }
    void SetW(float value) { ShaderVec4 t; t.m = m; t.w = value; m = t.m; }
};
struct __declspec(align(16)) ShaderVec4v : ShaderVec4 {
    ShaderVec4v(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct __declspec(align(16)) ShaderMat4 {
    ShaderVec4 r[4];
    void CopyRows(const ShaderMat4& s) { r[0].m = s.r[0].m; r[1].m = s.r[1].m; r[2].m = s.r[2].m; r[3].m = s.r[3].m; }
};
struct ActiveLight { u32 type; float range; u32 pad[2]; ShaderVec4 dir; ShaderVec4 color; ShaderVec4 pos; };

static const ActiveLight* FirstLight(u32& i0)
{
    u32 i = 0;
    if (g_16f656c[0] == 0) {
        do { ++i; } while (g_16f656c[i] == 0);
        if (i >= 8) return 0;
    }
    return (const ActiveLight*)g_16f656c[i];
}

// The inverse of the active transform, built on first use.
__forceinline const ShaderMat4* InverseTransform()
{
    if (g_16f9120 == 0) {
        ShaderMat4 tmp;
        ((ShaderMat4*)&g_1718a60)->CopyRows(*(const ShaderMat4*)g_16f85ac);
        ((ShaderMat4*)&g_1718a60)->CopyRows(*(const ShaderMat4*)rw_Matrix4_invert(&tmp, &g_1718a60, g_16f8b50));
        g_16f9120 = &g_1718a60;
    }
    return (const ShaderMat4*)g_16f9120;
}

// @ 0x011fbce0
void FUN_011fbce0(u32 a, u32 b, int flag)
{
    SetShaderConstant(a, InverseTransform(), b, flag);
}

// @ 0x011fbea0
void FUN_011fbea0(u32 a, u32 b, int flag)
{
    ShaderVec4 v;
    u32 dummy;
    const ActiveLight* l = FirstLight(dummy);
    if (l && l->type != 0 && l->type != 4) {
        ShaderVec4 in;
        in.m = l->pos.m;
        FUN_011fb950((float*)&v, (const float*)&in);
    } else
        v.m = ShaderVec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// ---------------------------------------------------------------------------
// 0x011fbf50  bind the fixed 4x4 applied to the first light's position (light + 0x30)
// ---------------------------------------------------------------------------
// @ 0x011fbf50
void FUN_011fbf50(u32 a, u32 b, int flag)
{
    ShaderVec4 v;
    u32 dummy;
    const ActiveLight* l = FirstLight(dummy);
    if (l && l->type != 0 && l->type != 4) {
        ShaderVec4 in;
        in.m = l->pos.m;
        const ShaderVec4* m = (const ShaderVec4*)g_16f8b10;
        v.m = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(m[0].m, _mm_set1_ps(in.x)), _mm_mul_ps(m[1].m, _mm_set1_ps(in.y))),
                                    _mm_mul_ps(m[2].m, _mm_set1_ps(in.z))), m[3].m);
    } else
        v.m = ShaderVec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// ---------------------------------------------------------------------------
// 0x011fc040  bind the fixed 3x3 applied to the first light's vector (light + 0x20)
// ---------------------------------------------------------------------------
// @ 0x011fc040
void FUN_011fc040(u32 a, u32 b, int flag)
{
    ShaderVec4 v;
    u32 dummy;
    const ActiveLight* l = FirstLight(dummy);
    if (l && l->type != 1 && l->type != 3) {
        ShaderVec4 in;
        in.m = l->color.m;
        const ShaderVec4* m = (const ShaderVec4*)g_16f8b10;
        v.m = _mm_add_ps(_mm_add_ps(_mm_mul_ps(m[0].m, _mm_set1_ps(in.x)), _mm_mul_ps(m[1].m, _mm_set1_ps(in.y))),
                         _mm_mul_ps(m[2].m, _mm_set1_ps(in.z)));
    } else
        v.m = ShaderVec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// ---------------------------------------------------------------------------
// 0x011fc120  bind { lightRange, 0, 0, 1 } (FLT_MAX when no light)
// ---------------------------------------------------------------------------
// @ 0x011fc120
void FUN_011fc120(u32 a, u32 b, int flag)
{
    u32 dummy;
    const ActiveLight* l = FirstLight(dummy);
    ShaderVec4 v;
    v.m = ShaderVec4v(0.0f, 0.0f, 0.0f, 1.0f).m;
    if (l && l->type != 0 && l->type != 4) {
        float len;
        FUN_011fba40(&len, l->range);
        v.SetX(len);
    } else
        v.SetX(FLT_MAX);
    SetShaderConstant(a, &v, 1, flag);
}

// ---------------------------------------------------------------------------
// 0x011fc200  bind { light[1] / |basis^T * normal|, 0, 0, 1 }
// ---------------------------------------------------------------------------
// @ 0x011fc200
void FUN_011fc200(u32 a, u32 b, int flag)
{
    void* p = RwFirstLight();
    Vec4 local;
    local.y = 0.0f;
    local.z = 0.0f;
    local.w = 1.0f;
    if (p == 0 || *(int*)p == 0 || *(int*)p == 4) {
        local.x = FLT_MAX;
    } else {
        if ((g_1718a00 & 1) == 0) {
            const float k = 0.57735026f;
            Vec4 v = { k, k, k, k };
            g_1718a00 |= 1;
            g_17189f0 = v;
        }
        __m128 r2 = _mm_mul_ps(_mm_load_ps(g_16f8b10 + 8), _mm_set1_ps(g_17189f0.z));
        __m128 r1 = _mm_mul_ps(_mm_load_ps(g_16f8b10 + 4), _mm_set1_ps(g_17189f0.y));
        __m128 r0 = _mm_mul_ps(_mm_load_ps(g_16f8b10), _mm_set1_ps(g_17189f0.x));
        __m128 sq = _mm_add_ps(_mm_add_ps(r0, r1), r2);
        sq = _mm_mul_ps(sq, sq);
        __m128 yz = _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2));
        local.x = RwScaleByRsqrt(_mm_add_ps(sq, yz), *(float*)((char*)p + 4));
    }
    RwDevBind(a, &local, 1, flag);
}

// ---------------------------------------------------------------------------
// 0x011fc3d0  bind TransformPoint of the translation row of a Matrix44
// ---------------------------------------------------------------------------
struct __declspec(align(16)) ShaderVec4w : ShaderVec4 {
    ShaderVec4w(const ShaderVec4& s, float d) { m = s.m; w = d; }
};
// @ 0x011fc3d0
void FUN_011fc3d0(u32 a, u32 b, int flag)
{
    ShaderMat4 mat;
    mat.CopyRows(*(const ShaderMat4*)g_16fa5b8);
    ShaderVec4 v;
    FUN_011fb950((float*)&v, (const float*)&mat.r[3]);
    v.m = ShaderVec4w(v, 1.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// ---------------------------------------------------------------------------
// 0x011fc470  bind the CalcLightRange result
// ---------------------------------------------------------------------------
// @ 0x011fc470
void FUN_011fc470(u32 a, u32 b, int flag)
{
    Vec4 local;
    FUN_011fb230((float*)&local);
    if (flag != 0) {
        RwDevice* dev = g_016f89d0;
        dev->lpVtbl->m_fn178(dev, a, &local, 1);
    } else {
        RwDevice* dev = g_016f89d0;
        dev->lpVtbl->m_fn1b4(dev, a, &local, 1);
    }
}
