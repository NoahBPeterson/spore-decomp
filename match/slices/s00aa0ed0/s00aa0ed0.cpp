#include "sse_helpers.h"
// Slice s00aa0ed0 -- EA::Swarm::cMetaParticlesEffect emission/update core and the
// cModelDescription animation-curve helpers (Swarm/MetaParticlesEffect.obj).
//
// Types are local retail-layout stubs: the dev PDB layout differs by the wider retail
// eastl vector (0x14 rather than 0x10), which is why several fields sit 4 bytes later.

typedef unsigned int uint32_t;
extern const float g_13eb960;   // 0x013eb960  0.01f
extern const float g_1485720;   // 0x01485720  1.0f
extern const float g_1485378;   // 0x01485378  0.0f
extern const float g_1458c2c;   // 0x01458c2c  1/15 s, the longest emission step

static inline const float& MinRef(const float& a, const float& b) { return (b < a) ? b : a; }

#pragma warning(disable:4035)
// CeilToInt: the vetted SseCeilToInt in sse_helpers.h

// FloorToInt: the vetted SseFloorToInt in sse_helpers.h


// ------------------------------------------------------------------ external helpers
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);  // 0x011e0744
// The trivial float-range copy still returns an iterator object, as in EASTL's
// uninitialized_copy_ptr adapter. Its lifetime differs from a bare pointer return.
template<class P>
struct CurveIterator {
    P mCurrent;
    explicit CurveIterator(P p) : mCurrent(p) {}
    P base() const { return mCurrent; }
};

template<class T>
__forceinline CurveIterator<T*> CopyCurveSamples(CurveIterator<const T*> first,
                                                CurveIterator<const T*> last,
                                                CurveIterator<T*> result)
{
    typedef char FourByteSample[sizeof(T) == sizeof(float) ? 1 : -1];
    const int byteCount = (int)((const char*)last.base() - (const char*)first.base());
    return CurveIterator<T*>((T*)memcpy(result.base(), first.base(), (unsigned)byteCount)
                             + (byteCount >> 2));
}

void __cdecl operator_delete(void*);                                 // 0x00f47380

struct Vector2 {
    float x, y;
    Vector2() {}
    Vector2(const Vector2& v) : x(v.x), y(v.y) {}
};
struct Vector3 {
    float x, y, z;
};

struct cGlobalParams {
    char pad[0xbc];
    Vector3 mWind;                 // 0xbc
    char pad_c8[0x10];             // 0xc8..0xd7
    Vector3 mAmbient;              // 0xd8
};

struct cEffectParams {
    char pad[0x24];
    int mParticleCount;            // 0x24
};

// The retail eastl vector is 0x14 bytes (the allocator is 8 bytes wide).
template<class T>
struct CurveVectorBase {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    CurveVectorBase() {}
    CurveVectorBase(int n, const int* allocator);                // 0x004aa350
};

template<class T>
struct sp_vector : CurveVectorBase<T> {
    sp_vector() {}
    __forceinline sp_vector(const sp_vector& src)
        : CurveVectorBase<T>((int)(src.mpEnd - src.mpBegin), src.mAllocator)
    {
        this->mpEnd = CopyCurveSamples<T>(CurveIterator<const T*>(src.mpBegin),
                                         CurveIterator<const T*>(src.mpEnd),
                                         CurveIterator<T*>(this->mpBegin)).base();
    }
    sp_vector<T>& operator=(const sp_vector<T>&);                 // 0x0050d4e0
    uint32_t size() const { return (uint32_t)(this->mpEnd - this->mpBegin); }
};

struct cAnimationCurve;
struct sp_vector_curve {
    cAnimationCurve* mpBegin;
    cAnimationCurve* mpEnd;
    cAnimationCurve* mpCapacity;
    int mAllocator[2];
    void DestroyRange(cAnimationCurve*, cAnimationCurve*);        // 0x00aa1c30
};

struct cAnimationCurve {                                       // size 0x28
    Vector2 mLengthRange;              // 0x00
    sp_vector<float> mCurve;           // 0x08
    float mCurveVary;                  // 0x1c
    float mSpeedScale;                 // 0x20
    char mChannel;                     // 0x24
    char mMode;                        // 0x25
    char pad26[2];
    cAnimationCurve(const cAnimationCurve&);                     // 0x00aa1cc0
    cAnimationCurve& operator=(const cAnimationCurve& src)
    {
        mLengthRange = src.mLengthRange;
        mCurve = src.mCurve;
        mCurveVary = src.mCurveVary;
        mSpeedScale = src.mSpeedScale;
        mChannel = src.mChannel;
        mMode = src.mMode;
        return *this;
    }
};

