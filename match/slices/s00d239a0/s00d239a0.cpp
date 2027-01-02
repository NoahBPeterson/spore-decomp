// Slice s00d239a0: F_d239a0, camera/avatar facing update. Works out the camera "up-projected" facing
// axis from the avatar locomotion object, stores it in the global camera state (0x169e370), and
// either snaps the camera goal (nearly parallel case) or rotates the camera forward vector by an
// angle limited to +-1.553343 rad (acos of the clamped dot product).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>
#include "sse_helpers.h"

namespace SP {

struct RwVector3 {
    float x, y, z;
    RwVector3() {}
    RwVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    RwVector3(const RwVector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector3 : RwVector3 {
    Vector3() {}
    Vector3(float ax, float ay, float az) : RwVector3(ax, ay, az) {}
    Vector3(const RwVector3& v) : RwVector3(v) {}
    __forceinline void Set(const RwVector3& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline Vector3 CrossWith(const Vector3& b) const { return Vector3(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
};
__declspec(align(16)) struct Quat { float x, y, z, w; Quat() {} Quat(const Quat& q) : x(q.x), y(q.y), z(q.z), w(q.w) {} };
__forceinline Vector3 operator-(const Vector3& v) { return Vector3(-v.x, -v.y, -v.z); }
__forceinline Vector3 operator*(const Vector3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
__forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline Vector3 Cross(const Vector3& a, const Vector3& b) { return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
__forceinline RwVector3 Scaled(const Vector3& v, float s) { return RwVector3(v.x * s, v.y * s, v.z * s); }
__forceinline RwVector3 Difference(const Vector3& a, const Vector3& b) { return RwVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
// Both remove the part of v along the unit normal n; they differ only in the type of the scaled normal.
__forceinline Vector3 ProjectOntoPlane(const Vector3& v, const Vector3& n) { return Difference(v, n * Dot(v, n)); }
__forceinline Vector3 ProjectDirection(const Vector3& v, const Vector3& n) { return Difference(v, Scaled(n, Dot(v, n))); }

__declspec(noinline) inline Vector3 normalized_safe(const Vector3& v)
{
    float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Vector3(v.x * s, v.y * s, v.z * s);
}
__declspec(noalias) RwVector3 F_59aed0(const Vector3& v, const Quat& q);  // 0x0059aed0 rotate v by q
Quat F_59b060(const Vector3& axis, float angle);        // 0x0059b060 axis-angle quaternion
__declspec(noalias) Quat F_c64ad0(const Quat& q);                           // 0x00c64ad0 normalise quaternion

class cLocomotiveObject { public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& F_2c();                       // 0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual Vector3 F_5c();           // 0x5c
};
struct cCreatureAnimal {
    char pad0[0xc0];
    cLocomotiveObject mLoco;                       // +0xc0
    char padc4[0xb5e - 0xc4];
    bool mbDead;                                   // +0xb5e
};
class cGameNounManager { public: cCreatureAnimal* GetAvatar(); };   // 0x00b1fdb0
class cGameInputManager { public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual bool IsKeyDown(int key);               // 0x18
};

class cCreatureModeInputStrategy { public:
    bool UpdateAvatarGoal(bool a, bool b);         // 0x00d31a70
    char pad0[0x54];
    bool mbEnabled;                                // +0x54
};
template<class T> struct Ref {
    T* mp;
    T* get() const { return mp; }
};
class cCreatureModeStrategy { public:
    static cCreatureModeStrategy* Instance();      // 0x00d38840
    char pad0[0x64];
    Ref<cCreatureModeInputStrategy> mpInput;       // +0x64
};
struct Other { char pad0[0x68]; cCreatureModeInputStrategy* mpStrat; };
extern Other* g_other;                             // 0x016c7aa4

struct CamState {
    char pad0[0xf];
    uint8_t b0f;
    char pad1[1];
    uint8_t b11;
    char pad2[6];
    Vector3 v18;                                   // +0x18
};
CamState* F_d2e340();                              // returns &g_cam (0x169e370)

cGameNounManager* NounManager();                   // 0x00b3d300
cGameInputManager* GameInputManager();             // 0x00b3d250
uint32_t GetCurrentGameMode();                     // 0x00b5b800
extern const Vector3 g_c;                          // 0x0169df44
extern float g15827f4;                             // 0x015827f4
extern float g15827f8;                             // 0x015827f8
bool IsModifierKeyDown(int key);                   // 0x008d2fb0
bool FUN_00d20970();                               // 0x00d20970

struct Ctl {
    char pad0[0x38];
    Vector3 v38;                                   // +0x38
    char pad1[4];
    Vector3 v48;                                   // +0x48
    char pad2[0x60 - 0x54];
    Quat q60;                                      // +0x60
    Vector3 v70;                                   // +0x70
    char pad3[0xb8 - 0x7c];
    Vector3 vB8;                                   // +0xb8
    char pad4[0xf8 - 0xc4];
    float fF8;                                     // +0xf8
    char pad5[0x114 - 0xfc];
    Vector3 v114;                                  // +0x114
    char pad6[0x174 - 0x120];
    float f174;                                    // +0x174
    char pad7[0x1ec - 0x178];
    int m1ec;                                      // +0x1ec
    int m1f0;                                      // +0x1f0
    bool m1f4;                                     // +0x1f4
    char pad8[0x2b2 - 0x1f5];
    bool m2b2;                                     // +0x2b2
    char pad9[1];
    bool m2b4;                                     // +0x2b4
    void F_d239a0();
};

__forceinline bool InputEnabled()
{
    bool enabled = false;
    if (GetCurrentGameMode() == 0x1654c05) {
        enabled = true;
    } else if (cCreatureModeStrategy::Instance()->mpInput.get()) {
        enabled = cCreatureModeStrategy::Instance()->mpInput.get()->mbEnabled;
    } else {
        cCreatureModeInputStrategy* s = g_other->mpStrat;
        if (s) enabled = s->mbEnabled;
    }
    return enabled;
}

// @ 0x00d239a0
void Ctl::F_d239a0()
{
    cGameInputManager* input = GameInputManager();
    cCreatureAnimal* av = NounManager()->GetAvatar();
    bool enabled = InputEnabled();
    if (av && !av->mbDead && input && enabled) {
        Vector3 forward(F_59aed0(g_c, q60));
        Vector3 a = normalized_safe(ProjectOntoPlane(forward, normalized_safe(v48)));
        if (input->IsKeyDown(2)) {
            F_d2e340()->v18 = normalized_safe(ProjectDirection(-av->mLoco.F_5c(), normalized_safe(v114)));
        } else {
            F_d2e340()->v18 = normalized_safe(ProjectDirection(av->mLoco.F_5c(), normalized_safe(v114)));
        }
        float c = Dot(a, F_d2e340()->v18);
        if (input->IsKeyDown(2)) c *= -1.0f;
        if (c < 0.99f) {
            const float maxTurn = 1.553343f;
            float limited = SseClamp(fabsf(acosf(SseClamp(c, -1.0f, 1.0f))), -maxTurn, maxTurn);
            float ang = limited;
            Vector3 e = Cross(Vector3(F_59aed0(g_c, q60)), v48);
            if (Dot(F_d2e340()->v18, e) < 0.0f) ang = limited * -1.0f;
            if (input->IsKeyDown(2)) ang *= -1.0f;
            const Quat turn = F_c64ad0(F_59b060(normalized_safe(av->mLoco.F_2c()), ang));
            F_d2e340()->v18.Set(F_59aed0(F_d2e340()->v18, turn));
            F_d2e340()->v18 = normalized_safe(F_d2e340()->v18);
            F_d2e340()->b11 = 1;
            F_d2e340()->b0f = 1;
            cCreatureModeInputStrategy* p = cCreatureModeStrategy::Instance()->mpInput.get();
            if (p && p->mbEnabled)
                p->UpdateAvatarGoal(false, true);
        } else {
            float f = 1.0f - c;
            if (Dot(av->mLoco.F_5c().CrossWith(normalized_safe(v114)), a) > 0.0f) f *= -1.0f;
            f174 = f;
            fF8 = f;
            v38 = a;
            m2b2 = false;
            m1ec = 1;
        }
    }
}

}  // namespace SP
