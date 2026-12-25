// cSPTransform / camera-space transform helpers (slice s00a7e3b0).
// Built with VS2008 SP1 (cl 15.00.30729.01) /O2 /MD /Gy /TP /arch:SSE /fp:fast: the bodies mix
// scalar SSE (movss/addss/subss/mulss/divss) with x87 (fld/fmul/fsqrt/fcompi) for the double-rounding
// vector lengths, so they only match cl 15.00 with fast floats.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
#include "types.h"

// ---------------------------------------------------------------------------
// Extern helpers / callees (resolved by their FUN_<va> / method name)
// ---------------------------------------------------------------------------
extern float g_1457c90;   // 0x01457c90  -0.8f
extern float g_1486374;   // 0x01486374   0.8f
extern float g_13f11c8;   // 0x013f11c8   1e-06f
extern float g_1485720;   // 0x01485720   1.0f
extern double g_13f11c0;  // 0x013f11c0   threshold the second length is compared with

// x87 vector length: SQRT(products summed in extended precision), stored as float
static float X87Len3(float a, float b, float c)
{
    float r;
    __asm { fld a }
    __asm { fmul st(0), st(0) }
    __asm { fld b }
    __asm { fmul st(0), st(0) }
    __asm { faddp st(1), st }
    __asm { fld c }
    __asm { fmul st(0), st(0) }
    __asm { faddp st(1), st }
    __asm { fsqrt }
    __asm { fstp r }
    return r;
}

// thiscall helpers on the object whose vtable the functions dispatch through
struct CspBase
{
    bool GetPos(void* out, void* p1, void* p2, void* p3);   // 0x007cda70  (vtable +0x10 target)
};

// Camera: slot 4 of its vtable (+0x10) fills `out` with the point the camera looks at.
struct Camera
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int GetLookPoint(int a, int b, float* out, int c, int d, int e);          // vtable +0x10
    uint32_t FUN_00a7eba0(int mask, int p3, int p4, float* outDir, int p6, int p7);  // 0x00a7eba0
    bool FUN_00a7eec0(int unused1, int target, float* vec, float* outQuat, int unused5, int unused6);  // 0x00a7eec0
};

// The animated transform the three FUN_00a7e* helpers read: flags at +0, translation at +4, scale
// at +0x10, 3x3 rotation at +0x14, centre of the shell at +0x38 and its radius at +0x44.
struct cAnimXformA
{
    uint16_t mFlags;                 // +0x00
    uint16_t mModificationCount;     // +0x02
    float    mTranslation[3];        // +0x04
    float    mScale;                 // +0x10
    float    mRot[9];                // +0x14
    float    mCenter[3];             // +0x38
    float    mRadius;                // +0x44
    void Apply(float* v);            // 0x007cda70
};

extern void __cdecl FUN_00a81b80(void* m, void* basis);           // 0x00a81b80
extern void* __cdecl FUN_00472b80(void* out, void* basis, float w);   // 0x00472b80  QuaternionFromMatrix33
extern void* __cdecl FUN_007dcb00(void* a, void* b, void* out);   // 0x007dcb00
extern bool  __stdcall FUN_00a7cfb0(void* unused, float* p, float radius, float* dir); // 0x00a7cfb0  ClampToShell
extern void  __cdecl FUN_0093aa70(void* p, void* val, int n, int z); // 0x0093aa70 write
extern void  __cdecl FUN_0093ab10(void* p, void* val, int n, int z); // 0x0093ab10 write
extern void  __cdecl FUN_007ec580(void* p, void* v);              // 0x007ec580

struct cSPTransform
{
    void operator=(cSPTransform* other);                          // 0x00537dc0
};

