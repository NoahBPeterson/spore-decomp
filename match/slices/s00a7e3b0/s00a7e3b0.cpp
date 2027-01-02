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

struct cAnimXformA;
// Camera: slot 4 of its vtable (+0x10) fills `out` with the point the camera looks at.
struct Camera
{
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual int GetLookPoint(int a, int b, float* out, int c, int d, int e);          // vtable +0x10
    bool Clamp(struct ShellVector* p, float radius, struct ShellVector* dir);
    bool FUN_00a7e760(float radius, int unused2, float* pos, float* outDir, cAnimXformA* tf, int unused6);  // 0x00a7e760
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

// ---------------------------------------------------------------------------
// Transform `pos` into the shell's frame, clamp it onto the shell of `radius` (ClampToShell), then
// write the clamped point back through `pos` and its direction to `outDir`.
// ---------------------------------------------------------------------------
struct ShellVector { float x, y, z; ShellVector() {} ShellVector(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {} };
static inline ShellVector MakeVector(float x, float y, float z) { return ShellVector(x, y, z); }
// v * M (into the frame) and M * v (back out of it)
static inline ShellVector RotatedIn(const float* m, const ShellVector& v)
{
    return MakeVector((m[6] * v.z + m[3] * v.y) + m[0] * v.x, (m[7] * v.z + m[4] * v.y) + m[1] * v.x, (m[8] * v.z + m[5] * v.y) + m[2] * v.x);
}
static inline ShellVector RotatedOut(const float* m, const ShellVector& v)
{
    return MakeVector(m[0] * v.x + m[1] * v.y + m[2] * v.z, m[3] * v.x + m[4] * v.y + m[5] * v.z, m[6] * v.x + m[7] * v.y + m[8] * v.z);
}

static inline ShellVector Placed(const cAnimXformA& tf, const ShellVector& v)
{
    const ShellVector scaled(tf.mScale * v.x, tf.mScale * v.y, tf.mScale * v.z);
    return ShellVector(tf.mTranslation[0] + scaled.x, tf.mTranslation[1] + scaled.y, tf.mTranslation[2] + scaled.z);
}
static inline ShellVector Entered(const cAnimXformA& tf, ShellVector v)
{
    if (tf.mFlags & 2)
        v = RotatedIn(tf.mRot, v);
    return Placed(tf, v);
}

// @ 0x00a7e760
bool Camera::FUN_00a7e760(float radius, int unused2, float* pos, float* outDir, cAnimXformA* tf, int unused6)
{
    ShellVector point(pos[0], pos[1], pos[2]);
    if (tf->mFlags & 2)
        point = RotatedIn(tf->mRot, point);
    ShellVector local = Placed(*tf, point);
    ShellVector dir;
    // ClampToShell ignores its first argument; the original passes the address just past `local`.
    if (((bool (__thiscall*)(Camera*, void*, float*, float, float*))&FUN_00a7cfb0)(this, &local + 1, &local.x, radius, &dir.x)) {
        tf->Apply(&local.x);
        if (tf->mFlags & 2)
            dir = RotatedOut(tf->mRot, dir);
        *(ShellVector*)pos = local;
        *(ShellVector*)outDir = dir;
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------
// @ 0x00a7e980
// Nearest point on the two-lobe shell (centres at x = -0.8 and x = +0.8) to `pos`, with its direction
// and (when asked) the quaternion for that direction.
// ---------------------------------------------------------------------------
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
static inline float Length(ShellVector v) { return (float)sqrt((double)v.z * v.z + (double)v.y * v.y + (double)v.x * v.x); }
static inline float& Component(ShellVector& v, int index) { return (&v.x)[index]; }
// Keeps an offset from a centre from being exactly zero.
static inline void LiftOffCentre(ShellVector& v) { v.z += 1e-6f; }
static inline ShellVector Over(const ShellVector& v, float length)
{
    const float inverse = 1.0f / length;
    return ShellVector(v.x * inverse, v.y * inverse, v.z * inverse);
}
bool __stdcall FUN_00a7e980(float* pos, float* outPos, float* outDir, uint32_t* outQuat, int unused5, int unused6)
{
    const ShellVector& p = *(const ShellVector*)pos;
    const ShellVector rightCentre(-0.8f, 0.0f, 0.0f);
    const ShellVector leftCentre(0.8f, 0.0f, 0.0f);

    ShellVector right(p.x - rightCentre.x, p.y - rightCentre.y, p.z - rightCentre.z);
    LiftOffCentre(right);
    const float rightLength = Length(right);

    ShellVector left(p.x - leftCentre.x, p.y - leftCentre.y, p.z - leftCentre.z);
    Component(left, 2) += 1e-6f;
    const float leftLength = Length(left);

    ShellVector direction;
    if (leftLength > rightLength) {
        direction = Over(right, rightLength);
        *(ShellVector*)outPos = ShellVector(direction.x - 0.8f, direction.y, direction.z);
    } else {
        direction = Over(left, leftLength);
        *(ShellVector*)outPos = ShellVector(direction.x + 0.8f, direction.y, direction.z);
    }
    if (outDir != 0)
        *(ShellVector*)outDir = direction;
    if (outQuat != 0) {
        float basis[9];
        float quaternion[4];
        FUN_00a81b80(&direction, basis);
        const uint32_t* q = (const uint32_t*)FUN_00472b80(quaternion, basis, 0.0f);
        outQuat[0] = q[0];
        outQuat[1] = q[1];
        outQuat[2] = q[2];
        outQuat[3] = q[3];
    }
    return true;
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
