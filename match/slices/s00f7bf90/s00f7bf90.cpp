// Slice s00f7bf90: 0x00F7C660, the burst emitter of the older EA::Swarm particles effect (older cParticlesEffect.obj
// copy, like 0x00f7ba80 and 0x00f7bf90, which live in src/game/SPTerrain/SPTerrainMap.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
//
// Older-layout twin of 0x00f61600 (match/slices/s00f60f00/effect.cpp).  NAMING NOTE: no symbol is known for
// 0x00F7C660; the class is called cParticlesEffectOld (Claude-coined, as in s00f79bb0).
//
// Every cycle that has started by the current system time emits the same number of particles (the first value of the
// rate curve times the emit rate scale).  Each one is initialised by InitParticle, advanced by the time since its
// cycle began (by the physics callback or the default physics) and linked into the live list with the bounding box
// grown.  When the effect restarts after a random delay, the time left until then is stored at +0x84.
#include "types.h"
#include "sse_helpers.h"

namespace EA {
namespace Random {
class RandomLinearCongruential { public:
    uint32_t mnSeed;
    double RandomDoubleUniform();                 // 0x009360d0
};
}  // namespace Random
namespace Allocator {
class FixedAllocatorBase { public:
    bool AddCore(void* pCore, unsigned int nSize); // 0x00926650
};
}  // namespace Allocator
}  // namespace EA
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector2 {
    float x, y;
    Vector2(const Vector2& v) : x(v.x), y(v.y) {}
};

// Random in [lo, hi], clamped (inlined in the original)
static __forceinline double RandomRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}

// The particle functions of the same original file, as src/game/SPTerrain/SPTerrainMap.cpp defines them.
namespace EA { namespace Swarm {
struct cParticle_s00f7_9bb0;
class cParticlesEffectOld_s00f7_9bb0 { public: bool InitParticle(cParticle_s00f7_9bb0* particle); };   // 0x00f79bf0
struct SwarmSystem { void InitParticle2(cParticle_s00f7_9bb0* particle); };                            // 0x00f7a5d0
}}
struct Swarm_s00f7_b520 { void FUN_00f7bd70(); };                                                      // 0x00f7bd70

struct ListNode {
    ListNode* mpNext;                            // +0x00
    ListNode* mpPrev;                            // +0x04
};
struct cParticle : ListNode {
    float      mAge;                             // +0x08
    float      mLife;                            // +0x0c
    Vector3    mPosition;                        // +0x10
    Vector3    mVelocity;                        // +0x1c
};

// Fixed-size particle pool: an EA::Allocator::FixedAllocatorBase with its free list head at +0x10.
struct PoolNode;
struct PoolAllocator {
    uint32_t  mPad[4];
    PoolNode* mpFreeHead;                        // +0x10 (0x016c9b68)
};
extern PoolAllocator sPool;                      // 0x016c9b58

struct cParticlesDescription {
    uint32_t mPad0[2];
    uint32_t mFlags;                             // +0x08 (bit 27: free the particles at each cycle, 28: no auto stop)
    uint32_t mPad0c[2];
    float    mEmitThreshold;                     // +0x14 (burst mode emits while cycle time is below this)
    uint32_t mPad18[3];
    Vector2  mRestart;                           // +0x24 (x >= 0: restart with a random delay)
    uint32_t mPad2c[(0x68 - 0x2c) / 4];
    float*   mRateCurveBegin;                    // +0x68 eastl::vector<float>
    uint32_t mPad6c[(0x7c - 0x6c) / 4];
    float    mRestartBackdate;                   // +0x7c
    uint16_t mNumCycles;                         // +0x80
    uint16_t mPad82;
    uint32_t mPad84[(0x130 - 0x84) / 4];
    uint8_t  mPhysicsType;                       // +0x130
    uint8_t  mPad131[3];
    uint32_t mPad134[(0x160 - 0x134) / 4];
    float    mDrag;                              // +0x160

    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};

class cParticlesEffectOld;
typedef char (*PhysicsUpdateFn)(cParticle* p, float dt, cParticlesDescription* desc, cParticlesEffectOld* effect);
extern "C" unsigned int sPhysicsUpdate[];        // 0x015b0ebc

struct IComponent {
    virtual void c00();
    virtual void c04();
    virtual void c08();
    virtual void Stop(int hard);                 // +0x0c
};
struct ChainSystem { int mPad00[2]; IComponent mComponent; };   // +0x08

struct BoundingBox {
    Vector3 mMin, mMax;
    __forceinline void AddPoint(const Vector3& p)
    {
        if (p.x < mMin.x) mMin.x = p.x;
        if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        if (p.z > mMax.z) mMax.z = p.z;
    }
};

class cParticlesEffectOld {
public:
    char         mPad0[8];
    IComponent   mComponent;                     // +0x08 (vptr only)
    char         mPad0c[0x15 - 0x0c];
    bool         mDelayedStopActive;             // +0x15
    char         mPad16[2];
    ListNode     mParticles;                     // +0x18 intrusive_list sentinel
    int          mParticleCount;                 // +0x20
    cParticlesDescription* mDesc;                // +0x24
    char         mPad28[0x48 - 0x28];
    double       mParticleSystemTime;            // +0x48
    int          mCycle;                         // +0x50
    char         mPad54[4];
    double       mCycleRate;                     // +0x58
    float        mEmitAccumulator;               // +0x60
    Vector3      mDirectionalForcesSum;          // +0x64
    char         mPad70[0x84 - 0x70];
    float        mLeftoverTime;                  // +0x84
    BoundingBox  mBoundingBox;                   // +0x88
    char         mPada0[0x174 - 0xa0];
    float        mCurrentEmitRateScale;          // +0x174
    char         mPad178[0x218 - 0x178];
    ChainSystem* mChainSystem;                   // +0x218

