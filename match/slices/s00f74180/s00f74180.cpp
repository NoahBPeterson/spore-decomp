// Slice s00f74180 — 9 functions of the older-layout EA::Swarm cParticlesEffect object (the copy
// sitting next to the quad streamers s00f77940/s00f78a60).  For seven of them `this` is the
// cComponentBase subobject at object+8; 0xf747a0 (RenderStream, vtable slot 0 of object+0) and
// 0xf74b40 (ApplyLoopBox) take the object base.  Offsets are read off the disassembly and agree
// with the sibling slices s00f7caf0 / s00f78a60 (minus 8).  Class/field names are Claude-coined.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include <math.h>

#include "sse_helpers.h"

typedef unsigned char      u8;
typedef unsigned short     u16;
typedef unsigned int       u32;
typedef signed long long   s64;
typedef unsigned long long u64;

namespace EA { namespace Swarm {

struct Vector2 { float x, y; };
struct Vector3 { float x, y, z; };
struct Vector4 { float x, y, z, w; };
struct Matrix33 { float m[3][3]; };

struct cTransform {                              // 0x38
    u16      mFlags;                             // +0x00
    u16      mModificationCount;                 // +0x02
    Vector3  mTranslation;                       // +0x04
    float    mScale;                             // +0x10
    Matrix33 mRotation;                          // +0x14
};

struct cBoundingBox { Vector3 mMin; Vector3 mMax; };

template<int N> struct bitset {
    u32 mWord[(N + 31) / 32];
    bool test(int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};

template<class T> struct vector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32 mAllocator[2];
    int  size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};

// The 32-byte render block the description carries at +0x110 and the command handler copies.
struct cRenderInfo {                             // 0x20
    s64 mID;                                     // +0x00
    u8 mFormat;
    u8 mDrawMode;
    u8 mDrawFlags;
    u8 mBuffer;
    u32 mField0c;
    float mSortOffset;
    s64 mTextureID;
};

struct cParticlesDescription {                   // older layout
    void*             vftable;                   // +0x000
    u32               pad004;                    // +0x004
    bitset<32>        mFlags;                    // +0x008
    u8                pad00c[0x1c - 0x0c];       // +0x00c
    Vector2           mField1c;                  // +0x01c
    Vector2           mField24;                  // +0x024
    u8                pad02c[0x80 - 0x2c];       // +0x02c
    u16               mField080;                 // +0x080
    u8                pad082[0x110 - 0x082];     // +0x082
    cRenderInfo       mRenderInfo;               // +0x110
    u8                pad130[0x131 - 0x130];     // +0x130
    u8                mPhysicsType;              // +0x131
    u8                pad132[0x13c - 0x132];     // +0x132
    Vector3           mDirectionalForcesSum;     // +0x13c
    u8                pad148[0x184 - 0x148];     // +0x148
    vector<Vector3>   mLoopBoxColorCurve;        // +0x184
    vector<float>     mLoopBoxAlphaCurve;        // +0x198
};

class cIRenderer {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void SetupFormat(int format, u8* offsets);                  // +0x10
    virtual void v14();
    virtual bool CreateTexture(void* obj, const cRenderInfo& info, int* id);   // +0x18
    virtual void StopTexture(int id);                                   // +0x1c
    virtual void v20();
    virtual void SetTextureVisible(int id, u8 visible);                 // +0x24
    virtual void v28();
    virtual bool CreateModel(void* obj, const cRenderInfo& info, int* id);     // +0x2c
    virtual void StopModel(int id);                                     // +0x30
    virtual void v34();
    virtual void SetModelVisible(int id, u8 visible);                   // +0x38
};

class cIFormat {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual u8 Choose(s64 texture, int format);                             // +0x24
};

class cIFormatSelector {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual cIFormat* GetFormat();                                      // +0x14
};

class cIEffectsWorld {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual cIRenderer* GetRenderer();                                  // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c();
    virtual cIFormatSelector* GetFormatSelector();                      // +0x30
};

class cEffectObject;

// The complete object: primary base at +0 (vtable 0x148ff18, RenderStream in slot 0) and the
// cParticlesEffect subobject at +8 (vtable 0x148fed8, slots 0x00..0x3c).  Defined after
// cParticlesEffect below because it holds one by value.

class cParticlesEffect;

// Virtual-only base.  The vfptr lands at +0 of cParticlesEffect, and because this base has no
// 8-byte member MSVC does not pad the vfptr out to 8, so cParticlesEffect's own fields start at
// +4 (matching the original: mRefCountBase at +4, mStarted at +0xc, mOverallTime at +0x30, ...).
class cEffectVtbl {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08(int preroll);
    virtual void v0c(int hard);
    virtual bool v10(void* a, void* b, Vector3* out, int c, float d, float e);
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual bool v20(int cmd, int* data, int count);
    virtual void v24();
    virtual void v28(u8 visible);
    virtual void v2c(cParticlesEffect* chain);
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
};

class cParticlesEffect : public cEffectVtbl {
public:
    virtual void v04();                                                     // 0xf747e0
    virtual void v08(int preroll);                                         // 0xf749d0
    virtual bool v10(void* a, void* b, Vector3* out, int c, float d, float e);
    virtual bool v20(int cmd, int* data, int count);                        // 0xf744c0
    virtual void v28(u8 visible);                                           // 0xf748c0
    virtual void v2c(cParticlesEffect* chain);                              // 0xf74950