// Description: retail offsets observed in this slice.
struct cMetaParticlesDescription {
    void* mpVtbl;                      // 0x00
    int mRefCount;                     // 0x04
    uint32_t mFlags;                   // 0x08 (low 32 bits of bitset<40>)
    uint32_t mFlagsHi;                 // 0x0c
    bool Flag(int n) const { return (mFlags >> n) & 1; }
    Vector2 mParticleLifetime;         // 0x10
    float mPrerollTime;                // 0x18
    char pad1c[8];
    Vector2 mEmitRetrigger;            // 0x24
    char pad2c[0x3c];
    sp_vector<float> mRateCurve;       // 0x68
    float mRateCurveTime;              // 0x7c
    uint32_t mRateCurveCycles;         // 0x80
    char pad84[0xb4];
    Vector3 mGlobalForcesSum;          // 0x138
    char pad144[0xc];
    float mWindStrength;               // 0x150
    float mAmbientScale;               // 0x154
    char pad158[0x128];
    Vector3 mAttractorOrigin;          // 0x280
};

struct cTransform {
    unsigned short mFlags;             // 0x00
    unsigned short mModCount;          // 0x02
    Vector3 mTranslation;              // 0x04
    float mScale;                      // 0x10
    float mRotation[9];                // 0x14
    void TransformVector(Vector3*) const;                        // 0x007cdee0
};

struct cRWState {
    char pad[0x18];
    void AccumulateForce(Vector3*);                                // 0x00a79300
};

struct cSurfaceHandler {
    virtual void h0(); virtual void h1(); virtual void h2(); virtual void h3();
    virtual void h4(); virtual void h5(); virtual void h6(); virtual void h7();
    virtual void h8(void*, cTransform*, cTransform*, unsigned char*);
};
struct cSurfaceRec {
    cSurfaceHandler* mpHandler;        // 0x00
    void* mpArg;                       // 0x04
    char pad08[4];
    int mOffset;                       // 0x0c
    char pad10[8];                     // 0x10
};

struct cMetaParticle {
    cMetaParticle* mpNext;             // 0x00
    cMetaParticle* mpPrev;             // 0x04
};

// cEffectsWorld: only the slots used here (0x2c = GetGlobalParams, 0x30 = GetWorld).
struct cEffectsWorld {
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3();
    virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7();
    virtual void w8(); virtual void w9(); virtual void w10();
    virtual cGlobalParams* GetGlobalParams();                      // slot 11, +0x2c
    virtual cEffectsWorld* GetWorld();                             // slot 12, +0x30
};

struct CRandom {
    double RandomDoubleUniform();                                  // 0x009360d0
};
extern CRandom g_sRandom_Swarm;                                    // 0x016778dc
extern void* g_vtbl_GmeRefCount[];                                 // 0x013ef094

#pragma pack(push, 4)
class cMetaParticlesEffect {
public:
    virtual void v0();  virtual void v1();  virtual void v2();
    virtual void Stop(int);                                        // slot 3, +0x0c
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();

