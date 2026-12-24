// Slice s00e5acf0 -- 0x00e5acf0: distance of an object from the cell-game bounds.
//
// The cell-game extents (0x016b3c88..0x016b3c98: the max corner summed with the min corner, times
// the half-scale constant at 0x01471064) give the centre; the object's position (+0x4c..+0x54) is
// the third vector component of each axis.  The length goes through x87, the object's radius
// (+0x58) is subtracted and the result clamped at zero with the SSE max idiom.  If the distance is
// not above the constant at 0x014851ec the result is 1.0; otherwise the object is re-aligned
// (0x00e513d0) with the factor at 0x014007f4 and the result is 0.0.
//
// Local stand-in layout (retail offsets).  Not byte-exact yet: see nonmatching.txt.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>

typedef unsigned char uint8_t;

extern const float gbbX0;                  // 0x016b3c88
extern const float gbbY0;                  // 0x016b3c8c
extern const float gbbZ0;                  // 0x016b3c90
extern const float gbbX1;                  // 0x016b3c94
extern const float gbbY1;                  // 0x016b3c98
extern const float gbbZ1;                  // 0x016b3c9c
extern const float kHalf;                       // 0x01471064
extern const float kNearLimit;                  // 0x014851ec
extern const float kFarAlign;                   // 0x014007f4

// The object being measured.
struct Bounded {
    uint8_t pad00[0x4c];
    float   mX;                 // +0x4c
    float   mY;                 // +0x50
    float   mZ;                 // +0x54
    float   mRadius;            // +0x58
};

#include "sse_helpers.h"
struct Vec3_e5acf0 {
    float x, y, z;
    Vec3_e5acf0() {}
    Vec3_e5acf0(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3_e5acf0 operator+(const Vec3_e5acf0& a, const Vec3_e5acf0& b) { return Vec3_e5acf0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3_e5acf0 operator-(const Vec3_e5acf0& a, const Vec3_e5acf0& b) { return Vec3_e5acf0(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3_e5acf0 operator*(const Vec3_e5acf0& a, float s) { return Vec3_e5acf0(a.x * s, a.y * s, a.z * s); }
inline float Length(const Vec3_e5acf0& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
float FUN_00e513d0(float a, float b, float c, float d, float e);   // 0x00e513d0

// @ 0x00e5acf0
float DistanceToBounds(Bounded* self)
{
    float d = SseMaxZero(Length((Vec3_e5acf0(gbbX1, gbbY1, gbbZ1) + Vec3_e5acf0(gbbX0, gbbY0, gbbZ0)) * 0.5f - Vec3_e5acf0(self->mX, self->mY, 0.0f)) - self->mRadius);
    if (d < 1.52587891e-05f)
        return 1.0f;
    return FUN_00e513d0(15.0f, 0.0f, d, 0.0f, 1.0f);
}
