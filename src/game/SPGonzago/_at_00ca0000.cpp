// src/game/SPGonzago/_at_00ca0000.cpp -- migrated from slice(s) s00caded0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ca0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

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
#include "cSPVector3.h"
typedef cSPVector3 Vector3;

// ---- items of slice s00caded0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline Vector3 Normalized(const Vector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Vector3(v.x * inv, v.y * inv, v.z * inv);
}
extern float kPI;                   // 0x0157D2E8
extern float kTwoPI;                // 0x0169A3F8
float SignedAngle(const Vector3& from, const Vector3& to, const Vector3& axis);            // 0x006994A0
extern "C" Vector3 RotateTowards_00b0fd00(const Vector3& from, const Vector3& to, float t) throw(...);                     // 0x00B0FD00
// ---- items of slice s00caded0 end

// ---- items of slice s00caf650 begin (stand-in types renamed with the _s00caf650 suffix)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

struct Quaternion_s00caf650 { float x, y, z, w; };
struct Matrix33_s00caf650 { float m[9]; };      // three rows of three floats

// ---- unnamed retail globals ----
extern float kRotateTowardsT;       // 0x0157D2D4 (0.5)
extern float kBankSideScale;        // 0x0157D2D8 (0.3)
extern float kMaxTurnRate;          // 0x0157D2E4 (pi/4 per second)
extern Vector3 kLocalAxis;          // 0x0169A3EC

// ---- callees ----
Vector3 RotateByQuat_s00caf650(const Vector3& v, const Quaternion_s00caf650& q);                    // 0x0059AED0 (out pointer first)
Quaternion_s00caf650 QuaternionFromMatrix33_s00caf650(const Matrix33_s00caf650& m, float tolerance); // 0x00472B80 (out pointer first)

struct cLocomotiveObject_s00caf650 {
    PV8 PV2 PV
    virtual const Vector3* GetPosition();                         // +0x2c
    virtual const Quaternion_s00caf650* GetOrientation();         // +0x30
    PV2
    virtual void SetOrientation(const Quaternion_s00caf650& q);   // +0x3c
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

// @ 0x00cab210
bool Read_00cab210(ISerializerReadStream_s00cab210* pStream, void* pData)
{
    cSlotVector16_s00cab210* v = (cSlotVector16_s00cab210*)pData;
    v->Erase(v->mpBegin, v->mpEnd);
    unsigned count = 0;
    EA::IO::IStream* stream = pStream->GetRecord()->GetStream();
    FUN_0093a780(stream, &count, 1, 0);
    v->reserve(count);
    for (unsigned i = 0; i < count; ++i) {
        tSlot16_s00cab210 slot;
        cVarListSerializer_s00cab210 ser(&slot, g_157ca50, 0x1a80d26);
        ser.Serialize(pStream);
        if (v->mpEnd < v->mpCapacity) {
            tSlot16_s00cab210* p = v->mpEnd++;
            if (p) new (p) tSlot16_s00cab210(slot);
        } else {
            v->InsertRealloc(v->mpEnd, &slot);
        }
    }
    return pStream->Close();
}

}  // namespace Simulator
// ---- items of slice s00cab210 end

// @ 0x00cadf50
extern "C" Vector3 TurnTowards(const Vector3& from, const Vector3& to, float turnRate, float dt) throw(...)
{
    Vector3 result = to;
    Vector3 axis = Cross(from, to);
    axis = Normalized(axis);
    float angle = fmodf(SignedAngle(from, to, axis), kTwoPI);
    if (angle > kPI)
        angle -= kTwoPI;
    else if (angle < -kPI)
        angle += kTwoPI;
    float mag = fabsf(angle);
    float limit = turnRate * dt;
    if (limit < mag) {
        axis = RotateTowards_00b0fd00(from, to, limit / mag);
        result = axis;
    }
    return result;
}

// @ 0x00CAF650
void cFlyingLocomotion_s00caf650::ApplyFacing(cCreatureFlyer_s00caf650* pFlyer, const Vector3& dir, float dt)
{
    bool soften = pFlyer->mField_F0 > 0;
    cLocomotiveObject_s00caf650* loco = &pFlyer->mLocomotion;
    Vector3 facing = loco->GetFacing();
    Vector3 up = Normalized(*loco->GetPosition());
    Vector3 lateral = RotateByQuat_s00caf650(kLocalAxis, *loco->GetOrientation());
    Vector3 side = Cross(facing, up);

    Vector3 tangent = Normalized(dir - up * Dot(dir, up));
    float sideness = Dot(tangent, side);
    Vector3 d = dir;
    if (soften)
        d = RotateTowards_00b0fd00(tangent, dir, kRotateTowardsT);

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
    Vector3 v;
    if (bank > 0.2f)
        v = Normalized(side - up * scale);
    else if (bank < -0.2f)
        v = Normalized(side + up * scale);
    else
        v = side;

    float angle = fmodf(SignedAngle(v, lateral, facing), kTwoPI);
    if (angle > kPI)
        angle -= kTwoPI;
    else if (angle < -kPI)
        angle += kTwoPI;
    float maxTurn = kMaxTurnRate * dt;
    if (fabsf(angle) > maxTurn)
        v = RotateTowards_00b0fd00(lateral, v, maxTurn / fabsf(angle));

    Vector3 x = Normalized(Cross(v, d));
    Vector3 y = Normalized(Cross(d, x));
    Matrix33_s00caf650 m;
    m.m[0] = y.x; m.m[1] = y.y; m.m[2] = y.z;
    m.m[3] = d.x; m.m[4] = d.y; m.m[5] = d.z;
    m.m[6] = x.x; m.m[7] = x.y; m.m[8] = x.z;
    Quaternion_s00caf650 q = QuaternionFromMatrix33_s00caf650(m, 0.0f);
    float inv = 1.0f / sqrtf(q.x * q.x + q.w * q.w + q.z * q.z + q.y * q.y);
    Quaternion_s00caf650 qn;
    qn.x = q.x * inv; qn.y = q.y * inv; qn.z = q.z * inv; qn.w = q.w * inv;
    loco->SetOrientation(qn);
}

// globals this file uses, with the values the game starts with
float kPI = 3.1415927f;  // 0x0157d2e8
float kTwoPI = 0.0f;  // 0x0169a3f8