    // data at observed retail offsets
    char pad04[8];
    cMetaParticlesDescription* mDesc;      // 0x0c
    int mCollectionIndex;                  // 0x10
    cEffectsWorld* mWorld;                 // 0x14
    cGlobalParams* mGlobalParams;          // 0x18
    cEffectParams* mParentParams;          // 0x1c
    bool mIsRunning;                       // 0x20
    bool mDelayedStopActive;               // 0x21
    bool mIsVisible;                       // 0x22
    char pad23[1];
    cMetaParticle mParticles;              // 0x24 (head node)
    int mParticleCount;                    // 0x2c
    cTransform mSourceTransform;           // 0x30
    cTransform mRigidTransform;            // 0x68
    double mOverallTime;                   // 0xa0
    bool mPreroll;                         // 0xa8
    char padA9[7];
    double mParticleSystemTime;            // 0xb0
    uint32_t mCurrentCycle;                // 0xb8
    char padBC[4];
    double mInverseRateCurveTime;          // 0xc0
    float mParticlesToGenerate;            // 0xc8
    Vector3 mDirectionalForcesSum;         // 0xcc
    cRWState mRandomWalkStates[2];         // 0xd8
    bool mRWHasPreferredDirection;         // 0x108
    char pad109[3];
    float mRWPrefTheta;                    // 0x10c
    float mRWPrefGamma;                    // 0x110
    Vector3 mAttractorLocation;            // 0x114
    float mAttractorIntensity;             // 0x120
    char pad124[8];
    float mRetriggerTime;                  // 0x12c
    char pad130[0x10];
    float mParamEmitScale;                 // 0x140
    char pad144[4];
    float mParamSizeScale;                 // 0x148
    float mParamAlphaScale;                // 0x14c
    Vector3 mParamColorScale;              // 0x150
    char pad15c[8];
    Vector2 mLODEmitScale;                 // 0x164
    Vector2 mLODSizeScale;                 // 0x16c
    Vector2 mLODAlphaScale;                // 0x174
    float mCurrentEmitScale;               // 0x17c
    float mCurrentSizeScale;               // 0x180
    float mCurrentAlphaScale;              // 0x184
    Vector3 mCurrentColorScale;            // 0x188
    char pad194[0x28];
    cSurfaceRec* mSurfaceRecsBegin;        // 0x1bc
    cSurfaceRec* mSurfaceRecsEnd;          // 0x1c0
    char pad1c4[0xc];
    bool mSurfaceStateDataValid;           // 0x1d0
    char pad1d1[3];
    unsigned char* mSurfaceStateDataBegin; // 0x1d4
    unsigned char* mSurfaceStateDataEnd;   // 0x1d8
    char pad1dc[0x6c];
    cMetaParticlesEffect* mChainSystem;    // 0x248
    bool mSuppressEmission;                // 0x24c
    char pad24d[3];
    void** mSpawnedEffectsBegin;           // 0x250
    void** mSpawnedEffectsEnd;             // 0x254

    // callees (other translation units / later in the object)
    void ClearParticles();                                         // 0x00aa0a90
    cMetaParticle* NewParticle();                                  // 0x00aa09e0
    bool InitParticle(cMetaParticle*);                             // 0x00a9ddd0
    bool UpdateParticle(cMetaParticle*, float);                    // 0x00a9dc00
    void FreeParticle(cMetaParticle*);                             // 0x00aa06b0
    void UpdateParticles(float, float, cEffectParams*);            // 0x00a9f170
    void FinishParticles();                                        // 0x00aa0600
    void UpdateAge(float);                                         // 0x00a9ae00
    void RebindWorld(cEffectsWorld*);                              // 0x00aa0ba0

    void Init(cEffectsWorld*, cEffectsWorld*, cEffectParams*);     // 0x00aa15c0
    void SetDescription(cMetaParticlesDescription*);               // 0x00aa15f0
    void ApplyEffect(float, float, cEffectParams*);                // 0x00aa1610
    void EmitDefault(float);                                       // 0x00aa0ed0
    void EmitRate(float);                                          // 0x00aa1290
    void EmitBurst(float);                                         // 0x00aa14f0
    void InsertParticle(cMetaParticle*);
    void SpawnOne(float);
};
#pragma pack(pop)

// cModelDescription destructor owner (vector of curves at +0x2c).
struct cModelDescription {
    void* mpVtbl;                          // 0x00
    char pad04[0x28];
    sp_vector_curve mAnimationCurves;      // 0x2c
    void* Destroy(unsigned int flags);     // 0x00aa1c70
};

// ------------------------------------------------------------------ particle helpers
void cMetaParticlesEffect::InsertParticle(cMetaParticle* p)
{
    p->mpNext = mParticles.mpNext;
    p->mpPrev = &mParticles;
    mParticles.mpNext = p;
    p->mpNext->mpPrev = p;
    ++mParticleCount;
}

void cMetaParticlesEffect::SpawnOne(float t)
{
    cMetaParticle* p = NewParticle();
    if (!InitParticle(p) || !UpdateParticle(p, t)) {
        FreeParticle(p);
    } else {
        InsertParticle(p);
    }
}

