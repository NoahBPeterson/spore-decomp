// Slice s00f60f00: 0x00F60F00, EA::Swarm particles effect update (emit + age one time slice).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
//
// Behaviour: advance the effect by `dt` seconds in steps of at most 1/15 s. Per step the emission
// rate curve (own frame counter + double time accumulator, optionally looping / ending the effect) is
// sampled, scaled by the effect scale (flag bits 8..10), the source speed (rateSpeedScale) and the
// step, the fractional particle count accumulates in mParticlesToGenerate and that many particles are
// taken from the global particle pool, initialised (InitParticle 0x00f5ebf0), back-dated by their
// spawn time, moved by the type's update function (table 0x015b0c00; default 0x00f5e910, or a simple
// inlined Euler step with drag for small drag*dt), and linked into the live list while the effect's
// bounding box grows. Dead / rejected particles go back to the pool (or through ReleaseParticle when a
// chain effect exists). After a step that emitted, a random retrigger delay is subtracted from dt.
//
// NAMING NOTE: no PDB symbol is known for 0x00F60F00 (it is the cParticlesEffect update, the dev PDB
// name is not matched). Layouts follow s00f5e910 (retail offsets); names marked "(name guessed)" are
// Claude-coined (dev PDB names where the field clearly corresponds).
#include "types.h"
#include <math.h>
#include "sse_helpers.h"

namespace rw { namespace math { namespace fpu {
struct Vector3
{
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3 operator*(const float& s) const { return Vector3(x * s, y * s, z * s); }
    Vector3& operator-=(Vector3 v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    float Length() const                                     // summed y, z, x, as retail does
    {
        float r = y * y;
        r += z * z;
        r += x * x;
        r = sqrtf(r);
        return r;
    }
};
}}}
typedef rw::math::fpu::Vector3 Vector3;

// The effect's other methods, under the names their definitions in src/game have.
namespace EA { namespace Swarm { struct cParticle; struct cParticlesDescription; struct cParticleUpdateParams; }}
bool UpdateParticleMotion(EA::Swarm::cParticle* particle, float dt, EA::Swarm::cParticlesDescription* desc,
                          EA::Swarm::cParticleUpdateParams* params);                                 // 0x00f5e910
namespace s00f5e910_swarm { namespace EA { namespace Swarm {
struct cParticle;
struct cParticlesEffect { bool InitParticle(cParticle* p); void Kill(cParticle* p); };              // 0x00f5ebf0 / 0x00f5f6a0
}}}
struct Swarm_s00f60630 { void __fastcall FUN_00f60810(); };                                          // 0x00f60810

namespace EA {

namespace Random {
class RandomLinearCongruential
{ public:
    uint32_t mnSeed;
    double   RandomDoubleUniform();                 // 0x009360d0
};
}
namespace SP { extern Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

namespace Allocator {
class FixedAllocatorBase { public: bool AddCore(void* pCore, unsigned int nSize); };      // 0x00926650
}

namespace Swarm {

extern Allocator::FixedAllocatorBase sParticlePool;       // 0x016c9468
struct cParticle;
extern cParticle* sFreeParticles;                          // 0x016c9478

static __forceinline double RandomRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}

struct cParticle                    // 0x88
{
    cParticle* mpNext;              // +0x00
    cParticle* mpPrev;              // +0x04
    float      mAge;                // +0x08
    float      mLife;               // +0x0c
    Vector3    mPosition;           // +0x10
    Vector3    mVelocity;           // +0x1c
};

class cParticlesEffect;

struct FloatVector                  // eastl::vector<float> (begin/end only)
{
    float* mpBegin;
    float* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    const float& operator[](unsigned i) const { return mpBegin[i]; }
};

struct Range                        // a {min, max} float pair (names ours), copied member by member in retail
{
    float mMin, mMax;

    Range(const Range& r) : mMin(r.mMin), mMax(r.mMax) {}
};

struct cParticlesDescription
{
    uint32_t mPad0[2];
    uint32_t mFlags;                // +0x08
    uint32_t mPad0c;
    float    mSpawnTimeLimit;       // +0x10 (name guessed)
    float    mMaxTimeSlice;         // +0x14 (name guessed)
    uint32_t mPad18[2];
    Range    mRetrigger;            // +0x20
    uint32_t mPad28[15];
    FloatVector mRate;              // +0x64 eastl::vector<float> (begin, end)
    uint32_t mPad6c[3];
    float    mRateLoop;             // +0x78
    uint16_t mRateCurveCycles;      // +0x7c
    uint16_t mPad7e;
    float    mRateSpeedScale;       // +0x80
    uint32_t mPad84[0x128 / 4 - 0x21];
    uint8_t  mPhysicsType;          // +0x128
    uint8_t  mPad129[3];
    uint32_t mPad12c[0x158 / 4 - 0x4b];
    float    mDrag;                 // +0x158

