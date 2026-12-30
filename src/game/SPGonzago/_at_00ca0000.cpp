// src/game/SPGonzago/_at_00ca0000.cpp -- migrated from slice(s) s00caded0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ca0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <new>

// ---- items of slice s00cab210 begin (stand-in types renamed with the _s00cab210 suffix)
namespace EA { namespace IO { struct IStream; } }
extern "C" bool __cdecl FUN_0093a780(EA::IO::IStream* stream, void* value, int count, int endian);   // 0x0093a780
extern "C" char g_157ca50[];

// unnamed retail callees and globals (address in the comment)
extern float kPI;                   // 0x0157D2E8
extern float kTwoPI;                // 0x0169A3F8
#include <math.h>
#include "sse_helpers.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
typedef cSPVector3 Vector3;

// ---- vector helpers, as retail inlines them: sums, differences and products are built component by component in a named
// result; RW_MATH_CONSTRUCTORS (above) gives the value types the constructors that copy it ----
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;

inline VectorValue operator-(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z;
    return r;
}
inline VectorValue operator+(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z;
    return r;
}
inline VectorValue operator*(const VectorValue& a, float s)
{
    VectorValue r;
    r.x = a.x * s; r.y = a.y * s; r.z = a.z * s;
    return r;
}
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
inline Vector3 Normalized(const Vector3& v)
{
    Vector3 r(v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)));
    return r;
}
// The part of v at right angles to the unit vector n.
inline VectorValue Reject(const Vector3& v, const Vector3& n) { return v - n * Dot(v, n); }
// The direction away from the planet's centre (the origin) at a position.
inline Vector3 UpAt(const Vector3& position)
{
    const float z = position.z;
    const float y = position.y;
    const float x = position.x;
    const float lengthSquared = x * x + y * y + z * z;
    return position * (1.0f / sqrtf(lengthSquared + 1e-8f));
}
inline QuaternionValue operator*(const QuaternionValue& q, float s)
{
    QuaternionValue r;
    r.x = q.x * s; r.y = q.y * s; r.z = q.z * s; r.w = q.w * s;
    return r;
}
inline cSPQuaternion Normalized(const QuaternionValue& q)
{
    cSPQuaternion r = q * (1.0f / sqrtf(q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w));
    return r;
}

extern float kPI;                   // 0x0157D2E8
extern float kTwoPI;                // 0x0169A3F8
namespace SP { float AngleBetweenNormalizedVectors(const rw::math::fpu::Vector3Template<float, 0>& from, const rw::math::fpu::Vector3Template<float, 0>& to, const rw::math::fpu::Vector3Template<float, 0>& axis); }   // 0x006994A0
extern "C" Vector3 RotateTowards_00b0fd00(const Vector3& from, const Vector3& to, float t) throw(...);                     // 0x00B0FD00
// ---- items of slice s00caded0 end

// ---- items of slice s00caf650 begin (stand-in types renamed with the _s00caf650 suffix)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

// ---- unnamed retail globals ----
extern float kRotateTowardsT;       // 0x0157D2D4 (0.5)
extern float kBankSideScale;        // 0x0157D2D8 (0.3)
extern float kMaxTurnRate;          // 0x0157D2E4 (pi/4 per second)
extern Vector3 kLocalAxis;          // 0x0169A3EC

// ---- callees ----
VectorValue RotateByQuat_s00caf650(const Vector3& v, const cSPQuaternion& q);                    // 0x0059AED0 (out pointer first)
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out,
                                                       const Matrix33Template<T, Aligned>* m, float tolerance);   // 0x00472B80
} } }

struct cLocomotiveObject_s00caf650 {
    PV8 PV2 PV
    virtual const Vector3* GetPosition();                         // +0x2c
    virtual const cSPQuaternion* GetOrientation();         // +0x30
    PV2
    virtual void SetOrientation(const cSPQuaternion& q);   // +0x3c
    PV4 PV2 PV
    virtual Vector3 GetFacing();                                  // +0x5c
};

struct cCreatureFlyer_s00caf650 {
    uint32_t pad00[0x34 / 4];
    cLocomotiveObject_s00caf650 mLocomotion;                      // +0x34
    uint32_t pad38[(0xF0 - 0x38) / 4];
    int mField_F0;                                                // +0xF0 (> 0 selects the softened side direction)
};

struct cFlyingLocomotion_s00caf650 {
    void* vtable;
    uint32_t pad04[3];
    float mBank;                                                  // +0x10

    void ApplyFacing(cCreatureFlyer_s00caf650* pFlyer, const Vector3& dir, float dt);  // 0x00CAF650
};
// ---- items of slice s00caf650 end

// ---- items of slice s00cab210 begin (stand-in types renamed with the _s00cab210 suffix)
namespace Simulator {

struct IRecord_s00cab210 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                           virtual EA::IO::IStream* GetStream(); };   // +0x18
struct ISerializerReadStream_s00cab210 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool Close();            // +0x1c
    virtual IRecord_s00cab210* GetRecord();    // +0x20
};

