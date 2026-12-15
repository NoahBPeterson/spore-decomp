
#include "types.h"

struct Vector3 { float x, y, z; };
inline Vector3 MakeVector3(float x, float y, float z) { Vector3 v; v.x = x; v.y = y; v.z = z; return v; }
struct Vector2 { float x, y; };

struct Matrix33 {
    Vector3 xAxis, yAxis, zAxis;
};

inline Vector3 operator*(const Matrix33& m, const Vector3& v)
{
    Vector3 r;
    r.x = m.xAxis.x * v.x + m.yAxis.x * v.y + m.zAxis.x * v.z;
    r.y = m.xAxis.y * v.x + m.yAxis.y * v.y + m.zAxis.y * v.z;
    r.z = m.xAxis.z * v.x + m.yAxis.z * v.y + m.zAxis.z * v.z;
    return r;
}

inline Vector3 operator+(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

extern Matrix33 gIdentityRotation;
extern Vector3  gZeroTranslation;
struct cXform {
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3  mTranslation;
    float    mScale;
    Matrix33 mRotation;

    void PreRotateX(float angle);

    void MakeIdentity()
    {
        mRotation = gIdentityRotation;
        mScale = 1.0f;
        mTranslation = gZeroTranslation;
        mFlags = 0;
        mModificationCount = 0;
    }

    void PreTranslateBy(const Vector3& v)
    {
        Vector3 t;
        t.x = v.x * mScale;
        t.y = v.y * mScale;
        t.z = v.z * mScale;
        Vector3 d = mRotation * t;
        Vector3* tr = &mTranslation;
        tr->x = tr->x + d.x;
        tr->y = tr->y + d.y;
        tr->z = tr->z + d.z;
        mFlags |= 4;
        mModificationCount = mModificationCount + 1;
    }

    void PostTranslateBy(float vx, float vy, float vz)
    {
        Vector3* tr = &mTranslation;
        float tx = tr->x;
        float ty = tr->y;
        float tz = tr->z;
        float rx = tx + vx;
        float ry = ty + vy;
        float rz = tz + vz;
        tr->x = rx;
        tr->y = ry;
        tr->z = rz;
        mFlags |= 4;
        mModificationCount = mModificationCount + 1;
    }
};

namespace EA {
namespace Swarm {

struct cTransform : ::cXform {
    void PreRotateY(float angle);
};

}
}

extern float gF3088;
extern float gF3090;
extern float gF3094;
extern Vector2 gV308c;
extern Vector3 gV3048;
// @ 0x00ddf300
void __stdcall FUN_00ddf300(EA::Swarm::cTransform* out)
{
    out->MakeIdentity();
    float zoom = gF3088;
    if (800.0f > zoom)
        zoom = 800.0f;
    else if (zoom > 1000.0f)
        zoom = 1000.0f;
    gF3088 = zoom;
    float angleX = gF3090;
    float offsetY = gF3094;
    out->PreRotateY(-gV308c.x);
    out->PreRotateX(angleX);
    out->PreTranslateBy(MakeVector3(0.0f, -offsetY, 0.0f));
    out->PostTranslateBy(gV3048.x, gV3048.y, gV3048.z);
}
