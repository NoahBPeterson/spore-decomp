// src/game/SPGonzago/ProbeShape.cpp -- File name chosen by us. The shape test of the sweep code (see SweepQueries.cpp):
// whether a point is inside a swept shape, and where to move it when it has to be pushed out.
// In a file of its own because it is compiled with the vector constructors (RW_MATH_CONSTRUCTORS).
#define RW_MATH_CONSTRUCTORS
#include "game/types.h"
#include <float.h>
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "SP/MathUtilities.h"
#include "SP/MathHelpers.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

// One shape of the sweep code: a sphere, a box, a capped polygon or a shell around the probe's start.
struct Shape {
    uint32_t mHead[9];               // +0x00
    int type;                        // +0x24
    Vector3 center;                  // +0x28
    uint32_t mUnknown34[5];          // +0x34
    Vector3 innerPt;                 // +0x48
    float radius;                    // +0x54
    Vector3 boxMin;                  // +0x58
    Vector3 boxMax;                  // +0x64
    cSPTransform xform;              // +0x70
    Vector3 pathRef;                 // +0xa8
    int vertCount;                   // +0xb4
    Vector3* verts;                  // +0xb8
    uint32_t mUnknownBC[3];          // +0xbc
    float extraRadius;               // +0xc8
    uint32_t mUnknownCC[6];          // +0xcc
    Vector3 outerPt;                 // +0xe4
};

namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x0041dd30
} } }

inline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator*(const Vector3& v, const float& s) { return Vector3(v.x * s, v.y * s, v.z * s); }

inline float Square(float v) { return v * v; }
inline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float SquaredLength(Vector3 v) { return v.y * v.y + v.z * v.z + v.x * v.x; }

inline Vector3 Normalized(const Vector3& v)
{
    Vector3 unit;
    SP::normalized_safe(&unit, &v);
    return unit;
}

inline Vector3 Direction(const Vector3& offset)
{
    cSPVector3 copy(offset);
    Vector3 unit;
    return *SP::normalized_safe(&unit, &copy);
}

// @ 0x00af5b40
bool ProbeShape(Shape* s, const Vector3* q, cSPVector3* p, bool push, char* moved, float margin)
{
    bool result = false;
    switch (s->type) {
    case 0: {   // sphere
        const Vector3& center = s->center;
        const float x = p->x;
        const float squareX = Square(center.x - x);
        const float y = p->y;
        const float dy = center.y - y;
        const float squareY = Square(dy);
        const float z = p->z;
        const float dz = center.z - z;
        result = squareX + squareY + Square(dz) < s->radius * s->radius;
        if (result && push) {
            if (*p != center) {
                cSPVector3 away = Vector3(x, y, z) - center;
                Vector3 unit = Normalized(away);
                *p = s->center + unit * (s->radius + margin);
                *moved = 1;
            }
            if (*q != center) {
                cSPVector3 away = *q - center;
                Vector3 unit = Normalized(away);
                *p = s->center + unit * (s->radius + margin);
                *moved = 1;
            }
        }
        break;
    }
    case 1: {   // box
        cSPVector3 point = *p;
        s->xform.BackTransformPoint(point);
        result = p->x >= s->boxMin.x && p->x <= s->boxMax.x && p->y >= s->boxMin.y && p->y <= s->boxMax.y
            && p->z >= s->boxMin.z && p->z <= s->boxMax.z;
        if (result && push)
            *moved = 0;
        break;
    }
    case 2: {   // polygon, in the plane of the shape's transform
        const float reach = s->extraRadius + s->radius;
        if (LengthSquared(s->center - *p) > reach * reach)
            break;
        cSPVector3 point = *p;
        s->xform.BackTransformPoint(point);
        point.z = 0.0f;
        float best = FLT_MAX;
        int bestIndex = 0;
        {
            Vector3 previous = s->verts[0];
            const int count = s->vertCount;
            for (int i = 1; i < count; ++i) {
                const Vector3& vertex = s->verts[i];
                const float distance = SP::DistanceToLine(point, previous, vertex);
                if (distance < best) {
                    best = distance;
                    bestIndex = i;
                }
                previous = vertex;
            }
        }
        result = s->radius > best || SP::PointInPolygon(s->verts, s->vertCount, point);
        if (result && push && bestIndex != 0) {
            const Vector3* corner = s->verts + bestIndex;
            const cSPVector3 closest = SP::ClosestPointOnLine(point, corner[-1], *corner);
            Vector3 direction;
            if (LengthSquared(s->pathRef - point) < LengthSquared(s->pathRef - closest))
                direction = Direction(cSPVector3(closest - point));
            else
                direction = Direction(cSPVector3(point - closest));
            *p = direction * (s->radius + margin) + closest;
            s->xform.TransformPoint(*p);
            *moved = 1;
        }
        break;
    }
    case 3: {   // shell between the inner and the outer point
        const Vector3 origin = *q;
        const Vector3 toOuter = s->outerPt - origin;
        const float distance = SquaredLength(*p - origin);
        const float inner = SquaredLength(s->innerPt - origin);
        result = distance > inner && distance < Square(toOuter.y) + Square(toOuter.z) + Square(toOuter.x);
        if (result && push)
            *moved = 0;
        break;
    }
    }
    return result;
}