    float Drag() const { return mDrag; }
    bool Flag(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};

typedef bool (__cdecl *tUpdateParticleFn)(cParticle* particle, float dt, cParticlesDescription* desc,
                                          cParticlesEffect* effect);
extern tUpdateParticleFn kUpdateFns[];                      // 0x015b0c00
extern const float kPoolStepThreshold;                      // 0x013ec478 (0.05)
extern const float kMaxStep;                                // 0x0148f074 (1/15)
extern const float kRateEpsilon;                            // 0x013f11c8 (1e-6)

struct IStoppable
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Stop(bool immediate);                      // slot 3
};

class cParticlesEffect
{ public:
    uint32_t               mPad0[2];
    IStoppable             mComponent;                      // +0x08 (vtable only)
    uint32_t               mPad0c[2];
    bool                   mStarted;                        // +0x14
    bool                   mDelayedStopActive;              // +0x15
    uint8_t                mPad16[2];
    cParticle*             mParticlesNext;                  // +0x18 intrusive_list sentinel
    cParticle*             mParticlesPrev;                  // +0x1c
    int                    mParticleCount;                  // +0x20
    cParticlesDescription* mDesc;                           // +0x24
    uint32_t               mPad28[10];
    double                 mTime;                           // +0x50 rate-curve time
    int                    mFrame;                          // +0x58
    uint32_t               mPad5c;
    double                 mRate;                           // +0x60
    float                  mParticlesToGenerate;            // +0x68
    Vector3                mDirectionalForcesSum;           // +0x6c
    uint32_t               mPad78[11];
    float                  mRetriggerTime;                  // +0xa4
    Vector3                mBoundsMin;                      // +0xa8
    Vector3                mBoundsMax;                      // +0xb4
    uint32_t               mPadc0[5];
    Vector3                mLocation;                       // +0xd4
    float                  mScale;                          // +0xe0
    uint32_t               mPade4[0x140 / 4 - 0x39];
    Vector3                mLastEmitLocation;               // +0x140
    uint32_t               mPad14c[0x194 / 4 - 0x53];
    float                  mCurrentEmitRateScale;           // +0x194
    uint32_t               mPad198[0x230 / 4 - 0x66];
    cParticlesEffect*      mChainSystem;                    // +0x230