    __forceinline void AddParticle(cParticle* p)
    {
        ListNode* const list = &mParticles;
        p->mpPrev = list->mpPrev;
        p->mpNext = list;
        list->mpPrev = p;
        p->mpPrev->mpNext = p;
        ++mParticleCount;
    }
    void GenerateBurstParticles(float deltaTime); // 0x00f7c660
};

// Takes a particle from the pool's free list, growing the pool when it is empty.
static inline cParticle* TakeParticle()
{
    cParticle* p;
    do {
        p = (cParticle*)sPool.mpFreeHead;
        if (p) {
            sPool.mpFreeHead = (PoolNode*)p->mpNext;
            p->mpPrev = 0;
            p->mpNext = 0;
            return p;
        }
    } while (((EA::Allocator::FixedAllocatorBase*)&sPool)->AddCore(0, 0));
    return 0;
}
// A particle that ran its life goes on to the chained system; any other one back to the free list.
static __forceinline void DestroyParticle(cParticlesEffectOld* self, cParticle* p)
{
    if (self->mChainSystem && (p->mAge >= p->mLife || self->mDesc->Flag(27))) {
        ((EA::Swarm::SwarmSystem*)self)->InitParticle2((EA::Swarm::cParticle_s00f7_9bb0*)p);
        ChainSystem* const chain = self->mChainSystem;
        if (chain && self->mParticleCount == 0 && self->mDelayedStopActive)
            chain->mComponent.Stop(0);
    } else {
        p->mpNext = (ListNode*)sPool.mpFreeHead;
        sPool.mpFreeHead = (PoolNode*)p;
    }
}
// Vector arithmetic of the default physics step, as in the later copy of this function (0x00f61600). It views the
// particle's own Vector3 fields and adds no members.
struct ParticleVector : public Vector3 {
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
// The default physics: one step under constant force and drag. False when the particle is at the end of its life.
static __forceinline char UpdateBallistic(cParticle* p, float dt, cParticlesDescription* desc, cParticlesEffectOld* effect)
{
    const float age = p->mAge + dt;
    p->mAge = age;
    if (p->mAge >= p->mLife)
        return false;
    ParticleVector& velocity = (ParticleVector&)p->mVelocity;
    const ParticleVector old(velocity.x, velocity.y, velocity.z);
    int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0;     // no code: they set the symbol numbers, and so the operand order, below
    const ParticleVector& force = (const ParticleVector&)effect->mDirectionalForcesSum;
    ParticleVector& position = (ParticleVector&)p->mPosition;
    const ParticleVector accel(force * dt);
    velocity += accel;
    velocity *= 1.0f - desc->mDrag * dt;
    const ParticleVector move((old + velocity) * (dt * 0.5f));
    position += move;
    return true;
}
static __forceinline char UpdateParticle(cParticle* p, float dt, cParticlesDescription* desc, cParticlesEffectOld* effect)
{
    const PhysicsUpdateFn update = ((const PhysicsUpdateFn*)sPhysicsUpdate)[desc->mPhysicsType];
    if (update)
        return update(p, dt, desc, effect);
    return UpdateBallistic(p, dt, desc, effect);
}

// @ 0x00f7c660
void cParticlesEffectOld::GenerateBurstParticles(float dt)
{
    mParticleSystemTime += dt * mCycleRate;
    if (mCycle > mParticleSystemTime)
        return;

    const int count = SseCeilToInt(mDesc->mRateCurveBegin[0] * mCurrentEmitRateScale);
    while (mCycle <= mParticleSystemTime) {
        if (mDesc->Flag(27))
            ((Swarm_s00f7_b520*)this)->FUN_00f7bd70();

        const float step = (float)((mParticleSystemTime - mCycle) * mDesc->mRestartBackdate);
        if (step < mDesc->mEmitThreshold) {
            int i = 0;
            if (count > 0) do {
                cParticle* p = TakeParticle();
                if (((EA::Swarm::cParticlesEffectOld_s00f7_9bb0*)this)->InitParticle((EA::Swarm::cParticle_s00f7_9bb0*)p)
                    && UpdateParticle(p, step, mDesc, this)) {
                    AddParticle(p);
                    mBoundingBox.AddPoint(p->mPosition);
                } else {
                    DestroyParticle(this, p);
                }
                ++i;
            } while (i < count);
        }

        ++mCycle;
        if (mDesc->mNumCycles > 0 && mCycle >= mDesc->mNumCycles) {
            if (!mDesc->Flag(28))
                mComponent.Stop(0);
            return;
        }
        if (mDesc->mRestart.x >= 0.0f) {
            const Vector2 range(mDesc->mRestart);
            mParticleSystemTime -= RandomRange(range.x, range.y) * mCycleRate;
            if (mCycle > mParticleSystemTime) {
                mLeftoverTime = (float)((mCycle - mParticleSystemTime) * mDesc->mRestartBackdate);
                mParticleSystemTime = mCycle;
                return;
            }
        }
    }
}
