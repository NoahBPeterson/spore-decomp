// Slice s009f09a0 -- the IK solver's rigid follow: carries every descendant of a body along when the body moves
// from its current pose to its goal, and stretches the offsets along the way.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include <math.h>
#include <stddef.h>
#include <intrin.h>
typedef unsigned int uint32_t; typedef unsigned char uint8_t;
#pragma intrinsic(sqrt)
struct Vec3 { float x, y, z; };
struct Quat { float x, y, z, w; };
void PerpPair(float*, float*, float*);
namespace nSPCreatureAnim { float __cdecl SmoothBlend(float a, float b, float t); }
extern int g_ikUseRatioScale; extern float g_ikRatioScale, g_ikPushRange, g_ikHeavyWeight;
struct SplineCtx;
// Retail nSPCreatureAnim::creature_body_static_data (0x468 bytes; differs from dev header layout)
struct BodyStatic {
    uint8_t  pad000[0x114];
    float    radiusScale;               // +0x114
    float    restQ[4];                  // +0x118
    float    restRelQ[4];               // +0x128
    uint8_t  pad138[0x144 - 0x138];
    Vec3     pivot;                     // +0x144
    uint32_t flags;                     // +0x150
    uint8_t  pad154[0x204 - 0x154];
    uint32_t first_child_bidx;          // +0x204
    uint32_t num_children;              // +0x208
    uint32_t num_all_children;          // +0x20c
    uint8_t  pad210[0x344 - 0x210];
    Vec3     offset;                    // +0x344
    Vec3     local_pos;                 // +0x350
};

// Retail nSPCreatureAnim::creature_body_instance_data (700 / 0x2bc bytes; differs from dev header layout)
struct Body {
    BodyStatic* static_data;            // +0x000
    uint32_t    pad004;
    Body*       parent;                 // +0x008
    uint8_t     pad00c[0x38 - 0x0c];
    uint8_t     dirty;                  // +0x038
    uint8_t     pad039[0x78 - 0x39];
    float       f078;                   // +0x078
    uint8_t     pad07c[0x144 - 0x7c];
    int         holdCount;              // +0x144
    uint8_t     pad148[0x190 - 0x148];
    Vec3        pivotPos;               // +0x190
    Quat        quat;                   // +0x19c
    uint8_t     goal_mode;              // +0x1ac (low 3 bits)
    uint8_t     pad1ad[2];
    uint8_t     goal_count;             // +0x1af (bidx for mode 2, count for modes 1/3)
    Vec3        pos;                    // +0x1b0 (particle)
    Vec3        particle_rest;          // +0x1bc
    Vec3        particle_goal;          // +0x1c8
    Vec3        prev;                   // +0x1d4
    uint8_t     pad1e0[0x1fc - 0x1e0];
    uint8_t     particle_valid;         // +0x1fc
    uint8_t     push_out;               // +0x1fd
    uint8_t     pad1fe[0x210 - 0x1fe];
    float       boneRadius;             // +0x210
    float       radius;                 // +0x214
    uint8_t     pad218[0x234 - 0x218];
    uint8_t     active;                 // +0x234
    uint8_t     pad235[3];
    int         solveMode;              // +0x238
    float       turnLimit;              // +0x23c
    uint32_t    pad240;
    int         noEase;                 // +0x244
    uint8_t     pad248[0x254 - 0x248];
    float       t;                      // +0x254
    Vec3        offset;                 // +0x258
    Vec3        splinePos;              // +0x264
    Quat        localRot;               // +0x270
    uint8_t     pad280[0x2a0 - 0x280];
    uint8_t     hasPlane;               // +0x2a0
    uint8_t     pad2a1[3];
    Vec3        planeN;                 // +0x2a4
    Vec3        planeP;                 // +0x2b0
};