    u32    mRefCountBase[2];                     // +0x04
    bool   mStarted;                             // +0x0c
    bool   mDelayedStopActive;                   // +0x0d
    u8     mIsVisible;                           // +0x0e
    u8     pad00f;                               // +0x0f
    u32    pad010[3];                            // +0x10
    cParticlesDescription* mDesc;                // +0x1c
    u32    pad020;                               // +0x20
    cIEffectsWorld* mWorld;                      // +0x24
    u32    pad028[2];                            // +0x28
    double mOverallTime;                         // +0x30
    bool   mPreroll;                             // +0x38
    u8     pad039[7];                            // +0x39
    double mParticleSystemTime;                  // +0x40
    u32    mCurrentCycle;                        // +0x48
    u32    pad04c[3];                            // +0x4c
    float  mParticlesToGenerate;                 // +0x58
    Vector3 mDirectionalForcesSum;               // +0x5c
    u32    pad068[5];                            // +0x68
    float  mAttractorForce;                      // +0x7c
    u32    pad080[10];                           // +0x80
    cTransform mSourceTransform;                 // +0xa8
    u32    pad0e0[14];                           // +0xe0
    Vector3 mLastEmitLocation;                   // +0x118
    u16    mRenderCount;                         // +0x124
    u16    mLastRenderCount;                     // +0x126
    u32    pad128[14];                           // +0x128
    u32    mField160;                            // +0x160
    u32    pad164[10];                           // +0x164
    void*  mParamA;                              // +0x18c
    void*  mParamB;                              // +0x190
    void*  mParamC;                              // +0x194
    u32    pad198[3];                            // +0x198
    cBoundingBox mEmissionVolume;                // +0x1a4
    s64    mOverrideID;                          // +0x1c0
    u32    pad1c8[18];                           // +0x1c8
    cEffectObject* mChainSystem;                 // +0x210
    u8     mSuppressEmission;                    // +0x214
    u8     pad215[3];                            // +0x215
    int    mModelParticlesID;                    // +0x218
    int    mTextureParticlesID;                  // +0x21c
    u8     mOffsets[5];                          // +0x220
    u8     pad225;                               // +0x225
    u8     mCurrentFormat;                       // +0x226
    u8     pad227;                               // +0x227
};

class cEffectObject {
public:
    virtual void RenderStream(void* param);      // slot 0 -> 0xf747a0
    cParticlesEffect mBase;                      // +0x08
};

struct cParam {                                  // cIParam, only the virtuals used here
    virtual void p00(); virtual void p04(); virtual void p08();
    virtual void p0c();
};

// Command manager passed to the AddCommands free functions.
class cCommandManager {
public:
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10();
    virtual void AddDescription(const wchar_t* name, void* cmd); // +0x14
    virtual void AddEffect(const wchar_t* name, void* cmd);      // +0x18
};

// ---- callees -------------------------------------------------------------------------
float SP_RandomInRange(const Vector2& range);                    // 0x004df2d0
Vector4 SP_QuatMul(const Vector4& a, const Vector4& b);          // 0x007dcb00

typedef void (*StreamCommand)(cEffectObject* obj, void* param, u8* offsets);
extern StreamCommand gStreamCommands[256];                       // 0x016c9aa0

// The ground cover command factories: __cdecl, the flags are pushed and the caller cleans
// them up.
void* CreateParticlesDescriptionCommand(void* flags);            // 0x00aa6bf0
void* CreateParticlesEffectCommand(int flags);                   // 0x00aa32b0

// ---- math helpers --------------------------------------------------------------------

// A vector built from three values, and one copied component by component.
struct Vector3Parts : Vector3 { Vector3Parts(float a, float b, float c) { x = a; y = b; z = c; } };
struct Vector3Copy : Vector3 { Vector3Copy(const Vector3& v) { x = v.x; y = v.y; z = v.z; } };

static __forceinline void Assign(Vector3& a, const Vector3& b) { a.x = b.x; a.y = b.y; a.z = b.z; }
static __forceinline void AddTo(Vector3& a, const Vector3& b) { a.x += b.x; a.y += b.y; a.z += b.z; }

static __forceinline Vector3Parts Difference(const Vector3& a, const Vector3& b)
{
    return Vector3Parts(a.x - b.x, a.y - b.y, a.z - b.z);
}

static __forceinline Vector3 OffsetFrom(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline Vector3 OffsetFrom(const Vector3& a, float s)
{
    Vector3 r;
    r.x = a.x - s;
    r.y = a.y - s;
    r.z = a.z - s;
    return r;
}

static __forceinline float Dot(const Vector3& a, const float* row)
{
    float r = a.z * row[2];
    r += a.y * row[1];
    r += a.x * row[0];
    return r;
}

static __forceinline float FloorOf(const float& x)
{
    float y = x;
    return (float)SseFloorToInt(y);
}

static __forceinline float FractionOf(float x) { return x - FloorOf(x); }

static __forceinline float SampleCurve(const vector<float>& curve, float t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return curve.mpBegin[0];
    const float place = (float)last * t;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return (curve.mpBegin[index + 1] - curve.mpBegin[index]) * fraction + curve.mpBegin[index];
    return curve.mpBegin[index];
}

static __forceinline Vector3 SampleCurve(const vector<Vector3>& curve, float t)
{
    Vector3 value;
    const unsigned int last = curve.size() - 1;
    if (last == 0) {
        Assign(value, curve.mpBegin[0]);
    } else {
        const float place = (float)last * t;
        const int index = SseTruncToInt(place);
        const float fraction = place - (float)index;
        if (fraction > 0.0f) {
            Vector3Copy step(Difference(curve.mpBegin[index + 1], curve.mpBegin[index]));
            step.x *= fraction;
            step.y *= fraction;
            step.z *= fraction;
            value.x = curve.mpBegin[index].x + step.x;
            value.y = curve.mpBegin[index].y + step.y;
            value.z = curve.mpBegin[index].z + step.z;
        } else {
            Assign(value, curve.mpBegin[index]);
        }
    }
    return value;
}

// Wraps a particle into the effect's emission volume and modulates its colour/alpha by the
// loop-box curves (dev: `anonymous namespace'::ApplyLoopBox).
// @ 0x00f74b40
void ApplyLoopBox(cEffectObject* effect, cParticlesDescription* desc, Vector3* pos,
                  Vector3* color, float* alpha)
{
    // The position inside the emission volume, 0 to 1 along each side, wrapped.
    const Vector3Copy at(*pos);
    const Vector3 local = OffsetFrom(at, effect->mBase.mSourceTransform.mTranslation);
    Vector3 v;
    const float minX = effect->mBase.mEmissionVolume.mMin.x;
    v.x = local.x - minX;
    const float minY = effect->mBase.mEmissionVolume.mMin.y;
    v.y = local.y - minY;
    const float minZ = effect->mBase.mEmissionVolume.mMin.z;
    v.z = local.z - minZ;
    {
        Vector3 unit = v;
        unit.x /= effect->mBase.mEmissionVolume.mMax.x - minX;
        unit.y /= effect->mBase.mEmissionVolume.mMax.y - minY;
        unit.z /= effect->mBase.mEmissionVolume.mMax.z - minZ;
        v = unit;
    }
    v.x = FractionOf(v.x);
    v.y = FractionOf(v.y);
    v.z = FractionOf(v.z);

    // How far along the source's second axis it lies selects the colour and the alpha.
    const float t = SseSaturate(Dot(OffsetFrom(v, 0.5f), effect->mBase.mSourceTransform.mRotation.m[1]) + 0.5f, 1.0f);

    if (!desc->mLoopBoxColorCurve.empty()) {
        const Vector3 c = SampleCurve(desc->mLoopBoxColorCurve, t);
        *color = Vector3Parts(color->x * c.x, color->y * c.y, color->z * c.z);
    }
    if (!desc->mLoopBoxAlphaCurve.empty())
        *alpha = SampleCurve(desc->mLoopBoxAlphaCurve, t) * *alpha;

    // Back from the unit cube to the world.
    Vector3Copy corner(effect->mBase.mEmissionVolume.mMin);
    Vector3Copy way(Difference(effect->mBase.mEmissionVolume.mMax, corner));
    way.x *= v.x;
    way.y *= v.y;
    way.z *= v.z;
    AddTo(corner, way);
    v = corner;
    AddTo(v, effect->mBase.mSourceTransform.mTranslation);
    *pos = v;
}

// The command factories (EA::Swarm::CreateParticlesDescriptionCommand 0x00aa6bf0 and
// CreateParticlesEffectCommand 0x00aa32b0) take the flags as their only argument (__cdecl)
// and return the new command.  The name literal is written wide: retail calls the factory
// with a path that has no call of its own behind it (cl would inline a trivial one), so
// the factory has more to do than return `new X(flags)`; see nonmatching.txt.
// @ 0x00f74480
void GroundCoverAddCommands(void* unused, cCommandManager* mgr)
{    struct cNarrowCommandManager {
        virtual void m00() {}
        virtual void m04() {}
        virtual void m08() {}
        virtual void m0c() {}
        virtual void m10() {}
        virtual void AddDescription(const char* name, void* cmd) {}
        virtual void AddEffect(const char* name, void* cmd) {}
    };
    ((cNarrowCommandManager*)mgr)->AddDescription("groundCover", CreateParticlesDescriptionCommand((void*)0x2c));
    ((cNarrowCommandManager*)unused)->AddEffect("groundCover", CreateParticlesEffectCommand(0x2c));}

// The texture and model streamer interfaces precede the effect subobject, in that order.
struct ParticleStreamers {
    void* textureVTable;
    void* modelVTable;
};

static inline ParticleStreamers* Streamers(cParticlesEffect* effect)
{
    return reinterpret_cast<ParticleStreamers*>(effect) - 1;
}

// @ 0x00f744c0
bool cParticlesEffect::v20(int cmd, int* data, int count)
{
    switch (cmd) {
    case 0: {
        if (count >= 2 && data[1] != mDesc->mPhysicsType)
            return true;
        s64 id = (s64)*data;
        if (mOverrideID == id)
            return true;
        mOverrideID = id;
        if (mModelParticlesID < 0)
            return true;
        cIRenderer* r = mWorld->GetRenderer();
        r->StopModel(mModelParticlesID);
        cRenderInfo info = mDesc->mRenderInfo;
        info.mID = mOverrideID;
        if (info.mDrawMode == 0xf)
            info.mFormat = mWorld->GetFormatSelector()->GetFormat()->Choose(info.mTextureID, 9);
        else
            info.mFormat = 9;
        if (r->CreateModel(Streamers(this) ? &Streamers(this)->modelVTable : 0, info, &mModelParticlesID)) {
            r->SetupFormat(info.mFormat, mOffsets);
            mCurrentFormat = info.mFormat;
            if (mStarted && mIsVisible)
                r->SetModelVisible(mModelParticlesID, 1);
        } else {
            mModelParticlesID = -1;
        }
        return true;
    }
    case 1: {
        if (count >= 2 && data[1] != mDesc->mPhysicsType)
            return true;
        s64 id = (s64)*data;
        if (mOverrideID == id)
            return true;
        mOverrideID = id;
        if (mTextureParticlesID < 0)
            return true;
        cIRenderer* r = mWorld->GetRenderer();
        r->StopTexture(mTextureParticlesID);
        cRenderInfo info = mDesc->mRenderInfo;
        info.mID = mOverrideID;
        if (info.mDrawMode == 0xf) {
            info.mFormat = 0x10;
            mOffsets[0] = 0;
            mOffsets[1] = 0x10;
            mOffsets[2] = 0x20;
            mOffsets[3] = 0x24;
            mOffsets[4] = 0x28;
        } else {
            info.mFormat = 0;
            r->SetupFormat(0, mOffsets);
        }
        if (r->CreateTexture(Streamers(this), info, &mTextureParticlesID)) {
            mCurrentFormat = info.mFormat;
            if (mStarted && mIsVisible)
                r->SetTextureVisible(mTextureParticlesID, 1);
        } else {
            mTextureParticlesID = -1;
        }
        return true;
    }
    case 2: {
        mField160 = *data;
        return true;
    }
    }
    return false;
}

}} // namespace EA::Swarm
