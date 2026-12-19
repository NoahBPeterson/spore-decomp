// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <math.h>
// "Is the other object ahead of me?": the dot product of my facing direction and the normalized vector to the other object.
struct Vec3 { float x, y, z; };
struct cOther;
struct cOtherOwner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();   // +0x2c
};
struct cOther {
    virtual void v00(); virtual void v04();
    virtual cOtherOwner* GetOwner();     // +0x08
};
struct cSteerBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void GetForward(Vec3* out);  // +0x5c
};
extern "C" const float kVectorEpsilon;     // 0x013ec4b8
extern "C" const float kAvoidDistanceScale;// 0x013ec4b4

struct cSteerSub {
    char pad[0x554];
    bool IsAhead(cOther* pOther);   // this = the sub-object at +0x554 of cSteerBase
};

// ---------------------------------------------------------------------------
// 0x00bce4d0: the same code as 0x00bce4d0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00bce4d0 {
extern "C" double __cdecl sqrt(double);
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
};
static inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline Vector3 Normalize(const Vector3& v)
{
    const float f = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return Vector3(v.x * f, v.y * f, v.z * f);
}
struct SpatialObject {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual const Vector3& GetPosition() = 0;                       // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual Vector3 GetDirection() = 0;                             // +0x5c
    char mPad004[0x550];
};
struct Target {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual SpatialObject* GetModel() = 0;                          // +0x08
};
struct Behavior {
    int IsFacing(Target* pTarget);
};
struct Creature : SpatialObject, Behavior {
};

// @ 0x00bce4d0
int Behavior::IsFacing(Target* pTarget)
{
    SpatialObject* const pThis = (SpatialObject*)((char*)this - 0x554);
    const Vector3 vDirection = pThis->GetDirection();
    SpatialObject* const pModel = pTarget->GetModel();
    const Vector3 v = pModel->GetPosition() - pThis->GetPosition();
    const Vector3 vDelta(v.x, v.y, v.z);
    return Dot(vDirection, Normalize(vDelta)) > 0.9f;
}
}  // namespace port_00bce4d0