struct Creature {
    uint8_t    pad000[0x18];
    Vec3       offset;                  // +0x018
    uint8_t    pad024[0x3c - 0x24];
    Quat       orientation;             // +0x03c
    uint8_t    pad04c[0x70 - 0x4c];
    float      scale;                   // +0x070
    uint8_t    pad074[0xe8 - 0x74];
    Vec3       position;                // +0x0e8
    Vec3       up;                      // +0x0f4
    uint8_t    pad100[0x24c - 0x100];
    SplineCtx* splineCtxBegin;          // +0x24c
    SplineCtx* splineCtxEnd;            // +0x250
    uint8_t    pad254[0x2e4 - 0x254];
    Body*      bodies;                  // +0x2e4
    Body*      bodiesEnd;               // +0x2e8
    uint8_t    pad2ec[0x168c - 0x2ec];
    char       enabled;                 // +0x168c
    uint8_t    pad168d[0x1794 - 0x168d];
    char       hold;                    // +0x1794
};

struct IKContext {
    Creature* creature;                 // +0x00
    Quat*     rootQuat;                 // +0x04
    Vec3      planeNormal;              // +0x08
    Vec3      planePoint;               // +0x14
    float     d;                        // +0x20

    void __thiscall Update(Body* p);                    // 0x009f1990
    void __thiscall UpdateBone(Body* p);                // 0x009ecac0
    void __thiscall WriteParticles(BodyStatic** ppBody);// 0x009f2970
    void ComputeBodyParticles(Body* node);              // 0x009f1730
    void FollowBodyRig(Body* node);                     // 0x009f16a0
};

