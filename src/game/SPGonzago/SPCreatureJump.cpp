// The creature's jump: a leap, or a flap of the wings while in the air.
#define RW_MATH_CONSTRUCTORS
#include "game/types.h"
#include <math.h>
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpeciesProfile.h"
#define CREATURE_BASE_CALLEES_WAVE
#include "SPGonzago/CreatureBaseCallees.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;

inline cSPVector3& cSPVector3::operator=(const VectorValue& v) { x = v.x; y = v.y; z = v.z; return *this; }

inline VectorValue operator-(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline VectorValue operator+(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
inline VectorValue operator*(const Vector3& a, const float& s)
{
    VectorValue r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
inline Vector3& operator*=(Vector3& a, const float& s) { a.x *= s; a.y *= s; a.z *= s; return a; }
inline Vector3& operator-=(Vector3& a, const Vector3& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
inline float Dot(const VectorValue& a, const VectorValue& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Length(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline VectorValue Normalized(const Vector3& v)
{
    const float length = sqrtf(Dot(v, v) + 1e-8f);
    const float inverse = 1.0f / length;
    return VectorValue(inverse * v.x, inverse * v.y, inverse * v.z);
}
inline const float& Max(const float& a, const float& b) { return a > b ? a : b; }

namespace rw { namespace math { namespace fpu {
unsigned char operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);   // 0x004232c0
} } }
namespace SP {
VectorValue* normalized_safe(VectorValue* out, const VectorValue* v);                       // 0x00449c20
extern char g_KeyboardGoalActive;                                                          // 0x0169e381
extern Vector3 g_KeyboardGoalDir;                                                          // 0x0169e388
}
extern float g_169e384;                                                                    // 0x0169e384 the goal's speed
extern bool gB_1572050;                                                                    // 0x01572050 a falling creature jumps at full height
extern bool gB_1572051;                                                                    // 0x01572051 a jump on the spot follows the keyboard
extern Vector3 gCreatureZeroVector;                                                        // 0x0168d910
extern Vector3 gStoredDirection;                                                           // 0x0169e3b4 where the avatar's last leap began

struct cLocomotionRequest {
    void* mpBegin;                                                                         // +0x00 a vector
    char mPad04[0x74 - 0x04];
    cLocomotionRequest();                                                                  // 0x00ac9850
    ~cLocomotionRequest()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
class cMarkerOwner { public: void AddMarker(const float* v, bool front); };                // 0x00c446d0
class Loco_s00d2_0610 { public: int* GetVelocity(); };                                     // 0x00d20610

// The creature's cLocomotiveObject base as retail lays it out: at +0xc0, 8 bytes past the header's, and with other slots.
class cRetailLocomotive {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3& GetPosition() const;                                            // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual Vector3 GetFacing() const;                                                     // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4();
    virtual float GetStandardSpeed() const;                                                // +0xc8
    virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetGoal(const cLocomotionRequest& request);                               // +0xdc

    char mPad04[0x50 - 0x04];
    unsigned int mFlags;                      // +0x50
    char mPad54[0x77 - 0x54];
    bool mbLeaping;                           // +0x77
    char mPad78[0x1f0 - 0x78];
    int mState;                               // +0x1f0

    enum { kIsFlying = 0x1000, kStateLeap = 3 };
    const Vector3& GetVelocity() const { return *(const Vector3*)((Loco_s00d2_0610*)this)->GetVelocity(); }
    void AddImpulse(const Vector3& impulse) { ((cMarkerOwner*)this)->AddMarker(&impulse.x, false); }
};

inline cRetailLocomotive& Locomotive(SP::cSPCreatureBase* creature)
{
    cRetailLocomotive* locomotive = (cRetailLocomotive*)((char*)creature + 0xc0);
    return *locomotive;
}
inline void PlayInterrupt(SP::cSPCreatureBase* creature, unsigned int id)
{
    ((cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(id, -1, 0);
}

// normalized_safe as its callers see it: the result returned by value.
typedef VectorValue (*NormalizedSafe)(const Vector3& v);
#define kNormalizedSafe ((NormalizedSafe)&SP::normalized_safe)

// @ 0x00c18b40
bool SP::cSPCreatureBase::Jump(int strength)
{
    if (mProfile->jump_level != 0)
    {
        const bool leaping = Locomotive(this).mbLeaping;
        float range = 0.0f;
        if (leaping)
            range = mProfile->jumping_ability;
        else if (!(Locomotive(this).mFlags & cRetailLocomotive::kIsFlying))
            range = mProfile->flapping_ability;
        if (range > 0.0f)
        {
            const bool isAvatar = (mGeneralFlags & kGeneralFlag_IsAvatar) != 0;
            Vector3 impulse(gCreatureZeroVector);
            cRetailLocomotive& body = Locomotive(this);
            const Vector3& position = body.GetPosition();
            const Vector3 up = Normalized(position);
            Vector3 straightUp(up);
            const Vector3 facing = body.GetFacing();
            const Vector3& velocity = body.GetVelocity();
            const float speed = Length(velocity);
            const Vector3 vertical(up * Dot(up, velocity));
            const float horizontalSpeed = Length(velocity - vertical);
            const float standardSpeed = body.GetStandardSpeed();

            if (gB_1572051 && isAvatar && SP::g_KeyboardGoalActive && velocity == gCreatureZeroVector)
                impulse = SP::g_KeyboardGoalDir * g_169e384;

            if (leaping)
            {
                Vector3 leap(up * range + velocity);
                const float leapSpeed = sqrtf(leap.x * leap.x + (leap.z * leap.z + leap.y * leap.y));
                const float limit = Max(speed, range);
                if (leapSpeed > limit)
                    leap *= limit / leapSpeed;
                impulse = leap - velocity;
            }
            else
            {
                const Vector3* direction;
                if (standardSpeed > horizontalSpeed)
                    direction = &(const Vector3&)kNormalizedSafe(Vector3(facing + up * 3.0f));
                else
                    direction = &straightUp;
                impulse = *direction * range;
                // while falling, stop the fall first
                if (gB_1572050 && speed > 0.0f && Dot(vertical, up) < 0.0f)
                    impulse -= vertical;
            }
            body.AddImpulse(impulse);
            if (isAvatar)
                body.SetGoal(cLocomotionRequest());
            ((cSPCreatureBase_s00c1_5310*)this)->ApplyWave((float)strength);

            if (leaping)
            {
                if (mProfile->glide_level > 0 && !(mProfile->mRetailField6a0 > 0))
                {
                    if (mProfile->mRetailField698 > 0)
                        PlayInterrupt(this, 0x77300f2);
                    else
                        PlayInterrupt(this, 0x5261d56);
                }
                else if (mProfile->mRetailField6a0 > 0)
                    PlayInterrupt(this, 0x7995fdc);
                else
                    PlayInterrupt(this, 0x25b3bc0);
                Locomotive(this).mState = cRetailLocomotive::kStateLeap;
                Locomotive(this).mbLeaping = false;
                if (isAvatar)
                    gStoredDirection = position;
            }
            else if (mProfile->mRetailField698 > 0)
                PlayInterrupt(this, 0x77300ff);
            else
                PlayInterrupt(this, 0x5485a4c);
            return true;
        }
    }
    return false;
}
