// src/game/SPGonzago/SwarmHeading.cpp -- the angle between a swarm element's position and its heading.
// In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of the swarm code (_at_00dd0000.cpp) is
// written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "sse_helpers.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what some of the vector operators return

inline float Dot(const Vector3& a, const Vector3& b) { return a.y * b.y + a.x * b.x + a.z * b.z; }
inline float LengthSquared(const Vector3& v) { return v.y * v.y + v.x * v.x + v.z * v.z; }
inline float Length(const Vector3& v) { return (float)sqrt(LengthSquared(v)); }
inline VectorValue operator*(float s, const VectorValue& v) { return VectorValue(s * v.x, s * v.y, s * v.z); }
inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    return Vector3(x, y, z);
}
// v / |v|; the small term keeps a zero vector finite.
inline Vector3 Direction(const Vector3& v) { return (1.0f / (float)sqrt(LengthSquared(v) + 1e-8f)) * v; }

struct Boid                                                             // one element of the swarm, as far as it is used here
{
    char    pad00[0x0c];
    Vector3 mPos;                                                       // +0x0c
    char    pad18[0x18];
    Vector3 mV30;                                                       // +0x30
    Vector3 mV3C;                                                       // +0x3c
    char    pad48[0x54];
    float   m9C;                                                        // +0x9c, length of mV3C
    float   mA0;                                                        // +0xa0, length of mV30
    float   mA4;                                                        // +0xa4, signed angle from mPos to mV30
    char    padA8[0x28];
    int     mD0;                                                        // +0xd0, the object its sounds belong to
};
struct Swarm
{
    void FUN_00dd9a10(Boid* b);
};
extern "C" void __cdecl Start3dSoundByName(unsigned int soundId, unsigned int objectId, float x, float y, float z);

// Stores the element's two lengths and its turning angle, which is kept at least 0.01 away from zero, and starts its
// sound.
// @ 0x00dd9a10
void Swarm::FUN_00dd9a10(Boid* b)
{
    b->m9C = Length(b->mV3C);
    b->mA0 = Length(b->mV30);

    Vector3 position = Direction(b->mPos);
    Vector3 heading = Direction(b->mV30);
    const Vector3& cross = Cross(position, heading);
    float side = cross.z;
    float cosine = SseClamp(Dot(position, heading), -1.0f, 1.0f);
    float angle = acosf(cosine);
    b->mA4 = angle;
    if (side < 0.0f)
        b->mA4 = -angle;
    if (fabsf(b->mA4) < 0.01f)
        b->mA4 = (b->mA4 < 0.0f) ? -0.01f : 0.01f;

    Start3dSoundByName(0x44f21a5d, (unsigned int)b->mD0, b->mPos.x, b->mPos.y, b->mPos.z);
}