// A Vec3 with constructors: what the vector helpers below take and return.
struct IkDelta : Vec3
{
    IkDelta() {}
    IkDelta(float px, float py, float pz) { x = px; y = py; z = pz; }
    IkDelta(const IkDelta& o) { x = o.x; y = o.y; z = o.z; }
    IkDelta& operator=(const IkDelta& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline IkDelta operator-(const Vec3& a, const Vec3& b) { return IkDelta(a.x - b.x, a.y - b.y, a.z - b.z); }
inline IkDelta operator*(IkDelta v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
inline void operator+=(Vec3& a, const IkDelta& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

// Both are the length of the vector; the squares are summed in another order.
inline float LengthXYZ(const IkDelta& v)
{
    const double z = v.z;
    return (float)sqrt(v.x * v.x + (v.y * v.y + z * z));
}
inline float LengthXZY(const IkDelta& v)
{
    const double y = v.y;
    return (float)sqrt(v.x * v.x + (v.z * v.z + y * y));
}

// @ 0x009ed370
static __declspec(noinline) void __stdcall AccumulateReference(Body* self, Body* other, Vec3* sumGoal, Vec3* sumCur,
                                        float* ratio, float* weight)
{
    IkDelta goal = other->particle_goal - self->particle_goal;
    IkDelta current;
    if (other->particle_valid == 0)
        current = other->particle_rest - self->particle_rest;
    else
        current = other->pos - self->pos;

    const float invCurrent = 1.0f / (LengthXYZ(current) + 1e-8);
    const float goalLength = LengthXZY(goal);
    const float invGoal = 1.0f / (goalLength + 1e-8);
    const float w = (other->static_data->flags & 4) ? g_ikHeavyWeight : 1.0f;

    const float goalScale = w * invGoal;
    goal = goal * goalScale;
    *sumGoal += goal;
    const float currentScale = w * invCurrent;
    *sumCur += current * currentScale;
    *ratio += w * goalLength * invCurrent;
    *weight += w;
}


inline void* operator new(unsigned int, void* p) { return p; }
struct Vector3 {
    union { struct { float x, y, z; }; float el[3]; };
    Vector3() {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float GetX() const { return x; }
    float Get0() const { return x; }
    float Get1() const { return y; }
    float Get2() const { return z; }
    const float& operator()(unsigned i) const { return el[i]; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    float Length() const { return (float)sqrt(GetX() * GetX() + GetY() * GetY() + GetZ() * GetZ()); }
    Vector3& operator*=(float s) { x = s * x; y = s * y; z = s * z; return *this; }
    Vector3& operator+=(const Vector3& b) { x += b.x; y += b.y; z += b.z; return *this; }
    Vector3& operator/=(float s) { return *this *= 1.0f / s; }
    Vector3& Normalize(float* pLength) { const float length = Length(); if (pLength) *pLength = length; if (length != 0.0f) { const float inv = 1.0f / length; x = inv * x; y = inv * y; z = inv * z; } return *this; }
};
struct Matrix {
    enum mode { Identity, Zero, Diagonal, OuterProduct, Rotation, DoNotInitialize };
    Matrix(const Vector3& axis, float cosine, float sine, mode) { InitWith(axis, cosine, sine); }
    union { float el[9]; float aElements[3][3]; struct { float a11, a12, a13, a21, a22, a23, a31, a32, a33; }; };
    const Vector3& RowV(unsigned r) const { return (const Vector3&)aElements[r][0]; }
    float& operator()(unsigned i, unsigned j) { return aElements[i][j]; }
    const float& operator()(unsigned i, unsigned j) const { return aElements[i][j]; }
    float GetElement(int i, int j) const { return aElements[i][j]; }
    Matrix(float a11, float a12, float a13, float a21, float a22, float a23, float a31, float a32, float a33) { el[0] = a11; el[1] = a12; el[2] = a13; el[3] = a21; el[4] = a22; el[5] = a23; el[6] = a31; el[7] = a32; el[8] = a33; }
    void InitIdentity() { for (int i = 0; i < 9; ++i) el[i] = 0.0f; el[8] = 1.0f; el[4] = 1.0f; el[0] = 1.0f; }
    void InitWith(const Vector3& axis, float cosine, float sine);
    Matrix() { InitIdentity(); }
    Matrix(mode m) { if (m == Identity) InitIdentity(); }
    Matrix(float d, mode m) { for (int i = 0; i < 3; ++i) { aElements[i][0] = 0.0f; aElements[i][1] = 0.0f; aElements[i][2] = 0.0f; } el[0] = d; el[4] = d; el[8] = d; }
    Matrix(const Vector3& a, const Vector3& b, mode m) { for (unsigned i = 0; i < 3; ++i) { Vector3& row = (Vector3&)aElements[i][0]; row.x = a(i) * b.x; row.y = a(i) * b.y; row.z = a(i) * b.z; } }
    __declspec(noinline) Matrix(const Vector3& axis, float cosine, float sine);
};
// The rotation about the unit vector `axis`, from the cosine and sine of its angle (Rodrigues).
inline void Matrix::InitWith(const Vector3& axis, float cosine, float sine)
{
    const float x = axis.x, y = axis.y, z = axis.z;
    const float x2 = x * x, y2 = y * y, z2 = z * z;

    el[0] = x2 + (1.0f - x2) * cosine;
    el[1] = x * y * (1.0f - cosine) - z * sine;
    el[2] = x * z * (1.0f - cosine) + y * sine;

    el[3] = x * y * (1.0f - cosine) + z * sine;
    el[4] = y2 + (1.0f - y2) * cosine;
    el[5] = y * z * (1.0f - cosine) - x * sine;

    el[6] = x * z * (1.0f - cosine) - y * sine;
    el[7] = y * z * (1.0f - cosine) + x * sine;
    el[8] = z2 + (1.0f - z2) * cosine;
}


inline void AddTo(Vector3& a, const Vector3& b) { a = Vector3(b.x + a.x, b.y + a.y, b.z + a.z); }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.GetX(), a.y + b.GetY(), a.z + b.GetZ()); }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.GetX() - b.GetX(), a.GetY() - b.GetY(), a.GetZ() - b.GetZ()); }
inline Vector3 operator*(const Vector3& a, const float& s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline float DotProduct(const Vector3& a, const Vector3& b) { return a.GetX() * b.x + a.GetY() * b.y + a.GetZ() * b.z; }
inline void SetXYZ(Vector3& v, const float& x, const float& y, const float& z) { v.x = x; v.y = y; v.z = z; }
struct cross_product_3 : Vector3 { cross_product_3(const float& x, const float& y, const float& z) { SetXYZ(*this, x, y, z); } };
inline cross_product_3 CrossProduct(const Vector3& a, const Vector3& b) { return cross_product_3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
inline void NormalizeSafe(Vector3& v) { const float s = 1.0f / (v.Length() + 1e-8f); v = Vector3(v.GetX() * s, v.GetY() * s, v.GetZ() * s); }
__forceinline Matrix operator+(const Matrix& a, const Matrix& b)
{
    Matrix r;
    for (int j = 0; j < 3; ++j) { r.aElements[0][j] = a.aElements[0][j] + b.aElements[0][j]; r.aElements[1][j] = b.aElements[1][j] + a.aElements[1][j]; r.aElements[2][j] = b.aElements[2][j] + a.aElements[2][j]; }
    return r;
}
__forceinline Matrix operator*(const Matrix& a, const Matrix& b)
{
    return Matrix(
        a.RowV(0).Get0() * b.GetElement(0, 0) + a.RowV(0).Get1() * b.GetElement(1, 0) + a.RowV(0).Get2() * b.GetElement(2, 0),
        a.RowV(0).Get0() * b.GetElement(0, 1) + a.RowV(0).Get1() * b.GetElement(1, 1) + a.RowV(0).Get2() * b.GetElement(2, 1),
        a.RowV(0).Get0() * b.GetElement(0, 2) + a.RowV(0).Get1() * b.GetElement(1, 2) + a.RowV(0).Get2() * b.GetElement(2, 2),
        a.RowV(1).Get0() * b.GetElement(0, 0) + a.RowV(1).Get1() * b.GetElement(1, 0) + a.RowV(1).Get2() * b.GetElement(2, 0),
        a.RowV(1).Get0() * b.GetElement(0, 1) + a.RowV(1).Get1() * b.GetElement(1, 1) + a.RowV(1).Get2() * b.GetElement(2, 1),
        a.RowV(1).Get0() * b.GetElement(0, 2) + a.RowV(1).Get1() * b.GetElement(1, 2) + a.RowV(1).Get2() * b.GetElement(2, 2),
        a.RowV(2).Get0() * b.GetElement(0, 0) + a.RowV(2).Get1() * b.GetElement(1, 0) + a.RowV(2).Get2() * b.GetElement(2, 0),
        a.RowV(2).Get0() * b.GetElement(0, 1) + a.RowV(2).Get1() * b.GetElement(1, 1) + a.RowV(2).Get2() * b.GetElement(2, 1),
        a.RowV(2).Get0() * b.GetElement(0, 2) + a.RowV(2).Get1() * b.GetElement(1, 2) + a.RowV(2).Get2() * b.GetElement(2, 2));
}
__forceinline Vector3 operator*(const Matrix& m, const Vector3& v)
{
    return Vector3(m(0, 0) * v.x + m(0, 1) * v.y + m(0, 2) * v.z, m(1, 0) * v.x + m(1, 1) * v.y + m(1, 2) * v.z, m(2, 0) * v.x + m(2, 1) * v.y + m(2, 2) * v.z);
}
__forceinline Matrix RotationAtoB(const Vector3& a, const Vector3& b)
{
    const float cosine = DotProduct(a, b);
    cross_product_3 axis = (const cross_product_3&)CrossProduct(a, b);
    Vector3 unitAxis = axis; float sine = 0.0f; ((Vector3&)unitAxis).Normalize(&sine);
    if (sine > 0.0f) return Matrix(unitAxis, cosine, sine, Matrix::Rotation);
    if (cosine > 0.0f) return Matrix(Matrix::Identity);
    axis.x = axis.y = axis.z = 0.0f;
    Vector3 other; PerpPair((float*)&a, &axis.x, &other.x);
    return Matrix(axis, -1.0f, 0.0f);
}

// @ 0x009f09a0
void __stdcall IKRigidFollow(IKContext* ctx, Body* self)
{
    float ratio = 0.0f; float weight = 0.0f; Vector3 currentAxis(0.0f, 0.0f, 0.0f); Vector3 goalAxis(0.0f, 0.0f, 0.0f);

    switch (self->goal_mode & 7) {
    case 0:
        return;
    case 2:
        AccumulateReference(self, &ctx->creature->bodies[self->goal_count], (Vec3*)&goalAxis, (Vec3*)&currentAxis, &ratio, &weight);
        break;
    case 1:
    case 3: {
        const uint32_t start = self->static_data->first_child_bidx; const uint32_t n = self->static_data->num_all_children; uint32_t found = 0;
        for (uint32_t i = 0; i < n; ++i) {
            if (found >= self->goal_count)
                break;
            Body* const other = &ctx->creature->bodies[start + i];
            if ((other->goal_mode & 7) == 0) {
                ++found;
                AccumulateReference(self, other, (Vec3*)&goalAxis, (Vec3*)&currentAxis, &ratio, &weight);
            }
        }
        break;
    }
    }

    if (weight != 1.0f) {
        ratio /= weight;
        NormalizeSafe(goalAxis);
        NormalizeSafe(currentAxis);
    }

    const Matrix rotation = RotationAtoB(currentAxis, goalAxis);
    const float across = g_ikUseRatioScale ? g_ikRatioScale / ratio : 1.0;
    const Matrix stretch = (Matrix(across, Matrix::Diagonal) + Matrix(goalAxis * (ratio - across), goalAxis, Matrix::OuterProduct)) * rotation;

    const uint32_t start = self->static_data->first_child_bidx;
    const uint32_t n = self->static_data->num_all_children;
    for (uint32_t i = 0; i < n; ++i) {
        Body* const other = &ctx->creature->bodies[start + i];
        const uint32_t mode = other->goal_mode & 7; switch (mode) {
        case 0:
            if ((self->goal_mode & 7) == 2) {
                (Vector3&)other->pos = (const Vector3&)other->particle_goal;
                other->particle_valid = 1;
                break;
            }
        case 1:
        case 2:
        case 3: {
            Vector3 offset; if (other->particle_valid == 0) offset = (const Vector3&)other->particle_rest - (const Vector3&)self->particle_rest; else offset = (const Vector3&)other->pos - (const Vector3&)self->pos;
            if (DotProduct(offset, currentAxis) >= 0.0f) {
                Vector3 turned = stretch * offset;
                (Vector3&)other->pos = turned + (const Vector3&)self->particle_goal;
                if (other->push_out && ratio < 1.0f) {
                    Vector3 side = turned - goalAxis * DotProduct(turned, goalAxis);
                    const Vector3 push = side * (1.0f / (side.Length() + 1e-8f)) * other->radius;
                    AddTo((Vector3&)other->pos, push * nSPCreatureAnim::SmoothBlend(0.0f, g_ikPushRange, 1.0f - ratio));
                }
            } else {
                const Vector3 turned = rotation * offset;
                if (ratio <= 1.0f) {
                    (Vector3&)other->pos = (const Vector3&)self->particle_goal + turned;
                } else {
                    const float f = ratio > 2.0f ? 1.0f : ratio - 1.0f;
                    (Vector3&)other->pos = (const Vector3&)self->particle_goal + turned - goalAxis * (DotProduct(turned, goalAxis) * f);
                }
            }
            other->particle_valid = 1;
            break;
        }
        }
    }
}