// @ 0x00aa15c0
void cMetaParticlesEffect::Init(cEffectsWorld* world, cEffectsWorld* concrete, cEffectParams* params)
{
    mWorld = world;
    mGlobalParams = world->GetGlobalParams();
    mParentParams = params;
    RebindWorld(concrete);
}

// @ 0x00aa15f0
void cMetaParticlesEffect::SetDescription(cMetaParticlesDescription* desc)
{
    mDesc = desc;
    RebindWorld(mWorld->GetWorld());
}

// @ 0x00aa1c70
void* cModelDescription::Destroy(unsigned int flags)
{
    mAnimationCurves.DestroyRange(mAnimationCurves.mpBegin, mAnimationCurves.mpEnd);
    cAnimationCurve* p = mAnimationCurves.mpBegin;
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator_delete(p);
    *(void**)this = g_vtbl_GmeRefCount;
    if (flags & 1)
        operator_delete(this);
    return this;
}

// @ 0x00aa1cc0
cAnimationCurve::cAnimationCurve(const cAnimationCurve& src)
    : mLengthRange(src.mLengthRange), mCurve(src.mCurve),
      mCurveVary(src.mCurveVary), mSpeedScale(src.mSpeedScale),
      mChannel(src.mChannel), mMode(src.mMode)
{
}

