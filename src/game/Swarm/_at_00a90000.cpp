// src/game/Swarm/_at_00a90000.cpp -- migrated from slice(s) s00a9ef80, s00a9ddd0, s00a9dc00, s00a9ce00, s00a9bf20, s00a9a630, s00a99640, s00a987c0, s00a978d0, s00a95d30, s00a954b0, s00a94b90, s00a93cf0, s00a92d90 by tools/migrate/rewrite.py
// Object file: Swarm/_at_00a90000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00a89680();
extern "C" void FUN_00a8cc00();
extern "C" void FUN_00a93880();
extern "C" char g_13ef094[];
extern "C" char g_13f21d4[];
extern "C" char g_14586d4[];
extern "C" char g_14586d8[];
extern "C" char g_1458714[];

#include "EA/IO/StreamAdapter.h"
#include "game/types.h"
#include "EA/Swarm/cIEffectsWorld.h"
#include "EA/Swarm/cIVisualEffect.h"
#include <math.h>
#include <xmmintrin.h>
#include <stdlib.h>
#include <intrin.h>
#include "EA/ArgScript/cArguments.h"
#include <string.h>
#include "EA/Swarm/cTransform.h"
#include "EA/Swarm/cBoundingBox.h"
#include "EA/Swarm/cComponentBase.h"
#include "EA/Swarm/cDescription.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cITextureParticleStreamer.h"
#include "EA/Swarm/cFastParticlesEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/SwarmMath.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "sse_helpers.h"
#include "EA/Allocator/FixedAllocatorBase.h"
namespace EA { namespace Swarm { void RegisterMeshStreamers(bool); }}
struct cITextureParticleRenderer;
struct cParticlesEffect;
void StreamTrail(cParticlesEffect *, cITextureParticleRenderer *, unsigned char const *);
struct cITextureParticleRenderer;
struct cParticlesEffect;
void Stream_Quad(cParticlesEffect *, cITextureParticleRenderer *, unsigned char const *);
struct cITextureParticleRenderer;
struct cParticlesEffect;
void WriteParticleQuads(cParticlesEffect *, cITextureParticleRenderer *, unsigned char const *);
struct cITextureParticleRenderer;
struct cParticlesEffect;
void WriteParticleQuadsUV(cParticlesEffect *, cITextureParticleRenderer *, unsigned char const *);
struct HKeyVec;
struct HState;
struct HXform;
void HermiteStep(HState *, float, HKeyVec *, float, HXform *);
struct HKeyVec;
struct HState;
struct HXform;
struct V3;
bool SnapParticleToPath(HState *, float, HKeyVec *, V3 *, V3 *, HXform *);
struct IdEntry;
struct IdRange;
void EmitRanges(IdRange const *, bool, int *, IdEntry * *, int *);
struct Rec7;
Rec7 * CopyRec7(Rec7 *, Rec7 *, Rec7 *);
float * cConfigManagerUnnamedBE0(float *, void *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using EA::Random::RandomLinearCongruential;

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl operator_delete(void* p);                                       // 0x00f47380
extern float g16786dc, g16786e0, g16786e4;         // 0x016786dc/e0/e4 colour bases

// ---- items of slice s00a92d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t u32;
typedef uint8_t  u8;
typedef uint16_t u16;
struct FloatVec  { float*    mpBegin; float*    mpEnd; float*    mpCapacity; u32 mAlloc[2]; };
struct Vec3Vec   { Vector3*  mpBegin; Vector3*  mpEnd; Vector3*  mpCapacity; u32 mAlloc[2]; };
extern "C" void  __cdecl operator_delete(void* p);                                       // 0x00f47380
extern float g16786dc, g16786e0, g16786e4;         // 0x016786dc/e0/e4 colour bases
struct FloatVecGrow : FloatVec {
    void Grow(float* at, const float& value);        // 0x00455660
};
struct Vec3VecGrow  : Vec3Vec  {
    void Grow(Vector3* at, const Vector3& value);    // 0x007ed1b0
};
static inline void PushBackFloat(FloatVec& v, float value) {
    float* at = v.mpEnd;
    if (at < v.mpCapacity) {
        v.mpEnd = at + 1;
        if (at)
            *at = value;
    } else {
        ((FloatVecGrow*)&v)->Grow(at, value);
    }
}
static inline void PushBackVec3(Vec3Vec& v, const Vector3& value) {
    Vector3* at = v.mpEnd;
    if (at < v.mpCapacity) {
        v.mpEnd = at + 1;
        if (at)
            *at = value;
    } else {
        ((Vec3VecGrow*)&v)->Grow(at, value);
    }
}
struct AllocHeader { int mOwnsBlock; };
static inline void FreeVecBuffer(void* p) {
    if (p && ((AllocHeader*)p)[-1].mOwnsBlock != 0)
        operator_delete(p);
}
struct MeshStreamerTable {
    void* mpRegister;                                 // +0x00
    void* mpPad04;                                    // +0x04
    void* mpCreate;                                   // +0x08
    void* mpField0c;                                  // +0x0c
    void* mpPad10;                                    // +0x10
    void* mpField14;                                  // +0x14
    int   mField18;                                   // +0x18
    int   mField1c;                                   // +0x1c
};
extern MeshStreamerTable gMeshStreamerTable;          // 0x01676050
struct cMetaParticlesEffect {
    void*   mpVtbl;                                   // +0x00
    int     mField04;                                 // +0x04
    int     mField08;                                 // +0x08
    float   mField0c;                                 // +0x0c
    float   mField10;                                 // +0x10
    float   mField14;                                 // +0x14
    float   mScales18[4];                             // +0x18
    float   mField28;                                 // +0x28
    float   mField2c;                                 // +0x2c
    float   mField30;                                 // +0x30
    float   mField34;                                 // +0x34
    float   mField38;                                 // +0x38
    float   mField3c;                                 // +0x3c
    float   mField40;                                 // +0x40
    float   mField44;                                 // +0x44
    float   mField48;                                 // +0x48
    float   mField4c;                                 // +0x4c
    float   mField50;                                 // +0x50
    float   mField54;                                 // +0x54
    float   mField58;                                 // +0x58
    float   mField5c;                                 // +0x5c
    FloatVec mVec60;                                  // +0x60
    float   mField74;                                 // +0x74
    u16     mField78;                                 // +0x78
    u16     mPad7a;
    float   mField7c;                                 // +0x7c
    FloatVec mVec80;                                  // +0x80
    Vec3Vec mVec94;                                   // +0x94
    FloatVec mVecA8;                                  // +0xa8
    int     mPadBc;                                   // +0xbc
    int     mFieldC0;                                 // +0xc0
    int     mFieldC4;                                 // +0xc4
    u8      mFieldC8;                                 // +0xc8
    u8      mFieldC9;                                 // +0xc9
    u8      mFieldCa;                                 // +0xca
    u8      mFieldCb;                                 // +0xcb
    u16     mFieldCc;                                 // +0xcc
    u16     mPadCe;
    float   mFieldD0;                                 // +0xd0
    int     mFieldD4;                                 // +0xd4
    int     mFieldD8;                                 // +0xd8
    int     mFieldDc;                                 // +0xdc
    u8      mFieldE0;                                 // +0xe0
    u8      mPadE1[3];
    float   mFieldE4;                                 // +0xe4
    float   mFieldE8;                                 // +0xe8
    float   mFieldEc;                                 // +0xec
    float   mFieldF0;                                 // +0xf0
    float   mFieldF4;                                 // +0xf4
    float   mFieldF8;                                 // +0xf8
    float   mFieldFc;                                 // +0xfc
    float   mField100;                                // +0x100
    float   mField104;                                // +0x104
    float   mField108;                                // +0x108

    ~cMetaParticlesEffect();
    cMetaParticlesEffect();
};
struct cSampleRange {
    Vector3 mMin;                                     // +0x00
    Vector3 mMax;                                     // +0x0c

    void Erase(const Vector3& v);
};
float gFltMax = 3.4028234663852886e+38f;              // "unset" sample-range sentinel (.rdata)
// ---- items of slice s00a92d90 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern MeshStreamerTable gMeshStreamerTable;          // 0x01676050

// ---- items of slice s00a93cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gDefaultPosition[3];                                     // 0x0167889c, runtime-initialised zero vector
float gDefaultLODScale[2];                                     // 0x01678860
extern "C" float DAT_01485720;  // 0x01485720
float g_13f11c8 = 1e-06f;                                        // tiny epsilon
#pragma pack(push, 4)
#pragma pack(pop)
typedef signed   int   i32;
extern "C" void __cdecl ReadIntVector(void* io, void* dst) throw(...);                 // 0x007d27d0 ret-c
extern "C" void __cdecl ReadVec3Vec(void* io, void* dst) throw(...);                 // 0x007ed920 ret-c
extern "C" void __cdecl FUN_00a85b00(void* io, void* dst) throw(...);                 // 0x00a85b00 ret-c
float __cdecl FUN_007cdb90(void* a);                            // 0x007cdb90 float10 ret-c
void  __cdecl FUN_00f47380(void* p);                            // 0x00f47380 operator delete
struct MatCtor { void FUN_0041cb40(void* src); };
struct TransformOps { void* FUN_00537dc0(void* src); };
#define VS(obj, off) (*(void**)(*(char**)(obj) + (off)))
unsigned g_1678948[9];                                 // 0x01678948
extern const double kInitialInverseRateCurveTime = -1.0;      // 0x01454410
typedef void (__cdecl* ParticleFormatHook)(void* self, void* arg, void* out);

namespace EA { namespace Swarm {
// The effect description a cFastParticlesEffect is built from.  Only the members FUN_00a943a0 reads are written down
// (offsets from its retail code); the other functions below still read theirs through byte offsets.
class cFastParticlesDescription : public cDescription {
public:
    unsigned char mUnk008[0x40];                                       // 0x008
    cBoundingBox mEmissionVolume;                                      // 0x048
    unsigned char mUnk060[0x14];                                       // 0x060
    float mRateCurveTime;                                              // 0x074
    unsigned char mUnk078[8];                                          // 0x078
    eastl::vector<float, eastl::sp_vector_allocator> mSizeCurve;       // 0x080
};
// Descriptor flag bit (word at +0x8), tested by Start (bits 2 and 10).
static inline bool DescFlagSet(const cFastParticlesDescription* desc, unsigned bit)
{
    unsigned flags = *(const unsigned*)((const char*)desc + 8);
    return ((flags >> bit) & 1) != 0;
}

} }
// ---- items of slice s00a93cf0 end

// ---- items of slice s00a94b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8_s00a9_4b90;
typedef unsigned short u16_s00a9_4b90;
typedef unsigned int u32_s00a9_4b90;
struct Matrix33 {
    float m[3][3];
};
template <class T>
struct sp_vector {
    T* mpBegin;      // +0x00
    T* mpEnd;        // +0x04
    T* mpCapacity;   // +0x08
    int mAllocator;  // +0x0c
    int mPad;        // +0x10
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cParticle {
    cParticle* mpNext;     // +0x00
    cParticle* mpPrev;     // +0x04
    float mAge;            // +0x08
    float mLife;           // +0x0c
    Vector3 mPosition;     // +0x10
    Vector3 mVelocity;     // +0x1c
    u16_s00a9_4b90 mStreamIndex;      // +0x28
    u16_s00a9_4b90 mFlags;            // +0x2a
};
struct cSPTransform_s00a9_4b90 {          // 0x38 bytes
    u8_s00a9_4b90 mFlags;                 // +0x00
    u8_s00a9_4b90 mFlagsHi;               // +0x01
    u16_s00a9_4b90 mModCount;             // +0x02
    Vector3 mTranslation;      // +0x04
    float mScale;              // +0x10
    Matrix33 mRotation;        // +0x14
};
struct cCurves {               // the descriptor part both writers sample
    char pad00[0x80];
    sp_vector<float> mSizeCurve;      // +0x80
    sp_vector<Vector3> mColorCurve;   // +0x94
    sp_vector<float> mAlphaCurve;     // +0xa8
};
struct cVectorRange {
    Vector3 mMin;   // +0x00
    Vector3 mMax;   // +0x0c
};
extern EA::Random::RandomLinearCongruential gRandomGlobal;          // 0x016778dc
Vector3 RandomVector3(const cVectorRange* range);   // 0x007cdbe0 (struct return by value)
static __forceinline Vector3 Rotate(const Vector3& v, const Matrix33& m);
struct cEffectSpawner;
struct cSpawnerDesc {
    char pad00[0x0c];
    float mLifeMin;          // +0x0c
    float mLifeMax;          // +0x10
    char pad14[0x14];
    cVectorRange mVelocityRange;   // +0x28
    float mSpeedMin;         // +0x40
    float mSpeedMax;         // +0x44
    char pad48[0xb0];
    float mAttractRadius;    // +0xf8
    Vector3 mAttractCenter;  // +0xfc
};
struct cEffectSpawner {
    char pad00[0x14];
    cParticle* mpParticlesFirst;   // +0x14
    char pad18[0x04];
    int mParticleCount;            // +0x1c
    cSpawnerDesc* mpDesc;          // +0x20
    char pad24[0x70];
    cSPTransform_s00a9_4b90 mTransform;       // +0x94
    char padCC[0x60];
    float mSpeedScale;             // +0x12c
    char pad130[0x04];
    float mLifeScale;              // +0x134
    char pad138[0x2c];
    cVectorRange mSpawnRange;      // +0x164
    u16_s00a9_4b90 mStreamCounter;            // +0x17c

    void ResetParticle(cParticle* particle);
};
struct cITextureParticleRenderer {
    virtual int GetBuffer(int want, char** base, int* stride) = 0;   // slot 0
    virtual void GetVertexAndIndexBuffer() = 0;                      // slot 1
    virtual void ReleaseAndDrawBuffer() = 0;                         // slot 2
};
struct cParticlesEffect {
    char pad00[0x14];
    cParticle* mpParticlesFirst;   // +0x14
    cParticle* mpParticlesLast;    // +0x18
    int mParticleCount;            // +0x1c
    cCurves* mpDesc;               // +0x20
    char pad24[0xcc - 0x24];
    cSPTransform_s00a9_4b90 mTransform;       // +0xcc
    char pad104[0x150 - 0x104];
    float mSizeScale;              // +0x150
    float mAlphaScale;             // +0x154
    Vector3 mColorScale;           // +0x158
};
static __forceinline Vector3 Rotate(const Vector3& v, const Matrix33& m)
{
    Vector3 r;
    r.x = m.m[1][0] * v.y + m.m[2][0] * v.z + m.m[0][0] * v.x;
    r.y = m.m[0][1] * v.x + m.m[1][1] * v.y + m.m[2][1] * v.z;
    r.z = m.m[0][2] * v.x + m.m[1][2] * v.y + m.m[2][2] * v.z;
    return r;
}
static const float k255 = 255.0f;
// zero StreamTrail's colour sampler compares against
extern const float g_zero;                       // 0x01485378
struct cStreamVector : Vector3 {
    cStreamVector() {}
    cStreamVector(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
    cStreamVector(const cStreamVector& o) { x = o.x; y = o.y; z = o.z; }
};
struct cPlainVector : Vector3 {
    cPlainVector() {}
    cPlainVector(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
static __forceinline float SampleFloat(const sp_vector<float>& curve, unsigned int last, float t)
{
    if (last == 0)
        return curve.mpBegin[0];
    const float f = (float)last * t;
    const int i = SseTruncToInt(f);
    const float frac = f - (float)i;
    if (frac > 0.0f) {
        const float& a = curve.mpBegin[i];
        const float& b = curve.mpBegin[i + 1];
        return (b - a) * frac + a;
    }
    return curve.mpBegin[i];
}
// ZeroInData: compares against the zero in .data instead of a literal one
template <bool ZeroInData>
static __forceinline cPlainVector SampleColour(const sp_vector<Vector3>& curve, unsigned int last, float t)
{
    cPlainVector result;
    if (last == 0) {
        const Vector3& first = curve.mpBegin[0];
        result.z = first.z;
        result.y = first.y;
        result.x = first.x;
        return result;
    }
    const float f = (float)last * t;
    const int i = SseTruncToInt(f);
    const float frac = f - (float)i;
    if (frac > (ZeroInData ? g_zero : 0.0f)) {
        Vector3 delta;
        delta.x = curve.mpBegin[i + 1].x - curve.mpBegin[i].x;
        delta.y = curve.mpBegin[i + 1].y - curve.mpBegin[i].y;
        delta.z = curve.mpBegin[i + 1].z - curve.mpBegin[i].z;
        const Vector3& a = curve.mpBegin[i];
        const cPlainVector step(delta.x * frac, delta.y * frac, delta.z * frac);
        result.x = step.x + a.x;
        result.y = a.y + step.y;
        result.z = a.z + step.z;
        return result;
    }
    const Vector3& a = curve.mpBegin[i];
    result.x = a.x;
    result.y = a.y;
    result.z = a.z;
    return result;
}
static __forceinline cStreamVector RotateStream(cStreamVector v, const Matrix33& m)
{
    cStreamVector r;
    r.x = v.z * m.m[2][0] + v.y * m.m[1][0] + v.x * m.m[0][0];
    r.y = v.z * m.m[2][1] + v.y * m.m[1][1] + v.x * m.m[0][1];
    r.z = v.z * m.m[2][2] + v.y * m.m[1][2] + v.x * m.m[0][2];
    return r;
}
// the same through another copy
static __forceinline cStreamVector RotateThrough(cStreamVector v, const Matrix33& m)
{
    const Vector3 w = v;
    cStreamVector r;
    r.x = w.x * m.m[0][0] + w.y * m.m[1][0] + w.z * m.m[2][0];
    r.y = w.x * m.m[0][1] + w.y * m.m[1][1] + w.z * m.m[2][1];
    r.z = w.x * m.m[0][2] + w.y * m.m[1][2] + w.z * m.m[2][2];
    return r;
}
// the same for a plain vector
static __forceinline cStreamVector RotateCopy(Vector3 v, const Matrix33& m)
{
    cStreamVector r;
    r.x = v.x * m.m[0][0] + v.y * m.m[1][0] + v.z * m.m[2][0];
    r.y = v.x * m.m[0][1] + v.y * m.m[1][1] + v.z * m.m[2][1];
    r.z = v.x * m.m[0][2] + v.y * m.m[1][2] + v.z * m.m[2][2];
    return r;
}
static __forceinline cPlainVector Plus(const Vector3& a, const Vector3& b)
{
    return cPlainVector(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline void ScaleStream(Vector3& v, const float& s)
{
    const float x = v.x * s, y = v.y * s, z = v.z * s;
    v.x = x;
    v.y = y;
    v.z = z;
}
// ---- items of slice s00a94b90 end

// ---- items of slice s00a95d30 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_rotr)
struct Vec4 { float x, y, z, w; };
void* __cdecl AllocMem(unsigned n, const char* name, int a, int b, int c, int d);  // 0xf473a0
void* __cdecl MemZero(void* p, int v, unsigned n);                                 // 0x011e073e
struct SwarmNode {
    SwarmNode* mpNext;       // +0x00
    SwarmNode* mpPrev;       // +0x04
};
struct SwarmEffectBase {
    char pad00[0x14];
    SwarmNode mHead;         // +0x14
    int mnCount;             // +0x1c
    void ClearParticles();
};
struct SwarmEffect {
    char pad00[0x0c];
    uint8_t mbActive;        // +0x0c
    uint8_t mbPaused;        // +0x0d
    char pad0e[0x12];
    void* mpOwner;           // +0x20
    char pad24[0x160];
    int mnOwnerIndex;        // +0x184
    void Release(int bRelease);
};
struct SwarmAlloc {
    int Init(int arg);       // 0x00a94470
};
SwarmNode* gpFreeParticles;  // 0x0167888c
ParticleFormatHook gpSwarmVtbl[0x20];     // 0x016787b0 per-vertex-format hook table
// ---- items of slice s00a95d30 end

// ---- items of slice s00a978d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* ReadString_005302b0(void* stream, void* out) throw(...);                 // (0x5302b0)
extern void  FUN_00a983d0();                                              // (0xa983d0)
extern void* FUN_00a98480(void* stream, int version);                     // (0xa98480)
static float g_fBoundsInit = 3.40282346e+38f;  // (0x1565198) bound-initialisation magnitude
float g_fTeleportThreshold = 1225.0f;  // (0x15651a8) squared-distance teleport threshold
extern char vtable_SwarmDesc[];       // (0x1458750)
extern char vtable_IEvent[];          // (0x13ef094) SP::Audio::IEventModifier
struct SwarmEffectRegistration {   // 0x01676030
	void* mpRegisterVtables;
	uint32_t mReserved04;
	void* mpCreateEffect;
	void* mpFn0c;
	uint32_t mReserved10;
	void* mpFn14;
	int   mEnabled;
	int   mEnabledCopy;
};
SwarmEffectRegistration gSwarmEffectRegistration;
void __cdecl RegisterSwarmVtables(char enable);  // 0x00a96bb0
int __cdecl CreateSwarmEffect(int arg);  // 0x00a96b70
extern void FUN_00a97ec0();
extern void FUN_00a940e0();
struct SwarmStreamRegistration {   // 0x01676018
	void* mpConstruct;
	void* mpRead;
	uint32_t mReserved08[2];
	int   mEnabled;
	int   mEnabledCopy;
};
SwarmStreamRegistration gSwarmStreamRegistration;
typedef unsigned int   uint;
typedef unsigned short u16_s00a9_78d0;
typedef unsigned char  u8_s00a9_78d0;
typedef unsigned int   u32_s00a9_78d0;
extern void* operator_new(uint size, const char* name, uint, uint, uint, uint); // (0xf473a0)
extern u16_s00a9_78d0     gEmptyString16[];      // (0x1667bac) eastl empty 16-bit string sentinel
extern "C" u16_s00a9_78d0     g_1667bad[];   // (0x1667bad)
struct Str16                          // eastl::string16-ish (0xc bytes)
{
	const void* mpBegin;               // +0x00
	const void* mpEnd;                 // +0x04
	u32_s00a9_78d0         mCapacity;             // +0x08
};
struct cEmitterDesc_s00a9_7830;
struct cParticleNode_s00a9_6cb0;
struct UpdateCtx                       // the caller's per-frame stats block (third parameter)
{
	char pad00[0x10];                  // +0x00
	int  mn10;                         // +0x10  live particles
	int  mn14;                         // +0x14
};
struct EmitterForces                   // *(this+0x24): the global parameters
{
	float mRate;                       // +0x00
	char  pad04[4];                    // +0x04
	int   mn08;                        // +0x08
	char  pad0c[0xb0];                 // +0x0c
	Vector3 mfBC;                      // +0xbc
	char  padC8[0x10];                 // +0xc8
	Vector3 mfD8;                      // +0xd8
};
#pragma pack(push, 4)
struct SwarmCtrl                       // a cEmitter seen from its second base (cEmitter + 4)
{
	char       pad00[0x0c];            // +0x00
	bool       mAlive;                 // +0x0c
	bool       mStopped;               // +0x0d
	char       pad0e[2];               // +0x0e
	cParticleNode_s00a9_6cb0* mpNext;  // +0x10  (list sentinel embedded here)
	cParticleNode_s00a9_6cb0* mpPrev;  // +0x14
	int        mCount;                 // +0x18
	cEmitterDesc_s00a9_7830* mDesc;    // +0x1c
	void*      mWorld;                 // +0x20
	EmitterForces* mGlobals;           // +0x24
	char       pad28[4];               // +0x28
	double     mTime;                  // +0x2c  (8-aligned in the whole object)
	bool       mFirst;                 // +0x34
	char       pad35[7];               // +0x35
	double     mAccum;                 // +0x3c
	char       pad44[0x14];            // +0x44
	Vector3    mForce;                 // +0x58
	float      mInitialDelay;          // +0x64
	EA::Swarm::cBoundingBox mBounds;   // +0x68
	float      mf80;                   // +0x80
	char       pad84[0x10];            // +0x84
	Vector3    mOrigin;                // +0x94
	char       padA0[0x28];            // +0xa0
	EA::Swarm::cTransform mXform;      // +0xc8
	Vector3    mLastOrigin;            // +0x100
	u16_s00a9_78d0 mSeen;              // +0x10c
	u16_s00a9_78d0 mShown;             // +0x10e
	float      mRateRange[2];          // +0x110
	float      mSizeRange[2];          // +0x118
	float      mAlphaRange[2];         // +0x120
	float      mf128;                  // +0x128
	float      mRateMul;               // +0x12c
	float      mf130;                  // +0x130
	float      mSizeMul;               // +0x134
	float      mAlphaMul;              // +0x138
	Vector3    mColorIn;               // +0x13c
	float      mRate;                  // +0x148
	float      mSize;                  // +0x14c
	float      mAlpha;                 // +0x150
	Vector3    mColor;                 // +0x154
	char       pad160[0x24];           // +0x160
	int        mStreamId;              // +0x184

	void Update(float dt, float blend, UpdateCtx* ctx);
};
#pragma pack(pop)
struct EffectObjA
{
	void* mpVtbl;                      // +0x00
	char  pad04[0x1c];                 // +0x04
	int   mnBegin;                     // +0x20  (managed buffer address)
	char  pad24[4];                    // +0x24
	int   mnEnd;                       // +0x28

	void* Destroy(char freeSelf);
};
struct SwarmDesc                       // the 0x34-byte object built by (0x00a98480)
{
	void*  mpVtbl;                     // +0x00
	u32_s00a9_78d0    mn04;                       // +0x04
	u32_s00a9_78d0    mn08;                       // +0x08
	u32_s00a9_78d0    mn0c;                       // +0x0c
	u32_s00a9_78d0    mn10;                       // +0x10
	u32_s00a9_78d0    mn14;                       // +0x14
	u32_s00a9_78d0    mn18;                       // +0x18
	u32_s00a9_78d0    mn1c;                       // +0x1c
	Str16  mStr;                       // +0x20
	u32_s00a9_78d0    mn2c;                       // +0x2c
	float  mf30;                       // +0x30
};
// ---- items of slice s00a978d0 end

// ---- items of slice s00a987c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d);  // 0xf473a0
extern "C" void ReadVec3Vec(void* stream, void* dst) throw(...);                // 0x7ed920
extern "C" void ReadIntVector(void* stream, void* dst) throw(...);                 // 0x7d27d0
extern "C" void __cdecl WriteRec_00a79710(void* stream, void* elem) throw(...);     // 0xa79710
extern void __cdecl Elem1C_Write2(void* stream, void* elem);     // 0xa797a0
int  __cdecl EA_IO_WriteUint32(void* stream, const unsigned int* p, unsigned int n, int a); // 0x93aa70
struct Elem1C {
    float w[7];
};
struct Elem1CVec {
    Elem1C* mpBegin;
    Elem1C* mpEnd;
    Elem1C* mpCapacity;
    const char* mpName;
    int mpExtra;
    void insert(Elem1C* pos, unsigned int n, const Elem1C* v);           // 0x00a99410
};
extern "C" Elem1C* Elem1C_copy_range(Elem1C* first, Elem1C* last, Elem1C* dst) throw(...);
void    Elem1C_fill(Elem1C* dst, unsigned int n, const Elem1C* v);
extern "C" void    Elem1C_fill_off14(Elem1C* dst, unsigned int n, const Elem1C* v) throw(...);
void* Elem1C_write_vector(void* stream, Elem1CVec* vec);
void* Elem1C_write_vector2(void* stream, Elem1CVec* vec);
extern "C" void FUN_006fd140(void*, void*, void*);                      // 0x006fd140
extern "C" void FUN_006fd250(void*, void*, void*);                      // 0x006fd250
extern "C" char kEastlAllocFile[];                                            // EASTL allocator name  // 0x013ebb38
// ---- items of slice s00a987c0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
extern "C" Elem1C* Elem1C_ctor_range(Elem1C** out, Elem1C* first, Elem1C* last, Elem1C* dst) throw(...);  // 0x00a99350 (stays in the slice: not this object's)

// ---- items of slice s00a99640 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl eastl_alloc_counted(size_t n);                      // 0x00f473a0
extern "C" void  __cdecl operator_delete_arr(void* p);                       // 0x00f47380 operator delete[]
extern "C" void  __cdecl ClearElements(void* begin, void* end) throw(...);              // 0x00a87300
inline void* operator new(size_t, void* p) { return p; }
struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(float px, float py, float pz) { x = px; y = py; z = pz; }
    Vec3f(const Vec3f& o) { x = o.x; y = o.y; z = o.z; }
};
Vec3f g_vec3_01678e1c;     // 0x01678e1c (runtime-initialised constant, copied per word)
Vec3f g_vec3_01678dd0;     // 0x01678dd0
struct FloatVec_s00a9_9640 {
    float* mpBegin; float* mpEnd; float* mpCapacity; const char* mpName; int mpExtra;
    FloatVec_s00a9_9640() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) void DoInsertValue(float* pos, const float& v);     // 0x00455660 (ret 8)
    void push_back(const float& v)
    {
        if (mpEnd < mpCapacity) { ::new (mpEnd++) float(v); }
        else DoInsertValue(mpEnd, v);
    }
};
struct Vec3Vec_s00a9_9640 {
    Vec3f* mpBegin; Vec3f* mpEnd; Vec3f* mpCapacity; const char* mpName; int mpExtra;
    Vec3Vec_s00a9_9640() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) void DoInsertValue(Vec3f* pos, const Vec3f& v);     // 0x007ed1b0 (ret 8)
    void push_back(const Vec3f& v)
    {
        if (mpEnd < mpCapacity) { ::new (mpEnd++) Vec3f(v); }
        else DoInsertValue(mpEnd, v);
    }
};
struct SimpleVec {
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAllocator[2];
    SimpleVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
};
struct ClearVec {
    void* mpBegin; void* mpEnd; void* mpCap; uint32_t mAllocator[2];
    ClearVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    void Clear();                                       // 0x00a87300
};
struct EffectRange_00a99b20 { float x, y; EffectRange_00a99b20(float a, float b) { x = a; y = b; } };
struct cRefBase {
    void* mVtbl;                        // +0x00
    int   mRefCount;                    // +0x04
    cRefBase(void* vtbl) { mRefCount = 0; mVtbl = vtbl; }
};
struct Wiggle_00a99b20 {                // 0x34 bytes
    EffectRange_00a99b20 f0; EffectRange_00a99b20 f8; float f10; float f14; float f18;
    SimpleVec v1c;                      // +0x1c
    uint8_t b30;                        // +0x30
    Wiggle_00a99b20() : f0(5.0f, 5.0f), f8(0.0f, 0.0f), f10(0.25f), f14(0.0f), f18(0.0f), b30(2) {}
};
struct cEffectParams : cRefBase {
    ~cEffectParams();
    int   i08, i0c;
    EffectRange_00a99b20 f10; float f18; EffectRange_00a99b20 f1c; EffectRange_00a99b20 f24; Vec3f f2c; Vec3f f38;
    EffectRange_00a99b20 f44; Vec3f f4c; Vec3f f58; float f64;
    FloatVec_s00a9_9640 v68;                       // +0x68
    float f7c;
    int   i80;
    FloatVec_s00a9_9640 v84;                       // +0x84
    float f98;
    FloatVec_s00a9_9640 v9c;                       // +0x9c
    FloatVec_s00a9_9640 vb0;                       // +0xb0
    FloatVec_s00a9_9640 vc4;                       // +0xc4
    float fd8, fdc, fe0, fe4, fe8, fec;
    Vec3Vec_s00a9_9640 vf0;                        // +0xf0
    Vec3f v104;                         // +0x104
    FloatVec_s00a9_9640 v110;                      // +0x110
    float f124;
    int   i128, i12c, i130;
    uint8_t b134;
    char  pad135[3];
    Vec3f v138, v144;
    float f150, f154, f158;
    Vec3f v15c;
    float f168, f16c;
    SimpleVec v170;                     // +0x170
    uint8_t b184, b185, b186, b187;
    SimpleVec v188;                     // +0x188
    SimpleVec v19c;                     // +0x19c
    ClearVec  v1b0;                     // +0x1b0
    float f1c4, f1c8, f1cc, f1d0, f1d4, f1d8, f1dc;
    EffectRange_00a99b20 f1e0;            // +0x1e0
    int   i1e8, i1ec, i1f0, i1f4, i1f8, i1fc;
    Wiggle_00a99b20 mWiggle[2];          // +0x200
    Vec3f v268;
    float f274, f278, f27c;
    Vec3f v280;
    SimpleVec v28c;                     // +0x28c
    EffectRange_00a99b20 f2a0;
    SimpleVec v2a8;                     // +0x2a8
    float f2bc;

    cEffectParams();
};
struct Rec7 {
    uint32_t w0, w1, w2, w3, w4, w5, w6;    // 0x00..0x18
};
extern "C" void  __cdecl Rec7_ShiftBack(Rec7* first, Rec7* last, Rec7* out); // 0x006fd250
extern "C" void  __cdecl DestroyRangeRec7(Rec7* first, Rec7* last);          // 0x00d73090
extern "C" void  __cdecl FillRec7(Rec7* first, Rec7* last, const Rec7* v);   // 0x006fd140
extern "C" Rec7  __cdecl Elem1C_ctor_range_off14(const Rec7* first, const Rec7* last, Rec7* dst) throw(...); // 0x00a993b0
extern "C" Rec7* __cdecl AllocCopy(Rec7* dst, uint32_t n, const Rec7* v, Rec7* pos); // 0x00a99240
struct SwarmRecVec {
    Rec7* mpBegin;      // 0x00
    Rec7* mpEnd;        // 0x04
    Rec7* mpCap;        // 0x08

    uint32_t size() const { return (uint32_t)((char*)mpEnd - (char*)mpBegin) / 0x1c; }
    uint32_t capacity() const { return (uint32_t)((char*)mpCap - (char*)mpBegin) / 0x1c; }

    void    reserve(uint32_t n, const void* tag);            // 0x00a05830
    void    UninitialisedFill(Rec7* out, uint32_t n, const Rec7* v); // 0x00a99410
    Rec7*   AllocCopyN(uint32_t n, const Rec7* first, const Rec7* last); // 0x00a9a250
    Rec7*   AllocMoveN(uint32_t n, const Rec7* first, const Rec7* last); // 0x00a9a2b0

    void    insert(Rec7* pos, uint32_t n, const Rec7& v);   // @ 0x00a99640
    void    resize(uint32_t n);                             // @ 0x00a99a10
    void    resizeZero(uint32_t n);                         // @ 0x00a99a90
    SwarmRecVec* reserveFill(const SwarmRecVec* src);                 // @ 0x00a9a310
    SwarmRecVec* reserveFill2(const SwarmRecVec* src);                // @ 0x00a9a370
    SwarmRecVec* assign(const SwarmRecVec& src);                      // @ 0x00a9a3d0
    SwarmRecVec* assignMove(const SwarmRecVec& src);                  // @ 0x00a9a500
};
static inline void FreeCounted(void* p) {
    if (p) {
        if (((int*)p)[-1] != 0)
            operator_delete_arr(p);
    }
}
void ClearVec::Clear()
{
    ClearElements(mpBegin, mpEnd);
}
// ---- items of slice s00a99640 end

// ---- items of slice s00a9a630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl operator_delete__(void* p);                         // 0xf47380
float gQuarterPi = 0.785398185f;   // 0x01565424 angle scale constant
extern "C" float DAT_01678ffc = 0.0f;      // angle divisor constant
float gWiggleFrequency;      // 0x01678f38 wiggle frequency
float gWiggleWrapScale;      // 0x01678fe8 wiggle wrap scale
extern "C" float gSinCosTable[];    // wiggle table (interleaved pairs) 0x01677840
#pragma intrinsic(sqrt)
#pragma intrinsic(fabs)
typedef unsigned char byte;
struct cElem {
    float w;        // +0x00
    float m[3];     // +0x04
    float v[3];     // +0x10
};
struct cElemVec {
    cElem* m_begin;     // +0x00
    cElem* m_end;       // +0x04
    cElem* m_cap;       // +0x08

    void Insert(cElem* pos, const cElem* v);
    void push_back(const cElem* v);
};
extern "C" cElem* __cdecl FUN_00a99190(const cElem* first, const cElem* last,
                                       cElem* dst);                          // 0xa99190
extern "C" void __cdecl ReadInt32(EA::IO::IStream* s, void* out, int n, int a4);     // 0x93a780
extern "C" void __cdecl FUN_0093a800(EA::IO::IStream* s, void* out, int n, int a4);  // 0x93a800
extern "C" void __cdecl FUN_00a87f50(EA::IO::IStream* s, void* out);                 // 0xa87f50
extern "C" void __cdecl FUN_00a9a870(EA::IO::IStream* s, void* out);                 // 0xa9a870
extern "C" void __cdecl FUN_00a9a8d0(EA::IO::IStream* s, void* out);                 // 0xa9a8d0
extern "C" void __cdecl FUN_00a79430(void* state, const void* key,
                                     const Vector3* v, bool flag);              // 0xa79430
namespace EA {
namespace Random {
struct RandomLinearCongruential_s00a9_a630 {
    double RandomDoubleUniform();  // 0x009360d0 (EA::Random::RandomLinearCongruential::RandomDoubleUniform)
};
}
}
extern EA::Random::RandomLinearCongruential_s00a9_a630 g_Random;
struct cTimedState {
    void Advance(float dt);
};
struct FieldDescription;
struct cField {
    void*           m_vtbl;         // 0x000
    char            m_pad04[0x0c - 0x04];
    FieldDescription* mpDesc;       // 0x0c
    char            m_pad10[0x14 - 0x10];
    int             m_14;           // 0x14
    char            m_pad18[0x20 - 0x18];
    byte            m_20;           // 0x20
    byte            m_21;           // 0x21
    char            m_pad22[0xa0 - 0x22];
    double          m_a0;           // 0xa0
    byte            m_a8;           // 0xa8
    char            m_padA9[0xb0 - 0xa9];
    double          m_b0;           // 0xb0
    int             m_b8;           // 0xb8
    char            m_padBC[0xc8 - 0xbc];
    float           m_c8;           // 0xc8
    int             m_cc;           // 0xcc
    int             m_d0;           // 0xd0
    int             m_d4;           // 0xd4
    EA::Swarm::cRWState mWalkStates[2]; // 0xd8
    char            m_pad108[0x124 - 0x108];
    int             m_124;          // 0x124
    int             m_128;          // 0x128
    float           m_12c;          // 0x12c
    char            m_pad130[0x194 - 0x130];
    void*           m_194;          // 0x194
    void*           m_198;          // 0x198
    void*           m_19c;          // 0x19c
    char            m_pad1a0[0x248 - 0x1a0];
    cField*         m_248;          // 0x248
    byte            m_24c;          // 0x24c

    void Destroy();
    void Reset(int arg);
    void SetObject(cField* obj);
};
// ---- items of slice s00a9a630 end

// ---- items of slice s00a9bf20 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline bool Bit(uint32_t v, int n) { return (v >> n) & 1; }
namespace EA {
namespace Random {
}
}
extern EA::Random::RandomLinearCongruential g_Random_s00a9_bf20;                // 0x016778dc (sRandom_Swarm)
struct Xform {
    uint32_t flags;      // +0x00
    cSPVector3 t;              // +0x04
    float scale;         // +0x10
    float m[9];          // +0x14
    void Transform(cSPVector3* v);       // 0x007cdee0
    void InvTransform(cSPVector3* v);    // 0x007cda70
    void InvDir(cSPVector3* v) { ((const EA::Swarm::cTransform*)this)->BackTransformDirection(*(rw::math::fpu::Vector3Template<float, 0>*)v); }   // 0x00a78e90
    void Dir(cSPVector3* v) { ((const EA::Swarm::cTransform*)this)->BackTransformVector(*(rw::math::fpu::Vector3Template<float, 0>*)v); }   // 0x00a7ca50
};
struct Sampler {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual bool Contains(cSPVector3* p);               // 0x18
    virtual void s7();
    virtual float Height(cSPVector3* p);                // 0x20
    virtual void Normal(cSPVector3* out, cSPVector3* p);      // 0x24
    virtual void Field(cSPVector3* out, cSPVector3* p);       // 0x28
};
struct Particle_s00a9_bf20 {
    uint32_t node[2];
    float age;               // +0x08
    float life;              // +0x0c
    cSPVector3 pos;                // +0x10
    cSPVector3 vel;                // +0x1c
    uint32_t pad28[(0x50 - 0x28) / 4];
    float spinA;             // +0x50
    float spinB;             // +0x54
    float angle1;            // +0x58
    float angle2;            // +0x5c
};
float FUN_0053c480(const float* a, const float* b);        // 0x0053c480 (dot product)
double FUN_007cdb90(float* range);                         // 0x007cdb90 (random in [range[0],range[1]])
extern "C" void* CopyElem38(void* self, void* a, const void* src) throw(...);  // 0x007d5590 (copy matrix + update)
namespace EA { namespace Swarm { void CreatePathPoints(int count, const float* data, float scale, void* params, void* extra); } }  // 0x00a7ab40
struct SwarmDesc_s00a9_bf20 {
    uint32_t pad0[2];
    uint32_t flags;                          // +0x08
    uint32_t pad0c[(0x44 - 0x0c) / 4];
    float m_44;                              // +0x44
};
struct SwarmChild {
    SwarmChild* m_next;                      // +0x00
    uint32_t m_pad04[0x1f - 1];              // +0x04 .. +0x7b
    void* m_processor;                       // +0x7c
};
struct SwarmProcessor {
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
    virtual bool Command(int command, float* data, int count);   // +0x1c
};
struct SwarmParamArray {
    uint32_t m_begin;                        // +0x00
    uint32_t m_end;                          // +0x04
    uint32_t m_capacityAndFlags;             // +0x08
};
static inline cSPVector3 RotateVector(const Xform& xf, const cSPVector3& v)
{
    float x = xf.m[3] * v.y;
    x += xf.m[6] * v.z;
    x += xf.m[0] * v.x;
    float y = xf.m[4] * v.y;
    y += xf.m[7] * v.z;
    y += xf.m[1] * v.x;
    float z = xf.m[5] * v.y;
    z += xf.m[8] * v.z;
    z += xf.m[2] * v.x;
    return cSPVector3(x, y, z);
}
static __forceinline void TransformPoint(const Xform& xf, cSPVector3& v)
{
    if (xf.flags & 2)
        v = RotateVector(xf, v);
    const cSPVector3 scaled(v.x * xf.scale, v.y * xf.scale, v.z * xf.scale);
    v.x = xf.t.x + scaled.x;
    v.y = xf.t.y + scaled.y;
    v.z = xf.t.z + scaled.z;
}
class SwarmEmitter {
public:
    uint32_t m_pad00[3];                     // +0x00
    SwarmDesc_s00a9_bf20* m_desc;                       // +0x0c
    uint32_t m_pad10[5];                     // +0x10 .. +0x23
    SwarmChild* m_children;                  // +0x24 (head sentinel's next pointer)
    uint32_t m_pad28[2];                     // +0x28 .. +0x2f
    Xform m_xfA;                             // +0x30
    Xform m_xfB;                             // +0x68
    uint32_t m_padA0[(0x114 - 0xa0) / 4];    // +0xa0 .. +0x113
    cSPVector3 m_surfacePoint;                     // +0x114
    float m_surfaceSign;                     // +0x120
    uint32_t m_pad124[(0x130 - 0x124) / 4];  // +0x124 .. +0x12f
    cSPVector3 m_planePoint;                       // +0x130
    float m_param13c;                        // +0x13c
    float m_param140;                        // +0x140
    float m_param144;                        // +0x144
    float m_param148;                        // +0x148
    float m_param14c;                        // +0x14c
    cSPVector3 m_param150;                         // +0x150
    float m_minHeight;                       // +0x15c
    float m_maxHeight;                       // +0x160
    float m_basis0;                          // +0x164
    float m_basis1;                          // +0x168
    float m_basis2;                          // +0x16c
    float m_basis3;                          // +0x170
    float m_basis4;                          // +0x174
    float m_basis5;                          // +0x178
    uint32_t m_pad17c[(0x198 - 0x17c) / 4];  // +0x17c .. +0x197
    Sampler* m_sampler;                      // +0x198
    uint32_t m_pad19c;                       // +0x19c
    bool m_localA;                           // +0x1a0
    bool m_local;                            // +0x1a1
    uint8_t m_pad1a2[2];                     // +0x1a2 .. +0x1a3
    cSPVector3 m_bboxMin;                          // +0x1a4
    cSPVector3 m_bboxMax;                          // +0x1b0
    uint32_t m_pad1bc[(0x218 - 0x1bc) / 4];  // +0x1bc .. +0x217
    SwarmParamArray m_params;                // +0x218

    // name guessed: flag 6 limits the height, flag 7 makes it a chance
    __forceinline bool IsHeightAccepted(float height) const
    {
        if (Bit(m_desc->flags, 6)) {
            if (height < m_minHeight || height > m_maxHeight)
                return false;
        } else if (Bit(m_desc->flags, 7)) {
            if (!(g_Random_s00a9_bf20.RandomDoubleUniform() < height))
                return false;
        }
        return true;
    }
    bool ConstrainLocal(Particle_s00a9_bf20* p);                       // 0x00a9c710
    bool SetParameter(int command, float* data, int count); // 0x00a9ca50
    void UpdateBasis(float* data);                          // 0x00a9b480
};
// The parts of the particle description that steer particles against the collision map.
struct CollideDesc_s00a9_bf20 {
    uint32_t pad0[2];
    uint32_t flags;                 // +0x08
    uint32_t pad0c[(0x1c4 - 0x0c) / 4];
    float bounce;                   // +0x1c4
    float repelHeight;              // +0x1c8
    float strength;                 // +0x1cc
    float lookAhead;                // +0x1d0
    float repelLift;                // +0x1d4
    float dieHeight;                // +0x1d8
    float dieChance;                // +0x1dc
};
class CollidingEmitter_s00a9_bf20 {
public:
    uint32_t pad00[3];
    CollideDesc_s00a9_bf20* desc;   // +0x0c
    uint32_t pad10[(0x68 - 0x10) / 4];
    Xform xf;                       // +0x68
    uint32_t pada0[(0x194 - 0xa0) / 4];
    Sampler* sampler;               // +0x194
    uint32_t pad198[2];
    bool local;                     // +0x1a0

    bool Constrain(Particle_s00a9_bf20* p, float dt);   // 0x00a9bf20
};
// ---- items of slice s00a9bf20 end

// ---- items of slice s00a9ce00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kMaxStep;                            // 0x01458c2c
struct Quat {
  float x, y, z, w;
};
template <typename T>
struct CurveVector {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  uint32_t mAllocator[2];
  size_t size() const { return (size_t)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
struct Wiggle {
  float f[7];
};
struct Xform_s00a9_ce00 {
  uint32_t mFlags;                                    // +0x00
  rw::math::fpu::Vector3Template<float, 0> mOffset;                                    // +0x04
  float mScale;                                       // +0x10
  float mRotation[9];                                 // +0x14
};
struct PathView {
  void* mpBegin;                                      // +0x00
  void* mpEnd;                                        // +0x04
  bool empty() const { return mpBegin == mpEnd; }
};
struct cParticlesDescription_s00a9_ce00 {
  uint32_t mFlags00;                                    // +0x000
  uint32_t mFlags04;                                    // +0x004
  uint32_t mFlags08;                                    // +0x008 bits 25 (path), 23 (attractor), 20 (sub-curves), 12 (collision)
  uint32_t mFlags;                                      // +0x00c bit 2: particle carries an orientation quaternion
  uint32_t pad10[(0x7c - 0x10) / 4];
  float mRateCurveTime;                                 // +0x07c
  uint32_t pad80[(0x9c - 0x80) / 4];
  CurveVector<float> mRotXCurve;                        // +0x09c (PreRotateX)
  CurveVector<float> mRotYCurve;                        // +0x0b0 (RotateY)
  CurveVector<float> mRotZCurve;                        // +0x0c4 (RotateZ)
  uint32_t padD8[(0xe4 - 0xd8) / 4];
  float mRotXOffset;                                    // +0x0e4
  float mRotYOffset;                                    // +0x0e8
  float mRotZOffset;                                    // +0x0ec
  uint32_t padF0[(0x134 - 0xf0) / 4];
  uint8_t mAlignMode;                                   // +0x134 (2..4 = align an axis to the velocity)
  uint8_t pad135[3];
  uint32_t pad138[(0x144 - 0x138) / 4];
  rw::math::fpu::Vector3Template<float, 0> mOffset144;                                   // +0x144 acceleration offset
  uint32_t pad150[(0x168 - 0x150) / 4];
  float mDrag168;                                       // +0x168 velocity damping
  uint32_t pad16c[(0x170 - 0x16c) / 4];
  CurveVector<Wiggle> mWiggles;                         // +0x170
  uint32_t pad184[(0x200 - 0x184) / 4];
  EA::Swarm::cRandomWalk mSubs[2];                      // +0x200, +0x234 random-walk descriptions
  uint32_t pad268[(0x274 - 0x268) / 4];
  float mAlignLag;                                      // +0x274 (>0: smooth the spin angle)
  float mAlignSpin;                                     // +0x278
  float mSpinDamping;                                   // +0x27c
  uint32_t pad280[(0x28c - 0x280) / 4];
  EA::Swarm::cAttractor mAttractor28c;                  // +0x28c
  PathView mPath2a8;                                    // +0x2a8
  uint32_t mUnknown2b0[3];                              // +0x2b0
  float mPathSpeed;                                     // +0x2bc
};
struct cParticle_s00a9_ce00 {
  uint32_t mNodeNext;                                   // +0x00
  uint32_t mNodePrev;                                   // +0x04
  float mAge;                                           // +0x08
  float mLife;                                          // +0x0c
  rw::math::fpu::Vector3Template<float, 0> mPosition;                                    // +0x10
  rw::math::fpu::Vector3Template<float, 0> mVelocity;                                    // +0x1c
  uint32_t pad28[(0x44 - 0x28) / 4];
  float mSpin;                                          // +0x44
  float mRotation;                                      // +0x48 (-999 = unset)
  EA::Swarm::cRWState mState4c;                         // +0x4c
  EA::Swarm::cRWState mState64;                         // +0x64
  uint32_t pad7c;                                       // +0x7c
  Quat mOrientation;                                    // +0x80
  uint32_t pad90[1];
  float mRotZVary;                                      // +0x94
  float mRotXVary;                                      // +0x98
  float mRotYVary;                                      // +0x9c
};
struct ParticleEmitter {
  uint32_t pad00[3];
  cParticlesDescription_s00a9_ce00* mDesc;                         // +0x00c
  uint32_t pad10;
  void* mpFactory;                                      // +0x014
  uint32_t pad18;
  uint32_t u1c;                                         // +0x01c
  uint8_t pad20[2];
  uint8_t b22;                                          // +0x022
  uint8_t pad23[0x0d];
  Xform_s00a9_ce00 mXform30;                                       // +0x030
  Xform_s00a9_ce00 mXform68;                                       // +0x068
  uint32_t padA0[(0xcc - 0xa0) / 4];
  rw::math::fpu::Vector3Template<float, 0> mAccel;                                       // +0x0cc
  uint32_t padD8[(0x114 - 0xd8) / 4];
  rw::math::fpu::Vector3Template<float, 0> mAttractor;                                   // +0x114
  float mAttractorStrength;                             // +0x120
  uint32_t pad124[(0x194 - 0x124) / 4];
  void* mpCollisionObj;                                 // +0x194
  uint32_t pad198[(0x218 - 0x198) / 4];
  PathView mPath;                                       // +0x218

  bool FUN_00a9b8d0(cParticle_s00a9_ce00* p, rw::math::fpu::Vector3Template<float, 0>* pos);        // 0x00a9b8d0
  bool FUN_00a9bf20(cParticle_s00a9_ce00* p, float dt);            // 0x00a9bf20
  bool FUN_00a9d640(cParticle_s00a9_ce00* p, float dt);            // 0x00a9d640
};
// ---- items of slice s00a9ce00 end

// ---- items of slice s00a9dc00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
struct cMetaParticle;
struct cMetaParticlesEffect_s00a9_dc00;
struct EffectFlags {
    uint32 mWord[2];
    bool test(unsigned bit) const { return ((mWord[bit >> 5] >> (bit & 31)) & 1) != 0; }
    EffectFlags& operator&=(const EffectFlags& other) { mWord[0] &= other.mWord[0]; mWord[1] &= other.mWord[1]; return *this; }
    bool any() const { return (mWord[0] | mWord[1]) != 0; }
};
inline EffectFlags operator&(const EffectFlags& a, const EffectFlags& b) { EffectFlags result(a); result &= b; return result; }
extern "C" EffectFlags kTimestepFlags;   // 0x01679034  flags that need the full time step
struct MoveVec3_s00a9b780 {
    float x, y, z;
    MoveVec3_s00a9b780() {}
    MoveVec3_s00a9b780(float a, float b, float c) : x(a), y(b), z(c) {}
    MoveVec3_s00a9b780(const MoveVec3_s00a9b780& o) : x(o.x), y(o.y), z(o.z) {}
    MoveVec3_s00a9b780& operator+=(const MoveVec3_s00a9b780& b) { x += b.x; y += b.y; z += b.z; return *this; }
    MoveVec3_s00a9b780& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
__forceinline MoveVec3_s00a9b780 operator*(const MoveVec3_s00a9b780& v, float s) { return MoveVec3_s00a9b780(v.x * s, v.y * s, v.z * s); }
__forceinline MoveVec3_s00a9b780 operator+(const MoveVec3_s00a9b780& a, const MoveVec3_s00a9b780& b) { return MoveVec3_s00a9b780(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline MoveVec3_s00a9b780 operator*(const float& s, const MoveVec3_s00a9b780& v) { return MoveVec3_s00a9b780(s * v.x, s * v.y, s * v.z); }
struct cMetaParticle {
    char               pad00[8];
    float              mAge;            // +0x08
    float              mLife;           // +0x0c
    MoveVec3_s00a9b780 mPosition;       // +0x10
    MoveVec3_s00a9b780 mVelocity;       // +0x1c
    bool IsExpired() const { return mAge >= mLife; }
};
struct cMetaParticlesEffect_s00a9_dc00 {
    bool UpdateParticle(cMetaParticle* p, float dt);        // 0x00a9dc00
    bool UpdateParticleCheap(cMetaParticle* p, float dt);   // 0x00a9b780
    bool UpdateParticleFull(cMetaParticle* p, float dt);    // 0x00a9d640
};
// ---- items of slice s00a9dc00 end

// ---- items of slice s00a9ddd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_Mask[2];     // 0x01678f3c (bitset mask)
extern const float kZero;      // 0x01485378
extern "C" uint32_t g_Mask5430;    // 0x01565430
// Own copies of gQuarterPi and DAT_01678ffc; static, so a store through a float pointer does not reload them.
static float g_HalfPi = 0.7853982f;  // 0x01565424
static float g_Inv = 0.0f;           // 0x01678ffc
extern Matrix33 g_Mat9;        // 0x01679010
extern RandomLinearCongruential g_Random_s00a9_ddd0;   // 0x016778dc (sRandom_Swarm)
struct Range_s00a9_ddd0 { float lo, hi; };
static __forceinline double RandRange(double lo, double hi)
{
    double value = g_Random_s00a9_ddd0.RandomDoubleUniform() * (hi - lo) + lo;
    if (value >= hi) return hi;
    if (value < lo) return lo;
    return value;
}
static __forceinline double RandRange(const Range_s00a9_ddd0& r) { return RandRange(r.lo, r.hi); }
struct Xform_s00a9_ddd0 {
    uint32_t flags;      // +0x00 (this+0x30)
    Vector3 t;              // +0x04
    float scale;         // +0x10
    Matrix33 m;          // +0x14 (this+0x44)
    void Transform(Vector3* v);   // FUN_007cdee0 (thiscall)
};
struct FxObj {
    virtual void v0();
    virtual void v1();
    virtual void v2(int a);                                  // +0x08
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void* s, Xform_s00a9_ddd0* x);                      // +0x18
    virtual void v7();
    virtual void v8(int idx, uint32_t* p, int n);            // +0x20
    virtual void v9(int a, uint32_t b);                      // +0x24
    virtual void v10(int a);                                 // +0x28
    virtual void v11();
    virtual void v12();
    virtual void AddRef();                                   // +0x34
    virtual void Release();                                  // +0x38
};
struct FxFactory {
    FxObj* Create(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // FUN_00a714f0
};
struct PathPoints_s00a9_ddd0 {
    uint32_t begin, end;
    bool empty() const { return begin == end; }
};
struct Desc {
    uint32_t pad0[2];
    uint32_t flags[2];       // +0x08 (64-bit bitset: low word, high word)
    Range_s00a9_ddd0 life;   // +0x10
    uint32_t pad18[5];
    uint32_t emitDir[6];     // +0x2c
    float emitSpeed[8];      // +0x44
    float f64;               // +0x64
    uint32_t pad68[7];
    float* p84;              // +0x84
    uint32_t pad88[4];
    float sizeVary;          // +0x98
    uint32_t pad9c[15];
    Vector3 spinVary;        // +0xd8
    uint32_t pade4[8];
    Vector3 varyColor;       // +0x104
    uint32_t pad110[5];
    float vary124;           // +0x124
    uint32_t key128;         // +0x128
    uint32_t key12c;         // +0x12c
    uint32_t pad130;
    uint8_t mode134;         // +0x134
    uint8_t pad135[3];
    uint32_t pad138[8];
    float attract;           // +0x158
    Vector3 attractPos;         // +0x15c
    uint32_t pad168[38];
    EA::Swarm::cRandomWalk subs[2];  // +0x200
    EA::Swarm::cRandomWalk& Sub(int i) { return subs[i]; }
    uint32_t pad268[16];
    PathPoints_s00a9_ddd0 path;   // +0x2a8
};
typedef rw::math::fpu::QuaternionTemplate<float, 0> tQuat;
struct Particle_s00a9_ddd0 {
    uint32_t node[2];
    float age;               // +0x08
    float life;              // +0x0c
    Vector3 pos;                // +0x10
    Vector3 vel;                // +0x1c
    float size;              // +0x28
    float aspect;            // +0x2c
    float rotation;          // +0x30
    float alpha;             // +0x34
    Vector3 color;              // +0x38
    uint32_t pad44;
    float f48;               // +0x48
    EA::Swarm::cRWState st[2];  // +0x4c
    FxObj* fx;               // +0x7c
    tQuat quat;              // +0x80
    int index;               // +0x90
    Vector3 spin;            // +0x94
};
struct Sampler_s00a9_ddd0 {             // vtable object at this+0x19c
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual bool Contains(Vector3* p);                 // +0x18
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
    virtual Vec4* Sample(Vec4* out, Vector3* p);       // +0x2c
};
struct HitObj {              // SpawnRec::a
virtual void h0();
virtual void h1();
virtual void h2();
virtual void h3();
    virtual bool Collide(Vector3* a, Vector3* b, Vector3* out, tQuat* quat, int pa, int pb);   // +0x10
virtual void h5();
virtual void h6();
virtual void h7();
virtual void h8();
virtual void h9();
    virtual void h10();
    virtual void Apply(void* spec, int dst, void* arg);                           // +0x2c
};
struct Bits_s00a9_ddd0 {
    uint32_t w;
    bool Any() const { return w != 0; }
};
static __forceinline Bits_s00a9_ddd0 operator&(const Bits_s00a9_ddd0& a, const Bits_s00a9_ddd0& b)
{
    Bits_s00a9_ddd0 r = a;
    r.w &= b.w;
    return r;
}
struct Surface_s00a9_ddd0 {
    Bits_s00a9_ddd0 flags;   // +0x00
    uint32_t pad4[7];
    float push;              // +0x20: how far a particle is moved along the hit normal
};
struct SpawnRec {
    HitObj* a;               // +0x00
    Surface_s00a9_ddd0* b;   // +0x04
    int has8;                // +0x08
    int c;                   // +0x0c
    int has10;               // +0x10
    int c14;                 // +0x14
};
bool FUN_00a79660(void* base, void* v);                   // cdecl
Vector3* FUN_00a817c0(Vector3* out, Vector3* in, float f);         // cdecl
extern "C" Vector3* FUN_00a81580(Vector3* out, Vector3* in) throw(...);                  // cdecl
Vector3* FUN_007cdbe0_s00a9_ddd0(Vector3* out, void* in);                  // cdecl
float FUN_00a78f80(float f);                              // cdecl
tQuat* QuatFromMatrix33(tQuat* out, const Matrix33* m, float z);   // 0x472b80 cdecl
struct cAxis : Vector3 {
    cAxis() {}
    cAxis(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};
struct SpawnArgs {
    unsigned short kind, one;
    Vector3 pos;
    float s;
    Vector3 axis[3];
    __forceinline SpawnArgs(const Vector3& p)
    {
        s = 1.0f;
        axis[0] = cAxis(*(const Vector3*)g_Mat9.m[0]);
        axis[1] = cAxis(*(const Vector3*)g_Mat9.m[1]);
        axis[2] = cAxis(*(const Vector3*)g_Mat9.m[2]);
        pos = p;
        kind = 4;
        one = 1;
    }
};

static __forceinline bool TestFlag(const uint32_t* flags, int n) { return (flags[n >> 5] >> (n & 31)) & 1; }
// Whether two 64-bit flag sets have a flag in common.
static __forceinline bool HasCommonFlag(const uint32_t* a, const uint32_t* b)
{
    uint32_t common[2];
    common[0] = a[0] & b[0];
    common[1] = a[1] & b[1];
    return (common[0] | common[1]) != 0;
}
struct ParticleEmitter_s00a9_ddd0 {
    uint32_t pad0[3];
    Desc* desc;                  // +0x0c
    uint32_t u10;                // +0x10
    FxFactory* factory;          // +0x14
    uint32_t pad18;
    uint32_t u1c;                // +0x1c
    uint8_t pad20[2];
    uint8_t b22;                 // +0x22
    uint8_t pad23[0xd];
    Xform_s00a9_ddd0 xf30;                  // +0x30
    Xform_s00a9_ddd0 xf68;                  // +0x68
    uint32_t pada0[(0x13c - 0xa0) / 4];
    float f13c;                  // +0x13c
    uint32_t pad140;
    float f144;                  // +0x144
    uint32_t pad148[(0x19c - 0x148) / 4];
    Sampler_s00a9_ddd0* sampler;            // +0x19c
    uint8_t pad1a0[2];
    uint8_t b1a2;                // +0x1a2
    uint8_t pad1a3;
    Vector3 v1a4;                   // +0x1a4
    uint32_t pad1b0[3];
    SpawnRec* recBegin;          // +0x1bc
    SpawnRec* recEnd;            // +0x1c0
    uint32_t pad1c4[4];
    int i1d4;                    // +0x1d4
    uint32_t pad1d8[4];
    int i1e8;                    // +0x1e8
    uint32_t pad1ec[4];
    int i1fc;                    // +0x1fc
    uint32_t pad200[5];
    uint8_t b214;                // +0x214
    uint8_t pad215[3];
    PathPoints_s00a9_ddd0 path;  // +0x218: used instead of the description's when not empty
    __forceinline bool InitFromPath(Particle_s00a9_ddd0* p)
    {
        if (TestFlag(desc->flags, 26)) {
            const PathPoints_s00a9_ddd0& points = path.empty() ? desc->path : path;
            if (FUN_00a79660(&p->age, (void*)&points))
                return true;
        }
        return false;
    }
    uint32_t pad220[3];
    uint8_t b22c;                // +0x22c
    uint8_t pad22d[3];
    uint32_t u230;               // +0x230
    int i234;                    // +0x234
    uint32_t u238, u23c;         // +0x238
    uint32_t u240, u244;         // +0x240

    bool CheckSpawn(Particle_s00a9_ddd0* p);          // FUN_00a9c710
    bool InitParticle(Particle_s00a9_ddd0* p);        // @ 0x00a9ddd0
};
// ---- items of slice s00a9ddd0 end

// ---- items of slice s00a9ef80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern RandomLinearCongruential g_Random_s00a9_ef80;                 // 0x016778dc (sRandom_Swarm)
static inline double RandRange_s00a9_ef80(double lo, double hi)
{
    double r = g_Random_s00a9_ef80.RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}
struct Matrix3 { float m[9]; Matrix3(); };
struct XformMsg {
    uint16_t flags;
    uint16_t count;
    Vector3     pos;
    float    scale;
    Matrix3  rot;
    XformMsg();
};
struct Desc_s00a9_ef80 {
    uint8_t  pad00[8];
    uint32_t flags[2];         // +0x08 (64-bit bitset)
    float    lifeMin;          // +0x10
    float    lifeMax;          // +0x14
    uint8_t  pad18[0x128 - 0x18];
    uint32_t key128;           // +0x128
    uint32_t key12c;           // +0x12c
};
struct FxObj_s00a9_ef80 {
    virtual void v0();
    virtual void v1();
    virtual void v2(uint32_t a);                          // +0x08
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void* src, void* xform);              // +0x18
    virtual void v7();
    virtual void v8();
    virtual void v9(uint32_t a, uint32_t b);              // +0x24
    virtual void v10(uint8_t a);                          // +0x28
    virtual void v11();
    virtual void v12();
    virtual void AddRef();                                // +0x34
    virtual void Release();                               // +0x38
};
struct FxBase {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3(uint32_t key);                        // +0x0c
    virtual void b4();
    virtual void b5();
    virtual void b6();
    virtual void b7(void* msg);                           // +0x1c
    virtual void b8(void* msg);                           // +0x20
};
struct FxFactory_s00a9_ef80 {
    FxObj_s00a9_ef80* Create(uint32_t a, uint32_t b, uint32_t c, uint32_t d);   // FUN_00a714f0
};
struct Particle_s00a9_ef80;
struct FxPtr {
    FxObj_s00a9_ef80* p;                                             // +0x00
    void Assign(FxObj_s00a9_ef80* o);                                // FUN_007d4590 (out of line)
    void Reset() { FxObj_s00a9_ef80* old = p; if (old) { p = 0; old->Release(); } }
};
struct Particle_s00a9_ef80 {
    void*   node[2];                                      // +0x00 / +0x04 intrusive links
    float   age;                                          // +0x08
    float   life;                                         // +0x0c
    uint8_t pad10[0x7c - 0x10];
    FxPtr   fx;                                           // +0x7c
};
struct Emitter {
    virtual void v0();                                    // vtable at +0x00
    virtual void v1();
    virtual void v2(int a);                               // +0x08
    virtual void v3();
    virtual bool v4();                                    // +0x10
    uint32_t   u04;
    uint32_t   u08;
    Desc_s00a9_ef80*      desc;                                      // +0x0c
    uint32_t   u10;                                       // +0x10
    FxFactory_s00a9_ef80* factory;                                   // +0x14
    uint32_t   u18;                                       // +0x18
    uint32_t   u1c;                                       // +0x1c
    uint16_t   u20;                                       // +0x20
    uint8_t    b22;                                       // +0x22
    uint8_t    pad23;
    void*      head;                                      // +0x24 active-list head
    uint32_t   u28;                                       // +0x28
    uint32_t   count;                                     // +0x2c
    uint8_t    pad30[0x124 - 0x30];
    uint32_t   u124;                                      // +0x124
    int32_t    i128;                                      // +0x128
    uint8_t    pad12c[0x144 - 0x12c];
    float      f144;                                      // +0x144
    uint8_t    pad148[0x22c - 0x148];
    uint8_t    b22c;                                      // +0x22c
    uint8_t    pad22d[3];
    uint32_t   u230;                                      // +0x230
    uint8_t    pad234[0x248 - 0x234];
    Emitter*   pool;                                      // +0x248 owned child emitter

    bool InitParticle(Particle_s00a9_ef80* p);                       // FUN_00a9ddd0
    void FUN_00a9ef80(Particle_s00a9_ef80* p);                       // @ 0x00a9ef80
};
// ---- items of slice s00a9ef80 end

// @ 0x00a938d0
void RegisterMeshStreamers2(bool)
{
    gMeshStreamerTable.mpRegister = (void*)EA::Swarm::RegisterMeshStreamers;
    gMeshStreamerTable.mpCreate   = (void*)FUN_00a8cc00;
    gMeshStreamerTable.mpField0c  = (void*)FUN_00a93880;
    gMeshStreamerTable.mpField14  = (void*)FUN_00a89680;
    gMeshStreamerTable.mField18   = 3;
    gMeshStreamerTable.mField1c   = 4;
}

// @ 0x00a93910
cMetaParticlesEffect::~cMetaParticlesEffect()
{
    FreeVecBuffer(mVecA8.mpBegin);
    FreeVecBuffer(mVec94.mpBegin);
    FreeVecBuffer(mVec80.mpBegin);
    FreeVecBuffer(mVec60.mpBegin);
    mpVtbl = (void*)g_13ef094;
}

struct EffectFlag_00a93980 {
    bool mValue;
    EffectFlag_00a93980(bool value) : mValue(value) {}
};
struct Point_00a93980 {
    float x, y, z;
    Point_00a93980(const Point_00a93980& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" const Point_00a93980 g_16786dc;   // 0x016786dc
struct EffectBase_00a93980 {
    int mnRefCount;   // +0x04
    EffectBase_00a93980() : mnRefCount(0) {}
    virtual void Slot0();
};
struct EffectKey_00a93980 {
    int mInstanceId;
    int mGroupId;
    EffectKey_00a93980(int instance, int group) : mInstanceId(instance), mGroupId(group) {}
};
struct EffectAngles_00a93980 {
    float x, y, z;
    EffectAngles_00a93980(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct EffectPair_00a93980 {
    float x, y;
    EffectPair_00a93980(float a, float b) : x(a), y(b) {}
};
struct EffectRange_00a93980 {
    float x, y, z, w;
    EffectRange_00a93980(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct EffectShort_00a93980 {
    unsigned short mValue;
    EffectShort_00a93980(unsigned short value) : mValue(value) {}
};
struct EffectColour_00a93980 {
    float x, y, z;
    EffectColour_00a93980(float value) : x(value), y(value), z(value) {}
    EffectColour_00a93980(const EffectColour_00a93980& o) { Set(o.x, o.y, o.z); }
    void Set(float a, float b, float c)
    {
        x = a;
        y = b;
        z = c;
    }
};
template <class T>
struct EffectVector_00a93980 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    EffectVector_00a93980() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) void DoInsertValue(T* where, const T& value);   // 0x00455660 (float), 0x007ed1b0 (colour)
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct MetaParticles_00a93980 : EffectBase_00a93980 {
    int m08;   // +0x08
    EffectPair_00a93980 mGroup0c;   // +0x0c
    float m14;   // +0x14
    EffectRange_00a93980 mGroup18;   // +0x18
    EffectPair_00a93980 mGroup28;   // +0x28
    float m30;   // +0x30
    EffectPair_00a93980 mGroup34;   // +0x34
    float m3c;   // +0x3c
    EffectAngles_00a93980 mGroup40;   // +0x40
    EffectPair_00a93980 mGroup4c;   // +0x4c
    EffectAngles_00a93980 mGroup54;   // +0x54
    EffectVector_00a93980<float> mLife;   // +0x60
    float m74;   // +0x74
    unsigned short m78;   // +0x78
    float m7c;   // +0x7c
    EffectVector_00a93980<float> mSize;   // +0x80
    EffectVector_00a93980<EffectColour_00a93980> mColour;   // +0x94
    EffectVector_00a93980<float> mAlpha;   // +0xa8
    unsigned __int64 mKeyC0;   // +0xc0
    bool mc8;   // +0xc8
    bool mc9;   // +0xc9
    bool mca;   // +0xca
    bool mcb;   // +0xcb
    unsigned short mcc;   // +0xcc
    float md0;   // +0xd0
    unsigned __int64 mKeyD8;   // +0xd8
    EffectFlag_00a93980 me0;   // +0xe0
    Point_00a93980 mPointE4;   // +0xe4
    float mf0;   // +0xf0
    float mf4;   // +0xf4
    float mf8;   // +0xf8
    Point_00a93980 mPointFc;   // +0xfc
    float m108;   // +0x108
    MetaParticles_00a93980();
    virtual void Slot0();
};
// @ 0x00a93980
MetaParticles_00a93980::MetaParticles_00a93980()
    : m08(0),
      mGroup0c(2.0f, 2.0f),
      m14(0.0f),
      mGroup18(-1.0f, -1.0f, -1.0f, -1.0f),
      mGroup28(0.0f, 0.0f),
      m30(1.0f),
      mGroup34(0.0f, 0.0f),
      m3c(1.0f),
      mGroup40(0.0f, 0.0f, 0.0f),
      mGroup4c(0.0f, 0.0f),
      mGroup54(0.0f, 0.0f, 0.0f),
      m74(1.0f),
      m78(0),
      m7c(0.0f),
      mKeyC0(0xffffffffffffffff),
      mc8(false),
      mc9(false),
      mca(false),
      mcb(false),
      mcc(0),
      md0(0.0f),
      mKeyD8(0xffffffffffffffff),
      me0(false),
      mPointE4(g_16786dc),
      mf0(0.0f),
      mf4(0.0f),
      mf8(0.0f),
      mPointFc(g_16786dc),
      m108(0.0f)
{
    mLife.push_back(30.0f);
    mColour.push_back(EffectColour_00a93980(1.0f));
    mAlpha.push_back(1.0f);
    mSize.push_back(1.0f);
}

// @ 0x00a93c60
void cSampleRange::Erase(const Vector3& v)
{
    if (mMin.x != gFltMax && mMin.x != -gFltMax) {
        _ReadWriteBarrier();
        float loY = mMin.y - v.y;
        float loZ = mMin.z - v.z;
        float loX = mMin.x - v.x;
        mMin.x = loX;
        mMin.y = loY;
        mMin.z = loZ;
        _ReadWriteBarrier();
        float hiY = mMax.y + v.y;
        float hiZ = mMax.z + v.z;
        float hiX = mMax.x + v.x;
        mMax.x = hiX;
        mMax.y = hiY;
        mMax.z = hiZ;
    }
}

// @ 0x00a93cf0
void FUN_00a93cf0(EA::IO::IStream* io, void* mgr, EA::Swarm::cFastParticlesDescription* desc)
{
    char* o = (char*)desc;
    int tmp;
    EA::IO::ReadInt32(io, &tmp, 1, 0);
    *(i32*)(o + 8) = tmp & 0x7ff;

    io->Read(o + 0xc, 8);
    EA::IO::ReadInt32(io, (int32_t *)(o + 0x14), 1, 0);
    io->Read(o + 0x18, 8);
    io->Read(o + 0x20, 8);
    char* p = o + 0x28;
    io->Read(p, 0xc);
    p += 0xc;
    io->Read(p, 0xc);
    io->Read(o + 0x40, 8);
    p = o + 0x48;
    io->Read(p, 0xc);
    p += 0xc;
    io->Read(p, 0xc);
    ReadIntVector(io, o + 0x60);
    EA::IO::ReadInt32(io, (int32_t *)(o + 0x74), 1, 0);
    EA::IO::ReadUint16(io, (uint16_t *)(o + 0x78), 1, 0);
    EA::IO::ReadInt32(io, (int32_t *)(o + 0x7c), 1, 0);
    ReadIntVector(io, o + 0x80);
    ReadVec3Vec(io, o + 0x94);
    ReadIntVector(io, o + 0xa8);
    FUN_00a85b00(io, o + 0xc0);
    EA::IO::ReadBytes(io, o + 0xe0, 1);
    io->Read(o + 0xe4, 0xc);
    EA::IO::ReadInt32(io, (int32_t *)(o + 0xf0), 1, 0);
    EA::IO::ReadInt32(io, (int32_t *)(o + 0xf4), 1, 0);
    EA::IO::ReadInt32(io, (int32_t *)(o + 0xf8), 1, 0);
    io->Read(o + 0xfc, 0xc);
    o += 0x108;
    EA::IO::ReadInt32(io, (int32_t *)o, 1, 0);
    (void)mgr;
}

namespace EA { namespace Swarm {

// @ 0x00a93ea0
void cFastParticlesEffect::Shutdown()
{
    if (mStarted) {
        Stop(1);
    }
    if (mTextureParticlesID >= 0) {
        void* p = ((void* (__thiscall*)(void*))VS(mWorld, 0x20))(mWorld);
        ((void (__thiscall*)(void*, int))VS(p, 0x1c))(p, mTextureParticlesID);
    }
    mDesc = 0;
    mWorld = 0;
}

// @ 0x00a93ee0
bool cFastParticlesEffect::SetIntParams(int type, const int* values, int count)
{
    switch (type) {
    case 1:
        break;
    default:
        return 0;
    }
    if (count >= 2 && values[1] != *(unsigned char*)((char*)mDesc + 0xe0)) {
        return 1;
    }

    long long key64 = *values;
    if (mTextureOverride != key64) {
        mTextureOverride = key64;
        if (mTextureParticlesID >= 0) {
            void* pL = ((void* (__thiscall*)(void*))VS(mWorld, 0x20))(mWorld);
            ((void (__thiscall*)(void*, int))VS(pL, 0x1c))(pL, mTextureParticlesID);

            struct Words { unsigned w[8]; };
            Words words;
            words = *(const Words*)((char*)mDesc + 0xc0);
            const unsigned __int64 key64b = (unsigned __int64)mTextureOverride;
            const unsigned key = (unsigned)key64b;
            const unsigned hi = (unsigned)(key64b >> 32);
            if ((key & hi) != 0xffffffffu) {
                words.w[0] = key;
                words.w[1] = hi;
            }
            ((char*)&words)[8] = 0;
            if (((char*)&words)[9] == 0x0f) {
                void* q = ((void* (__thiscall*)(void*))VS(mWorld, 0x30))(mWorld);
                void* r = ((void* (__thiscall*)(void*))VS(q, 0x14))(q);
                ((char*)&words)[8] = ((char  (__thiscall*)(void*, unsigned, unsigned, int))
                        VS(r, 0x24))(r, words.w[0], words.w[1], ((unsigned char*)&words)[8]);
            }
            char ok = ((char (__thiscall*)(void*, void*, void*, int*))
                       VS(pL, 0x18))(pL, this, &words, &mTextureParticlesID);
            if (!ok) {
                ((void (__thiscall*)(void*, int, void*))
                 VS(pL, 0x10))(pL, ((unsigned char*)&words)[8], mOffsets);
                mCurrentFormat = ((char*)&words)[8];
                mTextureParticlesID = -1;
            }
        }
    }
    return 1;
}

// @ 0x00a94030
void cFastParticlesEffect::SetIsVisible(bool visible)
{
    mIsVisible = visible;
    if (visible) {
        mLastEmitLocation = mSourceTransform.mTranslation;
    }
    if (mStarted && mTextureParticlesID >= 0) {
        void* p = ((void* (__thiscall*)(void*))VS(mWorld, 0x20))(mWorld);
        ((void (__thiscall*)(void*, int, char))VS(p, 0x24))(p, mTextureParticlesID, mIsVisible);
    }
}

// @ 0x00a940a0
void cFastParticlesEffect::StreamTextureParticles(cITextureParticleRenderer* pRenderer)
{
    ParticleFormatHook h = gpSwarmVtbl[mCurrentFormat];
    if (h != 0) {
        h(this, pRenderer, mOffsets);
    }
    mRenderCount = (unsigned short)(mRenderCount + 1);
}

} }

// @ 0x00a940e0
int __cdecl FUN_00a940e0(void* a, void* b, void* c, void* d)
{
    int out = 0;
    EmitRanges((const IdRange *)((char*)b + 0xc0), 0, &out, (IdEntry **)&c, (int *)&d);
    return out;
}

namespace EA { namespace Swarm {

// @ 0x00a94130
void cFastParticlesEffect::Start(int transition)
{
    double zero = 0.0;
    if (transition == 0
        || *(unsigned short*)((char*)mDesc + 0x78) <= 0
        || DescFlagSet(mDesc, 2)
        || DescFlagSet(mDesc, 10)) {

        if (!mStarted || mDelayedStopActive) {
            mDelayedStopActive = false;
            mStarted = true;
        }
        mParticleSystemTime = zero;
        mOverallTime = zero;
        mLastEmitLocation = mSourceTransform.mTranslation;
        mCurrentCycle = 0;
        mParticlesToGenerate = 0.0f;

        float neg = *(float*)((char*)mDesc + 0x18);
        if (neg >= 0.0f) {
            mRetriggerTime = FUN_007cdb90((char*)mDesc + 0x18);
        } else {
            float n2 = *(float*)((char*)mDesc + 0x20);
            if (n2 >= 0.0f) {
                mRetriggerTime = FUN_007cdb90((char*)mDesc + 0x20);
            } else {
                mRetriggerTime = 0.0f;
            }
        }
        mPreroll = (transition != 0);
        if (mTextureParticlesID >= 0) {
            void* q = ((void* (__thiscall*)(void*))VS(mWorld, 0x20))(mWorld);
            ((void (__thiscall*)(void*, int, char))VS(q, 0x24))(q, mTextureParticlesID, mIsVisible);
        }
    }
}

// @ 0x00a94220
struct il2c_vc0_s00a94220 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00a94220 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual bool s29(int, int, int, int, int);
};
struct Fv3_s00a94220 { float x, y, z; __forceinline Fv3_s00a94220(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
bool cFastParticlesEffect::SetFloatParams(int type, const float* values, int count)
{
    int t1003;
    bool t1005;
    bool t1008;
    bool t1011;
    bool t1014;
    bool t1017;
    float t1020;
    float t1021;
    float t1023;
    bool t1026;
    int t1031;
    int t1039;
    bool t1040;
    bool t1047;
    t1003 = (int)((int)this) + 4;
    switch ((int)(type)) {
      case 0:
        t1005 = true;
        *(float*)((char*)(t1003) + 296) = (float)(*(float*)((char*)((int)(values))));
        return (bool)(t1005);
      case 1:
        t1008 = true;
        *(float*)((char*)(t1003) + 308) = (float)(*(float*)((char*)((int)(values))));
        return (bool)(t1008);
      case 2:
        t1011 = true;
        *(float*)((char*)(t1003) + 304) = (float)(*(float*)((char*)((int)(values))));
        return (bool)(t1011);
      case 3:
        t1014 = true;
        *(float*)((char*)(t1003) + 300) = (float)(*(float*)((char*)((int)(values))));
        return (bool)(t1014);
      case 4:
        t1017 = true;
        *(float*)((char*)(t1003) + 312) = (float)(*(float*)((char*)((int)(values))));
        return (bool)(t1017);
      case 5:
        t1020 = (float)(*(float*)((char*)((int)(values))));
        t1021 = (float)(*(float*)((char*)((int)(values)) + 4));
        t1023 = (float)(*(float*)((char*)((int)(values)) + 8));
        *(Fv3_s00a94220*)((char*)(t1003) + 316) = Fv3_s00a94220((float)(t1020), (float)(t1021), (float)(t1023));
        t1026 = true;
        return (bool)(t1026);
      case 14:
        if ((int)*(int*)((char*)(t1003) + 388) >= (int)0) {
            t1031 = (int)((il2c_vc0_s00a94220*)(((int)(*(int*)((char*)(t1003) + 32)))))->s8();
            t1039 = (int)(t1031);
            t1040 = (bool)((il2c_vc1_s00a94220*)(t1039))->s29((int)((int)0), (int)(((int)(*(int*)((char*)(t1003) + 388)))), (int)((int)0), (int)((int)(count)), (int)((int)(values)));
            return (bool)((unsigned char)(t1040));
        }
        return false;
      case 257:
        *(float*)((char*)(t1003) + 272) = (float)(*(float*)((char*)((int)(values))));
        *(float*)((char*)(t1003) + 280) = (float)(*(float*)((char*)((int)(values)) + 4));
        *(float*)((char*)(t1003) + 288) = (float)(*(float*)((char*)((int)(values)) + 8));
        *(float*)((char*)(t1003) + 276) = (float)(*(float*)((char*)((int)(values)) + 12));
        *(float*)((char*)(t1003) + 284) = (float)(*(float*)((char*)((int)(values)) + 16));
        t1047 = true;
        *(float*)((char*)(t1003) + 292) = (float)(*(float*)((char*)((int)(values)) + 20));
        return (bool)(t1047);
    }
    return false;
}

// The larger of two values, by reference (the shape of eastl::max).
static inline const float& MaxRef(const float& a, const float& b) { return a < b ? b : a; }
// Inlined box assignment: retail copies the max corner first.
static inline void AssignBox(cBoundingBox& box, const cBoundingBox& from)
{
    box.mMax = from.mMax;
    box.mMin = from.mMin;
}

// @ 0x00a943a0
void cFastParticlesEffect::FUN_00a943a0()
{
    mInverseRateCurveTime = 1.0 / MaxRef(1e-06f, mDesc->mRateCurveTime);

    AssignBox(mEmissionVolume, mDesc->mEmissionVolume);

    mMaxParticleSize = mDesc->mSizeCurve[0];
    for (unsigned i = 1; i < mDesc->mSizeCurve.size(); ++i) {
        if (mDesc->mSizeCurve[i] > mMaxParticleSize) {
            mMaxParticleSize = mDesc->mSizeCurve[i];
        }
    }
}

struct Vector3_00a94470 {
    float x, y, z;
    Vector3_00a94470(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_00a94470(const Vector3_00a94470& other) : x(other.x), y(other.y), z(other.z) {}
    Vector3_00a94470() {}
};
struct Vector2_00a94470 {
    float x, y;
    Vector2_00a94470(const Vector2_00a94470& other) : x(other.x), y(other.y) {}
};
struct Matrix3_00a94470 {
    float m[9];
    Matrix3_00a94470(const Matrix3_00a94470& other);     // 0x0041cb40
};
extern const Vector3_00a94470 gZeroVector_00a94470;      // 0x0167889c
extern const Vector2_00a94470 gUnitPair_00a94470;        // 0x01678860
extern const Matrix3_00a94470 gIdentity_00a94470;        // 0x01678948
struct Transform_00a94470 {
    unsigned short mnFlags;                // +0x00
    unsigned short mnModification;         // +0x02
    Vector3_00a94470 mOffset;                     // +0x04
    float mfScale;                         // +0x10
    Matrix3_00a94470 mRotation;                   // +0x14
    Transform_00a94470() : mnFlags(0), mnModification(0), mOffset(gZeroVector_00a94470), mfScale(1.0f), mRotation(gIdentity_00a94470) {}
};
struct Vector_00a94470 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    unsigned int mAllocator[2];
    Vector_00a94470() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct FlaggedVector_00a94470 {
    Vector_00a94470 mVector;
    bool mbSet;
    FlaggedVector_00a94470() : mbSet(false) {}
};
struct ListNode_00a94470 {
    ListNode_00a94470* mpNext;
    ListNode_00a94470* mpPrevious;
    ListNode_00a94470()
    {
        mpPrevious = this;
        mpNext = this;
    }
};
struct Reference_00a94470 {
    void* mpObject;
    Reference_00a94470() : mpObject(0) {}
};
struct Bounds_00a94470 {
    Vector3_00a94470 mMinimum;
    Vector3_00a94470 mMaximum;
    Bounds_00a94470() : mMinimum(0.0f, 0.0f, 0.0f), mMaximum(0.0f, 0.0f, 0.0f) {}
};
struct Interface_00a94470 {
    virtual void Slot00();
};
struct Handler_00a94470 {
    virtual bool HandleMessage(unsigned int id, void* message);
};
struct Counted_00a94470 {
    int mnRefCount;
    Counted_00a94470() : mnRefCount(0) {}
    virtual ~Counted_00a94470() {}
};
struct CountedHandler_00a94470 : Handler_00a94470, Counted_00a94470 {
    CountedHandler_00a94470() {}
};
struct Effect_00a94470 : Interface_00a94470, CountedHandler_00a94470 {
    bool mbStarted;                   // +0x10
    bool mbStopping;                  // +0x11
    bool mbVisible;                   // +0x12
    ListNode_00a94470 mParticles;            // +0x14
    int mnParticles;                  // +0x1c
    void* mpDescription;              // +0x20
    void* mpWorld;                    // +0x24
    void* mpParameters;               // +0x28
    double mTime;                     // +0x30
    bool mbPreroll;                   // +0x38
    double mSystemTime;               // +0x40
    int mnCycle;                      // +0x48
    double mCurveTime;                // +0x50
    float mfToGenerate;               // +0x58
    Vector3_00a94470 mForces;                // +0x5c
    float mfRetrigger;                // +0x68
    Bounds_00a94470 mBounds;                 // +0x6c
    float mfLargest;                  // +0x84
    Vector3_00a94470 mLocation;              // +0x88
    Transform_00a94470 mSource;              // +0x94
    Transform_00a94470 mRigid;               // +0xcc
    Vector3_00a94470 mLastEmit;              // +0x104
    unsigned short mnRendered;        // +0x110
    unsigned short mnLastRendered;    // +0x112
    Vector2_00a94470 mEmitScale;             // +0x114
    Vector2_00a94470 mSizeScale;             // +0x11c
    Vector2_00a94470 mAlphaScale;            // +0x124
    float mField12c;                  // +0x12c
    float mField130;                  // +0x130
    float mField134;                  // +0x134
    float mField138;                  // +0x138
    float mField13c;                  // +0x13c
    float mField140;                  // +0x140
    float mField144;                  // +0x144
    float mField148;                  // +0x148
    float mField14c;                  // +0x14c
    float mField150;                  // +0x150
    float mField154;                  // +0x154
    float mField158;                  // +0x158
    float mField15c;                  // +0x15c
    float mField160;                  // +0x160
    Bounds_00a94470 mEmission;               // +0x164
    unsigned short mnFormat;          // +0x17c
    int mTexture0;                    // +0x180
    int mTexture1;                    // +0x184
    int mTexture2;                    // +0x188
    int mField18c;                    // +0x18c
    bool mbField190;                  // +0x190
    Effect_00a94470(void* description);
    virtual ~Effect_00a94470();
    virtual void Slot00();
    virtual bool HandleMessage(unsigned int id, void* message);
};
// @ 0x00a94470
Effect_00a94470::Effect_00a94470(void* description)
    : mbStarted(false), mbStopping(false), mbVisible(true), mnParticles(0), mpDescription(description),
      mpWorld(0), mpParameters(0), mTime(0.0), mbPreroll(false), mSystemTime(0.0), mnCycle(0), mCurveTime(-1.0),
      mfToGenerate(0.0f), mForces(gZeroVector_00a94470), mfRetrigger(0.0f), mfLargest(0.0f), mLocation(gZeroVector_00a94470),
      mLastEmit(gZeroVector_00a94470), mnRendered(0), mnLastRendered(0), mEmitScale(gUnitPair_00a94470),
      mSizeScale(gUnitPair_00a94470), mAlphaScale(gUnitPair_00a94470), mField12c(1.0f), mField130(1.0f), mField134(1.0f),
      mField138(1.0f), mField13c(1.0f), mField140(1.0f), mField144(1.0f), mField148(1.0f), mField14c(1.0f),
      mField150(1.0f), mField154(1.0f), mField158(1.0f), mField15c(1.0f), mField160(1.0f), mnFormat(0),
      mTexture0(-1), mTexture1(-1), mTexture2(-1), mbField190(false)
{
}

// @ 0x00a947b0
cFastParticlesEffect* cFastParticlesEffect::FUN_00a947b0(unsigned char freeIt)
{
    void** vp = (void**)this;
    vp[0] = g_1458714;
    vp[1] = g_14586d8;
    vp[2] = g_14586d4;
    mParticles.FUN_00620230();
    vp[1] = g_13f21d4;
    vp[2] = g_13ef094;
    if (freeIt & 1) {
        FUN_00f47380(this);
    }
    return this;
}

// @ 0x00a94800
struct il2c_vc0_s00a94800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00a94800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc2_s00a94800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
};
struct il2c_vc3_s00a94800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int, int);
};
struct il2c_vc4_s00a94800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc5_s00a94800 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};
struct Fv3_s00a94800 { float x, y, z; __forceinline Fv3_s00a94800(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
void cFastParticlesEffect::Init(cIEffectsWorld* pWorld, cIEffectsManager* pManager, cEffectParams* pParams)
{
    int t1005;
    int t1008;
    int t1009;
    float t1012;
    float t1016;
    int t1020;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1036;
    int t1047;
    int t1055;
    int t1056;
    int t1064;
    int t1072;
    t1005 = (int)((int)this) + 4;
    *(int*)((char*)(t1005) + 32) = (int)((int)(pWorld));
    t1008 = (int)((int)(pWorld));
    t1009 = (int)((il2c_vc0_s00a94800*)(t1008))->s11();
    t1012 = g_fBoundsInit;
    *(int*)((char*)(t1005) + 36) = (int)(t1009);
    *(Fv3_s00a94800*)((char*)(t1005) + 104) = Fv3_s00a94800(t1012, t1012, t1012);
    t1016 = -t1012;
    *(Fv3_s00a94800*)((char*)(t1005) + 116) = Fv3_s00a94800(t1016, t1016, t1016);
    t1020 = (int)(t1005 + (int)(-4));
    ((cFastParticlesEffect*)t1020)->FUN_00a943a0();
    t1026 = (int)((int)(pWorld));
    t1027 = (int)((il2c_vc1_s00a94800*)(t1026))->s8();
    t1030 = (int)(t1027);
    if (t1030 != (int)0) {
        int v_l32[8];
        t1031 = (int)(*(int*)((char*)(t1005) + 28));
        t1034 = (int)(t1031 + (int)192);
        t1036 = (int)((int)&v_l32);
        memcpy((void*)(t1036), (const void*)(t1034), (unsigned int)((int)32));
        unsigned __int64 il2c_q64 = *(unsigned __int64*)((char*)(t1005) + 380);
        if (il2c_q64 != 0xffffffffffffffffui64) {
            (*(int*)&v_l32[0]) = (int)(((unsigned int)il2c_q64));
            (*(int*)&v_l32[1]) = (int)(((unsigned int)(il2c_q64 >> 32)));
        }
        (*(unsigned char*)&v_l32[2]) = (unsigned char)((int)0);
        if ((*(unsigned char*)((char*)&v_l32[0] + 9)) == (unsigned char)15) {
            t1047 = (int)((il2c_vc2_s00a94800*)((int)(pManager)))->s5();
            t1055 = (int)(t1047);
            t1056 = (int)((il2c_vc3_s00a94800*)(t1055))->s9((int)(((int)((*(int*)&v_l32[0])))), (int)(((int)((*(int*)&v_l32[1])))), (int)(((int)((*(unsigned char*)&v_l32[2])))));
            (*(unsigned char*)&v_l32[2]) = (unsigned char)((unsigned char)(t1056));
        }
        t1064 = (int)(t1030);
        ((il2c_vc4_s00a94800*)(t1064))->s6((int)(((int)(t1005 + (int)(-4)))), (int)(((int)((int)&v_l32))), (int)(((int)(t1005 + (int)388))));
        t1072 = (int)(t1030);
        t1027 = (int)((il2c_vc5_s00a94800*)(t1072))->s4((int)(((int)((*(unsigned char*)&v_l32[2])))), (int)(((int)(t1005 + (int)392))));
        *(unsigned char*)((char*)(t1005) + 396) = (unsigned char)(((unsigned char)((*(unsigned char*)&v_l32[2]))));
    }
    return;
}

typedef rw::math::fpu::Vector3Template<float, 0> tVector3;
struct tPoint : tVector3 { tPoint(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
static __forceinline void TranslateBox(cBoundingBox& box, const tVector3& offset)
{
    if (box.mMin.x != g_fBoundsInit && box.mMin.x != -g_fBoundsInit) {
        box.mMin.x += offset.x;
        box.mMin.y += offset.y;
        box.mMin.z += offset.z;
        box.mMax.x += offset.x;
        box.mMax.y += offset.y;
        box.mMax.z += offset.z;
    }
}
static __forceinline void MoveByTransform(const cTransform& transform, tVector3& point)
{
    const unsigned int flags = transform.mFlags;
    if (flags & cTransform::kHasRotation) {
        const float x = point.x;
        const rw::math::fpu::Matrix33Template<float, 0>& m = transform.mRotation;
        point = tPoint(m.yAxis.x * point.y + m.zAxis.x * point.z + m.xAxis.x * x,
                       m.xAxis.y * point.x + m.yAxis.y * point.y + m.zAxis.y * point.z,
                       m.xAxis.z * point.x + m.yAxis.z * point.y + m.zAxis.z * point.z);
    }
    const float scaledX = point.x * transform.mScale;
    const float scaledY = point.y * transform.mScale;
    const float scaledZ = point.z * transform.mScale;
    point.x = scaledX;
    point.y = scaledY;
    point.z = scaledZ;
    const float movedX = transform.mTranslation.x + point.x;
    const float movedY = transform.mTranslation.y + point.y;
    const float movedZ = transform.mTranslation.z + point.z;
    point.x = movedX;
    point.y = movedY;
    point.z = movedZ;
}
// @ 0x00a94940
void cFastParticlesEffect::SetTransforms(const cTransform& source, const cTransform& rigid)
{
    ((TransformOps*)&mSourceTransform)->FUN_00537dc0((void*)&source);
    ((TransformOps*)&mRigidTransform)->FUN_00537dc0((void*)&rigid);
    const tPoint previous(mLocation.x, mLocation.y, mLocation.z);
    mLocation = mSourceTransform.mTranslation;
    MoveByTransform(mRigidTransform, mLocation);
    TranslateBox(mBoundingBox, tPoint(mLocation.x - previous.x, mLocation.y - previous.y, mLocation.z - previous.z));
}

// @ 0x00a94b70
void cFastParticlesEffect::SwitchDescription(cDescription* pDesc)
{
    mDesc = static_cast<cFastParticlesDescription*>(pDesc);
    FUN_00a943a0();
}
} }

float* cConfigManagerUnnamedBE0(float* out, void* range);   // 0x007cdbe0
struct FloatRange { float mMin; float mMax; };
// EARandom's uniform value in [lo, hi)
static __forceinline double RandomUniform(double lo, double hi)
{
    double value = gRandomGlobal.RandomDoubleUniform() * (hi - lo) + lo;
    if (value >= hi)
        return hi;
    if (value < lo)
        return lo;
    return value;
}
static __forceinline double RandomInRange(const FloatRange& range) { return RandomUniform(range.mMin, range.mMax); }
// A vector that is copied component by component.
struct cSpawnVector : Vector3 {
    cSpawnVector(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    cSpawnVector(const cSpawnVector& o) { x = o.x; y = o.y; z = o.z; }
};
static __forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline cSpawnVector Difference(const Vector3& a, const Vector3& b) { return cSpawnVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSpawnVector Scaled(cSpawnVector v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
static __forceinline void AddTo(Vector3& v, const Vector3& o)
{
    const float x = v.x + o.x, y = v.y + o.y, z = v.z + o.z;
    v.x = x;
    v.y = y;
    v.z = z;
}

// @ 0x00a94b90
void cEffectSpawner::ResetParticle(cParticle* particle)
{
    particle->mAge = 0.0f;
    particle->mLife = RandomInRange(*(const FloatRange*)&mpDesc->mLifeMin) * mLifeScale;
    {
        Vector3 value;
        particle->mPosition = *(const Vector3*)cConfigManagerUnnamedBE0(&value.x, &mSpawnRange);
    }
    {
        Vector3 value;
        particle->mVelocity = *(const Vector3*)cConfigManagerUnnamedBE0(&value.x, &mpDesc->mVelocityRange);
    }

    const double speed = RandomInRange(*(const FloatRange*)&mpDesc->mSpeedMin);
    const float velocity2 = LengthSquared(particle->mVelocity);
    if (velocity2 > 0.0f) {
        float* velocity = &particle->mVelocity.x;
        const float scale = speed * mSpeedScale / sqrtf(velocity2);
        for (int i = 0; i < 3; i++)
            velocity[i] *= scale;
    }

    const float radius = mpDesc->mAttractRadius;
    if (radius != 0.0f) {
        const cSpawnVector delta = Difference(particle->mPosition, mpDesc->mAttractCenter);
        const float distance2 = LengthSquared(delta);
        if (distance2 > 0.0f) {
            const cSpawnVector kick = Scaled(delta, mpDesc->mAttractRadius / sqrtf(distance2));
            AddTo(particle->mVelocity, kick);
        }
    }

    if (mTransform.mFlags & 2)
        particle->mPosition = Rotate(particle->mPosition, mTransform.mRotation);
    const float& scale = mTransform.mScale;
    float* position = &particle->mPosition.x;
    const float x = position[0] * scale;
    const float y = position[1] * scale;
    const float z = particle->mPosition.z * scale;
    position[0] = x;
    particle->mPosition.y = y;
    particle->mPosition.z = z;
    AddTo(particle->mPosition, mTransform.mTranslation);

    if (mTransform.mFlags & 2)
        particle->mVelocity = Rotate(particle->mVelocity, mTransform.mRotation);

    particle->mStreamIndex = mStreamCounter++;
    particle->mFlags = 0;
}

// @ 0x00a94fb0
void __cdecl StreamTrail(cParticlesEffect* effect, cITextureParticleRenderer* renderer, const u8_s00a9_4b90* offsets)
{
    cCurves* desc = effect->mpDesc;
    cParticle* particle = effect->mpParticlesFirst;
    int remaining = effect->mParticleCount;
    const unsigned int lastColor = desc->mColorCurve.size() - 1;
    const unsigned int lastAlpha = desc->mAlphaCurve.size() - 1;
    const unsigned int lastSize = desc->mSizeCurve.size() - 1;

    while (remaining > 0) {
        char* buffer;
        int stride;
        const int count = renderer->GetBuffer(remaining, &buffer, &stride);
        if (count == 0)
            return;
        remaining -= count;
        for (int i = 0; i < count; i++) {
            const float t = particle->mAge / particle->mLife;
            const float width = SampleFloat(desc->mSizeCurve, lastSize, t) * effect->mSizeScale;
            const cPlainVector sample = SampleColour<true>(desc->mColorCurve, lastColor, t);
            const Vector3& colour = sample;
            const float tintX = colour.x * effect->mColorScale.x;
            const float tintY = colour.y * effect->mColorScale.y;
            const float tintZ = colour.z * effect->mColorScale.z;
            const float r = tintX, g = tintY, b = tintZ;
            const float alpha = effect->mAlphaScale * SampleFloat(desc->mAlphaCurve, lastAlpha, t);

            cStreamVector pos;
            pos.x = particle->mPosition.x;
            pos.y = particle->mPosition.y;
            pos.z = particle->mPosition.z;
            if (effect->mTransform.mFlags & 2) {
                const float x = pos.x;
                const Vector3 local = { x, pos.y, pos.z };
                pos = RotateStream(local, effect->mTransform.mRotation);
            }
            ScaleStream(pos, effect->mTransform.mScale);
            AddTo(pos, effect->mTransform.mTranslation);
            const float scale = effect->mTransform.mScale;
            *(Vector3*)(buffer + offsets[0]) = pos;

            const u8_s00a9_4b90 red = SseSaturate255ToByte(r);
            const u8_s00a9_4b90 green = SseSaturate255ToByte(g);
            const u8_s00a9_4b90 blue = SseSaturate255ToByte(b);
            const u8_s00a9_4b90 opacity = SseSaturate255ToByteInPlace(alpha);
            *(u32_s00a9_4b90*)(buffer + offsets[1]) = ((((u32_s00a9_4b90)opacity << 8 | red) << 8 | green) << 8) | blue;
            *(float*)(buffer + offsets[2]) = scale * width;

            buffer += stride;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00a954b0
void Stream_Quad(cParticlesEffect* effect, cITextureParticleRenderer* renderer, const u8_s00a9_4b90* offsets)
{
    cCurves* desc = effect->mpDesc;
    int remaining = effect->mParticleCount;
    cParticle* particle = effect->mpParticlesFirst;
    const unsigned int lastColor = desc->mColorCurve.size() - 1;
    const unsigned int lastAlpha = desc->mAlphaCurve.size() - 1;
    const unsigned int lastSize = desc->mSizeCurve.size() - 1;

    while (remaining > 0) {
        char* buffer;
        int stride;
        const int count = renderer->GetBuffer(remaining, &buffer, &stride);
        if (count == 0)
            return;
        remaining -= count;
        if (count > 0) {
            const Vector2 uv0 = { 0.0f, 0.0f };
            const Vector2 uv1 = { 1.0f, 0.0f };
            const Vector2 uv2 = { 1.0f, 1.0f };
            const Vector2 uv3 = { 0.0f, 1.0f };
            int left = count;
            do {
                const float t = particle->mAge / particle->mLife;
                const float width = SampleFloat(desc->mSizeCurve, lastSize, t) * effect->mSizeScale;
                const cPlainVector sample = SampleColour<false>(desc->mColorCurve, lastColor, t);
                const cStreamVector copied = sample;
                const Vector3 colour = { copied.x, copied.y, copied.z };
                Vector3 tint;
                const float blueIn = colour.z;
                tint.y = colour.y;
                tint.x = colour.x;
                tint.x *= effect->mColorScale.x;
                tint.y *= effect->mColorScale.y;
                tint.z = blueIn * effect->mColorScale.z;
                const float r = tint.x, g = tint.y, b = tint.z;
                const float& alphaScale = effect->mAlphaScale;
                const float alpha = SampleFloat(desc->mAlphaCurve, lastAlpha, t) * alphaScale;

                // cleared before they are filled: the first use of each component sets the operand order below
                Vector3 pos;
                pos.y = 0.0f;
                pos.z = 0.0f;
                pos.x = particle->mPosition.x;
                pos.y = particle->mPosition.y;
                pos.z = particle->mPosition.z;
                Vector3 vel;
                vel.y = 0.0f;
                vel.z = 0.0f;
                vel.x = particle->mVelocity.x;
                vel.y = particle->mVelocity.y;
                vel.z = particle->mVelocity.z;
                if (effect->mTransform.mFlags & 2)
                    pos = RotateCopy(pos, effect->mTransform.mRotation);
                ScaleStream(pos, effect->mTransform.mScale);
                AddTo(pos, effect->mTransform.mTranslation);
                if (*(const u32_s00a9_4b90*)&effect->mTransform.mFlags & 2)
                    vel = RotateCopy(vel, effect->mTransform.mRotation);
                ScaleStream(vel, effect->mTransform.mScale);
                const float size = effect->mTransform.mScale * width;
                const Vector4 position = { pos.x, pos.y, pos.z, t };
                const Vector4 velocity = { vel.x, vel.y, vel.z, size };

                const u8_s00a9_4b90 red = SseSaturate255ToByte(r);
                const u8_s00a9_4b90 green = SseSaturate255ToByte(g);
                const u8_s00a9_4b90 blue = SseSaturate255ToByte(b);
                const u8_s00a9_4b90 opacity = SseSaturate255ToByteInPlace(alpha);
                const u32_s00a9_4b90 argb = ((((u32_s00a9_4b90)opacity << 8 | red) << 8 | green) << 8) | blue;

                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(Vector2*)(buffer + offsets[3]) = uv0;
                buffer += stride;
                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(Vector2*)(buffer + offsets[3]) = uv1;
                buffer += stride;
                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(Vector2*)(buffer + offsets[3]) = uv2;
                buffer += stride;
                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(Vector2*)(buffer + offsets[3]) = uv3;
                buffer += stride;
                particle = particle->mpNext;
            } while (--left);
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00a95d30
void __cdecl WriteParticleQuads(cParticlesEffect* effect, cITextureParticleRenderer* renderer, const u8_s00a9_4b90* offsets)
{
    cCurves* desc = effect->mpDesc;
    cParticle* particle = effect->mpParticlesFirst;
    int remaining = effect->mParticleCount;
    const unsigned int lastColor = desc->mColorCurve.size() - 1;
    const unsigned int lastAlpha = desc->mAlphaCurve.size() - 1;
    const unsigned int lastSize = desc->mSizeCurve.size() - 1;

    while (remaining > 0) {
        char* buffer;
        int stride;
        const int count = renderer->GetBuffer(remaining, &buffer, &stride);
        if (count == 0)
            return;
        remaining -= count;
        if (count > 0) {
            int left = count;
            do {
                const float t = particle->mAge / particle->mLife;
                const float width = SampleFloat(desc->mSizeCurve, lastSize, t) * effect->mSizeScale;
                const cPlainVector sample = SampleColour<false>(desc->mColorCurve, lastColor, t);
                const cStreamVector colour = sample;
                Vector3 tint;
                tint.z = colour.z;
                const float greenIn = colour.y;
                tint.x = colour.x;
                tint.x *= effect->mColorScale.x;
                tint.y = greenIn * effect->mColorScale.y;
                tint.z *= effect->mColorScale.z;
                const float r = tint.x, g = tint.y, b = tint.z;
                const float& alphaScale = effect->mAlphaScale;
                const float alpha = SampleFloat(desc->mAlphaCurve, lastAlpha, t) * alphaScale;

                Vector3 pos;
                pos.x = particle->mPosition.x;
                pos.y = particle->mPosition.y;
                pos.z = particle->mPosition.z;
                // cleared first, as in Stream_Quad
                Vector3 vel;
                vel.y = 0.0f;
                vel.z = 0.0f;
                vel.x = particle->mVelocity.x;
                vel.y = particle->mVelocity.y;
                vel.z = particle->mVelocity.z;
                if (effect->mTransform.mFlags & 2)
                    pos = RotateCopy(pos, effect->mTransform.mRotation);
                ScaleStream(pos, effect->mTransform.mScale);
                AddTo(pos, effect->mTransform.mTranslation);
                if (*(const u32_s00a9_4b90*)&effect->mTransform.mFlags & 2)
                    vel = RotateCopy(vel, effect->mTransform.mRotation);
                ScaleStream(vel, effect->mTransform.mScale);
                const float size = effect->mTransform.mScale * width;
                const Vector4 position = { pos.x, pos.y, pos.z, t };
                const Vector4 velocity = { vel.x, vel.y, vel.z, size };

                const u8_s00a9_4b90 red = SseSaturate255ToByte(r);
                const u8_s00a9_4b90 green = SseSaturate255ToByte(g);
                const u8_s00a9_4b90 blue = SseSaturate255ToByte(b);
                const u8_s00a9_4b90 opacity = SseSaturate255ToByteInPlace(alpha);
                const u32_s00a9_4b90 argb = ((((u32_s00a9_4b90)opacity << 8 | red) << 8 | green) << 8) | blue;
                const u32_s00a9_4b90 corner = _rotr(particle->mStreamIndex, 8);

                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(u32_s00a9_4b90*)(buffer + offsets[3]) = corner;
                buffer += stride;
                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(u32_s00a9_4b90*)(buffer + offsets[3]) = corner | 0xff0000;
                buffer += stride;
                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(u32_s00a9_4b90*)(buffer + offsets[3]) = corner | 0xffff00;
                buffer += stride;
                *(Vector4*)(buffer + offsets[0]) = position;
                *(Vector4*)(buffer + offsets[1]) = velocity;
                *(u32_s00a9_4b90*)(buffer + offsets[2]) = argb;
                *(u32_s00a9_4b90*)(buffer + offsets[3]) = corner | 0xff00;
                buffer += stride;
                particle = particle->mpNext;
            } while (--left);
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00a96520
void __cdecl WriteParticleQuadsUV(cParticlesEffect* effect, cITextureParticleRenderer* renderer, const u8_s00a9_4b90* offsets)
{
    cCurves* desc = effect->mpDesc;
    cParticle* particle = effect->mpParticlesFirst;
    int remaining = effect->mParticleCount;
    const unsigned int lastColor = desc->mColorCurve.size() - 1;
    const unsigned int lastAlpha = desc->mAlphaCurve.size() - 1;
    const unsigned int lastSize = desc->mSizeCurve.size() - 1;

    while (remaining > 0) {
        char* buffer;
        int stride;
        const int count = renderer->GetBuffer(remaining, &buffer, &stride);
        if (count == 0)
            return;
        remaining -= count;
        if (count > 0) {
            const Vector2 uv0 = { 0.0f, 0.0f };
            const Vector2 uv1 = { 1.0f, 0.0f };
            const Vector2 uv2 = { 1.0f, 1.0f };
            const Vector2 uv3 = { 0.0f, 1.0f };
            int left = count;
            do {
                const float t = particle->mAge / particle->mLife;
                // this vertex format has no size, the value goes unused
                const float width = SampleFloat(desc->mSizeCurve, lastSize, t) * effect->mSizeScale;
                const cPlainVector sample = SampleColour<false>(desc->mColorCurve, lastColor, t);
                const Vector3& colour = sample;
                Vector3 tint;
                const float blueIn = colour.z;
                tint.x = colour.x;
                tint.y = colour.y;
                tint.x *= effect->mColorScale.x;
                tint.y *= effect->mColorScale.y;
                tint.z = blueIn * effect->mColorScale.z;
                const float r = tint.x, g = tint.y, b = tint.z;
                const float opacityIn = SampleFloat(desc->mAlphaCurve, lastAlpha, t);
                const float alpha = opacityIn * effect->mAlphaScale;

                // cleared first, as in Stream_Quad
                Vector3 pos;
                pos.y = 0.0f;
                pos.z = 0.0f;
                pos.x = particle->mPosition.x;
                pos.y = particle->mPosition.y;
                pos.z = particle->mPosition.z;
                if (effect->mTransform.mFlags & 2)
                    pos = RotateThrough(pos, effect->mTransform.mRotation);
                ScaleStream(pos, effect->mTransform.mScale);
                AddTo(pos, effect->mTransform.mTranslation);

                const u8_s00a9_4b90 red = SseSaturate255ToByte(r);
                const u8_s00a9_4b90 green = SseSaturate255ToByte(g);
                const u8_s00a9_4b90 blue = SseSaturate255ToByte(b);
                const u8_s00a9_4b90 opacity = SseSaturate255ToByteInPlace(alpha);
                const u32_s00a9_4b90 argb = ((((u32_s00a9_4b90)opacity << 8 | red) << 8 | green) << 8) | blue;

                *(Vector3*)(buffer + offsets[0]) = pos;
                *(u32_s00a9_4b90*)(buffer + offsets[1]) = argb;
                *(Vector2*)(buffer + offsets[2]) = uv0;
                buffer += stride;
                const Vector3 right = Plus(pos, cPlainVector(1.0f, 0.0f, 0.0f));
                *(Vector3*)(buffer + offsets[0]) = right;
                *(u32_s00a9_4b90*)(buffer + offsets[1]) = argb;
                *(Vector2*)(buffer + offsets[2]) = uv1;
                buffer += stride;
                *(Vector3*)(buffer + offsets[0]) = Plus(right, cPlainVector(0.0f, 0.0f, 1.0f));
                *(u32_s00a9_4b90*)(buffer + offsets[1]) = argb;
                *(Vector2*)(buffer + offsets[2]) = uv2;
                buffer += stride;
                *(Vector3*)(buffer + offsets[0]) = Plus(pos, cPlainVector(0.0f, 0.0f, 1.0f));
                *(u32_s00a9_4b90*)(buffer + offsets[1]) = argb;
                *(Vector2*)(buffer + offsets[2]) = uv3;
                buffer += stride;
                particle = particle->mpNext;
            } while (--left);
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00a96b70
int __cdecl CreateSwarmEffect(int arg)
{
    void* p = AllocMem(0x198, "Swarm", 0, 0, 0, 0);
    if (p) {
        int r = ((SwarmAlloc*)p)->Init(arg);
        if (r)
            return r + 4;
    }
    return 0;
}

// @ 0x00a96bb0
void __cdecl RegisterSwarmVtables(char enable)
{
    if (enable) {
        MemZero(gpSwarmVtbl, 0, 0x80);
        gpSwarmVtbl[0] = (ParticleFormatHook)WriteParticleQuadsUV;
        gpSwarmVtbl[1] = (ParticleFormatHook)StreamTrail;
        gpSwarmVtbl[2] = (ParticleFormatHook)Stream_Quad;
        gpSwarmVtbl[3] = (ParticleFormatHook)WriteParticleQuads;
    }
}

// @ 0x00a96c00
void SwarmEffectBase::ClearParticles()
{    SwarmNode* head = &mHead;
    SwarmNode* node = head->mpNext;
    while (node != head) {
        SwarmNode* dead = node;
        SwarmNode* prev = *(SwarmNode* volatile*)&node->mpPrev;
        SwarmNode* next = *(SwarmNode* volatile*)&node->mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        node->mpNext = 0;
        node->mpPrev = 0;
        --mnCount;
        node = next;
        dead->mpNext = gpFreeParticles;
        gpFreeParticles = dead;
    }
    for (node = head->mpNext; node != head; ) {
        SwarmNode* next = node->mpNext;
        node->mpPrev = 0;
        node->mpNext = 0;
        node = next;
    }
    head->mpPrev = head;
    head->mpNext = head;}

// @ 0x00a96c60
void SwarmEffect::Release(int bRelease)
{
    if (mbActive) {
        bool pause = (bRelease == 0);
        mbPaused = pause;
        if (!pause) {
            mbActive = pause;
            ((SwarmEffectBase*)((char*)this - 4))->ClearParticles();
            if (mnOwnerIndex >= 0) {
                void* owner = mpOwner;
                void* obj = ((void* (__thiscall*)(void*))((void**)*(void**)owner)[8])(owner);
                ((void (__thiscall*)(void*, int, int))((void**)*(void**)obj)[9])(obj, mnOwnerIndex, 0);
            }
        }
    }
}

// ---- items of slice s00a96cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Particle-emitter spawn family (cEmitter).  The real class layout is not in a header yet.
struct cEmitterDesc_s00a9_7830 {
    char  pad00[0x08];
    u32   mFlags;                 // +0x08
    float mField0c;               // +0x0c
    float mSpawnRate;             // +0x10
    float mSpawnRateLimit;        // +0x14
    char  pad18[0x08];
    float mField20;               // +0x20
    float mField24;               // +0x24
    char  pad28[0x38];
    float* mpCurve;               // +0x60
    float* mCurveEnd;             // +0x64
    char  pad68[0x0c];
    float mField74;               // +0x74
    unsigned short mLoopCount;    // +0x78
    char  pad7a[0x02];
    float mField7c;               // +0x7c
    char  pad80[0x64];
    Vector3 mFieldE4;             // +0xe4
    float mFieldF0;               // +0xf0
    float mFieldF4;               // +0xf4
    char  padf8[0x10];
    float mField108;              // +0x108
};
typedef cEmitterDesc_s00a9_7830 cEmitterDesc;
struct cParticleNode_s00a9_6cb0;
struct cEmitter {
    void* mpField00;              // +0x00
    void* mpVtbl;                 // +0x04
    char  pad08[0x0c];
    void* mpListHead;             // +0x14
    void* mpListTail;             // +0x18
    int   mListCount;             // +0x1c
    cEmitterDesc* mDesc;          // +0x20
    char  pad24[0x1c];
    double mAccum;                // +0x40
    int   mStep;                  // +0x48
    char  pad4c[0x04];
    double mSpawnRate;            // +0x50
    float mCarry;                 // +0x58
    float mVelX, mVelY, mVelZ;    // +0x5c, +0x60, +0x64
    float mInitialDelay;          // +0x68
    float mMinX, mMinY, mMinZ;    // +0x6c, +0x70, +0x74
    float mMaxX, mMaxY, mMaxZ;    // +0x78, +0x7c, +0x80
    char  pad84[0x14];
    float mOriginX, mOriginY, mOriginZ;  // +0x98, +0x9c, +0xa0
    float mScale;                 // +0xa4
    char  pada8[0x5c];
    float mField104, mField108, mField10c;
    char  pad110[0x3c];
    float mRateScale;             // +0x14c

    void SpawnA(float dt);        // 0x00a96cb0
    void SpawnB(float dt);        // 0x00a97290
    void SpawnC(float dt);        // 0x00a975e0
    bool EmitNode(cParticleNode_s00a9_6cb0* node, float dt);   // inline part of SpawnC
    bool EmitMovedNode(cParticleNode_s00a9_6cb0* node, float dt);   // inline part of SpawnA
    void Update(float dt);        // 0x00a97830
};
// ---- items of slice s00a96cb0 end

// ---- spawn-family helpers (moved from match/slices/s00a96cb0) -------------------
#include "sse_helpers.h"
struct cParticleNode_s00a9_6cb0 {
    cParticleNode_s00a9_6cb0* mpNext;                 // +0x00
    cParticleNode_s00a9_6cb0* mpPrev;                 // +0x04
    float mAge;                                       // +0x08
    float mLife;                                      // +0x0c
    float mPosX, mPosY, mPosZ;                        // +0x10..0x18
    float mVelX, mVelY, mVelZ;                        // +0x1c..0x24
};
extern EA::Allocator::FixedAllocatorBase gParticleAlloc_s00a9_6cb0;      // 0x0167887c
extern int* gParticleFreeList_s00a9_6cb0;                            // 0x0167888c
struct NodeOps_s00a9_6cb0 { void Reset(cParticleNode_s00a9_6cb0*); }; // 0x00a94b90 (this = emitter)
struct ListOps_s00a9_6cb0 { void Clear(); };                         // 0x00a96c00 (this = emitter)

static __forceinline cParticleNode_s00a9_6cb0* PopNode_s00a9_6cb0()
{
    cParticleNode_s00a9_6cb0* node;
    while ((node = (cParticleNode_s00a9_6cb0*)gParticleFreeList_s00a9_6cb0) == 0) {
        if (!gParticleAlloc_s00a9_6cb0.AddCore(0, 0))
            break;
    }
    if (node) {
        gParticleFreeList_s00a9_6cb0 = (int*)node->mpNext;
        node->mpPrev = 0;
        node->mpNext = 0;
    }
    return node;
}

// ---- helpers of cEmitter::SpawnB and SpawnC
static __forceinline Vector3 SumOf(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vector3 ScaledBy(const Vector3& a, const float& s)
{
    Vector3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
static __forceinline void Accumulate(Vector3& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}
static __forceinline void ScaleBy(Vector3& a, float s)
{
    a.x *= s;
    a.y *= s;
    a.z *= s;
}
static __forceinline cParticleNode_s00a9_6cb0* TakeFreeNode()
{
    cParticleNode_s00a9_6cb0* const node = (cParticleNode_s00a9_6cb0*)gParticleFreeList_s00a9_6cb0;
    if (!node)
        return 0;
    gParticleFreeList_s00a9_6cb0 = (int*)node->mpNext;
    node->mpPrev = 0;
    node->mpNext = 0;
    return node;
}
static __forceinline cParticleNode_s00a9_6cb0* AllocateNode()
{
    cParticleNode_s00a9_6cb0* node;
    do {
        node = TakeFreeNode();
    } while (!node && gParticleAlloc_s00a9_6cb0.AddCore(0, 0));
    return node;
}
static __forceinline void ReleaseNode(cParticleNode_s00a9_6cb0* node)
{
    node->mpNext = (cParticleNode_s00a9_6cb0*)gParticleFreeList_s00a9_6cb0;
    gParticleFreeList_s00a9_6cb0 = (int*)node;
}
struct NodeAnchor {
    cParticleNode_s00a9_6cb0* mpNext;
    cParticleNode_s00a9_6cb0* mpPrev;
};
static __forceinline void ExtendBounds(EA::Swarm::cBoundingBox& bounds, const Vector3& p)
{
    if (bounds.mMin.x > p.x) bounds.mMin.x = p.x;
    if (p.x > bounds.mMax.x) bounds.mMax.x = p.x;
    if (bounds.mMin.y > p.y) bounds.mMin.y = p.y;
    if (p.y > bounds.mMax.y) bounds.mMax.y = p.y;
    if (bounds.mMin.z > p.z) bounds.mMin.z = p.z;
    if (p.z > bounds.mMax.z) bounds.mMax.z = p.z;
}
// semi-implicit step: the velocity takes the force and the damping, the position the mean of the old and new velocity
static __forceinline void IntegrateNode(cParticleNode_s00a9_6cb0* node, const Vector3& force, const cEmitter& emitter, float dt)
{
    Vector3& position = (Vector3&)node->mPosX;
    Vector3& velocity = (Vector3&)node->mVelX;
    const cSpawnVector old(velocity.x, velocity.y, velocity.z);
    Accumulate(velocity, ScaledBy(force, dt));
    const float damping = 1.0f - emitter.mDesc->mField108 * dt;
    ScaleBy(velocity, damping);
    Accumulate(position, ScaledBy(SumOf(old, velocity), dt * 0.5f));
}
__forceinline bool cEmitter::EmitNode(cParticleNode_s00a9_6cb0* node, float dt)
{
    const float life = node->mLife;
    const float& nodeAge = node->mAge;
    const float age = nodeAge + dt;
    node->mAge = age;
    if (age >= life)
        return false;
    IntegrateNode(node, (const Vector3&)mVelX, *this, dt);
    NodeAnchor& list = *(NodeAnchor*)&mpListHead;
    node->mpPrev = list.mpPrev;
    node->mpNext = (cParticleNode_s00a9_6cb0*)&list;
    node->mpNext->mpPrev = node;
    node->mpPrev->mpNext = node;
    ++mListCount;
    ExtendBounds(*(EA::Swarm::cBoundingBox*)&mMinX, (Vector3&)node->mPosX);
    return true;
}
static __forceinline bool TestFlag(const cEmitterDesc& desc, int bit) { return (desc.mFlags >> bit) & 1; }
// @ 0x00a97290
void cEmitter::SpawnB(float dt)
{
    if ((mAccum += dt * mSpawnRate) < mStep)
        return;
    const float rate = mDesc->mpCurve[0];
    const float scale = mRateScale;
    const int count = SseCeilToInt(rate * scale);
    while (mAccum >= mStep) {
        if (TestFlag(*mDesc, 9))
            ((ListOps_s00a9_6cb0*)this)->Clear();
        const float age = (float)((mAccum - mStep) * mDesc->mField74);
        if (age < mDesc->mSpawnRate) {
            for (int i = 0; i < count; ++i) {
                cParticleNode_s00a9_6cb0* node = AllocateNode();
                ((cEffectSpawner*)this)->ResetParticle((cParticle*)node);
                if (!EmitNode(node, age))
                    ReleaseNode(node);
            }
        }
        ++mStep;
        if (mDesc->mLoopCount > 0 && mStep >= mDesc->mLoopCount) {
            if (!TestFlag(*mDesc, 10))
                ((void(__thiscall*)(void*, int))((void**)mpVtbl)[3])((char*)this + 4, 0);
            return;
        }
        const cEmitterDesc* desc = mDesc;
        if (desc->mField20 >= 0.0f) {
            mAccum -= RandomInRange((const FloatRange&)mDesc->mField20) * mSpawnRate;
            if (mAccum < mStep) {
                mInitialDelay = (float)(mStep - mAccum) * mDesc->mField74;
                mAccum = mStep;
                return;
            }
        }
    }
}

// @ 0x00a975e0
void cEmitter::SpawnC(float dt)
{
    if ((mAccum += dt * mSpawnRate) < mStep)
        return;
    const float rate = mDesc->mpCurve[0];
    const float scale = mRateScale;
    for (int count = SseCeilToInt(rate * scale) - mListCount; count > 0; --count) {
        cParticleNode_s00a9_6cb0* node = AllocateNode();
        ((cEffectSpawner*)this)->ResetParticle((cParticle*)node);
        if (!EmitNode(node, dt))
            ReleaseNode(node);
    }
}

// ---- helpers of cEmitter::SpawnA
static const float kLongestStep = 1.0f / 15.0f;
struct FloatList {
    const float* mpBegin;
    const float* mpEnd;
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    const float& operator[](u32 i) const { return mpBegin[i]; }
};
struct CurvePlace { float v; CurvePlace(float a) { v = a; } };
static __forceinline bool HasBit(u32 flags, int bit) { return ((flags >> bit) & 1) != 0; }
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline float Square(float v) { return v * v; }
static __forceinline float Cube(const float& v) { return Square(v) * v; }
static __forceinline float Between(const float& a, const float& b, float t) { return (b - a) * t + a; }
static __forceinline float CurveAt(const FloatList& curve, CurvePlace t)
{
    const u32 last = curve.size() - 1;
    if (last == 0)
        return curve[0];
    const float place = last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - index;
    if (fraction > 0.0f)
        return Between(curve[index], curve[index + 1], fraction);
    return curve[index];
}
static __forceinline float Half(float v) { return v * 0.5f; }
static __forceinline float SumOfSquares(const Vector3& v)
{
    const float* c = &v.x;
    float sum = 0.0f;
    for (int i = 0; i < 3; ++i)
        sum += c[i] * c[i];
    return sum;
}
static __forceinline cSpawnVector Times(const Vector3& a, const float& s) { return cSpawnVector(a.x * s, a.y * s, a.z * s); }
static __forceinline cSpawnVector Sum(const Vector3& a, const Vector3& b)
{
    const float x = a.x + b.x, y = a.y + b.y, z = a.z + b.z;
    return cSpawnVector(x, y, z);
}
static __forceinline void AccumulateScaled(Vector3& a, const Vector3& b, const float& s)
{
    a.x += b.x * s;
    a.y += b.y * s;
    a.z += b.z * s;
}
static __forceinline void TakeFrom(Vector3& v, const Vector3& o)
{
    const float x = v.x - o.x, y = v.y - o.y, z = v.z - o.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
// IntegrateNode's step, with SpawnA's vector helpers
static __forceinline void IntegrateSpawned(cParticleNode_s00a9_6cb0* node, const Vector3& force, const cEmitter& emitter, float dt)
{
    Vector3& velocity = (Vector3&)node->mVelX;
    const cSpawnVector old(velocity.x, velocity.y, velocity.z);
    AddTo(velocity, Times(force, dt));
    const float damping = 1.0f - emitter.mDesc->mField108 * dt;
    ScaleBy(velocity, damping);
    AccumulateScaled((Vector3&)node->mPosX, Sum(velocity, old), Half(dt));
}
__forceinline bool cEmitter::EmitMovedNode(cParticleNode_s00a9_6cb0* node, float dt)
{
    const float life = node->mLife;
    const float& nodeAge = node->mAge;
    const float age = nodeAge + dt;
    node->mAge = age;
    if (age >= life)
        return false;
    IntegrateSpawned(node, (const Vector3&)mVelX, *this, dt);
    NodeAnchor& list = *(NodeAnchor*)&mpListHead;
    node->mpPrev = list.mpPrev;
    node->mpNext = (cParticleNode_s00a9_6cb0*)&list;
    node->mpNext->mpPrev = node;
    node->mpPrev->mpNext = node;
    ++mListCount;
    ExtendBounds(*(EA::Swarm::cBoundingBox*)&mMinX, (Vector3&)node->mPosX);
    return true;
}
// Emits by rate: runs the time that has passed in steps of at most a fifteenth of a second, takes the rate for each from
// the curve over the emitter's life, and spreads the new particles over the way the emitter has moved.
// @ 0x00a96cb0
void cEmitter::SpawnA(float dt)
{
    if (dt <= 0.0f)
        return;
    float rate = mRateScale;
    const u32 flags = mDesc->mFlags;
    if (HasBit(flags, 4)) {
        const float scale = mScale;
        rate = scale * rate;
    } else if (HasBit(flags, 5)) {
        rate *= mScale * mScale;
    } else if (HasBit(flags, 6)) {
        rate *= Cube(mScale);
    }
    const cSpawnVector move = Difference(*(const Vector3*)&mOriginX, *(const Vector3*)&mField104);
    const float stretch = mDesc->mField7c;
    if (stretch > 0.0f)
        rate *= sqrtf(SumOfSquares(move)) / dt * stretch + 1.0f;
    bool wait = false;
    const float total = dt;
    do {
        float step = Smaller(dt, kLongestStep);
        const int next = mStep + 1;
        mAccum += step * mSpawnRate;
        if (mAccum > next) {   // a life of the emitter has ended
            ++mStep;
            if (HasBit(mDesc->mFlags, 9))
                ((SwarmEffectBase*)this)->ClearParticles();
            if (mDesc->mLoopCount > 0 && mStep == mDesc->mLoopCount) {
                if (!HasBit(mDesc->mFlags, 2)) {
                    if (!HasBit(mDesc->mFlags, 10))
                        ((void (__thiscall*)(void*, int))((void**)mpVtbl)[3])((char*)this + 4, 0);
                    return;
                }
                mStep = mDesc->mLoopCount - 1;
                mAccum = mDesc->mLoopCount - 1e-6f;
            } else if (mDesc->mField20 >= 0.0f) {
                wait = true;
                step -= (mAccum - mStep) * mDesc->mField74;
                mAccum = mStep;
            }
        }
        const float value = CurveAt(*(const FloatList*)&mDesc->mpCurve, (float)(mAccum - mStep));
        mCarry += value * step * rate;
        const int count = SseFloorToInt(mCarry);
        mCarry -= count;
        float age = dt;
        const float gap = step / count;
        for (int i = 0; i < count; ++i) {
            cParticleNode_s00a9_6cb0* node = AllocateNode();
            ((cEffectSpawner*)this)->ResetParticle((cParticle*)node);
            TakeFrom((Vector3&)node->mPosX, Times(move, age / total));
            if (!EmitMovedNode(node, age))
                ReleaseNode(node);
            age -= gap;
        }
        dt -= step;
        if (wait) {
            dt -= RandomInRange(*(const FloatRange*)&mDesc->mField20);
            if (dt < 0.0f) {
                mInitialDelay = -dt;
                return;
            }
        }
    } while (dt > 0.0f);
}

// @ 0x00a97830
void cEmitter::Update(float dt)
{
    if (mInitialDelay > 0.0f) {
        dt = mInitialDelay - dt;
        mInitialDelay = dt;
        if (dt > 0.0f)
            return;
        dt = -dt;
    }
    float limit = mDesc->mSpawnRateLimit;
    if (limit > 0.01 && (limit = limit - 0.01f) < dt)
        dt = limit;
    u32 flags = mDesc->mFlags;
    u8 mode = (u8)(flags >> 1);
    if ((mode & 1) != 0) {
        SpawnC(dt);
    } else if (flags & 1) {
        SpawnB(dt);
    } else {
        SpawnA(dt);
    }
}

static __forceinline void AddScaledVector(Vector3& v, const Vector3& o, float s)
{
    const cSpawnVector r(o.x * s + v.x, o.y * s + v.y, o.z * s + v.z);
    v.x = r.x;
    v.y = r.y;
    v.z = r.z;
}
static __forceinline void MakeEmpty(EA::Swarm::cBoundingBox& bounds)
{
    const float big = g_fBoundsInit;
    bounds.mMin = cSpawnVector(big, big, big);
    bounds.mMax = cSpawnVector(-big, -big, -big);
}
static __forceinline void AddMoved(Vector3& v, const Vector3& d)
{
    const float x = d.x + v.x;
    const float y = d.y + v.y;
    const float z = d.z + v.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
struct EmitterRange { float mMin; float mMax; };
static __forceinline float Blend(const EmitterRange& range, float t) { return (range.mMax - range.mMin) * t + range.mMin; }
struct EmitterStream {   // what the world's GetStream() returns
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void SetBounds(int id, const EA::Swarm::cBoundingBox* bounds, float size);   // +0x20
    virtual void Show(int id, int shown);                                                // +0x24
};
struct EmitterWorld {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual EmitterStream* GetStream();                                                  // +0x20
};
static __forceinline bool AgeNode(cParticleNode_s00a9_6cb0* node, float dt)
{
    node->mAge += dt;
    if (node->mAge >= node->mLife)
        return false;
    return true;
}
static __forceinline void MoveNode(cParticleNode_s00a9_6cb0* node, const cEmitter& emitter, float dt)
{
    Vector3& position = (Vector3&)node->mPosX;
    Vector3& velocity = (Vector3&)node->mVelX;
    const cSpawnVector old(velocity.x, velocity.y, velocity.z);
    AddTo(velocity, Times((const Vector3&)emitter.mVelX, dt));
    const cEmitterDesc* const desc = emitter.mDesc;
    const float drag = desc->mField108;
    const float loss = drag * dt;
    ScaleBy(velocity, 1.0f - loss);
    const float half = Half(dt);
    cSpawnVector step = Sum(velocity, old);
    ScaleBy(step, half);
    AddMoved(position, step);
}
// Advances the emitter by dt: its rate, size and alpha for this frame, the force on its particles, every live particle,
// and then the new ones.
// @ 0x00a978d0
void SwarmCtrl::Update(float dt, float blend, UpdateCtx* ctx)
{
    if (mFirst) {
        dt += mDesc->mSpawnRateLimit;
        mFirst = false;
    } else if (mSeen > mShown) {
        ctx->mn14 += (mSeen - mShown) * mCount;
        mShown = mSeen;
    }
    if (dt < 0.0f)
        return;
    if (HasBit(mDesc->mFlags, 10) && !mStopped) {
        const float left = (float)((1.0 - mAccum) * mDesc->mField74) - 0.01f;
        if (left <= 0.0f)
            dt = 0.0f;
        else if (dt > left)
            dt = left;
    }
    const cSpawnVector origin(mOrigin.x, mOrigin.y, mOrigin.z);
    const float movedSquared = LengthSquared(Difference(origin, mLastOrigin));
    if (movedSquared > g_fTeleportThreshold)
        mLastOrigin = origin;
    mRate = Blend(*(const EmitterRange*)mRateRange, blend) * mRateMul;
    const float size = Blend(*(const EmitterRange*)mSizeRange, blend) * mSizeMul;
    mAlpha = Blend(*(const EmitterRange*)mAlphaRange, blend) * mAlphaMul;
    mColor = mColorIn;
    mSize = size;
    const u32 flags = mDesc->mFlags;
    if (HasBit(flags, 0) || HasBit(flags, 1)) {
        const EmitterForces* const globals = mGlobals;
        if (mDesc->mpCurve[0] > globals->mn08)
            mRate *= globals->mRate;
    } else {
        const EmitterForces* const globals = mGlobals;
        mRate *= globals->mRate;
    }
    mTime += dt;
    const float weightA = mDesc->mFieldF4;
    mForce = Times(mGlobals->mfD8, weightA);
    AddScaledVector(mForce, mGlobals->mfBC, mDesc->mFieldF0);
    mXform.BackTransformDirection(mForce);
    AddTo(mForce, mDesc->mFieldE4);
    cParticleNode_s00a9_6cb0* node = mpNext;
    MakeEmpty(mBounds);
    for (; node != (cParticleNode_s00a9_6cb0*)&mpNext;) {
        cParticleNode_s00a9_6cb0* const particle = node;
        if (AgeNode(node, dt)) {
            MoveNode(node, *(const cEmitter*)((char*)this - 4), dt);
            ExtendBounds(mBounds, (Vector3&)node->mPosX);
            node = node->mpNext;
        } else {
            cParticleNode_s00a9_6cb0* const prev = node->mpPrev;
            cParticleNode_s00a9_6cb0* const next = node->mpNext;
            prev->mpNext = next;
            next->mpPrev = prev;
            node->mpNext = 0;
            node->mpPrev = 0;
            --mCount;
            node = next;
            ReleaseNode(particle);
        }
    }
    if (!mStopped)
        ((cEmitter*)((char*)this - 4))->Update(dt);
    mBounds.Transform(mXform);
    if (mStreamId >= 0) {
        const float streamSize = mXform.mScale * mf80 * mSize;
        ((EmitterWorld*)mWorld)->GetStream()->SetBounds(mStreamId, &mBounds, streamSize);
    }
    if (mCount == 0 && mStopped) {
        mAlive = false;
        if (mStreamId >= 0)
            ((EmitterWorld*)mWorld)->GetStream()->Show(mStreamId, 0);
        return;
    }
    mLastOrigin = origin;
    ctx->mn10 += mCount;
}

// @ 0x00a97f10
void FUN_00a97f10()
{
	gSwarmEffectRegistration.mpRegisterVtables = (void*)(void (*)())RegisterSwarmVtables;
	gSwarmEffectRegistration.mpCreateEffect = (void*)(void (*)())CreateSwarmEffect;
	gSwarmEffectRegistration.mpFn0c = (void*)(void (*)())FUN_00a97ec0;
	gSwarmEffectRegistration.mpFn14 = (void*)(void (*)())FUN_00a940e0;
	gSwarmEffectRegistration.mEnabled = 1;
	gSwarmEffectRegistration.mEnabledCopy = 1;
}

// @ 0x00a97f50
void* EffectObjA::Destroy(char freeSelf)
{
	int begin = mnBegin;
	if (mnEnd - begin > 1 && begin != 0)
		operator_delete((void*)begin);

	mpVtbl = (void*)vtable_IEvent;

	if ((freeSelf & 1) != 0)
		operator_delete(this);
	return this;
}

// @ 0x00a97f90
void FUN_00a97f90(void* stream, int unusedVersion, SwarmDesc* desc)
{
	u32_s00a9_78d0 tmp;

	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&tmp, 1, 0);
	desc->mn08 = tmp & 0x3ff;

	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&desc->mn0c, 1, 0);
	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&desc->mn10, 1, 0);
	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&desc->mn14, 1, 0);

	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&desc->mn18, 1, 0);
	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&desc->mn1c, 1, 0);
	ReadString_005302b0(stream, &desc->mStr);
	EA::IO::ReadInt32((EA::IO::IStream *)stream, (int32_t *)&desc->mf30, 1, 0);
}

// @ 0x00a98480
void* FUN_00a98480(void* stream, int version)
{
	SwarmDesc* obj = 0;
	SwarmDesc* p = (SwarmDesc*)operator_new(0x34, "Swarm", 0, 0, 0, 0);
	SwarmDesc*& pRef = p;
	if (pRef != 0) {
		pRef->mn04 = 0;
		pRef->mpVtbl = (void*)vtable_SwarmDesc;
		pRef->mn08 = 0;
		pRef->mn0c = 0;
		pRef->mn10 = 0;
		pRef->mn14 = 0;
		pRef->mn18 = 0;
		pRef->mn1c = 0;
		pRef->mStr.mpBegin = gEmptyString16;
		pRef->mStr.mpEnd = gEmptyString16;
		pRef->mStr.mCapacity = (u32_s00a9_78d0)g_1667bad;
		pRef->mf30 = 0.0f;
		obj = pRef;
	}
	FUN_00a97f90(stream, version, obj);
	return obj;
}

// @ 0x00a984f0
void FUN_00a984f0()
{
	gSwarmStreamRegistration.mpConstruct = (void*)FUN_00a983d0;
	gSwarmStreamRegistration.mpRead = (void*)FUN_00a98480;
	gSwarmStreamRegistration.mEnabled = 1;
	gSwarmStreamRegistration.mEnabledCopy = 1;
}

// @ 0x00a99190
extern "C" Elem1C* Elem1C_copy_range(Elem1C* first, Elem1C* last, Elem1C* dst) throw(...)
{
    for (; first != last; ++first, ++dst) {
        if (dst) {
            dst->w[0] = first->w[0];
            float* d = &dst->w[1];
            const float* s = &first->w[1];
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
            d[4] = s[4];
            d[5] = s[5];
        }
    }
    return dst;
}

// @ 0x00a991f0
void Elem1C_fill(Elem1C* dst, unsigned int n, const Elem1C* v)
{
    struct Sub {
        float w[6];
        Sub(const float* s) {
            w[0] = s[0]; w[1] = s[1]; w[2] = s[2];
            w[3] = s[3]; w[4] = s[4]; w[5] = s[5];
        }
    };
    struct Copy {
        float a;
        Sub d;
        Copy(const Elem1C& src) : a(src.w[0]), d(&src.w[1]) {}
    };
    if (n > 0) {
        float* p = &dst->w[3];
        do {
            new ((Elem1C*)(p - 3)) Copy(*v);
            --n;
            p += 7;
        } while (n > 0);
    }
}

// @ 0x00a99240
extern "C" void Elem1C_fill_off14(Elem1C* dst, unsigned int n, const Elem1C* v) throw(...)
{
    struct Sub {
        float w[4];
        Sub(const float* s) { w[0] = s[0]; w[1] = s[1]; w[2] = s[2]; w[3] = s[3]; }
    };
    struct Copy {
        float a, b, c;
        Sub d;
        Copy(const Elem1C& src) : a(src.w[0]), b(src.w[1]), c(src.w[2]), d(&src.w[3]) {}
    };
    float* p = &dst->w[3];
    for (; n > 0; --n, p += 7) {
        new ((Elem1C*)(p - 3)) Copy(*v);
    }
}

// @ 0x00a99290
void* Elem1C_write_vector(void* stream, Elem1CVec* vec)
{    unsigned int n = (unsigned int)(vec->mpEnd - vec->mpBegin);
    unsigned int tmp = n;
    EA_IO_WriteUint32(stream, &tmp, 1, 0);
    for (unsigned int i = 0; i < n; ++i) {
        WriteRec_00a79710(stream, &vec->mpBegin[i]);
    }
    return stream;}

// @ 0x00a992f0
void* Elem1C_write_vector2(void* stream, Elem1CVec* vec)
{
    unsigned int n = (unsigned int)(vec->mpEnd - vec->mpBegin);
    unsigned int tmp = n;
    EA_IO_WriteUint32(stream, &tmp, 1, 0);
    for (unsigned int i = 0; i < n; ++i) {
        Elem1C_Write2(stream, &vec->mpBegin[i]);
    }
    return stream;
}

// @ 0x00a99410
void Elem1CVec::insert(Elem1C* pos, unsigned int n, const Elem1C* v)
{
    // retail passes an extra NotTrivial-style tag word at each Elem1C_ctor_range call
    typedef Elem1C* (*CtorRange5)(Elem1C**, Elem1C*, Elem1C*, Elem1C*, int);
    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            Elem1C tmp;
            tmp.w[0] = v->w[0];
            tmp.w[1] = v->w[1];
            tmp.w[2] = v->w[2];
            tmp.w[3] = v->w[3];
            tmp.w[4] = v->w[4];
            tmp.w[5] = v->w[5];
            tmp.w[6] = v->w[6];
            Elem1C* slot;
            const unsigned int nExtra = (unsigned int)(mpEnd - pos);
            Elem1C* const pEnd = mpEnd;
            if (n < nExtra) {
                ((CtorRange5)Elem1C_ctor_range)(&slot, pEnd - n, pEnd, pEnd, (int)pos);
                mpEnd += n;
                FUN_006fd250(pos, pEnd - n, pEnd);
                FUN_006fd140(pos, pos + n, &tmp);
            } else {
                Elem1C_fill(pEnd, n - nExtra, &tmp);
                mpEnd += n - nExtra;
                ((CtorRange5)Elem1C_ctor_range)(&slot, pos, pEnd, mpEnd, (int)pos);
                mpEnd += nExtra;
                FUN_006fd140(pos, pEnd, &tmp);
            }
        }
    } else {
        const unsigned int nPreviousSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        Elem1C* const pNewData = nNewSize ? (Elem1C*)EAAllocate(nNewSize * 0x1c, "EASTL", 0, 0, (int)kEastlAllocFile, 0xd1) : 0;
        Elem1C* pNewEnd = Elem1C_copy_range(mpBegin, pos, pNewData);
        Elem1C_fill(pNewEnd, n, v);
        pNewEnd = Elem1C_copy_range(pos, mpEnd, pNewEnd + n);
        if (mpBegin && *(int*)((char*)mpBegin - 4) != 0)
            operator_delete(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00a99640
void SwarmRecVec::insert(Rec7* pos, uint32_t n, const Rec7& v)
{
    uint32_t freeSlots = capacity() - size();
    if (n > freeSlots) {
        uint32_t old = size();
        uint32_t cap = old * 2;
        if (old == 0)
            cap = 1;
        uint32_t need = old + n;
        if (need > cap)
            cap = need;
        Rec7* nw = cap ? (Rec7*)eastl_alloc_counted(cap * 0x1c) : 0;
        Rec7* mid = CopyRec7(mpBegin, pos, nw);
        AllocCopy(mid, n, &v, pos);
        Rec7* tail = CopyRec7(pos, mpEnd, mid + n);
        FreeCounted(mpBegin);
        mpBegin = nw;
        mpEnd = tail;
        mpCap = nw + cap;
    } else if (n) {
        Rec7 tmp = v;
        uint32_t room = (uint32_t)((char*)mpEnd - (char*)pos) / 0x1c;
        if (n < room) {
            Rec7* split = mpEnd - n;
            Elem1C_ctor_range_off14(split, mpEnd, mpEnd);
            Rec7* e = mpEnd;
            mpEnd += n;
            Rec7_ShiftBack(pos, split, e);
            FillRec7(pos, (Rec7*)((char*)pos + n * 0x1c), &tmp);
        } else {
            uint32_t extra = n - room;
            AllocCopy(mpEnd, extra, &tmp, pos);
            Rec7* e = mpEnd;
            mpEnd += extra;
            Elem1C_ctor_range_off14(pos, e, mpEnd);
            mpEnd += room;
            FillRec7(pos, e, &tmp);
        }
    }
}



struct C_00a99410_s00a99a10 { int FUN_00a99410(unsigned int, unsigned int, unsigned int); };
struct C_00d73090_s00a99a10 { int FUN_00d73090(unsigned int, unsigned int); };
// @ 0x00a99a10
void SwarmRecVec::resize(uint32_t n)
{
    if ((unsigned int)n > (unsigned int)(((int)mpEnd - (int)mpBegin) / 28)) {
        int v_l28[7];
        int t1018 = (int)mpEnd;
        int t1029 = (int)n - (((int)mpEnd - (int)mpBegin) / 28);
        ((C_00a99410_s00a99a10*)this)->FUN_00a99410(t1018, t1029, (unsigned int)(((int)((int)&v_l28))));
        return;
    }
    ((C_00d73090_s00a99a10*)this)->FUN_00d73090((unsigned int)(((int)((*(int*)&mpBegin) + ((((int)n * 8) - (int)n) * 4)))), (unsigned int)(*(int*)&mpEnd));
}

struct C_00d73090_s00a99a90 { int FUN_00d73090(unsigned int, unsigned int); };
// @ 0x00a99a90
void SwarmRecVec::resizeZero(uint32_t n)
{
    if ((unsigned int)n > (unsigned int)(((int)mpEnd - (int)mpBegin) / 28)) {
        int v_l28[7];
        int t1020 = (int)mpEnd;
        int t1031 = (int)n - (((int)mpEnd - (int)mpBegin) / 28);
        (*(float*)&v_l28[6]) = (float)0;
        this->insert((Rec7*)t1020, t1031, *(const Rec7*)&v_l28);
        return;
    }
    ((C_00d73090_s00a99a90*)this)->FUN_00d73090((unsigned int)(((int)((*(int*)&mpBegin) + ((((int)n * 8) - (int)n) * 4)))), (unsigned int)(*(int*)&mpEnd));
}

extern "C" char g_013ef094[];
struct S_00a87300;
extern "C" void __stdcall FUN_00a87300(S_00a87300* first, S_00a87300* last) throw(...);   // 0x00a87300
// free the counted array a vector (begin, end, capacity) at this address points to
__forceinline void FreeVector_s00a99870(void* vec)
{
    int p = *(int*)vec;
    if (p != 0 && *(int*)(p - 4) != 0)
        operator delete[]((void*)p);
}
// @ 0x00a99870
cEffectParams::~cEffectParams()
{
    int self = (int)this;
    FreeVector_s00a99870((void*)(self + 680));
    FreeVector_s00a99870((void*)(self + 652));
    int i = 1;
    int item = self + 644;
    do {
        item -= 52;
        FreeVector_s00a99870((void*)item);
        --i;
    } while (i >= 0);
    int list = self + 432;
    ((void (__thiscall*)(void*, void*, void*))&FUN_00a87300)((void*)list, *(void**)list, *(void**)(list + 4));
    FreeVector_s00a99870((void*)list);
    FreeVector_s00a99870((void*)(self + 412));
    FreeVector_s00a99870((void*)(self + 392));
    FreeVector_s00a99870((void*)(self + 368));
    FreeVector_s00a99870((void*)(self + 272));
    FreeVector_s00a99870((void*)(self + 240));
    FreeVector_s00a99870((void*)(self + 196));
    FreeVector_s00a99870((void*)(self + 176));
    FreeVector_s00a99870((void*)(self + 156));
    FreeVector_s00a99870((void*)(self + 132));
    FreeVector_s00a99870((void*)(self + 104));
    *(int*)self = (int)g_013ef094;
}

extern "C" char g_01458aec[];   // cEffectParams vtable
// @ 0x00a99b20
cEffectParams::cEffectParams()
    : cRefBase(g_01458aec), i08(0), i0c(0),
      f10(2.0f, 2.0f), f18(0.0f),
      f1c(-1.0f, -1.0f), f24(-1.0f, -1.0f),
      f2c(0.0f, 0.0f, 1.0f), f38(0.0f, 0.0f, 1.0f),
      f44(0.0f, 0.0f), f4c(0.0f, 0.0f, 0.0f), f58(0.0f, 0.0f, 0.0f),
      f64(-1.0f), f7c(1.0f), i80(0), f98(0.0f),
      fd8(0.0f), fdc(0.0f), fe0(0.0f), fe4(0.0f), fe8(0.0f), fec(0.0f),
      v104(g_vec3_01678e1c), f124(0.0f), i128(-1), i12c(0), i130(-1), b134(0),
      v138(g_vec3_01678e1c), v144(g_vec3_01678e1c), f150(0.0f), f154(0.0f), f158(0.0f),
      v15c(g_vec3_01678e1c), f168(0.0f), f16c(0.0f),
      b184(0), b185(0xff), b186(0), b187(0xff),
      f1c4(1.0f), f1c8(0.0f), f1cc(0.0f), f1d0(0.0f), f1d4(0.0f), f1d8(-1.0e9f), f1dc(0.0f),
      f1e0(-10000.0f, 10000.0f),
      i1e8(-1), i1ec(-1), i1f0(-1), i1f4(-1), i1f8(-1), i1fc(-1),
      v268(g_vec3_01678e1c), f274(0.0f), f278(0.0f), f27c(0.0f), v280(g_vec3_01678e1c),
      f2a0(1.0f, 0.0f), f2bc(0.0f)
{
    v68.push_back(30.0f);
    vf0.push_back(Vec3f(g_vec3_01678dd0.x, g_vec3_01678dd0.y, g_vec3_01678dd0.z));
    v110.push_back(1.0f);
    v84.push_back(1.0f);
    v9c.push_back(0.0f);
    vb0.push_back(0.0f);
    vc4.push_back(0.0f);
}

struct R_s00a9a630 {
    static int __cdecl FUN_00a99190(...);
    static void __cdecl FUN_00f47380(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00a9a630 {
    __forceinline void f_s00a9a630() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this));
        if (t1059 != (int)0) {
            if ((int)*(int*)((char*)(t1059) - 4) != (int)0) {
                R_s00a9a630::FUN_00f47380((unsigned int)(t1059));
            }
        }
    }
};
// @ 0x00a9a630
void cElemVec::Insert(cElem* pos, const cElem* v)
{
    int t1038, t1046;
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 4);
    if (t1003 != *(int*)((char*)t1002 + 8)) {
        int pa8 = (int)v;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1003) {
                pa8 = (int)(pa8 + 28);
            }
        }
        if (t1003 != 0) {
            char* il2c_s1 = (char*)t1003 - 28;
            *(float*)t1003 = (float)(*(float*)il2c_s1);
            *(float*)((char*)t1003 + 4) = (float)(*(float*)(il2c_s1 + 4));
            *(float*)((char*)t1003 + 8) = (float)(*(float*)(il2c_s1 + 8));
            *(float*)((char*)t1003 + 12) = (float)(*(float*)(il2c_s1 + 12));
            *(float*)((char*)t1003 + 16) = (float)(*(float*)(il2c_s1 + 16));
            *(float*)((char*)t1003 + 20) = (float)(*(float*)(il2c_s1 + 20));
            *(float*)((char*)t1003 + 24) = (float)(*(float*)(il2c_s1 + 24));
        }
        int t1010 = *(int*)((char*)t1002 + 4);
        int t1011 = t1010 + (-28);
        if (t1011 != (int)pos) {
            do {
                t1011 = t1011 - 28;
                t1010 = t1010 - 28;
                memcpy((void*)t1010, (const void*)(t1011), 28);
            } while (t1011 != (int)pos);
        }
        memcpy((void*)pos, (const void*)(pa8), 28);
        *(int*)((char*)t1002 + 4) += 28;
        return;
    }
    int t1037 = (t1003 - *(int*)t1002) / 28;
    if (t1037 != 0) {
        t1038 = t1037 + t1037;
    } else {
        t1038 = 1;
    }
    if (t1038 != 0) {
        int t1040 = (t1038 * 8) - t1038;
        int t1041 = t1040 + t1040;
        int t1042 = t1041 + t1041;
        t1046 = (int)FUN_00f473a0(t1042, g_013f2150, 0, 0, g_013ebb38, 209);
    } else {
        t1046 = 0;
    }
    int t1048 = *(int*)t1002;
    int t1049 = (int)R_s00a9a630::FUN_00a99190(t1048, pos, t1046);
    if (t1049 != 0) {
        *(float*)t1049 = (float)(*(float*)(char*)v);
        *(float*)((char*)t1049 + 4) = (float)(*(float*)((char*)v + 4));
        *(float*)((char*)t1049 + 8) = (float)(*(float*)((char*)v + 8));
        *(float*)((char*)t1049 + 12) = (float)(*(float*)((char*)v + 12));
        *(float*)((char*)t1049 + 16) = (float)(*(float*)((char*)v + 16));
        *(float*)((char*)t1049 + 20) = (float)(*(float*)((char*)v + 20));
        *(float*)((char*)t1049 + 24) = (float)(*(float*)((char*)v + 24));
    }
    int t1053 = *(int*)((char*)t1002 + 4);
    int t1058 = (int)R_s00a9a630::FUN_00a99190(pos, t1053, (unsigned int)(t1049 + 28));
    ((il2c_m1_00a9a630*)t1002)->f_s00a9a630();
    *(int*)t1002 = t1046;
    *(int*)((char*)t1002 + 4) = t1058;
    *(int*)((char*)t1002 + 8) = (int)(((int)(t1046 + (((t1038 * 8) - t1038) * 4))));
}

struct bitset40 {
    uint32_t mWord[2];
    bitset40() { mWord[0] = 0; mWord[1] = 0; }
    bitset40(uint32_t value) { mWord[0] = value; mWord[1] = 0; }
    bitset40& operator<<=(uint32_t n)
    {
        if (n >= 32) {
            mWord[1] = mWord[0];
            mWord[0] = 0;
            n -= 32;
        }
        mWord[1] = (mWord[1] << n) | (mWord[0] >> (32 - n));
        mWord[0] <<= n;
        mWord[1] &= 0xff;
        return *this;
    }
    bitset40& operator|=(const bitset40& x)
    {
        mWord[0] |= x.mWord[0];
        mWord[1] |= x.mWord[1];
        return *this;
    }
};
struct cParticleVector { void* mpBegin; void* mpEnd; void* mpCapacity; int mAllocator[2]; };

// cParticlesDescription as this reader sees it.
struct cParticlesDescription_s00a9a930 {
    void* mpVtbl;                       // +0x000
    int mRefCount;                      // +0x004
    bitset40 mFlags;                    // +0x008
    float mLife[2];                     // +0x010
    float mPreroll;                     // +0x018
    float mEmitDelay[2];                // +0x01c
    float mTrigger[2];                  // +0x024
    cVectorRange mDirection;            // +0x02c
    float mSpeed[2];                    // +0x044
    cVectorRange mShape;                // +0x04c
    float mRingThickness;               // +0x064
    cParticleVector mRateCurve;         // +0x068
    float mLoopTime;                    // +0x07c
    int mLoopMode;                      // +0x080
    cParticleVector mSizeCurve;         // +0x084
    float mSizeVary;                    // +0x098
    cParticleVector mRotXCurve;         // +0x09c
    cParticleVector mRotYCurve;         // +0x0b0
    cParticleVector mRotZCurve;         // +0x0c4
    float mRotXVary;                    // +0x0d8
    float mRotYVary;                    // +0x0dc
    float mRotZVary;                    // +0x0e0
    float mRotXOffset;                  // +0x0e4
    float mRotYOffset;                  // +0x0e8
    float mRotZOffset;                  // +0x0ec
    cParticleVector mColorCurve;        // +0x0f0
    Vector3 mColorVary;                 // +0x104
    cParticleVector mAlphaCurve;        // +0x110
    float mAlphaVary;                   // +0x124
    int mModelID;                       // +0x128
    int mModelGroupID;                  // +0x12c, since version 2
    int mMaterialID;                    // +0x130
    uint8_t mAlignMode;                 // +0x134
    uint8_t mPad135[3];
    Vector3 mDirectionalForce;          // +0x138
    Vector3 mAcceleration;              // +0x144
    float mWindStrength;                // +0x150
    float mGravityStrength;             // +0x154
    float mRadialForce;                 // +0x158
    Vector3 mRadialForceLocation;       // +0x15c
    float mDrag;                        // +0x168
    float mScrewRate;                   // +0x16c
    cParticleVector mWiggles;           // +0x170
    uint8_t mBloomAlphaRate;            // +0x184
    uint8_t mBloomAlpha;                // +0x185
    uint8_t mBloomSizeRate;             // +0x186
    uint8_t mBloomSize;                 // +0x187
    cParticleVector mLoopBoxColorCurve; // +0x188
    cParticleVector mLoopBoxAlphaCurve; // +0x19c
    cParticleVector mSurfaces;          // +0x1b0
    float mMapBounce;                   // +0x1c4
    float mMapRepulseHeight;            // +0x1c8
    float mMapRepulseStrength;          // +0x1cc
    float mMapRepulseScoutDistance;     // +0x1d0
    float mMapRepulseVertical;          // +0x1d4
    float mMapRepulseKillHeight;        // +0x1d8
    float mProbabilityDeath;            // +0x1dc
    float mAltitudeRange[2];            // +0x1e0
    unsigned long long mForceMapID;     // +0x1e8
    unsigned long long mEmitRateMapID;  // +0x1f0
    unsigned long long mEmitColorMapID; // +0x1f8
    EA::Swarm::cRandomWalk mRandomWalks[2]; // +0x200
    Vector3 mAttractorOrigin;           // +0x268
    float mAlignLag;                    // +0x274
    float mAlignSpin;                   // +0x278
    float mSpinDamping;                 // +0x27c
    Vector3 mAttractorOffset;           // +0x280
    EA::Swarm::cAttractor mAttractor;   // +0x28c
    cParticleVector mPath;              // +0x2a8
    float mPathSpeed;                   // +0x2bc
};

__forceinline bool ReadInt32To(EA::IO::IStream* is, void* dst, int count, int flag)
{ return EA::IO::ReadInt32(is, static_cast<int*>(dst), count, flag); }
__forceinline bool ReadInt64To(EA::IO::IStream* is, void* dst, int count, int flag)
{ return EA::IO::ReadUint64(is, static_cast<unsigned __int64*>(dst), count, flag); }
__forceinline void ReadFlags(EA::IO::IStream* stream, bitset40& flags)
{
    uint32_t word;
    ReadInt32To(stream, &word, 1, 0);
    flags = bitset40(word);
    flags <<= 32;
    ReadInt32To(stream, &word, 1, 0);
    flags |= bitset40(word);
}
__forceinline void ReadRange(EA::IO::IStream* stream, cVectorRange& range)
{
    stream->Read(&range.mMin, sizeof(Vector3));
    stream->Read(&range.mMax, sizeof(Vector3));
}

// @ 0x00a9a930
void __cdecl FUN_00a9a930(EA::IO::IStream* stream, int version, cParticlesDescription_s00a9a930* desc)
{
    ReadFlags(stream, desc->mFlags);
    stream->Read(&desc->mLife, sizeof(desc->mLife));
    ReadInt32To(stream, &desc->mPreroll, 1, 0);
    stream->Read(&desc->mEmitDelay, sizeof(desc->mEmitDelay));
    stream->Read(&desc->mTrigger, sizeof(desc->mTrigger));
    ReadRange(stream, desc->mDirection);
    stream->Read(&desc->mSpeed, sizeof(desc->mSpeed));
    ReadRange(stream, desc->mShape);
    ReadInt32To(stream, &desc->mRingThickness, 1, 0);
    ReadIntVector(stream, &desc->mRateCurve);
    ReadInt32To(stream, &desc->mLoopTime, 1, 0);
    ReadInt32To(stream, &desc->mLoopMode, 1, 0);
    ReadIntVector(stream, &desc->mSizeCurve);
    ReadInt32To(stream, &desc->mSizeVary, 1, 0);
    ReadIntVector(stream, &desc->mRotXCurve);
    ReadIntVector(stream, &desc->mRotYCurve);
    ReadIntVector(stream, &desc->mRotZCurve);
    ReadInt32To(stream, &desc->mRotXVary, 1, 0);
    ReadInt32To(stream, &desc->mRotYVary, 1, 0);
    ReadInt32To(stream, &desc->mRotZVary, 1, 0);
    ReadInt32To(stream, &desc->mRotXOffset, 1, 0);
    ReadInt32To(stream, &desc->mRotYOffset, 1, 0);
    ReadInt32To(stream, &desc->mRotZOffset, 1, 0);
    ReadVec3Vec(stream, &desc->mColorCurve);
    stream->Read(&desc->mColorVary, sizeof(desc->mColorVary));
    ReadIntVector(stream, &desc->mAlphaCurve);
    ReadInt32To(stream, &desc->mAlphaVary, 1, 0);
    ReadInt32To(stream, &desc->mModelID, 1, 0);
    if (version > 1)
        ReadInt32To(stream, &desc->mModelGroupID, 1, 0);
    ReadInt32To(stream, &desc->mMaterialID, 1, 0);
    EA::IO::ReadBytes(stream, &desc->mAlignMode, 1);
    stream->Read(&desc->mDirectionalForce, sizeof(desc->mDirectionalForce));
    stream->Read(&desc->mAcceleration, sizeof(desc->mAcceleration));
    ReadInt32To(stream, &desc->mWindStrength, 1, 0);
    ReadInt32To(stream, &desc->mGravityStrength, 1, 0);
    ReadInt32To(stream, &desc->mRadialForce, 1, 0);
    stream->Read(&desc->mRadialForceLocation, sizeof(desc->mRadialForceLocation));
    ReadInt32To(stream, &desc->mDrag, 1, 0);
    ReadInt32To(stream, &desc->mScrewRate, 1, 0);
    FUN_00a9a870(stream, &desc->mWiggles);
    EA::IO::ReadBytes(stream, &desc->mBloomAlphaRate, 1);
    EA::IO::ReadBytes(stream, &desc->mBloomAlpha, 1);
    EA::IO::ReadBytes(stream, &desc->mBloomSizeRate, 1);
    EA::IO::ReadBytes(stream, &desc->mBloomSize, 1);
    ReadVec3Vec(stream, &desc->mLoopBoxColorCurve);
    ReadIntVector(stream, &desc->mLoopBoxAlphaCurve);
    FUN_00a87f50(stream, &desc->mSurfaces);
    ReadInt32To(stream, &desc->mMapBounce, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseHeight, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseStrength, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseScoutDistance, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseVertical, 1, 0);
    ReadInt32To(stream, &desc->mMapRepulseKillHeight, 1, 0);
    ReadInt32To(stream, &desc->mProbabilityDeath, 1, 0);
    stream->Read(&desc->mAltitudeRange, sizeof(desc->mAltitudeRange));
    ReadInt64To(stream, &desc->mForceMapID, 1, 0);
    ReadInt64To(stream, &desc->mEmitRateMapID, 1, 0);
    ReadInt64To(stream, &desc->mEmitColorMapID, 1, 0);
    for (int i = 0; i < 2; ++i)
        ReadRecordA(stream, &desc->mRandomWalks[i]);
    stream->Read(&desc->mAttractorOrigin, sizeof(desc->mAttractorOrigin));
    ReadInt32To(stream, &desc->mAlignLag, 1, 0);
    ReadInt32To(stream, &desc->mAlignSpin, 1, 0);
    ReadInt32To(stream, &desc->mSpinDamping, 1, 0);
    stream->Read(&desc->mAttractorOffset, sizeof(desc->mAttractorOffset));
    ReadRecordB(stream, &desc->mAttractor);
    FUN_00a9a8d0(stream, &desc->mPath);
    ReadInt32To(stream, &desc->mPathSpeed, 1, 0);
}

// @ 0x00a9ae00
void cTimedState::Advance(float dt)
{
    char*  s = (char*)this;
    float* p;
    int    i = 0;
    p = (float*)(s + 0xd8);

    do {
        *p = *p - dt;
        while (*p < 0.0f)
            ((EA::Swarm::cRWState*)p)->Update(*(EA::Swarm::cRandomWalk*)((char*)(*(int*)(s + 0xc) + 0x200 + i)));
        i += 0x34;
        p += 6;
    } while (i < 0x68);
}

// @ 0x00a9ae50
void __cdecl FUN_00a9ae50(const float* m, float* v)
{
    // Declared z, y, x: cl numbers locals by first reference, and that order puts z in xmm0 and x in xmm6.
    const float z = v[2];
    const float y = v[1];
    const float x = v[0];
    const float rx = ((m[4] * y + m[8] * z) + m[0] * x) + m[12];
    const float ry = ((m[1] * x + m[5] * y) + m[9] * z) + m[13];
    const float rz = ((m[2] * x + m[6] * y) + m[10] * z) + m[14];
    const float rw = ((m[3] * x + m[7] * y) + m[11] * z) + m[15];
    const float invW = 1.0f / rw;
    // Keeps the four sums where they are written: with nothing between them and the products, cl folds each
    // single-use sum into its product and issues the chains in another order.
    __assume(rw != 0.0f);
    v[0] = rx * invW;
    v[1] = ry * invW;
    v[2] = rz * invW;
}

// @ 0x00a9af40
extern "C" double __cdecl FUN_00a9af40(const float* p) throw(...)
{
    float b = (float)fabs((double)p[1]) + 1.0e-10f;
    float a = (float)fabs((double)p[0]);
    float r = (b - a) / (a + b);
    float angle = (0.9817f - (r * r) * 0.1963f) * r;

    if (p[0] >= 0.0f)
        angle = gQuarterPi + angle;
    else
        angle = gQuarterPi * 3.0f - angle;
    return (1.0 / DAT_01678ffc) * (p[1] >= 0.0f ? angle : -angle);
}

// One wiggle element: `w` weighs the time, `m` is a direction and `v` an amplitude (cElem above).
struct WiggleAmp { float x, y, z; };   // an element's amplitude times its wave value
// @ 0x00a9aff0
// Moves `b` (a point travelling from `a` to `b`) by the wiggle field in `list` at time `t`: every element adds
// amplitude * wave(phase), phase = dot(direction, b - a) + w * t, looked up in a 16-row table.
void __cdecl FUN_00a9aff0(float t, const cElemVec* list, const float* a, float* b)
{
    float dx = b[0];
    float dy = b[1];
    float dz = b[2];
    dx -= a[0];
    dy -= a[1];
    dz -= a[2];

    const cElem* begin = list->m_begin;
    const cElem* end = list->m_end;

    for (const cElem* e = begin; e != end; e++) {
        const float* m = e->m;
        float f = m[0] * dx + m[2] * dz + m[1] * dy + e->w * t;

        // Adding 1.5 * 2^23 (a float's ulp is 1 there) rounds frequency * f to an integer n that sits in the low
        // mantissa bits of `g`: their low 4 bits pick the table row, and bits - 0x4b400000 is n itself.
        float g = gWiggleFrequency * f + 12582912.0f;
        int   bits = *(int*)&g;
        int   k = (bits & 0xf) * 2;

        float frac = f - (float)(bits + (int)0xb4c00000) * gWiggleWrapScale;
        float s0 = gSinCosTable[k];
        float s1 = gSinCosTable[k + 1];
        float s = (s1 - s0 * frac * 0.5f) * frac + s0;

        WiggleAmp p;
        p.x = e->v[0] * s;
        p.y = e->v[1] * s;
        float rz = e->v[2] * s + b[2];
        float rx = b[0];
        rx += p.x;
        float ry = b[1];
        ry += p.y;
        b[0] = rx;
        b[1] = ry;
        b[2] = rz;
    }
}

// @ 0x00a9b120
void __cdecl FUN_00a9b120(const void* a1, const float* a2, const float* a3, float a4, void* a5)
{
    float vx = a2[0];
    float vy = a2[1];
    float num = a3[1] * vx - a3[0] * vy;
    float vz = a2[2];
    double s = (double)vx * vx;
    s = s + (double)vz * vz;
    s = s + (double)vy * vy;
    float len = (float)sqrt(s);
    if (len > 0.0f)
        num = num / len;

    char* o = (char*)a5;
    float f = *(float*)(o + 0x44);
    float g = a4;
    f = f - (*(float*)((char*)a1 + 0x27c) * f) * g;
    *(float*)(o + 0x44) = f;
    f = f - (*(float*)((char*)a1 + 0x278) * num) * g;
    *(float*)(o + 0x44) = f;
}

// @ 0x00a9b1d0
void cField::Destroy()
{
    if (m_20 != 0) {
        void* v = *(void**)this;
        (*(void (__thiscall**)(void*, int))((char*)v + 0x0c))(this, 1);
    }
    if (m_194 != 0) {
        void* v = *(void**)m_194;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_194);
        if (m_194 != 0) {
            void* o = m_194;
            m_194 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_198 != 0) {
        void* v = *(void**)m_198;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_198);
        if (m_198 != 0) {
            void* o = m_198;
            m_198 = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    if (m_19c != 0) {
        void* v = *(void**)m_19c;
        (*(void (__thiscall**)(void*))((char*)v + 0x0c))(m_19c);
        if (m_19c != 0) {
            void* o = m_19c;
            m_19c = 0;
            void* ov = *(void**)o;
            (*(void (__thiscall**)(void*))((char*)ov + 0x04))(o);
        }
    }
    mpDesc = 0;
    m_14 = 0;
}

// The bits of the field effect's description that Reset reads.
struct FieldFlags {
    uint32_t mWord;
    bool test(unsigned bit) const { return ((mWord >> bit) & 1) != 0; }
};
struct FieldDescription {
    char       m_pad000[8];
    FieldFlags mFlags;                  // +0x008
    char       m_pad00c[0x1c - 0x0c];
    FloatRange mDelay;                  // +0x01c
    FloatRange mRetrigger;              // +0x024
    Vector3    mDirection[2];           // +0x02c  min, max
    char       m_pad044[0x80 - 0x44];
    uint32_t   mSurfaceCount;           // +0x080
    char       m_pad084[0x128 - 0x84];
    int        mComponent;              // +0x128
    char       m_pad12c[0x138 - 0x12c];
    int        mOrigin[3];              // +0x138
    char       m_pad144[0x200 - 0x144];
    EA::Swarm::cRandomWalk mWalks[2];   // +0x200
};

// @ 0x00a9b270
void cField::Reset(int arg)
{
    if (arg != 0 && mpDesc->mSurfaceCount > 0 && !mpDesc->mFlags.test(2) && !mpDesc->mFlags.test(31))
        return;
    if (mpDesc->mComponent < 0)
        return;

    m_b0 = 0.0;
    m_21 = 0;
    m_a0 = 0.0;
    m_20 = 1;
    m_b8 = 0;
    m_c8 = 0.0f;
    m_cc = mpDesc->mOrigin[0];
    m_d0 = mpDesc->mOrigin[1];
    m_d4 = mpDesc->mOrigin[2];

    if (mpDesc->mFlags.test(19)) {
        rw::math::fpu::Vector3Template<float, 0> direction;
        bool absolute = mpDesc->mFlags.test(21);
        cConfigManagerUnnamedBE0((float *)&direction, mpDesc->mDirection);
        for (int i = 0; i < 2; ++i)
            mWalkStates[i].Init(mpDesc->mWalks[i], direction, absolute);
    }

    if (mpDesc->mDelay.mMin >= 0.0f)
        m_12c = (float)RandomInRange(mpDesc->mDelay);
    else if (mpDesc->mRetrigger.mMin >= 0.0f)
        m_12c = (float)FUN_007cdb90(&mpDesc->mRetrigger);
    else
        m_12c = 0.0f;

    m_124 = arg;
    m_128 = 0;
    m_a8 = arg != 0;
}

// @ 0x00a9b410
void cField::SetObject(cField* n)
{
    cField* old = m_248;
    if (n != old) {
        if (n != 0) {
            void* vt = *(void**)n;
            (*(void (__thiscall**)(void*))((char*)vt + 0x34))(n);
        }
        m_248 = n;
        if (old != 0) {
            void* vt = *(void**)old;
            (*(void (__thiscall**)(void*))((char*)vt + 0x38))(old);
        }
    }
    m_248->m_24c = 1;
}

// ---- particle and effect helpers (moved from match/slices/s00a9b480) ------
void BuildBasisMode2(const cSPVector3* inV, Matrix3* outV);   // 0x00a81a20

struct Vec3_s00a9b480 {
    float x, y, z;
    Vec3_s00a9b480() {}
    Vec3_s00a9b480(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3_s00a9b480& operator-=(const cSPVector3& b) { x -= b.x; y -= b.y; z -= b.z; return *this; }
    Vec3_s00a9b480& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
__forceinline Vec3_s00a9b480 operator*(const cSPVector3& v, float s) { return Vec3_s00a9b480(v.x * s, v.y * s, v.z * s); }
__forceinline Vec3_s00a9b480 operator-(const Vec3_s00a9b480& a, const Vec3_s00a9b480& b) { return Vec3_s00a9b480(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3_s00a9b480 Rotate_s00a9b480(const cSPMatrix3& r, const Vec3_s00a9b480& v)
{
    return Vec3_s00a9b480(r.xAxis.z * v.z + r.xAxis.y * v.y + r.xAxis.x * v.x,
                          r.yAxis.z * v.z + r.yAxis.y * v.y + r.yAxis.x * v.x,
                          r.zAxis.z * v.z + r.zAxis.y * v.y + r.zAxis.x * v.x);
}
static __forceinline void InverseTransformPoint_s00a9b480(const cSPTransform& t, Vec3_s00a9b480& v)
{
    v -= t.mTranslation;
    if (t.mScale != 1.0f)
        v *= 1.0f / t.mScale;
    if (t.mFlags & 2)
        v = Rotate_s00a9b480(t.mRotation, v);
}
struct Rotation_s00a9b480 { float m[9]; };
static __forceinline void SetRotation_s00a9b480(cSPTransform& t, const Rotation_s00a9b480& r)
{
    t.mFlags |= 2;
    ++t.mModificationCount;
    *(Rotation_s00a9b480*)&t.mRotation = r;
}
struct cMetaParticlesDescription_s00a9b480 {
    char  pad00[0x10];
    float mLife[2];                     // +0x10  minimum, maximum
    char  pad18[0x44 - 0x18];
    float mSpeed[2];                    // +0x44  minimum, maximum
};
struct cMetaParticlesEffect_s00a9b480 {
    char                                 pad00[0xc];
    cMetaParticlesDescription_s00a9b480* mpDescription;   // +0x0c
    char                                 pad10[0x30 - 0x10];
    cSPTransform                         mLocal;          // +0x30
    cSPTransform                         mTransform;      // +0x68
    char                                 pada0[0xcc - 0xa0];
    cSPVector3                           mAcceleration;   // +0xcc
    char                                 padd8[0x13c - 0xd8];
    float                                mSpeedScale;     // +0x13c
};

// Aims a particle effect at a world position: moves the target into the effect's space, corrects for the drop over
// the mean particle life, points the local rotation at it and sets the speed scale that gets the particles there.
// @ 0x00a9b480
void SwarmEmitter::UpdateBasis(float* data)
{
    cMetaParticlesEffect_s00a9b480* const self = (cMetaParticlesEffect_s00a9b480*)this;
    Vec3_s00a9b480 target(data[0], data[1], data[2]);
    InverseTransformPoint_s00a9b480(self->mTransform, target);
    target -= self->mLocal.mTranslation;
    if (self->mLocal.mFlags & 2)
        target = Rotate_s00a9b480(self->mLocal.mRotation, target);

    const float life = (self->mpDescription->mLife[1] + self->mpDescription->mLife[0]) * 0.5f;
    Vec3_s00a9b480 direction = target - self->mAcceleration * (life * life * 0.5f);
    const float distance = direction.Length();
    if (distance > 0.0f)
        direction *= 1.0f / distance;

    Rotation_s00a9b480 rotation;
    BuildBasisMode2((const cSPVector3*)&direction, (Matrix3*)&rotation);
    SetRotation_s00a9b480(self->mLocal, rotation);
    self->mSpeedScale = 1.0f / life / ((self->mpDescription->mSpeed[1] + self->mpDescription->mSpeed[0]) * 0.5f) * distance;
}

struct EmitBox {
    MoveVec3_s00a9b780 mMin;
    MoveVec3_s00a9b780 mMax;
    MoveVec3_s00a9b780 Center() const { return (mMax + mMin) * 0.5f; }
};
struct cMetaParticlesDescription_s00a9b780 {
    char        pad000[8];
    EffectFlags mFlags;                 // +0x008
    char        pad010[0x2c - 0x10];
    EmitBox     mDirection;             // +0x02c
    float       mSpeed;                 // +0x044
    char        pad048[0x4c - 0x48];
    EmitBox     mVolume;                // +0x04c
    char        pad064[0x168 - 0x64];
    float       mDrag;                  // +0x168
    char        pad16c[0x278 - 0x16c];
    float       mAlignSpin;             // +0x278
    char        pad27c[0x2a8 - 0x27c];
    PathView    mPath;                  // +0x2a8
};
struct cMetaParticlesEffect_s00a9b780 {
    char                                 pad00[0xc];
    cMetaParticlesDescription_s00a9b780* mpDescription;   // +0x0c
    char                                 pad10[0x30 - 0x10];
    Xform_s00a9_ce00                     mTransform;      // +0x30
    char                                 pad68[0xcc - 0x68];
    MoveVec3_s00a9b780                   mAcceleration;   // +0xcc
    char                                 padd8[0x218 - 0xd8];
    PathView                             mPath;           // +0x218
};

// Moves one particle with a single time step: acceleration, drag, position by the mean velocity, sprite spin.
// @ 0x00a9b780
bool cMetaParticlesEffect_s00a9_dc00::UpdateParticleCheap(cMetaParticle* p, float dt)
{
    cMetaParticlesEffect_s00a9b780* const self = (cMetaParticlesEffect_s00a9b780*)this;
    p->mAge += dt;
    if (p->IsExpired())
        return false;
    MoveVec3_s00a9b780& velocity = p->mVelocity;
    const MoveVec3_s00a9b780 oldVelocity(velocity);
    velocity += self->mAcceleration * dt;
    velocity *= 1.0f - self->mpDescription->mDrag * dt;
    p->mPosition += (oldVelocity + velocity) * (dt * 0.5f);
    if (self->mpDescription->mAlignSpin != 0.0f)
        FUN_00a9b120(self->mpDescription, &oldVelocity.x, &velocity.x, dt, p);
    return true;
}

struct ElemVec_s00a7f2e0;
char __cdecl FUN_00a7f8d0(int param_1, int param_2, ElemVec_s00a7f2e0* pvec, int param_4,
                          int param_5, float param_6, char* param_7, char* param_8,
                          float* param_9, int param_10, bool param_11, int param_12,
                          int param_13, int param_14);                               // 0x00a7f8d0

struct cParticle_s00a9b8d0 {
    char  pad000[8];
    float mAge;                  // +0x08
    float mLife;                 // +0x0c
    char  pad010[0x28 - 0x10];
    float mScale;                // +0x28
    char  pad02c[0x90 - 0x2c];
    int   mnIndex;               // +0x90
};
struct FloatValue_s00a9b8d0 {
    float v;
    FloatValue_s00a9b8d0() {}
    FloatValue_s00a9b8d0(float a) { v = a; }
};
struct FloatCurve_s00a9b8d0 {
    const float* mBegin;
    const float* mEnd;
    bool empty() const { return mBegin == mEnd; }
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
};
struct cSwarmInfo_s00a9b8d0 {
    char                 pad000[0xc];
    unsigned             mFlags;           // +0x0c
    char                 pad010[0x84 - 0x10];
    FloatCurve_s00a9b8d0 mCurve;           // +0x84
    bool Has(int bit) const { return (mFlags >> bit) & 1; }
};
static __forceinline float Between_s00a9b8d0(const float& a, const float& b, float t) { return (b - a) * t + a; }
static __forceinline float SampleCurve_s00a9b8d0(const FloatCurve_s00a9b8d0& curve, FloatValue_s00a9b8d0 t)
{
    const unsigned int last = curve.size() - 1;
    if (last == 0)
        return *curve.mBegin;
    const float place = (float)last * t.v;
    const int index = SseTruncToInt(place);
    const float fraction = place - (float)index;
    if (fraction > 0.0f)
        return Between_s00a9b8d0(curve.mBegin[index], curve.mBegin[index + 1], fraction);
    return curve.mBegin[index];
}
static __forceinline int LoadValue_s00a9b8d0(const int& member) { return member ? member : 0; }
struct ParticleEmitter_s00a9b8d0 {
    void*  mpVtbl;
    char   pad04[0x0c - 0x04];
    cSwarmInfo_s00a9b8d0* mpInfo;      // +0x0c
    int    mField10;                   // +0x10
    int    mField14;                   // +0x14
    char   pad18[0x1c - 0x18];
    int    mField1c;                   // +0x1c
    char   pad20[0x22 - 0x20];
    uint8_t mbEnabled;                 // +0x22
    char   pad23[0x68 - 0x23];
    char   mField68[0x10];             // +0x68
    float  mStrength;                  // +0x78
    char   pad7c[0x1bc - 0x7c];
    char   mField1bc[0x18];            // +0x1bc
    int    mField1d4;                  // +0x1d4
    char   pad1d8[0x1e8 - 0x1d8];
    char*  mpElements;                 // +0x1e8
    char   pad1ec[0x1fc - 0x1ec];
    int    mnElementStride;            // +0x1fc
    char   pad200[0x250 - 0x200];
    char   mField250[4];               // +0x250
};

// @ 0x00a9b8d0
bool ParticleEmitter::FUN_00a9b8d0(cParticle_s00a9_ce00* particle, rw::math::fpu::Vector3Template<float, 0>* pos)
{
    typedef bool (__cdecl* CollideFn)(int, int, ElemVec_s00a7f2e0*, int, int, float, char*, char*,
                                      float*, int, bool, int, int, int);
    const ParticleEmitter_s00a9b8d0* const self = (const ParticleEmitter_s00a9b8d0*)this;
    const cSwarmInfo_s00a9b8d0* info = self->mpInfo;
    cParticle_s00a9b8d0* q = (cParticle_s00a9b8d0*)particle;
    float v = q->mScale;
    if (!info->mCurve.empty())
        v = v * SampleCurve_s00a9b8d0(info->mCurve, FloatValue_s00a9b8d0(q->mAge / q->mLife));
    const float strength = self->mStrength * v;
    char* const pAttach = self->mpInfo->Has(2) ? (char*)q + 0x80 : 0;
    char* const pElement = self->mnElementStride ? self->mpElements + q->mnIndex * self->mnElementStride : 0;
    return ((CollideFn)&FUN_00a7f8d0)(
        self->mField10, self->mField14, (ElemVec_s00a7f2e0*)self->mField1bc, LoadValue_s00a9b8d0(self->mField1d4),
        (int)pElement, strength, (char*)pos, (char*)q + 0x10, (float*)((char*)q + 0x1c), (int)pAttach,
        self->mbEnabled == 0, (int)self->mField250, (int)self->mField68, LoadValue_s00a9b8d0(self->mField1c));
}

struct cSwarmListener_s00a9bb80 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void OnTransformChanged(const cSPTransform* pTransform);  // +0x14
};
struct ListenerVector_s00a9bb80 {
    cSwarmListener_s00a9bb80** mpBegin;
    cSwarmListener_s00a9bb80** mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Point_s00a9bb80 {
    float x, y, z;
    Point_s00a9bb80() {}
    Point_s00a9bb80(float a, float b, float c) : x(a), y(b), z(c) {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
};
static __forceinline Point_s00a9bb80 RotateT_s00a9bb80(const cSPMatrix3& r, const Point_s00a9bb80& v)
{
    return Point_s00a9bb80((r.yAxis.x * v.y + r.zAxis.x * v.z) + r.xAxis.x * v.x,
                           (r.xAxis.y * v.x + r.yAxis.y * v.y) + r.zAxis.y * v.z,
                           (r.xAxis.z * v.x + r.yAxis.z * v.y) + r.zAxis.z * v.z);
}
static __forceinline bool IsIdentity_s00a9bb80(const cSPTransform& t) { return t.mScale == 1.0f && !(t.mFlags & 6); }
static __forceinline void ToWorld_s00a9bb80(const cSPTransform& t, Point_s00a9bb80& v)
{
    if (t.mFlags & 2)
        v = RotateT_s00a9bb80(t.mRotation, v);
    v.Set(t.mScale * v.x, t.mScale * v.y, t.mScale * v.z);
    v.Set(t.mTranslation.x + v.x, t.mTranslation.y + v.y, t.mTranslation.z + v.z);
}
struct cSwarmEffectBase_s00a9bb80 {
    char                     pad00[0x30];
    cSPTransform             mLocal;             // +0x30
    cSPTransform             mTransform;         // +0x68
    char                     pada0[0x130 - 0xa0];
    Point_s00a9bb80          mPosition;          // +0x130
    char                     pad13c[0x1d0 - 0x13c];
    bool                     mbPlaced;           // +0x1d0
    char                     pad1d1[0x250 - 0x1d1];
    ListenerVector_s00a9bb80 mListeners;         // +0x250
    void SetTransforms(const cSPTransform& local, const cSPTransform& transform);
};

// Moves a swarm effect: stores its local and world transforms, places it in the world and tells the listeners.
// @ 0x00a9bb80
void cSwarmEffectBase_s00a9bb80::SetTransforms(const cSPTransform& local, const cSPTransform& transform)
{
    const bool bWasIdentity = IsIdentity_s00a9bb80(mTransform);
    mLocal = local;
    mTransform = transform;
    mbPlaced = false;
    mPosition = *(const Point_s00a9bb80*)&mLocal.mTranslation;
    ToWorld_s00a9bb80(mTransform, mPosition);
    if (!bWasIdentity || !IsIdentity_s00a9bb80(mTransform)) {
        for (unsigned i = 0; i < mListeners.size(); ++i) {
            cSwarmListener_s00a9bb80* pListener = mListeners.mpBegin[i];
            pListener->OnTransformChanged(&mTransform);
        }
    }
}

// ---- UI-group / gathered-key helpers (moved from match/slices/s00a9b480, s00a9be10) ------
struct Key_s00a9_ba20 { int lo, hi, kind, pad; };
struct KeyPair_s00a9_ba20 { int lo, hi; };
struct KeySlot_s00a9_ba20 { char pad0[8]; KeyPair_s00a9_ba20 pair; char pad1[0x58 - 0x10]; };
class Gatherer_s00a9_ba20 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual int GatherKeys(int count, Key_s00a9_ba20* out, int cap);   // +0x2c
};
class KeySource_s00a9_ba20 {
public:
    char pad0[0x128];
    int mIndex;           // +0x128
    int mDisabled;        // +0x12c
    int mIndex2;          // +0x130
    char pad1[0x7c];
    KeySlot_s00a9_ba20* mSlots;     // +0x1b0
    KeySlot_s00a9_ba20* mSlotsEnd;  // +0x1b4
    char pad2[0x30];
    KeyPair_s00a9_ba20 mKeys[3];    // +0x1e8
};

// @ 0x00a9ba20
int FUN_00a9ba20(Gatherer_s00a9_ba20* gather, KeySource_s00a9_ba20* src, Key_s00a9_ba20* out, int cap)
{
    int n = 0;
    if (src->mIndex >= 0) {
        int k = 0;
        if (src->mDisabled == 0)
            k = gather->GatherKeys(src->mIndex, out, cap);
        n = k;
        if (out) {
            out += k;
            cap -= k;
        }
    }
    if (src->mIndex2 >= 0) {
        int k = gather->GatherKeys(src->mIndex2, out, cap);
        n += k;
        if (out) {
            out += k;
            cap -= k;
        }
    }
    int cnt = (int)(src->mSlotsEnd - src->mSlots);
    if (cnt > 0) {
        for (int i = 0; i < cnt; i++) {
            const KeyPair_s00a9_ba20 pair = src->mSlots[i].pair;
            if ((pair.hi & pair.lo) != -1) {
                n++;
                if (cap > 0) {
                    out->lo = pair.lo;
                    out->hi = pair.hi;
                    out->kind = 7;
                    out++;
                    cap--;
                }
            }
        }
    }
    for (int i = 0; i < 3; i++) {
        const KeyPair_s00a9_ba20 p = src->mKeys[i];
        if ((p.hi & p.lo) != -1) {
            n++;
            if (cap > 0) {
                out->lo = p.lo;
                out->hi = p.hi;
                out->kind = 5;
                out++;
                cap--;
            }
        }
    }
    return n;
}

struct IGroupRef_s00a9_b480 {
    virtual int AddRef();
    virtual int Release();
};
struct IGroupChild_s00a9_b480 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual bool SetParam(int type, const unsigned* value, int extra);  // slot 0x20
    virtual bool Handle(int message, IGroupRef_s00a9_b480* sender);     // slot 0x24
    virtual void SetEnabled(bool enabled);                              // slot 0x28
    virtual void v2c();
    virtual void SetHidden(bool hidden);                                // slot 0x30
};
struct GroupLink_s00a9_b480 {
    GroupLink_s00a9_b480* mpNext;  // +0x00
    GroupLink_s00a9_b480* mpPrev;  // +0x04
};
struct GroupNode_s00a9_b480 : GroupLink_s00a9_b480 {
    char pad08[0x7c - 8];
    IGroupChild_s00a9_b480* mpChild;  // +0x7c
};
struct Group_s00a9_b480 {
    char pad00[0x22];
    bool mbEnabled;                          // +0x022
    char pad23;
    GroupLink_s00a9_b480 mChildren;          // +0x024 (list head)
    char pad2c[0x22c - 0x2c];
    bool mbHasSender;                        // +0x22c
    char pad22d[3];
    IGroupRef_s00a9_b480* mpSender;          // +0x230
    unsigned mParam2;                        // +0x234
    unsigned __int64 mParam0;                // +0x238
    unsigned __int64 mParam1;                // +0x240
    char pad248[0x250 - 0x248];
    IGroupChild_s00a9_b480** mpItemsBegin;   // +0x250
    IGroupChild_s00a9_b480** mpItemsEnd;     // +0x254

    bool SetParam(int type, const unsigned* value, int extra);
    void SetEnabled(bool enabled);
};

// @ 0x00a9bd70
bool Group_s00a9_b480::SetParam(int type, const unsigned* value, int extra)
{
    bool handled = false;
    switch (type) {
    case 0:
        mParam0 = *value;
        handled = true;
        break;
    case 1:
        mParam1 = *value;
        handled = true;
        break;
    case 2:
        mParam2 = *value;
        return true;
    }
    for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
        IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
        if (child)
            handled = child->SetParam(type, value, extra) || handled;
    }
    return handled;
}

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1 { virtual void s0(); };
struct il2c_vc2 { virtual void s0(); virtual void s1(); };

// @ 0x00a9be10
extern "C" bool __fastcall FUN_00a9be10(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    bool t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1014;
    bool t1020;
    int t1022;
    int t1023;
    int t1026;
    int t1031;
    bool t1036;
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    if ((int)(a4) != (int)0) {
        t1005 = (int)(t1004_r + (int)36);
        t1006 = (int)(*(int*)((char*)(t1005)));
        t1007 = false;
        if (t1006 != t1005) {
            t1009 = (int)((int)(a8));
            do {
                t1010 = (int)(*(int*)((char*)(t1006) + 124));
                if (t1010 != (int)0) {
                    t1012 = (int)((int)(a4));
                    t1014 = (int)((il2c_vc0*)(t1010))->s9((int)(t1012), (int)(t1009));
                    if ((unsigned char)(t1014) != (unsigned char)0 || t1007 != (unsigned char)0) {
                        t1007 = true;
                    }
                }
                t1006 = (int)(*(int*)((char*)(t1006)));
            } while (t1006 != t1005);
        }
        t1020 = t1007;
        return t1020;
    }
    t1022 = (int)((int)(a8));
    *(unsigned char*)((char*)(t1004_r) + 556) = (unsigned char)((int)1);
    t1023 = (int)(*(int*)((char*)(t1004_r) + 560));
    if (t1022 != t1023) {
        if (t1022 != (int)0) {
            t1026 = (int)(t1022);
            ((il2c_vc1*)(t1026))->s0();
        }
        *(int*)((char*)(t1004_r) + 560) = (int)(t1022);
        if (t1023 != (int)0) {
            t1031 = (int)(t1023);
            ((il2c_vc2*)(t1031))->s1();
        }
    }
    t1036 = true;
    return (bool)(t1036);
}

// @ 0x00a9bea0
void Group_s00a9_b480::SetEnabled(bool enabled)
{
    mbEnabled = enabled;
    for (GroupLink_s00a9_b480* n = mChildren.mpNext; n != &mChildren; n = n->mpNext) {
        IGroupChild_s00a9_b480* child = ((GroupNode_s00a9_b480*)n)->mpChild;
        if (child)
            child->SetEnabled(enabled);
    }
    for (unsigned i = 0; i < (unsigned)(mpItemsEnd - mpItemsBegin); ++i)
        mpItemsBegin[i]->SetHidden(!enabled);
}

// name guessed: hands a test result through (the original has an inlined call here)
static __forceinline bool Outcome(bool flag) { return flag; }
static __forceinline cSPVector3 RotatePoint(const cSPVector3& v, const float* m)
{
    const float x = m[3] * v.y + m[6] * v.z + m[0] * v.x;
    const float y = m[1] * v.x + m[4] * v.y + m[7] * v.z;
    const float z = m[2] * v.x + m[5] * v.y + m[8] * v.z;
    return cSPVector3(x, y, z);
}
static __forceinline cSPVector3 ScaledPoint(const cSPVector3& v, const float& s)
{
    const float x = v[0] * s, y = v[1] * s, z = v[2] * s;
    return cSPVector3(x, y, z);
}
static __forceinline cSPVector3 ScaledStep(const cSPVector3& v, float s)
{
    float x = v.x;
    x *= s;
    float y = v.y;
    y *= s;
    float z = v.z;
    z *= s;
    return cSPVector3(x, y, z);
}
static __forceinline void ScalePoint(cSPVector3& v, const float& s) { v.x *= s; v.y *= s; v.z *= s; }
static __forceinline void ScaleForce(cSPVector3& v, const float& s) { v[0] *= s; v[1] *= s; v[2] *= s; }
static __forceinline void AddPoint(cSPVector3& v, const cSPVector3& o) { v.x += o.x; v.y += o.y; v.z += o.z; }
static __forceinline void SubtractPoint(cSPVector3& v, const cSPVector3& o) { v.x -= o.x; v.y -= o.y; v.z -= o.z; }
static __forceinline void AddForce(cSPVector3& v, const cSPVector3& o)
{
    const float x = v.x + o.x, y = v.y + o.y, z = v.z + o.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
static __forceinline float DotOf(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
static __forceinline float SpeedOf(const cSPVector3& v)
{
    return (float)sqrt((double)((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z));
}

// @ 0x00a9bf20
// Keeps a particle off the collision map, by the behaviour its description asks for: flag 15 takes the
// map's direction field as velocity, flag 16 adds it, flag 14 pushes away from the surface ahead, and
// otherwise the particle slides or bounces. Returns false when the particle dies.
bool CollidingEmitter_s00a9_bf20::Constrain(Particle_s00a9_bf20* p, float dt)
{
    const cSPVector3& start = p->pos;
    cSPVector3& vel = p->vel;
    cSPVector3 pos(start.x, start.y, start.z);
    if (local) {
        if (xf.flags & 2)
            pos = RotatePoint(pos, xf.m);
        ScalePoint(pos, xf.scale);
        AddPoint(pos, xf.t);
    }

    if (!sampler->Contains(&pos))
        return Outcome(!Bit(desc->flags, 17));

    if (Bit(desc->flags, 15)) {
        cSPVector3 field;
        sampler->Field(&field, &pos);
        if (local)
            xf.InvDir(&field);
        p->vel = ScaledPoint(field, desc->strength);
        return true;
    }

    if (Bit(desc->flags, 16)) {
        cSPVector3 field;
        sampler->Field(&field, &pos);
        if (local)
            xf.InvDir(&field);
        AddPoint(vel, ScaledStep(ScaledPoint(field, desc->strength), dt));
        return true;
    }

    if (Bit(desc->flags, 14)) {
        // look ahead along the velocity; below a speed of 10 the distance shrinks with it
        const float speed = SpeedOf(p->vel);
        const float reach = desc->lookAhead;
        const float stepY = p->vel.y * reach, stepZ = p->vel.z * reach, stepX = p->vel.x * reach;
        float x, y, z;
        if (speed > 10.0f) {
            const float inv = 1.0f / speed;
            x = stepX * inv;
            y = stepY * inv;
            z = stepZ * inv;
        } else {
            x = stepX * 0.1f;
            y = stepY * 0.1f;
            z = stepZ * 0.1f;
        }
        cSPVector3 ahead;
        ahead[2] = z;
        ahead[1] = y;
        ahead[0] = x;
        if (local)
            xf.Transform(&ahead);
        AddPoint(ahead, pos);
        if (!sampler->Contains(&ahead))
            return true;

        const float ground = sampler->Height(&ahead);
        const float height = ahead[2] - ground;
        if (height < desc->dieHeight)
            return false;
        if (height < desc->repelHeight) {
            cSPVector3 normal;
            sampler->Normal(&normal, &ahead);
            if (local)
                xf.Dir(&normal);
            const CollideDesc_s00a9_bf20& d = *desc;
            const float depth = d.repelHeight - height;
            cSPVector3 push = ScaledPoint(normal, depth * depth);
            push[2] *= d.repelLift;
            cSPVector3 force = push;
            ScaleForce(force, d.strength * dt);
            if (Bit(desc->flags, 20)) {
                const float turn = p->spinB;
                if (turn > 0.001f) {
                    float s, c;
                    EA::Swarm::sincosf_fast(p->angle1, &s, &c);
                    const float inv = 1.0f / turn;
                    p->angle1 = (float)atan2(force.y * inv + s, force.x * inv + c);
                }
                const float tilt = p->spinA;
                if (tilt > 0.001f)
                    p->angle2 = (float)acos(cos(p->angle2) + force.z / tilt);
            } else {
                AddForce(vel, force);
            }
        }
        return true;
    }

    if (desc->bounce == 0.0f) {
        const float height = sampler->Height(&pos);
        if (Bit(desc->flags, 18) || height > pos.z) {
            cSPVector3& moved = p->pos;
            moved = pos;
            moved.z = height;
            cSPVector3 normal;
            sampler->Normal(&normal, &pos);
            if (local) {
                xf.InvTransform(&p->pos);
                xf.Dir(&normal);
            }
            const float into = -DotOf(p->vel, normal);
            if (into > 0.0f)
                AddPoint(vel, ScaledPoint(normal, into));
        }
        return true;
    }

    const float height = sampler->Height(&pos);
    if (height > pos.z) {
        if (desc->dieChance != 0.0f) {
            if (desc->dieChance == 1.0f)
                return false;
            if (g_Random_s00a9_bf20.RandomDoubleUniform() <= desc->dieChance)
                return false;
        }
        cSPVector3& moved = p->pos;
        moved = pos;
        moved.z = height;
        cSPVector3 normal;
        sampler->Normal(&normal, &pos);
        if (local) {
            xf.InvTransform(&p->pos);
            xf.Dir(&normal);
        }
        SubtractPoint(vel, ScaledPoint(normal, DotOf(normal, p->vel) * (desc->bounce + 1.0f)));
    }
    return true;
}

// @ 0x00a9c710
bool SwarmEmitter::ConstrainLocal(Particle_s00a9_bf20* p)
{
    cSPVector3 pos;
    pos.x = p->pos.x;
    pos.y = p->pos.y;
    pos.z = p->pos.z;
    if (m_local) {
        TransformPoint(m_xfA, pos);
        TransformPoint(m_xfB, pos);
    }

    Sampler* sampler = m_sampler;
    if (!sampler)
        return false;
    if (!sampler->Contains(&pos))
        return false;

    const float height = m_sampler->Height(&pos);
    if (!IsHeightAccepted(height))
        return false;

    if (Bit(m_desc->flags, 5)) {
        pos.z = height;
        float range[2];
        range[0] = m_bboxMin.z;
        range[1] = m_bboxMax.z;
        pos.z += FUN_007cdb90(range);
    }

    if (m_local) {
        m_xfB.InvTransform(&pos);
        m_xfA.InvTransform(&pos);
    }
    p->pos = pos;
    return true;
}

struct cPathSettings_00a9ca50 { float mScale; };

static __forceinline float Dotd_00a9ca50(const cSPVector3& a, const cSPVector3& b)
{
    double sum = (double)b.z * a.z;
    sum += (double)b.y * a.y;
    sum += (double)a.x * b.x;
    return (float)sum;
}

// @ 0x00a9ca50
// Takes one command for the emitter; a command it does not know goes to the children.
bool SwarmEmitter::SetParameter(int command, float* data, int count)
{
    switch (command) {
    case 0: {
        const float value = data[0];
        m_param13c = value;
        return true;
    }
    case 1: {
        const float value = data[0];
        m_param148 = value;
        return true;
    }
    case 2: {
        const float value = data[0];
        m_param144 = value;
        return true;
    }
    case 3: {
        const float value = data[0];
        m_param140 = value;
        return true;
    }
    case 4: {
        const float value = data[0];
        m_param14c = value;
        return true;
    }
    case 5:
        m_param150 = cSPVector3(data[0], data[1], data[2]);
        return true;
    case 0x10:
        m_minHeight = data[0];
        m_maxHeight = data[1];
        return true;
    case 7:
        UpdateBasis(data);
        return true;
    case 9: {
        const cSPVector3& point = *(const cSPVector3*)data;
        m_surfacePoint = point;
        m_xfB.InvTransform(&m_surfacePoint);
        return true;
    }
    case 0xa: {
        const float sign = data[0];
        m_surfaceSign = sign;
        return true;
    }
    case 0xb: {
        cSPVector3 step;
        step.x = step.y = step.z = 0.0f;
        float x, y, z;
        cSPVector3 offset;
        offset.x = m_planePoint.x - (x = data[0]);
        offset.y = m_planePoint.y - (y = data[1]);
        offset.z = m_planePoint.z - (z = data[2]);
        const cSPVector3& direction = *(const cSPVector3*)(data + 3);
        const float t = Dotd_00a9ca50(offset, *(const cSPVector3*)(data + 3)) / FUN_0053c480(&direction.x, &direction.x);
        step.x = direction.x * t;
        step.y = direction.y * t;
        step.z = direction.z * t;
        m_surfacePoint = cSPVector3(x + step.x, y + step.y, z + step.z);
        m_surfaceSign = (float)(t >= 0.0f);
        m_xfB.InvTransform(&m_surfacePoint);
        return true;
    }
    case 0xd: {
        uint32_t transform[14];
        const cPathSettings_00a9ca50* settings = (const cPathSettings_00a9ca50*)&m_desc->m_44;
        EA::Swarm::CreatePathPoints(count / 3, data, settings->mScale, CopyElem38(transform, &m_xfA, &m_xfB), &m_params);
        return true;
    }
    case 0x101:
        m_basis0 = data[0];
        m_basis2 = data[1];
        m_basis4 = data[2];
        m_basis1 = data[3];
        m_basis3 = data[4];
        m_basis5 = data[5];
        return true;
    }

    bool result = false;
    for (SwarmChild* child = m_children; child != (SwarmChild*)&m_children; child = child->m_next) {
        SwarmProcessor* const processor = (SwarmProcessor*)child->m_processor;
        if (processor)
            result = processor->Command(command, data, count) || result;
    }
    return result;
}

// ---- what the full time step reads, beyond cMetaParticle
struct cMetaParticleState : cMetaParticle {
    char                pad028[0x44 - 0x28];
    float               mSpin;              // +0x44
    char                pad048[0x4c - 0x48];
    EA::Swarm::cRWState mWalk0;             // +0x4c
    EA::Swarm::cRWState mWalk1;             // +0x64
    char                pad07c[0x80 - 0x7c];
    Quat                mOrientation;       // +0x80
};
struct cMetaParticlesDescription_s00a9d640 {
    char                   pad000[8];
    EffectFlags            mFlags;          // +0x008
    char                   pad010[0x144 - 0x10];
    MoveVec3_s00a9b780     mWind;           // +0x144
    char                   pad150[0x168 - 0x150];
    float                  mDrag;           // +0x168
    char                   pad16c[0x200 - 0x16c];
    EA::Swarm::cRandomWalk mWalks[2];       // +0x200
    char                   pad268[0x278 - 0x268];
    float                  mAlignSpin;      // +0x278
    float                  mSpinDrag;       // +0x27c
    char                   pad280[0x28c - 0x280];
    EA::Swarm::cAttractor  mAttractor;      // +0x28c
    PathView               mPath;           // +0x2a8
    char                   pad2b0[0x2bc - 0x2b0];
    float                  mPathSpeed;      // +0x2bc
};
struct cMetaParticlesEffect_s00a9d640 {
    char                                 pad000[0xc];
    cMetaParticlesDescription_s00a9d640* mpDescription;        // +0x00c
    char                                 pad010[0x30 - 0x10];
    Xform_s00a9_ce00                     mTransform;           // +0x030
    char                                 pad068[0xcc - 0x68];
    MoveVec3_s00a9b780                   mAcceleration;        // +0x0cc
    char                                 pad0d8[0x114 - 0xd8];
    MoveVec3_s00a9b780                   mAttractor;           // +0x114
    float                                mAttractorStrength;   // +0x120
    char                                 pad124[0x194 - 0x124];
    void*                                mpCollision;          // +0x194
    char                                 pad198[0x218 - 0x198];
    PathView                             mPath;                // +0x218
};
__forceinline MoveVec3_s00a9b780 operator-(const MoveVec3_s00a9b780& a, const MoveVec3_s00a9b780& b) { return MoveVec3_s00a9b780(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float Length(const MoveVec3_s00a9b780& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }
static __forceinline void AddTo(MoveVec3_s00a9b780& v, const MoveVec3_s00a9b780& o)
{
    const float x = v.x + o.x, y = v.y + o.y, z = v.z + o.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
// Counts a random walk's timer down; true when its next turn is due.
static __forceinline bool Elapse(EA::Swarm::cRWState& walk, float dt)
{
    walk.mNextTime -= dt;
    return walk.mNextTime < 0.0f;
}
// The vector turned by a unit quaternion.
static __forceinline MoveVec3_s00a9b780 Rotated(const Quat& q, const MoveVec3_s00a9b780& v)
{
    const float x = q.x;
    const float xx = x * x;
    const float y = q.y;
    const float yy = y * y;
    const float z = q.z;
    const float zz = z * z;
    const float xy = y * x;
    const float xz = z * x;
    const float yz = z * y;
    const float w = q.w;
    const float wx = w * x;
    const float wy = w * y;
    const float wz = w * z;
    return MoveVec3_s00a9b780(
        ((xy - wz) * v.y + (wy + xz) * v.z) * 2.0f + (1.0f - (zz + yy) * 2.0f) * v.x,
        ((wz + xy) * v.x + (yz - wx) * v.z) * 2.0f + (1.0f - (zz + xx) * 2.0f) * v.y,
        ((xz - wy) * v.x + (wx + yz) * v.y) * 2.0f + (1.0f - (yy + xx) * 2.0f) * v.z);
}
// Turns the sprite with the change of direction: the same step as 0x00a9b120.
static __forceinline void AlignSpin(const cMetaParticlesDescription_s00a9d640* desc, const MoveVec3_s00a9b780& before, const MoveVec3_s00a9b780& now, float dt, cMetaParticleState* p)
{
    float turn = now.y * before.x - now.x * before.y;
    const float speed = Length(before);
    if (speed > 0.0f)
        turn /= speed;
    p->mSpin -= desc->mSpinDrag * p->mSpin * dt;
    p->mSpin -= desc->mAlignSpin * turn * dt;
}

// Moves one particle in steps of at most 1/15 s: path or velocity, random walks, wind, attractor, drag, collision and
// sprite spin. False when the particle dies.
// @ 0x00a9d640
bool ParticleEmitter::FUN_00a9d640(cParticle_s00a9_ce00* particle, float dt)
{
    cMetaParticlesEffect_s00a9d640* const self = (cMetaParticlesEffect_s00a9d640*)this;
    cMetaParticleState* const p = (cMetaParticleState*)particle;
    p->mAge += dt;
    if (p->IsExpired())
        return false;

    for (;;) {
        const float step = Smaller(dt, kMaxStep);
        const MoveVec3_s00a9b780 start(p->mPosition);
        MoveVec3_s00a9b780 oldPosition(start);      // the collision test takes its address
        const MoveVec3_s00a9b780 oldVelocity(p->mVelocity);

        if (self->mpDescription->mFlags.test(25)) {
            PathView& own = self->mPath;
            HermiteStep((HState*)&p->mAge, step, (HKeyVec*)(!own.empty() ? &own : &self->mpDescription->mPath), self->mpDescription->mPathSpeed, (HXform*)&self->mTransform);
        } else {
            const MoveVec3_s00a9b780 move = oldVelocity * step;
            p->mPosition.x = oldPosition.x + move.x;
            p->mPosition.y = oldPosition.y + move.y;
            p->mPosition.z = oldPosition.z + move.z;
        }

        MoveVec3_s00a9b780 force;
        force = self->mAcceleration;
        if (self->mpDescription->mFlags.test(20)) {
            const bool turn0 = Elapse(p->mWalk0, step);
            const bool turn1 = Elapse(p->mWalk1, step);
            if (turn0)
                p->mWalk0.Update(self->mpDescription->mWalks[0]);
            p->mWalk0.AccumulateForce((Vector3*)&force);
            if (turn1)
                p->mWalk1.Update(self->mpDescription->mWalks[1]);
            p->mWalk1.AccumulateForce((Vector3*)&force);
        }
        if (self->mpDescription->mFlags.test(34))
            force = Rotated(p->mOrientation, force);
        AddTo(force, self->mpDescription->mWind);

        if (self->mpDescription->mFlags.test(23)) {
            const MoveVec3_s00a9b780 offset = self->mAttractor - p->mPosition;
            if (!EA::Swarm::ApplyAttractor(self->mpDescription->mAttractor, (const Vector3&)offset, self->mAttractorStrength, (Vector3*)&force))
                break;
        }

        MoveVec3_s00a9b780& velocity = p->mVelocity;
        velocity += force * step;
        velocity *= 1.0f - self->mpDescription->mDrag * step;

        if (self->mpDescription->mFlags.test(12) && !FUN_00a9b8d0(particle, (Vector3*)&oldPosition))
            break;
        if (self->mpCollision != 0 && !FUN_00a9bf20(particle, step))
            break;

        if (self->mpDescription->mAlignSpin != 0.0f)
            AlignSpin(self->mpDescription, oldVelocity, p->mVelocity, step, p);
        dt -= step;
        if (!(dt > 0.0f))
            return true;
    }
    return false;
}

// @ 0x00a9dc00
bool cMetaParticlesEffect_s00a9_dc00::UpdateParticle(cMetaParticle* p, float dt)
{
    cMetaParticlesEffect_s00a9b780* const self = (cMetaParticlesEffect_s00a9b780*)this;
    if (self->mpDescription->mFlags.test(26)) {
        MoveVec3_s00a9b780& velocity = p->mVelocity;
        const MoveVec3_s00a9b780 oldVelocity(velocity);
        // The effect's own path when it has one, else the description's.
        const PathView& path = self->mPath.empty() ? self->mpDescription->mPath : self->mPath;
        float* motion = p ? &p->mAge : 0;
        MoveVec3_s00a9b780 direction = self->mpDescription->mSpeed * self->mpDescription->mDirection.Center();
        MoveVec3_s00a9b780 position = self->mpDescription->mVolume.Center();
        if (SnapParticleToPath((HState *)motion, dt, (HKeyVec *)((void*)&path), (V3 *)&position.x, (V3 *)&direction.x, (HXform *)&self->mTransform)) {
            if (self->mpDescription->mAlignSpin != 0.0f)
                FUN_00a9b120(self->mpDescription, &oldVelocity.x, &velocity.x, dt, p);
            return true;
        }
        return false;
    }

    if ((self->mpDescription->mFlags & kTimestepFlags).any() || self->mpDescription->mDrag * dt > 0.05f)
        return UpdateParticleFull(p, dt);
    return UpdateParticleCheap(p, dt);
}

static __forceinline cSpawnVector SpawnTimes(const Vector3& v, float s)
{
    const float x = v.x * s, y = v.y * s, z = v.z * s;
    return cSpawnVector(x, y, z);
}
static __forceinline cSpawnVector RotateSpawn(const Vector3& v, const Matrix33& m)
{
    const float x = m.m[1][0] * v.y + m.m[2][0] * v.z + m.m[0][0] * v.x;
    const float y = m.m[0][1] * v.x + m.m[1][1] * v.y + m.m[2][1] * v.z;
    const float z = m.m[0][2] * v.x + m.m[1][2] * v.y + m.m[2][2] * v.z;
    return cSpawnVector(x, y, z);
}
// The vector turned by a unit quaternion.
static __forceinline cSpawnVector RotateByQuat(const Vector3& v, const tQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float x = ((wy + xz) * v.z + (xy - wz) * v.y) * 2.0f + (1.0f - (zz + yy) * 2.0f) * v.x;
    const float y = ((wz + xy) * v.x + (yz - wx) * v.z) * 2.0f + (1.0f - (zz + xx) * 2.0f) * v.y;
    const float z = ((xz - wy) * v.x + (wx + yz) * v.y) * 2.0f + (1.0f - (yy + xx) * 2.0f) * v.z;
    return cSpawnVector(x, y, z);
}
// Fast atan2: a cubic in the quotient, good to about 0.01 radians.
static __forceinline float AtanApprox(float y, float x)
{
    const float ay = fabsf(y) + 1e-10f;
    const float ax = fabsf(x);
    float r = (ay - ax) / (ay + ax);
    r = (0.9817f - r * r * 0.1963f) * r;
    r = x >= 0.0f ? r + g_HalfPi : g_HalfPi * 3.0f - r;
    return y >= 0.0f ? r : -r;
}
static __forceinline float InTurns(float a) { return (1.0f / g_Inv) * a; }
static __forceinline void Translate(Vector3& v, const Vector3& o)
{
    const float x = o.x + v.x, y = o.y + v.y, z = o.z + v.z;
    v.x = x;
    v.y = y;
    v.z = z;
}
static __forceinline void MoveByTransform(const Xform_s00a9_ddd0& xf, Vector3& v)
{
    if (xf.flags & 2)
        v = RotateSpawn(v, xf.m);
    {
        const float x = v.x * xf.scale;
        const float y = v.y * xf.scale;
        const float z = v.z * xf.scale;
        v.x = x;
        v.y = y;
        v.z = z;
    }
    Translate(v, xf.t);
}
static __forceinline cSpawnVector SpawnScaled(const Vector3& v, const float& s)
{
    const float x = s * v.x, y = s * v.y, z = s * v.z;
    return cSpawnVector(x, y, z);
}
static __forceinline void MoveBy(Vector3& v, const Vector3& offset)
{
    v.x = offset.x + v.x;
    v.y = offset.y + v.y;
    v.z = offset.z + v.z;
}
bool ParticleEmitter_s00a9_ddd0::InitParticle(Particle_s00a9_ddd0* p)
{
    float speed;
    Vector3 direction;
    p->age = 0.0f;
    p->life = (float)(RandRange(desc->life) * f144);

    bool fromPath;
    if (InitFromPath(p)) {
        fromPath = true;
    } else {
        fromPath = false;
        if (desc->f64 >= kZero) {
            Vector3 value;
            p->pos = *FUN_00a817c0(&value, &v1a4, desc->f64);
        } else if (TestFlag(desc->flags, 4)) {
            Vector3 value;
            p->pos = *FUN_00a81580(&value, &v1a4);
        } else {
            Vector3 value;
            p->pos = *FUN_007cdbe0_s00a9_ddd0(&value, &v1a4);
        }

        if (HasCommonFlag(desc->flags, g_Mask)) {
            if (!CheckSpawn(p))
                return false;
        }

        {
            Vector3 value;
            direction = *FUN_007cdbe0_s00a9_ddd0(&value, desc->emitDir);
        }
        speed = FUN_007cdb90(desc->emitSpeed) * f13c;
        p->vel = direction;
        const float lengthSquared = LengthSquared(p->vel);
        if (lengthSquared > 0.0f) {
            const float scale = speed / sqrtf(lengthSquared);
            p->vel.x *= scale;
            p->vel.y *= scale;
            p->vel.z *= scale;
        }
        const float attract = desc->attract;
        if (attract != 0.0f) {
            const Vector3& pos = p->pos;
            const cSpawnVector delta = Difference(pos, desc->attractPos);
            const float distanceSquared = LengthSquared(delta);
            if (distanceSquared > 1e-6f) {
                const float pull = attract / sqrtf(distanceSquared);
                AddTo(p->vel, SpawnTimes(delta, pull));
            }
        }
    }

    const float one = 1.0f;
    {
        const float vary = desc->sizeVary;
        const float size = (float)RandRange(one - vary, vary + one);
        p->size = size;
    }
    {
        const float vary = desc->vary124;
        const float alpha = (float)RandRange(one - vary, vary + one);
        p->alpha = alpha;
    }
    {
        const float vary = desc->varyColor.x;
        const float red = (float)RandRange(one - vary, vary + one);
        p->color.x = red;
    }
    {
        const float vary = desc->varyColor.y;
        const float green = (float)RandRange(one - vary, vary + one);
        p->color.y = green;
    }
    {
        const float vary = desc->varyColor.z;
        const float blue = (float)RandRange(one - vary, vary + one);
        p->color.z = blue;
    }

    if (sampler) {
        Vector3& position = p->pos;
        cStreamVector point(position);
        if (b1a2) {
            xf30.Transform(&point);
            xf68.Transform(&point);
        }
        if (sampler->Contains(&point)) {
            Vec4 sample;
            sampler->Sample(&sample, &p->pos);
            const float& opacity = sample.w;
            p->alpha *= opacity;
            p->color = cSpawnVector(p->color.x * sample.x, p->color.y * sample.y, p->color.z * sample.z);
        }
    }

    {
        const float vary = desc->spinVary.x;
        if (vary > kZero)
            p->spin.y = FUN_00a78f80(vary);
        else
            p->spin.y = 1.0f;
    }
    {
        const float vary = desc->spinVary.y;
        if (vary > kZero)
            p->spin.z = FUN_00a78f80(vary);
        else
            p->spin.z = 1.0f;
    }
    {
        const float vary = desc->spinVary.z;
        if (vary > kZero)
            p->spin.x = FUN_00a78f80(vary);
        else
            p->spin.x = 1.0f;
    }

    if (TestFlag(desc->flags, 11))
        p->size = xf30.scale * p->size;

    MoveByTransform(xf30, p->pos);

    {
        FxObj* created = factory->Create(desc->key12c, desc->key128, u10, u1c);
        FxObj* old = p->fx;
        if (created != old) {
            if (created)
                created->AddRef();
            p->fx = created;
            if (old)
                old->Release();
        }
    }

    if (i1fc != 0) {
        void* arg = 0;
        if (desc->key12c == 0)
            arg = p->fx ? (char*)p->fx - 4 : 0;
        const int offset = p->index * i1fc + i1e8;
        for (SpawnRec* r = recBegin; r != recEnd; r++) {
            if (r->has10)
                r->a->Apply(r->b, r->c14 + offset, arg);
        }
    }

    p->quat.w = 1.0f;
    bool turned = false;
    Vector3 rotated;
    if (b214) {
        const int baseA = i1d4;
        const int baseB = p->index * i1fc + i1e8;
        for (SpawnRec* r = recBegin; r != recEnd; r++) {
            if (!(r->b->flags & *(const Bits_s00a9_ddd0*)&g_Mask5430).Any())
                continue;
            const int pa = r->has8 ? r->c + baseA : 0;
            const int pb = r->has10 ? r->c14 + baseB : 0;
            Vector3 hit;
            if (TestFlag(desc->flags, 34)) {
                if (r->a->Collide(&p->pos, &p->pos, &hit, &p->quat, pa, pb)) {
                    if (r->b->push != 0.0f)
                        AddTo(p->pos, SpawnScaled(hit, r->b->push));
                    if (TestFlag(desc->flags, 35)) {
                        tQuat value;
                        p->quat = *QuatFromMatrix33(&value, &xf30.m, 0.0f);
                    }
                    turned = true;
                    rotated = RotateByQuat(p->vel, p->quat);
                    break;
                }
            } else {
                if (r->a->Collide(&p->pos, &p->pos, &hit, 0, pa, pb)) {
                    if (r->b->push != 0.0f)
                        MoveBy(p->pos, SpawnScaled(hit, r->b->push));
                    break;
                }
            }
        }
    }
    if (turned)
        p->vel = rotated;
    else if (xf30.flags & 2)
        p->vel = RotateSpawn(p->vel, xf30.m);

    if (!fromPath && TestFlag(desc->flags, 3))
        AddTo(p->pos, SpawnTimes(SpawnScaled(SpawnTimes(p->vel, 0.5f), *desc->p84), 1.0f / speed));

    if (!turned && desc->mode134 == 1) {
        p->spin.z += 1.0f / g_Inv * AtanApprox(xf30.m.m[0][1], xf30.m.m[0][0]);
        p->spin.y += 1.0f / g_Inv * AtanApprox(xf30.m.m[0][1], xf30.m.m[0][0]);
        p->spin.x += 1.0f / g_Inv * AtanApprox(xf30.m.m[0][1], xf30.m.m[0][0]);
    }

    if (desc->mode134 >= 2 && desc->mode134 <= 4)
        p->f48 = -999.0f;
    else if (!turned)
        p->f48 = InTurns(AtanApprox(xf30.m.m[0][1], xf30.m.m[0][0]));

    if (p->fx) {
        if (b22c)
            p->fx->v9(0, u230);
        if (*(const unsigned __int64*)&u238 != 0xffffffffffffffffui64)
            p->fx->v8(0, &u238, 1);
        if (*(const unsigned __int64*)&u240 != 0xffffffffffffffffui64)
            p->fx->v8(1, &u240, 1);
        if (i234 >= 0)
            p->fx->v8(2, (uint32_t*)&i234, 1);
        SpawnArgs args(p->pos);
        p->fx->v6(&args, &xf68);
        if (!b22)
            p->fx->v10(0);
        p->fx->v2(0);
    }

    Desc* const& description = desc;
    if (!fromPath && TestFlag(description->flags, 20)) {
        const bool local = TestFlag(description->flags, 21);
        for (int i = 0; i < 2; i++)
            p->st[i].Init(description->Sub(i), direction, local);
    }
    return true;
}

// @ 0x00a9ef80
void Emitter::FUN_00a9ef80(Particle_s00a9_ef80* p)
{
    Desc_s00a9_ef80* d = pool->desc;

    p->age = 0.0f;
    p->life = (float)(RandRange_s00a9_ef80(d->lifeMin, d->lifeMax) * f144);

    if ((int32_t)d->key128 >= 0 && d->key128 != desc->key128 && d->key12c == 0) {
        FxBase* fx = p->fx.p ? (FxBase*)((char*)p->fx.p - 4) : 0;
        XformMsg a;
        XformMsg b;
        if (p->fx.p) {
            fx->b7(&a);
            fx->b8(&b);
            fx->b3((uint32_t)i128);
            p->fx.Reset();
        }
        p->fx.Assign(factory->Create(d->key12c, d->key128, u10, (uint32_t)u1c));
        if (p->fx.p) {
            p->fx.p->v6(&b, &a);
            if (b22c) p->fx.p->v9(0, u230);
            p->fx.p->v10(b22);
            p->fx.p->v2(u124);
        }
    }

    if (!pool->v4())
        pool->v2(0);

    if (Bit(d->flags[0], 0x1d))
        pool->InitParticle(p);

    Emitter* em = pool;
    Particle_s00a9_ef80* first = (Particle_s00a9_ef80*)em->head;
    p->node[0] = first;
    p->node[1] = (void*)&em->head;
    em->head = p;
    ((Particle_s00a9_ef80*)p->node[0])->node[1] = p;
    em->count++;
}

// globals this file uses, with the values the game starts with
MeshStreamerTable gMeshStreamerTable;  // 0x01676050
float g16786e4 = 0.0f;  // 0x016786dc
Matrix33 g_Mat9;  // 0x01679010
extern "C" uint32_t g_Mask5430 = 14;  // 0x01565430

// ---- model-particle streaming (moved from match/slices/s00a9f170) -------------
struct Vector3_s00a9_f170 {
  float x, y, z;
  Vector3_s00a9_f170() {}
  Vector3_s00a9_f170(const Vector3_s00a9_f170& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Matrix3_s00a9_f170 { Vector3_s00a9_f170 row[3]; };
struct Matrix4_s00a9_f170 { float m[4][4]; };
template <typename T>
struct CurveVector_s00a9_f170 {
  T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
  size_t size() const { return (size_t)(mpEnd - mpBegin); }
  bool empty() const { return mpBegin == mpEnd; }
};
extern const Vector3_s00a9_f170 gTransformZero_s00a9_f170;      // 0x01678f44
extern const Matrix3_s00a9_f170 gTransformIdentity_s00a9_f170;  // 0x01679010
extern float gSinCosTable_s00a9_f170[32];                       // 0x01677840
extern float gSinCosInvStep_s00a9_f170;                         // 0x01678f38
extern float gSinCosStep_s00a9_f170;                            // 0x01678fe8
extern const float gF1458C28_s00a9_f170;                        // 0x01458c28
extern const float gF1471064_s00a9_f170;                        // 0x01471064
extern const float gF1485378_s00a9_f170;                        // 0x01485378
extern const float gF1485720_s00a9_f170;                        // 0x01485720

static inline void FastSinCos_s00a9_f170(float a, float& s, float& c) {
  float t = a * gSinCosInvStep_s00a9_f170 + gF1458C28_s00a9_f170;
  int bits = *(int*)&t;
  float r = a - (float)(bits - 0x4b400000) * gSinCosStep_s00a9_f170;
  int i = (bits & 0xf) * 2;
  float s0 = gSinCosTable_s00a9_f170[i];
  float c0 = gSinCosTable_s00a9_f170[i + 1];
  c = c0 - (c0 * r * gF1471064_s00a9_f170 + s0) * r;
  s = (c0 - s0 * r * gF1471064_s00a9_f170) * r + s0;
}
inline const float& Min_s00a9_f170(const float& a, const float& b) { return (a < b) ? a : b; }
inline const float& Max_s00a9_f170(const float& a, const float& b) { return (a > b) ? a : b; }
__forceinline float EvalCurve_s00a9_f170(const CurveVector_s00a9_f170<float>& v, float t) {
  size_t n = v.size() - 1;
  if (n == 0) return v.mpBegin[0];
  float f = (float)n * t;
  int i = (int)f;
  float frac = f - (float)i;
  if (frac > 0.0f) return (v.mpBegin[i + 1] - v.mpBegin[i]) * frac + v.mpBegin[i];
  return v.mpBegin[i];
}
__forceinline Vector3_s00a9_f170 EvalCurve_s00a9_f170(const CurveVector_s00a9_f170<Vector3_s00a9_f170>& v, size_t n, float t) {
  Vector3_s00a9_f170 r;
  if (n == 0) {
    r = v.mpBegin[0];
  } else {
    float f = (float)n * t;
    int i = (int)f;
    float frac = f - (float)i;
    const Vector3_s00a9_f170* p = v.mpBegin + i;
    if (frac > 0.0f) {
      r.x = (p[1].x - p[0].x) * frac + p[0].x;
      r.y = p[0].y + (p[1].y - p[0].y) * frac;
      r.z = p[0].z + (p[1].z - p[0].z) * frac;
    } else {
      r = p[0];
    }
  }
  return r;
}

struct cTransform_s00a9_f170 {
  enum { kScale = 1, kRotation = 2, kOffset = 4 };
  uint16_t mFlags;
  uint16_t mModCount;
  Vector3_s00a9_f170 mOffset;
  float mScale;
  Matrix3_s00a9_f170 mRotation;
  cTransform_s00a9_f170()
      : mFlags(0), mModCount(0), mOffset(gTransformZero_s00a9_f170), mScale(1.0f),
        mRotation(gTransformIdentity_s00a9_f170) {}
};
struct cParticlesDescription_s00a9_f170 {
  uint32_t pad00[3];
  uint32_t mFlags;
  uint32_t pad10[(0x84 - 0x10) / 4];
  CurveVector_s00a9_f170<float> mSizeCurve;
  uint32_t pad98[(0xf0 - 0x98) / 4];
  CurveVector_s00a9_f170<Vector3_s00a9_f170> mColorCurve;
  uint32_t pad104[(0x110 - 0x104) / 4];
  CurveVector_s00a9_f170<float> mAlphaCurve;
  uint32_t pad124[(0x12c - 0x124) / 4];
  int mDrawCount;
  uint32_t pad130[(0x16c - 0x130) / 4];
  float mScrewRate;
  uint32_t pad170[(0x184 - 0x170) / 4];
  uint8_t mScreenBloomAlphaRate, mScreenBloomAlphaBase, mScreenBloomSizeRate, mScreenBloomSizeBase;
  CurveVector_s00a9_f170<Vector3_s00a9_f170> mLoopBoxColorCurve;
  CurveVector_s00a9_f170<float> mLoopBoxAlphaCurve;
};
struct cModelParticle_s00a9_f170 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual bool IsReady();
  virtual void Draw(float a, float b, struct cStreamContext_s00a9_f170* ctx);
  virtual void SetTransform(const cTransform_s00a9_f170& t, const cTransform_s00a9_f170& parent);
  virtual void SetParam(int id, const float* values, int count);
};
struct cStreamContext_s00a9_f170 { uint32_t pad[2]; int mDrawn; };
struct cParticle_s00a9_f170 {
  cParticle_s00a9_f170* mpNext;
  cParticle_s00a9_f170* mpPrev;
  float mAge, mLife;
  Vector3_s00a9_f170 mPosition, mVelocity;
  float mOverallSize, mOverallAspect, mOverallRotation, mOverallAlpha;
  Vector3_s00a9_f170 mOverallColor;
  uint32_t pad44[(0x7c - 0x44) / 4];
  cModelParticle_s00a9_f170* mpModel;
};
struct cCamera_s00a9_f170 { uint32_t pad[0x1c / 4]; Matrix4_s00a9_f170 mViewProjection; };
struct ListNode_s00a9_f170 { cParticle_s00a9_f170* mpNext; cParticle_s00a9_f170* mpPrev; };
class cParticlesEffect_s00a9_f170 {
 public:
  uint32_t pad00[3];
  cParticlesDescription_s00a9_f170* mDesc;
  uint32_t pad10[2];
  cCamera_s00a9_f170* mpCamera;
  uint32_t pad1c[2];
  ListNode_s00a9_f170 mParticles;
  uint32_t pad2c[2];
  Vector3_s00a9_f170 mCenter;
  uint32_t pad40[4];
  Vector3_s00a9_f170 mLoopBoxGradient;
  uint32_t pad5c[3];
  cTransform_s00a9_f170 mTransform;
  uint32_t padA0[(0x180 - 0xa0) / 4];
  float mSizeScale, mAlphaScale;
  Vector3_s00a9_f170 mColorScale;
  uint32_t pad194[(0x1a4 - 0x194) / 4];
  Vector3_s00a9_f170 mLoopBoxMin, mLoopBoxMax;

  void BuildParticleTransform(cParticle_s00a9_f170* p, float t, float size,
                              const Vector3_s00a9_f170* pos, cTransform_s00a9_f170* out);  // 0x00a9ce00
  void StreamModelParticles(float a, float b, cStreamContext_s00a9_f170* ctx);
};

// @ 0x00a9f170
void cParticlesEffect_s00a9_f170::StreamModelParticles(float a, float b, cStreamContext_s00a9_f170* ctx) {
  float alphaBase, alphaRate, sizeBase, sizeRate;
  if (mDesc->mScreenBloomAlphaRate | mDesc->mScreenBloomSizeRate) {
    alphaBase = (float)mDesc->mScreenBloomAlphaBase * (1.0f / 255.0f);
    alphaRate = (float)mDesc->mScreenBloomAlphaRate * (16.0f / 255.0f);
    sizeBase = (float)mDesc->mScreenBloomSizeBase * (1.0f / 255.0f);
    sizeRate = (float)mDesc->mScreenBloomSizeRate * (16.0f / 255.0f);
  }
  const size_t colorLast = mDesc->mColorCurve.size() - 1;
  for (cParticle_s00a9_f170* p = mParticles.mpNext; p != (cParticle_s00a9_f170*)&mParticles; p = p->mpNext) {
    float screw = mDesc->mScrewRate;
    Vector3_s00a9_f170 pos = p->mPosition;
    if (screw != gF1485378_s00a9_f170) {
      float dx = pos.x - mCenter.x;
      float dy = pos.y - mCenter.y;
      float dz = pos.z - mCenter.z;
      float angle;
      if (mDesc->mFlags & 1)
        angle = sqrtf(dx * dx + dy * dy) * screw;
      else
        angle = screw * dz;
      float s, c;
      FastSinCos_s00a9_f170(angle, s, c);
      pos.x = dx * c - dy * s + mCenter.x;
      pos.y = dy * c + dx * s + mCenter.y;
    }
    float t = p->mAge / p->mLife;
    float sizeCurve = EvalCurve_s00a9_f170(mDesc->mSizeCurve, t);
    cTransform_s00a9_f170 transform;
    BuildParticleTransform(p, t, p->mOverallSize * mSizeScale * sizeCurve, &pos, &transform);
    cModelParticle_s00a9_f170* model = p->mpModel;
    if (!model || !model->IsReady())
      continue;
    Vector3_s00a9_f170 colorCurve = EvalCurve_s00a9_f170(mDesc->mColorCurve, colorLast, t);
    Vector3_s00a9_f170 color;
    color.x = p->mOverallColor.x * colorCurve.x * mColorScale.x;
    color.y = mColorScale.y * (p->mOverallColor.y * colorCurve.y);
    color.z = mColorScale.z * (p->mOverallColor.z * colorCurve.z);
    float alpha = mAlphaScale * p->mOverallAlpha * EvalCurve_s00a9_f170(mDesc->mAlphaCurve, t);
    if (mDesc->mFlags & 2) {
      Vector3_s00a9_f170 rel;
      rel.x = transform.mOffset.x - mCenter.x - mLoopBoxMin.x;
      rel.y = transform.mOffset.y - mCenter.y - mLoopBoxMin.y;
      rel.z = transform.mOffset.z - mCenter.z - mLoopBoxMin.z;
      Vector3_s00a9_f170 g;
      g.x = rel.x / (mLoopBoxMax.x - mLoopBoxMin.x);
      g.y = rel.y / (mLoopBoxMax.y - mLoopBoxMin.y);
      g.z = rel.z / (mLoopBoxMax.z - mLoopBoxMin.z);
      float fx = g.x - (float)SseFloorToInt(g.x);
      float fy = g.y - (float)SseFloorToInt(g.y);
      float fz = g.z - (float)SseFloorToInt(g.z);
      float d = mLoopBoxGradient.z * (fz - gF1471064_s00a9_f170) + mLoopBoxGradient.y * (fy - gF1471064_s00a9_f170) +
                mLoopBoxGradient.x * (fx - gF1471064_s00a9_f170) + gF1471064_s00a9_f170;
      d = SseClamp01(d);
      if (!mDesc->mLoopBoxColorCurve.empty()) {
        Vector3_s00a9_f170 boxColor = EvalCurve_s00a9_f170(mDesc->mLoopBoxColorCurve,
                                                            mDesc->mLoopBoxColorCurve.size() - 1, d);
        color.x = boxColor.x * color.x;
        color.y = boxColor.y * color.y;
        color.z = boxColor.z * color.z;
      }
      if (!mDesc->mLoopBoxAlphaCurve.empty())
        alpha = EvalCurve_s00a9_f170(mDesc->mLoopBoxAlphaCurve, d) * alpha;
      Vector3_s00a9_f170 boxPos;
      boxPos.x = (mLoopBoxMax.x - mLoopBoxMin.x) * fx + mLoopBoxMin.x;
      boxPos.y = (mLoopBoxMax.y - mLoopBoxMin.y) * fy + mLoopBoxMin.y;
      boxPos.z = (mLoopBoxMax.z - mLoopBoxMin.z) * fz + mLoopBoxMin.z;
      transform.mOffset.x = boxPos.x + mCenter.x;
      transform.mOffset.y = mCenter.y + boxPos.y;
      transform.mOffset.z = mCenter.z + boxPos.z;
      transform.mFlags |= cTransform_s00a9_f170::kOffset;
      transform.mModCount += 1;
    }
    if (mDesc->mScreenBloomSizeRate | mDesc->mScreenBloomAlphaRate) {
      Vector3_s00a9_f170 w = transform.mOffset;
      if (mTransform.mFlags & cTransform_s00a9_f170::kRotation) {
        Vector3_s00a9_f170 r;
        r.x = mTransform.mRotation.row[2].x * w.z + mTransform.mRotation.row[1].x * w.y +
              w.x * mTransform.mRotation.row[0].x;
        r.y = mTransform.mRotation.row[2].y * w.z + mTransform.mRotation.row[1].y * w.y +
              mTransform.mRotation.row[0].y * w.x;
        r.z = mTransform.mRotation.row[2].z * w.z + mTransform.mRotation.row[1].z * w.y +
              mTransform.mRotation.row[0].z * w.x;
        w = r;
      }
      w.x = w.x * mTransform.mScale + mTransform.mOffset.x;
      w.y = mTransform.mOffset.y + w.y * mTransform.mScale;
      w.z = mTransform.mOffset.z + w.z * mTransform.mScale;
      const Matrix4_s00a9_f170& m = mpCamera->mViewProjection;
      float invW = gF1485720_s00a9_f170 / (m.m[2][3] * w.z + m.m[1][3] * w.y + m.m[0][3] * w.x + m.m[3][3]);
      float sy = invW * (m.m[2][1] * w.z + m.m[1][1] * w.y + m.m[0][1] * w.x + m.m[3][1]);
      float sx = invW * (m.m[2][0] * w.z + m.m[1][0] * w.y + w.x * m.m[0][0] + m.m[3][0]);
      float ay = fabsf(sy);
      float ax = fabsf(sx);
      float edge = gF1485720_s00a9_f170 - Max_s00a9_f170(ay, ax);
      if (edge > 0.0f) {
        float one = gF1485720_s00a9_f170;
        float alphaFactor = edge * alphaRate + alphaBase;
        alpha = Min_s00a9_f170(alphaFactor, one) * alpha;
        float one2 = gF1485720_s00a9_f170;
        float sizeFactor = edge * sizeRate + sizeBase;
        transform.mScale = transform.mScale * Min_s00a9_f170(sizeFactor, one2);
      } else {
        alpha = alpha * alphaBase;
        transform.mScale = transform.mScale * sizeBase;
      }
      transform.mFlags |= cTransform_s00a9_f170::kScale;
      transform.mModCount += 1;
    }
    model->SetParam(4, &alpha, 1);
    model->SetParam(5, &color.x, 3);
    model->SetTransform(transform, mTransform);
    if (mDesc->mDrawCount >= 1) {
      model->Draw(a, b, ctx);
      ctx->mDrawn++;
    }
  }
}
