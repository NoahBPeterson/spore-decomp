// Slice s010180e0 -- 0x010180e0: clips a point against a four-plane wedge built around a direction
// (ConeClip). thiscall: returns a Vector3 (hidden pointer), takes point and dir by value and a float the
// original does not use (ret 0x20).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include <math.h>
#pragma intrinsic(sqrt)

template <class T> inline const T &Max(const T &a, const T &b) { return (a < b) ? b : a; }
template <class T> inline const T &Min(const T &a, const T &b) { return (b < a) ? b : a; }

extern float g_016dd390;   // 0x016dd390
extern float g_016dd38c;   // 0x016dd38c

namespace SP {

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
    Vector3(const Vector3 &v) : x(v.x), y(v.y), z(v.z) {}
};

inline Vector3 operator+(const Vector3 &a, const Vector3 &b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator-(const Vector3 &a, const Vector3 &b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator-(const Vector3 &a) { return Vector3(-a.x, -a.y, -a.z); }
inline Vector3 operator*(const Vector3 &a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline Vector3 ScaleAdd(const Vector3 &d, float s, const Vector3 &a) { return Vector3(d.x * s + a.x, d.y * s + a.y, d.z * s + a.z); }
inline Vector3 ScaleSub(const Vector3 &d, float s, const Vector3 &a) { return Vector3(d.x * s - a.x, d.y * s - a.y, d.z * s - a.z); }
inline float Dot(const Vector3 &a, const Vector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vector3 Cross(const Vector3 &a, const Vector3 &b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline Vector3 Normalize(Vector3 v)
{
    float inv = 1.0f / sqrtf(Dot(v, v));
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return v;
}

}  // namespace SP

struct ConeClip {
    char        pad00[0x8c];
    SP::Vector3 mCenter;        // +0x8c
    char        pad98[0xbc - 0x98];
    float       mRatio;         // +0xbc

    SP::Vector3 Clip(SP::Vector3 point, SP::Vector3 dir, float unused);
};

// @ 0x010180e0
SP::Vector3 ConeClip::Clip(SP::Vector3 point, SP::Vector3 dir, float unused)
{
    using namespace SP;
    float ratio = mRatio;
    float scale = 1.0f - ratio;
    Vector3 offset = point - mCenter;
    Vector3 result = point;
    if (1.0f < Dot(offset, offset)) {
        Vector3 fromTip = point - (mCenter + dir);
        Vector3 fromCenter = point - mCenter;

        dir = Normalize(dir);
        Vector3 back = -dir;
        Vector3 side = Normalize(Vector3(back.y, -back.x, 0.0f));
        Vector3 up = Cross(side, back);

        float k = ratio * g_016dd390;
        Vector3 planeUp = Normalize(ScaleAdd(dir, k, up));
        Vector3 planeDown = Normalize(ScaleSub(dir, k, up));
        float k2 = ratio * g_016dd38c;
        Vector3 planeRight = Normalize(ScaleAdd(dir, k2, side));
        Vector3 planeLeft = Normalize(ScaleSub(dir, k2, side));

        float t = Dot(planeUp, fromTip);
        if (0.0f < t)
            scale = Max(scale, t / Dot(planeUp, fromCenter));
        t = Dot(planeDown, fromTip);
        if (0.0f < t)
            scale = Max(scale, t / Dot(planeDown, fromCenter));
        t = Dot(planeRight, fromTip);
        if (0.0f < t)
            scale = Max(scale, t / Dot(planeRight, fromCenter));
        t = Dot(planeLeft, fromTip);
        if (0.0f < t)
            scale = Max(scale, t / Dot(planeLeft, fromCenter));

        result = mCenter + (point - mCenter) * Min(scale, 1.0f);
    }
    return result;
}

// ---------------------------------------------------------------- planet camera
namespace SP {

// Camera rig hung off the player inventory at +0x34.
class cInventoryCamera {
 public:
  virtual void pv00(); virtual void pv01(); virtual void pv02(); virtual void pv03();
  virtual void pv04(); virtual void pv05(); virtual void pv06(); virtual void pv07();
  virtual void pv08(); virtual void pv09(); virtual void pv10();
  virtual Vector3* GetPosition();   // +0x2c
};

class cPlayerInventory {
 public:
  char pad00[0x34];
  cInventoryCamera mCamera;         // +0x34
  char pad38[0x74c - 0x38];
  bool mbCameraOverride;            // +0x74c
  char pad74d[0x750 - 0x74d];
  Vector3 mCameraOverridePos;       // +0x750
};

class cSPSimulatorSpaceGame {
 public:
  cPlayerInventory* GetPlayerInventory();   // 0x00a1ad60
};

cSPSimulatorSpaceGame* GetUFOSimulator();   // 0x00ffbe50

// Game clock; bit 0 of the flags at +0x48 pauses the scripted camera.
class cGameTimeManager {
 public:
  char pad00[0x48];
  uint32_t mnFlags;                 // +0x48
};
cGameTimeManager* GameTimeManager();   // 0x00b3d380

class cSPSpacePlanetCameraController {
 public:
  float GetCurrentZoom();           // 0x010187c0
};

// @ 0x010187c0
// Distance of the planet camera from the inventory's camera anchor (or from the scripted
// override position while the game clock is running).
float cSPSpacePlanetCameraController::GetCurrentZoom()
{
  cPlayerInventory* pInventory = GetUFOSimulator()->GetPlayerInventory();
  const Vector3* pPos;
  if (pInventory->mbCameraOverride && (GameTimeManager()->mnFlags & 1) == 0) {
    pPos = &pInventory->mCameraOverridePos;
  } else {
    pPos = pInventory->mCamera.GetPosition();
  }
  return sqrtf(pPos->x * pPos->x + pPos->y * pPos->y + pPos->z * pPos->z);
}

}  // namespace SP