struct cRefObj16_s00cab210 { virtual void v0(); virtual void AddRef(); virtual void Release(); };   // +4, +8

struct tSlot16_s00cab210 {
    cRefObj16_s00cab210* mpObj;
    uint32_t   m4;
    uint32_t   m8;
    uint8_t    mc;
    tSlot16_s00cab210() : mpObj(0) {}
    tSlot16_s00cab210(const tSlot16_s00cab210& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); m4 = o.m4; m8 = o.m8; mc = o.mc; }
    ~tSlot16_s00cab210() { if (mpObj) mpObj->Release(); }
};

struct cSlotVector16_s00cab210 {
    tSlot16_s00cab210* mpBegin;
    tSlot16_s00cab210* mpEnd;
    tSlot16_s00cab210* mpCapacity;
    tSlot16_s00cab210* Erase(tSlot16_s00cab210* pFirst, tSlot16_s00cab210* pLast);    // 0x00ca9cc0
    void     reserve(unsigned n);                       // 0x00ca7710
    void     InsertRealloc(tSlot16_s00cab210* pos, const tSlot16_s00cab210* v);   // 0x00ca9d20
};

struct cVarListSerializer_s00cab210 {
    char data[0xa14];
    cVarListSerializer_s00cab210(const void* pObject, const void* pList, unsigned signature);   // 0x00692f90
    bool Serialize(ISerializerReadStream_s00cab210* s);                                         // 0x00693e10
};

}  // namespace Simulator
// ---- items of slice s00cab210 end

inline cSPQuaternion MatrixToQuaternion(const rw::math::fpu::Matrix33Template<float, 0>& m)
{
    QuaternionValue rotation;
    return *rw::math::fpu::QuaternionFromMatrix33(&rotation, &m, 0.0f);
}

// Angle a brought into [-pi, pi].
inline float WrapAngle(float a)
{
    float r = fmodf(a, kTwoPI);
    if (r > kPI)
        return r - kTwoPI;
    if (r < -kPI)
        return r + kTwoPI;
    return r;
}

// @ 0x00CAF650
void cFlyingLocomotion_s00caf650::ApplyFacing(cCreatureFlyer_s00caf650* pFlyer, const Vector3& dir, float dt)
{
    bool soften = pFlyer->mField_F0 > 0;
    cLocomotiveObject_s00caf650* loco = &pFlyer->mLocomotion;
    Vector3 facing = loco->GetFacing();
    Vector3 up(UpAt(*loco->GetPosition()));
    Vector3 lateral = RotateByQuat_s00caf650(kLocalAxis, *loco->GetOrientation());
    Vector3 side = Cross(facing, up);

    float sideness;
    Vector3 d;
    {
        Vector3 tangent = Normalized(Reject(dir, up));
        sideness = Dot(tangent, side);
        if (soften)
            d = RotateTowards_00b0fd00(tangent, dir, kRotateTowardsT);
        else
            d = dir;
    }

    float bank;
    if (sideness > 0.01f)
        bank = mBank + dt;
    else if (sideness < -0.01f)
        bank = mBank - dt;
    else {
        bank = mBank;
        if (bank > dt)
            bank -= dt;
        else if (bank < -dt)
            bank += dt;
        else
            bank = 0.0f;
    }
    mBank = bank;
    bank = SseClamp(bank, -0.3f, 0.3f);
    mBank = bank;

    float scale = soften ? kBankSideScale : 1.0f;
    Vector3 v = bank > 0.2f ? Normalized(side - up * scale) : bank < -0.2f ? Normalized(side + up * scale) : side;

    float angle = SP::AngleBetweenNormalizedVectors(v, lateral, facing);
    angle = WrapAngle(angle);
    float maxTurn = kMaxTurnRate * dt;
    if (fabsf(angle) > maxTurn)
        v = RotateTowards_00b0fd00(lateral, Vector3(v), maxTurn / fabsf(angle));

    VectorValue x = Normalized(Cross(v, d));
    Vector3 y = Normalized(Cross(d, x));
    rw::math::fpu::Matrix33Template<float, 0> m;
    m.xAxis = y;
    m.yAxis = d;
    m.zAxis = x;
    cSPQuaternion orientation = MatrixToQuaternion(m);
    cSPQuaternion unit = Normalized(orientation);
    loco->SetOrientation(unit);
}

// globals this file uses, with the values the game starts with
float kPI = 3.1415927f;  // 0x0157d2e8
float kTwoPI = 0.0f;  // 0x0169a3f8

// Globals this file owns
float kRotateTowardsT = 0.5f;   // 0x0157d2d4
float kBankSideScale = 0.3f;   // 0x0157d2d8
float kMaxTurnRate = 0.7853982f;   // 0x0157d2e4
Vector3 kLocalAxis;   // 0x0169a3ec
