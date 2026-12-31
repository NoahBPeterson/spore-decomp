// The creature behaviour that picks a nearby object, faces it and plays an animation at it.
#include "types.h"
#include <math.h>

struct FloatTriple {
    float x, y, z;
    FloatTriple(const FloatTriple& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(const FloatTriple& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Quat { float x, y, z, w; };

static inline Vec3 Sub(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline Vec3 NormalizedSafe(const Vec3& v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    const float inv = 1.0f / length;
    return Vec3(v.x * inv, v.y * inv, v.z * inv);
}

#define UNUSED_SLOTS4(a, b, c, d) virtual void a(); virtual void b(); virtual void c(); virtual void d();

// The object the creature picks.
struct cTargetObject {
    UNUSED_SLOTS4(v00, v04, v08, v0c) UNUSED_SLOTS4(v10, v14, v18, v1c)
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3& GetPosition();                    // +0x2c
};
struct cTargetRef {
    cTargetObject* mpObject;
    void Assign(cTargetObject* pObject);                  // 0x00c70110
    void Reset();                                         // 0x00bd83c0
};
// The part of a creature at +0xc0.
struct cCreatureLocomotion {
    UNUSED_SLOTS4(v00, v04, v08, v0c) UNUSED_SLOTS4(v10, v14, v18, v1c)
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3& GetPosition();                    // +0x2c
    UNUSED_SLOTS4(v30, v34, v38, v3c) UNUSED_SLOTS4(v40, v44, v48, v4c)
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual Vec3 GetFacing() const;                       // +0x5c
    bool IsNearGoal();                                    // 0x00c42e20
};
struct cAnchor {
    char mUnused00[4];
    Vec3 mPosition;                                       // +0x04
    Quat mOrientation;                                    // +0x10
};
struct cCreatureState {
    char mUnused000[0x5fc];
    unsigned int mFlags5fc;                               // +0x5fc
    bool CanShow() const { return ((mFlags5fc >> 9) & 1) != 0; }
};
struct cCreature {
    char mUnused000[0xc0];
    cCreatureLocomotion mLocomotion;                      // +0xc0
    char mUnused0c4[0xb4c - 0xc4];
    cCreatureState* mpState;                              // +0xb4c

    int GetStage();                                                          // 0x00c047d0
    void* InterruptAnimation(unsigned int id, int a, char b);                // 0x00c12310
    void* InterruptAnimationWithTarget(unsigned int id, cTargetObject* pTarget, int a, int b);   // 0x00c149c0
    bool AnimationFinished(void* pAnimation);                                // 0x00c12400
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3& point, const Vec3& facing, float speed, float arrival);   // 0x00c1c5c0
    void SetStopped(int value);                                              // 0x00c14750
    cAnchor* GetAnchor();                                                    // 0x006c0200
    bool IsPlayingAnimation(unsigned int id);                                // 0x00c0e0c0
    void PlayAnimation(unsigned int id, int loops, int flags);               // 0x00c12190
};
struct cNounManager {
    cCreature* GetAvatar();                               // 0x00b1fdb0
};
namespace SP { cNounManager* NounManager(); }             // 0x00b3d300

struct cBehaviorState {
    float mfTime;                                         // +0x00
    cTargetRef mTarget;                                   // +0x04
    void* mpAnimation;                                    // +0x08
};

cTargetObject* FindTargetObject(cCreature* pCreature);    // 0x00ec03c0
void* GetTargetCreature(cTargetRef* pTarget);             // 0x00ad2690
float RandomFloatRange(float lo, float hi);               // 0x00572a10
FloatTriple RotateByQuaternion(const Vec3& axis, const Quat& orientation);   // 0x0059aed0
extern const Vec3 kFacingAxis;                            // 0x016c74ec

static inline Vec3 FacingOf(const Quat& orientation) { return Vec3(RotateByQuaternion(kFacingAxis, orientation)); }

static __forceinline unsigned int IdleAnimation(cCreature* pCreature)
{
    switch (pCreature->GetStage()) {
    case 1:  return 0x7c7c136;
    case 2:  return 0x7c7bb42;
    case 3:  return 0x7c7bb42;
    case 4:  return 0x7c7b779;
    case 5:  return 0x7c7b779;
    default: return 0x7c7bb42;
    }
}

// @ 0x00ec24d0
bool __cdecl FUN_00ec24d0(cCreature* pCreature, int, int, int, int, cBehaviorState* pState, float, float deltaTime)
{
    const float kSpeed = 1.0f;
    const float kArrival = 2.0f;
    if (pCreature->mLocomotion.IsNearGoal()) {
        const int stage = pCreature->GetStage();
        if (pState->mTarget.mpObject == 0 && stage != 3) {
            pState->mfTime -= deltaTime;
            if (pState->mfTime < 0.0f) {
                pState->mTarget.Assign(FindTargetObject(pCreature));
                if (pState->mTarget.mpObject)
                    pState->mpAnimation = 0;
                pState->mfTime = RandomFloatRange(1.5f, 3.0f);
            }
        }
        if (pState->mTarget.mpObject) {
            const Vec3 position(pCreature->mLocomotion.GetPosition());
            Vec3 direction;
            direction = NormalizedSafe(Sub(pState->mTarget.mpObject->GetPosition(), position));
            if (0.9f > Dot(pCreature->mLocomotion.GetFacing(), direction)) {
                if (!pCreature->mLocomotion.IsNearGoal())
                    return true;
                pCreature->MoveToPointAndFacingAtSpeed(2, position, direction, kSpeed, kArrival);
                pCreature->SetStopped(0);
                return true;
            }
            else if (pState->mpAnimation == 0) {
                void* pTargetCreature = GetTargetCreature(&pState->mTarget);
                if (pTargetCreature && pTargetCreature == SP::NounManager()->GetAvatar() &&
                    pCreature->mpState->CanShow()) {
                    unsigned int id = 0x7c8c4a5;
                    switch (pCreature->GetStage()) {
                    case 1:
                        id = 0x7c8c628;
                        break;
                    case 2:
                        id = 0x754e5c4;
                        break;
                    case 4:
                    case 5:
                        id = 0x7c8c6e8;
                        break;
                    }
                    pState->mpAnimation = pCreature->InterruptAnimation(id, -1, 0);
                }
                else {
                    cTargetObject* pObject = pState->mTarget.mpObject;
                    pState->mpAnimation = pCreature->InterruptAnimationWithTarget(0x26f1f86, pObject, -1, -1);
                }
            }
            else if (pCreature->AnimationFinished(pState->mpAnimation)) {
                pState->mTarget.Reset();
                pState->mpAnimation = 0;
                cAnchor* pAnchor = pCreature->GetAnchor();
                if (pAnchor) {
                    const Vec3 facing = FacingOf(pAnchor->mOrientation);
                    if (0.9f > Dot(facing, pCreature->mLocomotion.GetFacing()))
                        pCreature->MoveToPointAndFacingAtSpeed(2, pAnchor->mPosition, facing, kSpeed, kArrival);
                }
            }
            return true;
        }
    }
    const unsigned int id = IdleAnimation(pCreature);
    if (!pCreature->IsPlayingAnimation(id))
        pCreature->PlayAnimation(id, 1, -1);
    return true;
}
