// The camera-relative movement directions of the creature stage.
#include <math.h>
#include "game/types.h"
#include "cSPVector3.h"
#include "SP/cIApp.h"
#include "SP/cICameraManager.h"
#include "SP/cViewer.h"
#include "SP/cSpatialObject.h"
#include "SP/cGameNounManager.h"

namespace SP {
cIApp* App();                         // 0x0067dd10
cGameNounManager* NounManager();      // 0x00b3d300
}
extern "C" bool IsMouseButtonDown(unsigned code) throw(...);   // 0x008d2fb0

namespace {
enum MouseButton { kMouseRight = 1001, kMouseMiddle = 1002 };

// The camera manager is the application's vtable slot 20 in retail.
struct cAppCameraAccess {
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual SP::cICameraManager* CameraManager();
};

struct cAvatar {
    char pad000[0xc0];
    SP::cSpatialObject mSpatial;      // +0xc0
};

inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float HeightAlong(const cSPVector3& v, const cSPVector3& up) { return v.x * up.x + (v.y * up.y + v.z * up.z); }
inline cSPVector3 operator*(const cSPVector3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Length(const cSPVector3& v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return length;
}
inline cSPVector3 operator/(const cSPVector3& v, const float& s)
{
    const float inverse = 1.0f / s;
    return v * inverse;
}
inline cSPVector3 Normalize(const cSPVector3& v) { return v / Length(v); }
}  // namespace

// Forward and right on the planet's surface at the avatar: the camera's directions, or the avatar's own while the
// player turns the camera with the right mouse button.
// @ 0x00d2ee70
void GetCameraMoveVectors(cSPVector3* forward, cSPVector3* right)
{
    cAvatar* const avatar = (cAvatar*)SP::NounManager()->GetAvatar();
    if (!IsMouseButtonDown(kMouseMiddle) && IsMouseButtonDown(kMouseRight)) {
        cSPVector3 up;
        up = Normalize(avatar->mSpatial.GetPosition());
        *forward = avatar->mSpatial.GetFacing();
        const float height = HeightAlong(*forward, up);
        *forward = Normalize(*forward - up * height);
        *right = cSPVector3(forward->y * up.z - forward->z * up.y, forward->z * up.x - forward->x * up.z,
                            forward->x * up.y - forward->y * up.x);
        return;
    }
    SP::cViewer* const viewer = ((cAppCameraAccess*)SP::App())->CameraManager()->Viewer();
    viewer->GetCameraLocationInfo(0, forward, 0, right);
    cSPVector3 up;
    up = Normalize(avatar->mSpatial.GetPosition());
    cSPVector3 flat;
    flat = *forward - up * Dot(*forward, up);
    flat = Normalize(flat);
    *forward = flat;
    const float height = Dot(*right, up);
    *right = Normalize(*right - up * height);
}