    void Update(float dt);                                  // 0x00f60f00
};

template <class T> static inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
static inline float Square(float x) { return x * x; }
static inline float SampleCurve(const FloatVector& curve, float t)
{
    unsigned n = curve.size() - 1;
    if (n == 0)
        return curve[0];
    t *= n;
    const int i = SseTruncToInt(t);
    const float whole = (float)i;
    const float frac = t - whole;
    if (frac > 0.0f)
        return curve[i] + (curve[i + 1] - curve[i]) * frac;
    return curve[i];
}
static inline bool TestBit(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }

typedef ::s00f5e910_swarm::EA::Swarm::cParticlesEffect cParticlesEffectView;   // this class, as its other methods name it
typedef ::s00f5e910_swarm::EA::Swarm::cParticle cParticleView;

// The particle helpers below are those of UpdateByFrames (0x00f61600, effect.cpp); SampleCurve follows the later build's copy
// for 0x00ab0d90 (src/game/SPGonzago/_at_00ab0000.cpp).
static inline cParticle* ResetLinks(cParticle* p)
{
    p->mpPrev = 0;
    p->mpNext = 0;
    return p;
}
static inline cParticle* MallocParticle()
{
    for (;;) {
        cParticle* const pLink = sFreeParticles;
        if (pLink) {
            sFreeParticles = pLink->mpNext;
            return pLink;
        }
        if (sParticlePool.AddCore(0, 0))
            continue;
        return 0;
    }
}
static inline cParticle* AllocateParticle()
{
    cParticle* const p = MallocParticle();
    return p ? ResetLinks(p) : 0;
}
static inline void LinkParticle(cParticle* pAnchor, cParticle* p)
{
    p->mpPrev = pAnchor->mpPrev;
    p->mpNext = pAnchor;
    pAnchor->mpPrev = p;
    p->mpPrev->mpNext = p;
}
// Vector arithmetic of the ballistic step: a Vector3 built through the base constructor, as cSPVector3 is.
// It views the particle's own Vector3 fields and adds no members.
struct ParticleVector : public Vector3
{
    __forceinline ParticleVector(const float& ax, const float& ay, const float& az) : Vector3(ax, ay, az) {}
    __forceinline ParticleVector(const ParticleVector& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline ParticleVector operator*(const float& s) const { return ParticleVector(x * s, y * s, z * s); }
    __forceinline ParticleVector operator+(const ParticleVector& v) const { return ParticleVector(X() + v.X(), Y() + v.Y(), Z() + v.Z()); }
    __forceinline ParticleVector& operator+=(const ParticleVector& v) { Set(x + v.x, y + v.y, z + v.z); return *this; }
    __forceinline ParticleVector& operator*=(const float& s) { Set(x * s, y * s, z * s); return *this; }
};
static __forceinline bool StepBallistic(cParticle* p, float dt, cParticlesDescription* d, const Vector3& force)
{
    p->mAge += dt;
    if (p->mAge >= p->mLife)
        return false;
    ParticleVector& position = (ParticleVector&)p->mPosition;
    ParticleVector& velocity = (ParticleVector&)p->mVelocity;
    const ParticleVector old(velocity.x, velocity.y, velocity.z);
    const ParticleVector accel((const ParticleVector&)force * dt);
    velocity += accel;
    velocity *= 1.0f - d->Drag() * dt;
    const ParticleVector move((old + velocity) * (dt * 0.5f));
    position += move;
    return true;
}
static __forceinline bool StepNewParticle(cParticlesEffect* e, cParticle* p, float dt)
{
    cParticlesDescription* const d = e->mDesc;
    if (kUpdateFns[d->mPhysicsType])
        return kUpdateFns[d->mPhysicsType](p, dt, d, e);
    const float drag = d->Drag() * dt;
    if (drag > kPoolStepThreshold)
        return ::UpdateParticleMotion(p, dt, d, (cParticleUpdateParams*)e);
    return StepBallistic(p, dt, d, e->mDirectionalForcesSum);
}
static __forceinline void ExpandBounds(cParticlesEffect* e, const Vector3& p)
{
    if (p.x < e->mBoundsMin.x) e->mBoundsMin.x = p.x;
    if (p.x > e->mBoundsMax.x) e->mBoundsMax.x = p.x;
    if (p.y < e->mBoundsMin.y) e->mBoundsMin.y = p.y;
    if (p.y > e->mBoundsMax.y) e->mBoundsMax.y = p.y;
    if (p.z < e->mBoundsMin.z) e->mBoundsMin.z = p.z;
    if (p.z > e->mBoundsMax.z) e->mBoundsMax.z = p.z;
}
// A particle that ran its life goes on to the chained system; any other one back to the free list.
static __forceinline void DestroyParticle(cParticlesEffect* e, cParticle* p)
{
    if (e->mChainSystem && (p->mAge >= p->mLife || TestBit(e->mDesc->mFlags, 27))) {
        ((cParticlesEffectView*)e)->Kill((cParticleView*)p);
        if (e->mChainSystem && e->mParticleCount == 0 && e->mDelayedStopActive)
            e->mChainSystem->mComponent.Stop(false);
    } else {
        p->mpNext = sFreeParticles;
        sFreeParticles = p;
    }
}

// @ 0x00f60f00
void cParticlesEffect::Update(float dt)
{
    if (dt <= 0.0f)
        return;

    float emitRate = mCurrentEmitRateScale;
    if (mDesc->Flag(8))
        emitRate = mScale * emitRate;
    else if (mDesc->Flag(9))
        emitRate = Square(mScale) * emitRate;
    else if (mDesc->Flag(10))
        emitRate = Square(mScale) * mScale * emitRate;

    Vector3 delta(mLocation.x - mLastEmitLocation.x, mLocation.y - mLastEmitLocation.y, mLocation.z - mLastEmitLocation.z);
    if (mDesc->mRateSpeedScale > 0.0f)
        emitRate *= 1.0f + delta.Length() / dt * mDesc->mRateSpeedScale;

    bool retriggered = false;
    const float totalDt = dt;
    do {
        float step = Min(dt, kMaxStep);
        mTime += step * mRate;
        if (mTime > mFrame + 1) {
            ++mFrame;
            if (mDesc->Flag(27))
                ((Swarm_s00f60630*)this)->FUN_00f60810();
            if (mDesc->mRateCurveCycles > 0 && mFrame == mDesc->mRateCurveCycles) {
                if (mDesc->Flag(2)) {
                    mFrame = mDesc->mRateCurveCycles - 1;
                    mTime = mDesc->mRateCurveCycles - kRateEpsilon;
                } else {
                    if (!mDesc->Flag(28))
                        mComponent.Stop(false);
                    return;
                }
            } else if (mDesc->mRetrigger.mMin >= 0.0f) {
                retriggered = true;
                step -= (mTime - mFrame) * mDesc->mRateLoop;
                mTime = mFrame;
            }
        }

        mParticlesToGenerate += SampleCurve(mDesc->mRate, mTime - mFrame) * step * emitRate;
        int n = SseFloorToInt(mParticlesToGenerate);
        mParticlesToGenerate -= n;

        float spawnTime = dt;
        float spawnStep = step / n;
        for (int i = 0; i < n; ++i) {
            cParticle* const p = AllocateParticle();
            if (((cParticlesEffectView*)this)->InitParticle((cParticleView*)p)) {
                p->mPosition -= delta * (spawnTime / totalDt);
                if (StepNewParticle(this, p, spawnTime)) {
                    LinkParticle((cParticle*)&mParticlesNext, p);
                    ++mParticleCount;
                    ExpandBounds(this, p->mPosition);
                } else {
                    DestroyParticle(this, p);
                }
            } else {
                DestroyParticle(this, p);
            }
            spawnTime -= spawnStep;
        }

        dt -= step;
        if (retriggered) {
            const Range range(mDesc->mRetrigger);
            dt -= RandomRange(range.mMin, range.mMax);
            if (dt < 0.0f) {
                mRetriggerTime = -dt;
                return;
            }
        }
    } while (dt > 0.0f);
}

}} // namespace EA::Swarm