// @ 0x00aa1db0
cAnimationCurve* CopyCurveRange(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dst)
{
    while (first != last) {
        *dst = *first;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00aa1e10
void FillCurveRange(cAnimationCurve* first, cAnimationCurve* last, const cAnimationCurve* value)
{
    while (first != last) {
        *first = *value;
        ++first;
    }
}

// @ 0x00aa1e60
cAnimationCurve* CopyCurveRangeBackward(cAnimationCurve* first, cAnimationCurve* last, cAnimationCurve* dstEnd)
{
    while (last != first) {
        --last;
        --dstEnd;
        *dstEnd = *last;
    }
    return dstEnd;
}

// ------------------------------------------------------------------ emission modes
static inline float Square(float f) { return f * f; }
static __forceinline float LerpRef(const float& a, const float& b, float t) { return (b - a) * t + a; }
static __forceinline float SampleRateCurve(const sp_vector<float>& rc, double pos)
{
    const uint32_t segments = rc.size() - 1;
    if (segments == 0)
        return rc.mpBegin[0];
    const float u = (float)segments * (float)pos;
    const int idx = SseTruncToInt(u);
    const float frac = u - (float)idx;
    if (frac > 0.0f)
        return LerpRef(rc.mpBegin[idx], rc.mpBegin[idx + 1], frac);
    return rc.mpBegin[idx];
}

static inline double RetriggerDelay(double lo, double hi)
{
    double v = g_sRandom_Swarm.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}

// @ 0x00aa14f0
void cMetaParticlesEffect::EmitBurst(float dt)
{
    double t = (double)dt * mInverseRateCurveTime + mParticleSystemTime;
    mParticleSystemTime = t;
    if ((double)mCurrentCycle > t)
        return;

    float rate = mDesc->mRateCurve.mpBegin[0];
    int n = SseCeilToInt(rate) - mParticleCount;

    while (n > 0) {
        SpawnOne(dt);
        --n;
    }
}

// @ 0x00aa1290
void cMetaParticlesEffect::EmitRate(float dt)
{
    double t = (double)dt * mInverseRateCurveTime + mParticleSystemTime;
    mParticleSystemTime = t;
    if ((double)mCurrentCycle > t)
        return;

    float rate = mCurrentEmitScale * mDesc->mRateCurve.mpBegin[0];
    int count = SseCeilToInt(rate);

    while (mParticleSystemTime >= (double)mCurrentCycle) {
        if (mDesc->Flag(30))
            ClearParticles();

        float cycleTime = (float)((mParticleSystemTime - (double)mCurrentCycle) *
                                  (double)mDesc->mRateCurveTime);
        if (cycleTime < mDesc->mParticleLifetime.y && count > 0) {
            int i = count;
            do {
                SpawnOne(cycleTime);
            } while (--i);
        }

        ++mCurrentCycle;
        if (mDesc->mRateCurveCycles > 0 && mCurrentCycle >= mDesc->mRateCurveCycles) {
            if (mDesc->Flag(31))
                return;
            Stop(0);
            return;
        }

        if (mDesc->mEmitRetrigger.x >= g_1485378) {
            const Vector2& r = mDesc->mEmitRetrigger;
            mParticleSystemTime -= RetriggerDelay(r.x, r.y) * mInverseRateCurveTime;
            if ((double)mCurrentCycle > mParticleSystemTime) {
                mRetriggerTime = (float)((double)mCurrentCycle - mParticleSystemTime) * mDesc->mRateCurveTime;
                mParticleSystemTime = (double)mCurrentCycle;
                return;
            }
        }
    }
}

// @ 0x00aa0ed0
void cMetaParticlesEffect::EmitDefault(float dt)
{
    float emitScale = mCurrentEmitScale;
    if (mDesc->Flag(8))
        emitScale = mSourceTransform.mScale * emitScale;
    else if (mDesc->Flag(9))
        emitScale = mSourceTransform.mScale * mSourceTransform.mScale * emitScale;
    else if (mDesc->Flag(10))
        emitScale = mSourceTransform.mScale * Square(mSourceTransform.mScale) * emitScale;

    bool retriggered = false;
    do {
        float step = MinRef(dt, g_1458c2c);
        uint32_t cycle = mCurrentCycle;
        uint32_t nextCycle = cycle + 1;
        mParticleSystemTime = (double)step * mInverseRateCurveTime + mParticleSystemTime;
        if (mParticleSystemTime > (double)(cycle + 1)) {
            mCurrentCycle = nextCycle;
            if (mDesc->Flag(30))
                ClearParticles();

            cMetaParticlesDescription* desc = mDesc;
            if (desc->mRateCurveCycles > 0 && mCurrentCycle == desc->mRateCurveCycles) {
                if (!desc->Flag(2)) {
                    if (mDesc->Flag(31))
                        return;
                    Stop(0);
                    return;
                }
                mCurrentCycle = desc->mRateCurveCycles - 1;
                mParticleSystemTime = (float)desc->mRateCurveCycles - 1e-6f;
            } else if (desc->mEmitRetrigger.x >= g_1485378) {
                step = (float)((double)step - (mParticleSystemTime - (double)mCurrentCycle) *
                                                  (double)desc->mRateCurveTime);
                mParticleSystemTime = (double)mCurrentCycle;
                retriggered = true;
            }
        }

        const double& pos = mParticleSystemTime - (double)mCurrentCycle;
        const float curve = SampleRateCurve(mDesc->mRateCurve, pos);
        mParticlesToGenerate = curve * step * emitScale + mParticlesToGenerate;
        int n = SseFloorToInt(mParticlesToGenerate);
        mParticlesToGenerate = mParticlesToGenerate - (float)n;
        float age = dt;
        float sub = step / (float)n;
        if (n > 0) {
            int i = n;
            do {
                SpawnOne(age);
                age -= sub;
            } while (--i);
        }

        dt -= step;
        if (retriggered) {
            const Vector2& r = mDesc->mEmitRetrigger;
            dt = (float)(dt - RetriggerDelay(r.x, r.y));
            if (0.0f > dt) {
                mRetriggerTime = -dt;
                return;
            }
        }
    } while (dt > g_1485378);
}

static inline bool TestBit(uint32_t flags, int n) { return (flags >> n) & 1; }
static __forceinline Vector3 Scaled(const Vector3& v, const float& s)
{
    Vector3 r;
    r.x = s * v.x;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline void Add(Vector3& v, const Vector3& a)
{
    const float x = v.x + a.x, y = v.y + a.y, z = v.z + a.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
static __forceinline Vector3 ScaledByValue(const Vector3& v, float s)
{
    Vector3 r;
    r.x = s * v.x;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline float RotRow(const float* m, const float& x, const float& y, const float& z)
{
    return m[2] * z + m[1] * y + x * m[0];
}
// Reads the matrix through the transform: a separate pointer to it changes the first row's load order.
static __forceinline Vector3 Rotated(const cTransform& t, const Vector3& v)
{
    Vector3 r;
    r.x = RotRow(&t.mRotation[0], v.x, v.y, v.z);
    r.y = RotRow(&t.mRotation[3], v.x, v.y, v.z);
    r.z = RotRow(&t.mRotation[6], v.x, v.y, v.z);
    return r;
}
static __forceinline void ToLocalDirection(const cTransform& t, Vector3& v)
{
    if (t.mScale != 1.0f) {
        const float inv = 1.0f / t.mScale;
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
    if (t.mFlags & 2)
        v = Rotated(t, v);
}
static __forceinline float Lerp(const Vector2& range, float t) { return (range.y - range.x) * t + range.x; }

// @ 0x00aa1610
void cMetaParticlesEffect::ApplyEffect(float dt, float lerp, cEffectParams* params)
{
    if (mPreroll) {
        dt += mDesc->mPrerollTime;
        mPreroll = false;
    }

    if (mDesc->Flag(31) && !mDelayedStopActive) {
        const float maxDt = (float)((1.0 - mParticleSystemTime) * mDesc->mRateCurveTime - g_13eb960);
        if (maxDt <= 0.0f)
            dt = 0.0f;
        else if (dt > maxDt)
            dt = maxDt;
    }
    mOverallTime += dt;

    mCurrentEmitScale = Lerp(mLODEmitScale, lerp) * mParamEmitScale;
    mCurrentSizeScale = Lerp(mLODSizeScale, lerp) * mParamSizeScale;
    mCurrentAlphaScale = Lerp(mLODAlphaScale, lerp) * mParamAlphaScale;
    mCurrentColorScale = mParamColorScale;

    if (mDesc->Flag(24)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        mSourceTransform.TransformVector(&mAttractorLocation);
        mAttractorIntensity = 1.0f;
    }

    mDirectionalForcesSum = Scaled(mGlobalParams->mAmbient, mDesc->mAmbientScale);
    Vector3& sum = mDirectionalForcesSum;
    const Vector3 w = ScaledByValue(mGlobalParams->mWind, mDesc->mWindStrength);
    sum.x += w.x;
    sum.y += w.y;
    sum.z += w.z;
    ToLocalDirection(mRigidTransform, mDirectionalForcesSum);
    Add(mDirectionalForcesSum, mDesc->mGlobalForcesSum);

    if (mDesc->Flag(19)) {
        for (int i = 0; i < 2; i++)
            mRandomWalkStates[i].AccumulateForce(&mDirectionalForcesSum);
    }

    if (mSurfaceStateDataBegin != mSurfaceStateDataEnd && !mSurfaceStateDataValid) {
        for (cSurfaceRec* rec = mSurfaceRecsBegin; rec != mSurfaceRecsEnd; ++rec)
            rec->mpHandler->h8(rec->mpArg, &mSourceTransform, &mRigidTransform, mSurfaceStateDataBegin + rec->mOffset);
        mSurfaceStateDataValid = true;
    }

    cMetaParticle* it = mParticles.mpNext;
    while (it != &mParticles) {
        cMetaParticle* const p = it;
        if (UpdateParticle(p, dt)) {
            it = it->mpNext;
        } else {
            cMetaParticle* const prev = it->mpPrev;
            cMetaParticle* const next = it->mpNext;
            prev->mpNext = next;
            next->mpPrev = prev;
            it->mpNext = 0;
            it->mpPrev = 0;
            it = next;
            FreeParticle(p);
            --mParticleCount;
        }
    }

    if (!mDelayedStopActive && !mSuppressEmission) {
        float emitTime = dt;
        bool waiting = false;
        if (mRetriggerTime > 0.0f) {
            mRetriggerTime -= dt;
            if (mRetriggerTime > 0.0f)
                waiting = true;
            else
                emitTime = -mRetriggerTime;
        }
        if (!waiting) {
            if (mDesc->mPrerollTime > g_13eb960) {
                const float limit = mDesc->mPrerollTime - g_13eb960;
                if (emitTime > limit)
                    emitTime = limit;
            }
            const uint32_t flags = mDesc->mFlags;
            if (TestBit(flags, 1))
                EmitBurst(emitTime);
            else if (TestBit(flags, 0))
                EmitRate(emitTime);
            else
                EmitDefault(emitTime);
        }
    }

    UpdateParticles(dt, lerp, params);
    FinishParticles();

    if (mDelayedStopActive && mParticleCount == 0 && mSpawnedEffectsBegin == mSpawnedEffectsEnd) {
        mIsRunning = false;
        if (mChainSystem != 0)
            mChainSystem->Stop(0);
    } else {
        if (mDesc->Flag(19))
            UpdateAge(dt);
        params->mParticleCount += mParticleCount;
    }
}