#include <math.h>
#include "game/types.h"
#include "cSPVector3.h"
#include "EA/Swarm/cTransform.h"
#include "SP/MathHelpers.h"
struct Matrix3 { float m[9]; };
// Vector helpers of the BuildBasisMode functions; a basis is three cSPVector3 rows.
inline float BasisLength(const cSPVector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3& operator/=(cSPVector3& v, const float& s) { float inv = 1.0f / s; v.x *= inv; v.y *= inv; v.z *= inv; return v; }
inline cSPVector3 operator-(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
inline void BasisNormalize(cSPVector3& v) { v /= BasisLength(v); }
inline cSPVector3 BasisCrossIndexed(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]);
}
__declspec(noinline) void BuildBasisMode4(const cSPVector3* inV, Matrix3* outV)   // 0x00a81b80
{
    const cSPVector3& in = *inV;
    cSPVector3* const rows = (cSPVector3*)outV;
    rows[2] = in;
    if (fabsf(in.x) > fabsf(in.y)) {
        cSPVector3 side = -cSPVector3(-in.z, 0.0f, in.x);
        BasisNormalize(side);
        rows[1] = BasisCrossIndexed(in, side);
        rows[0] = side;
    } else {
        cSPVector3 side(0.0f, in.z, -in.y);
        BasisNormalize(side);
        rows[0] = BasisCrossIndexed(side, in);
        rows[1] = side;
    }
}
struct Vec3_00a7e3b0 {
    float x, y, z;
    Vec3_00a7e3b0() {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    Vec3_00a7e3b0(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vec3_00a7e3b0(const Vec3_00a7e3b0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cShell_00a7e3b0 {
    EA::Swarm::cTransform mTransform;
    Vec3_00a7e3b0 mOrigin;
    float mD;
};
// @ 0x00a7e3b0
bool __stdcall FUN_00a7e3b0(const Vec3_00a7e3b0* pPoint, Vec3_00a7e3b0* outPos, Vec3_00a7e3b0* outDir,
                            rw::math::fpu::QuaternionTemplate<float, 0>* outQuat, cShell_00a7e3b0* pShell, int unused6)
{
    struct VectorOps {
        static __forceinline float Len(const Vec3_00a7e3b0& v) { float r = v.z * v.z; r += v.y * v.y; r += v.x * v.x; return sqrtf(r); }
        static __forceinline Vec3_00a7e3b0 Mul(const float& s, const Vec3_00a7e3b0& v) { return Vec3_00a7e3b0(s * v.x, s * v.y, s * v.z); }
        static __forceinline Vec3_00a7e3b0 Add(const Vec3_00a7e3b0& a, const Vec3_00a7e3b0& b) { return Vec3_00a7e3b0(a.x + b.x, a.y + b.y, a.z + b.z); }
    };
    EA::Swarm::cTransform* xf = &pShell->mTransform;
    Vec3_00a7e3b0 p = *pPoint;
    if (xf->mScale != 1.0f || (xf->mFlags & 6) != 0) {
        if (xf->mFlags & 2) {
            const rw::math::fpu::Matrix33Template<float, 0>& m = xf->mRotation;
            Vec3_00a7e3b0 r;
            r.x = m.xAxis.x * p.x + m.zAxis.x * p.z + m.yAxis.x * p.y;
            r.y = m.xAxis.y * p.x + m.zAxis.y * p.z + m.yAxis.y * p.y;
            r.z = m.xAxis.z * p.x + m.zAxis.z * p.z + m.yAxis.z * p.y;
            p = r;
        }
        const float& s = xf->mScale;
        const rw::math::fpu::Vector3Template<float, 0>& o = xf->mTranslation;
        p.x *= s;
        p.y *= s;
        p.z *= s;
        p.x += o.x;
        p.y += o.y;
        p.z += o.z;
    }
    Vec3_00a7e3b0 rel;
    rel[0] = p[0] - pShell->mOrigin[0];
    rel[1] = p[1] - pShell->mOrigin[1];
    rel[2] = p[2] - pShell->mOrigin[2];
    rel[2] += 1e-6f;
    float d = pShell->mD;
    float dist = VectorOps::Len(rel);
    if (dist >= 1e-6f) {
        float x = rel.x;
        float inv = 1.0f / dist;
        Vec3_00a7e3b0 n(x * inv, rel.y * inv, rel.z * inv);
        Vec3_00a7e3b0 q;
        q = n;
        p = VectorOps::Add(pShell->mOrigin, VectorOps::Mul(d, n));
        if (xf->mScale != 1.0f || (xf->mFlags & 6) != 0) {
            xf->BackTransformPoint(*(rw::math::fpu::Vector3Template<float, 0>*)&p);
            if (xf->mFlags & 2) {
                const rw::math::fpu::Vector3Template<float, 0>& xAxis = xf->mRotation.xAxis;
                const rw::math::fpu::Vector3Template<float, 0>& yAxis = xf->mRotation.yAxis;
                const rw::math::fpu::Vector3Template<float, 0>& zAxis = xf->mRotation.zAxis;
                float x = n.x;
                Vec3_00a7e3b0 r;
                r.x = xAxis.x * x + xAxis.y * n.y + xAxis.z * n.z;
                r.y = yAxis.x * x + yAxis.y * n.y + yAxis.z * n.z;
                r.z = zAxis.x * x + zAxis.y * n.y + zAxis.z * n.z;
                q = r;
            }
        }
        *outPos = p;
        if (outDir)
            *outDir = q;
        if (outQuat) {
            Matrix3 basis;
            BuildBasisMode4((const cSPVector3*)&q, &basis);
            rw::math::fpu::QuaternionTemplate<float, 0> quat;
            *outQuat = *rw::math::fpu::QuaternionFromMatrix33<float, 0>(&quat,
                (const rw::math::fpu::Matrix33Template<float, 0>*)&basis, 0.0f);
        }
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------
// @ 0x00a7e740  cSPTransform::Assign / operator=
// ---------------------------------------------------------------------------
void __stdcall FUN_00a7e740(int unused, int unused2, cSPTransform* src, cSPTransform* dst)
{
    dst->operator=(src);
}

// ---------------------------------------------------------------------------
// @ 0x00a7e760
// Transform `pos` into the shell's frame, clamp it onto the shell of `radius` (ClampToShell), then
// write the clamped point back through `pos` and its direction to `outDir`.
// ---------------------------------------------------------------------------
bool __stdcall FUN_00a7e760(float radius, int unused2, float* pos, float* outDir,
                            cAnimXformA* tf, int unused6)
{
    float x = pos[0];
    float y = pos[1];
    float z = pos[2];

    if ((tf->mFlags & 2) != 0)
    {
        float nx = (tf->mRot[6] * z + tf->mRot[3] * y) + tf->mRot[0] * x;
        float ny = (tf->mRot[7] * z + tf->mRot[4] * y) + tf->mRot[1] * x;
        float nz = (tf->mRot[8] * z + tf->mRot[5] * y) + tf->mRot[2] * x;
        x = nx; y = ny; z = nz;
    }

    float local[3];
    local[0] = tf->mTranslation[0] + tf->mScale * x;
    local[1] = tf->mTranslation[1] + tf->mScale * y;
    local[2] = tf->mTranslation[2] + tf->mScale * z;

    float dir[3];
    if (!FUN_00a7cfb0(dir, local, radius, dir))
        return false;

    tf->Apply(local);
    if ((tf->mFlags & 2) != 0)
    {
        float dx = dir[0], dy = dir[1], dz = dir[2];
        dir[0] = (tf->mRot[1] * dy + tf->mRot[2] * dz) + tf->mRot[0] * dx;
        dir[1] = (tf->mRot[4] * dy + tf->mRot[5] * dz) + tf->mRot[3] * dx;
        dir[2] = (tf->mRot[7] * dy + tf->mRot[8] * dz) + tf->mRot[6] * dx;
    }
    pos[0] = local[0]; pos[1] = local[1]; pos[2] = local[2];
    outDir[0] = dir[0]; outDir[1] = dir[1]; outDir[2] = dir[2];
    return true;
}

// ---------------------------------------------------------------------------
// @ 0x00a7e980
// Nearest point on the two-lobe shell (centres at x = -0.8 and x = +0.8) to `pos`, with its direction
// and (when asked) the quaternion for that direction.
// ---------------------------------------------------------------------------
bool __stdcall FUN_00a7e980(float* pos, float* outPos, float* outDir, uint32_t* outQuat,
                            int unused5, int unused6)
{
    float px = pos[0];
    float py = pos[1];
    float pz = pos[2] + g_13f11c8;

    float na = px - -0.8f;
    float lenA = X87Len3(na, py, pz);

    float mc = px - 0.8f;
    float lenB = X87Len3(mc, py, pz);

    float inv, vx, vz, qx;
    if (lenB <= lenA)
    {
        inv = 1.0f / lenB;
        vx = inv * mc;
        vz = pz * inv;
        qx = vx + 0.8f;
    }
    else
    {
        inv = 1.0f / lenA;
        vx = inv * na;
        vz = pz * inv;
        qx = vx - 0.8f;
    }
    float vy = inv * py;

    outPos[0] = qx; outPos[1] = vy; outPos[2] = vz;
    float dir[3] = { vx, vy, vz };
    if (outDir != 0)
    {
        outDir[0] = vx; outDir[1] = vy; outDir[2] = vz;
    }
    if (outQuat != 0)
    {
        float basis[9];
        float qbuf[4];
        FUN_00a81b80(dir, basis);
        uint32_t* q = (uint32_t*)FUN_00472b80(qbuf, basis, 0.0f);
        outQuat[0] = q[0];
        outQuat[1] = q[1];
        outQuat[2] = q[2];
        outQuat[3] = q[3];
    }
    return true;
}

// ---------------------------------------------------------------------------
// @ 0x00a7eb60
// ---------------------------------------------------------------------------
int __cdecl FUN_00a7eb60(int* begin, int* end, int count)
{
    while (begin != end)
    {
        int obj = *begin;
        if (obj != 0)
        {
            int* vtbl = *(int**)obj;
            typedef void (__thiscall *Fn)(void*);
            Fn fn = (Fn)vtbl[0];
            fn((void*)obj);
        }
        begin += 6;
        count += 0x18;
    }
    return count;
}

// ---------------------------------------------------------------------------
// @ 0x00a7eba0
// ---------------------------------------------------------------------------
uint32_t Camera::FUN_00a7eba0(int mask, int p3, int p4, float* outDir, int p6, int p7)
{
    float dx = (float)p7;
    float dy = (float)p6;
    float dz = 0.0f;

    float pos[3];
    if (!((CspBase*)this)->GetPos(pos, (void*)p3, (void*)p4, (void*)0))
        return 0;

    float* p = pos;
    float len = X87Len3(p[0], p[1], p[2]);
    if (len > g_13f11c8)
    {
        float cross0 = p[1] * dy - p[2] * dx;
        float cross1 = p[2] * dz - p[0] * dy;
        float cross2 = p[0] * dx - p[1] * dz;
        float *c = &cross0;
        float axis0 = dy * cross0;
        float axis1 = dz * cross1;
        float axis2 = dx * cross2;
        float v0 = dy * cross0 - dz * cross2;
        float v1 = dz * cross1 - dx * cross0;
        float v2 = dx * cross2 - dy * cross1;
        float* v = &v0;
        float sum = X87Len3(v0, v1, v2);
        if (sum > g_13f11c8)
        {
            if (outDir != 0)
            {
                float qx = p[2] * sum + v1 * len;
                float qy = p[1] * sum + v0 * len;
                float qz = p[0] * sum + v2 * len;
                float inv = 1.0f / (X87Len3(qx, qy, qz) * len);
                qx *= inv; qy *= inv; qz *= inv;
                float w = p[1] * qz - p[2] * qy;
                float x = p[2] * qx - p[0] * qz;
                float y = p[0] * qy - p[1] * qx;
                float s = (p[1] * qy + p[2] * qz) + p[0] * qx;
                float basis[4] = { w, x, y, s };
                void* q = FUN_007dcb00(&w, basis, outDir);
                outDir[0] = ((float*)q)[0];
                outDir[1] = ((float*)q)[1];
                outDir[2] = ((float*)q)[2];
                outDir[3] = ((float*)q)[3];
            }
            (void)c; (void)v; (void)axis0; (void)axis1; (void)axis2;
            float scaled = len / sum;
            outDir[0] = v0 * scaled;
            outDir[1] = v1 * scaled;
            outDir[2] = v2 * scaled;
        }
    }
    return 1;
}

// ---------------------------------------------------------------------------
// @ 0x00a7eec0
// Turn `vec` so it is perpendicular to the camera's look point: vec = (vec x t) x t scaled back to
// the old length, and (when asked) write the quaternion that takes the old vec to the new one.
// ---------------------------------------------------------------------------
bool Camera::FUN_00a7eec0(int unused1, int target, float* vec, float* outQuat, int unused5, int unused6)
{
    float t[3];
    GetLookPoint(target, target, t, 0, 0, 0);

    float len = X87Len3(vec[0], vec[1], vec[2]);
    if (len > g_13f11c8)
    {
        float c0 = vec[1] * t[2] - vec[2] * t[1];
        float c1 = vec[2] * t[0] - vec[0] * t[2];
        float c2 = vec[0] * t[1] - vec[1] * t[0];
        float w0 = t[1] * c2 - t[2] * c1;
        float w1 = t[2] * c0 - t[0] * c2;
        float w2 = t[0] * c1 - t[1] * c0;
        float sum = X87Len3(w2, w1, w0);
        if (sum > g_13f11c0)
        {
            if (outQuat != 0)
            {
                float qx = vec[0] * sum + w0 * len;
                float qy = vec[1] * sum + w1 * len;
                float qz = vec[2] * sum + w2 * len;
                float inv = 1.0f / (X87Len3(qz, qy, qx) * len);
                qx *= inv; qy *= inv; qz *= inv;
                float a[4];
                a[0] = vec[1] * qz - vec[2] * qy;
                a[1] = vec[2] * qx - vec[0] * qz;
                a[2] = vec[0] * qy - vec[1] * qx;
                float b[4];
                b[0] = a[0]; b[1] = a[1]; b[2] = a[2];
                b[3] = (vec[1] * qy + vec[2] * qz) + vec[0] * qx;
                float* q = (float*)FUN_007dcb00(a, b, outQuat);
                outQuat[0] = q[0];
                outQuat[1] = q[1];
                outQuat[2] = q[2];
                outQuat[3] = q[3];
            }
            float scaled = len / sum;
            vec[0] = w0 * scaled;
            vec[1] = w1 * scaled;
            vec[2] = w2 * scaled;
        }
    }
    return true;
}

// ---------------------------------------------------------------------------
// @ 0x00a7f1d0
// ---------------------------------------------------------------------------
void __cdecl FUN_00a7f1d0(void* writer, uint32_t* data)
{
    uint32_t tmp[2];
    tmp[0] = data[0];
    FUN_0093aa70(writer, tmp, 1, 0);
    tmp[0] = data[2];
    tmp[1] = data[3];
    FUN_0093ab10(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 4); FUN_0093aa70(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 5); FUN_0093aa70(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 6); FUN_0093aa70(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 7); FUN_0093aa70(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 8); FUN_0093aa70(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 0xe); FUN_0093aa70(writer, tmp, 1, 0);
    *(float*)tmp = *(float*)(data + 0xf); FUN_0093aa70(writer, tmp, 1, 0);
    FUN_007ec580(writer, data + 0x10);
}
