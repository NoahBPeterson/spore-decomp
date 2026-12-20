// src/game/SPEngine/_at_00f50000.cpp -- migrated from the SPEngine slices in match/slices/.
// Each function keeps its '// @ 0xVA' marker.  Support types are kept in a private namespace
// per source slice so the slices' small stand-in structs cannot collide with each other.

#include "game/types.h"
#include <math.h>

// ---------------------------------------------------------------------------------------------
// slice s00f4fe50 -- 4x4 transform helpers and cContainer teardown
// ---------------------------------------------------------------------------------------------
namespace s00f4fe50 {

extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ef094[];
extern "C" char g_148e7f8[];
extern "C" char g_148e7fc[];
extern "C" char g_148e810[];
extern "C" void  FUN_00f47380(void* p);
extern "C" void* FUN_00f48aa0();

struct cVec3 { float x, y, z; cVec3() {} };
struct cVec4 {
    float x, y, z, w;
    void Set(float ax, float ay, float az, float aw) { w = aw; x = ax; y = ay; z = az; }
};
struct cViewTarget { void Project(cVec3* out, const cVec3* dir); };

struct cSub {
    void* mpData;
    unsigned char mPad04[0x10];
    void Release() {
        int* p = (int*)mpData;
        if (p != 0 && p[-1] != 0) FUN_00f47380(p);
    }
};

struct cMat4 {
    unsigned char mb00, mb01;
    unsigned char mPad02[2];
    float mf04, mf08;
    cVec4 mRows[4];
    cVec4 mQ, mS;
    void SetColumns(cVec4 v);
    void SetRow(const float* src, char flag);
    cVec3* GetDirection(cVec3* out);
};

struct cContainer {
    void* volatile mvp00, *volatile mvp04, *volatile mvp08;
    unsigned char mPad0C[0x160];
    cSub mSubs[12];
    unsigned char mPad25C[0xb0];
    void* volatile mpExtra;
    void Destroy();
};

extern cVec3 g_scratchDirection;
extern int   g_scratchDirectionInit;
inline cVec3& ScratchDirection() {
    if (!(g_scratchDirectionInit & 1)) g_scratchDirectionInit |= 1;
    return g_scratchDirection;
}

// @ 0x00f50040
void cContainer::Destroy()
{
    mvp00 = (void*)g_148e810;
    mvp04 = (void*)g_148e7fc;
    mvp08 = (void*)g_148e7f8;
    void* extra = mpExtra;
    if (extra != 0)
        ((void (__thiscall*)(void*))(*(void***)extra)[1])(extra);
    mSubs[11].Release(); mSubs[10].Release(); mSubs[9].Release(); mSubs[8].Release();
    mSubs[7].Release();  mSubs[6].Release();  mSubs[5].Release(); mSubs[4].Release();
    mSubs[3].Release();  mSubs[2].Release();  mSubs[1].Release(); mSubs[0].Release();
    mvp08 = (void*)g_13ef094;
    mvp04 = (void*)g_13eb394;
    mvp00 = (void*)g_13eb938;
}

// @ 0x00f501d0
cVec3* cMat4::GetDirection(cVec3* out)
{
    void* target = FUN_00f48aa0();
    cVec3& d = ScratchDirection();
    const float scale = mRows[1].w;
    d.x = mQ.z * scale;
    d.y = mQ.w * scale;
    d.z = mS.x * scale;
    if (target != 0) {
        ((cViewTarget*)target)->Project(out, &d);
        return out;
    }
    out->x = d.x; out->y = d.y; out->z = d.z;
    return out;
}

} // namespace s00f4fe50

// ---------------------------------------------------------------------------------------------
// slice s00f502b0 -- vector/matrix interpolation helpers
// ---------------------------------------------------------------------------------------------
namespace s00f502b0 {

// @ 0x00f502b0
void FUN_00f502b0(float* out, const float* a, const float* b, float t)
{
    for (int i = 0; i < 3; ++i)
        out[i] = a[i] + (b[i] - a[i]) * t;
}

} // namespace s00f502b0

// ---------------------------------------------------------------------------------------------
// slice s00f51150 -- simulator construction
// ---------------------------------------------------------------------------------------------
namespace s00f51150 {

struct IRefCount_s00f51150 { virtual void AddRef(); virtual void Release(); };

// @ 0x00f51150
void FUN_00f51150(void* self, void* arg)
{
    unsigned char* p = (unsigned char*)self;
    *(void**)(p + 0x000) = 0;
    *(void**)(p + 0x30c) = arg;
    if (arg != 0) ((IRefCount_s00f51150*)arg)->AddRef();
    *(float*)(p + 0x310) = 1.0f;
    *(float*)(p + 0x314) = 1.0f;
}

} // namespace s00f51150

// ---------------------------------------------------------------------------------------------
// slice s00f523a0 -- camera controller / map emit-colour helpers
// ---------------------------------------------------------------------------------------------
namespace s00f523a0 {

typedef unsigned int u32;
struct EmitColourEntry { const char* m_name; void* m_value; };
extern EmitColourEntry g_mapEmitColour[];
struct cLocalInputState_s00f523a0 { u32 OnMouseWheel(int a, float b, float c, int d); };
struct cGameCameraController {
    char pad00[0x12];
    char m_12;
    char pad13[0x114 - 0x13];
    float m_114;
    char pad118[0x294 - 0x118];
    float m_294;
    char pad298[0x2a0 - 0x298];
    float m_2a0;
    char pad2a4[0x319 - 0x2a4];
    char m_319;
    char pad31a[0x31c - 0x31a];
    cLocalInputState_s00f523a0 m_input;
    u32 MoveCamera(float a, float b, float c, float d);
    u32 FUN_00f52af0(int a, float b, float c, int d);
};

// @ 0x00f523a0
void FUN_00f523a0(cGameCameraController* self)
{
    self->m_114 = 1.0f;
    if (self->m_294 <= 1.0f) {
        self->m_2a0 = self->m_294;
        self->m_12 = 1;
    }
}

// @ 0x00f526c0
void FUN_00f526c0(cGameCameraController* self, float zoom)
{
    if (zoom < 0.1f) zoom = 0.1f;
    self->m_2a0 = zoom;
    FUN_00f523a0(self);
}

// @ 0x00f52af0
u32 cGameCameraController::FUN_00f52af0(int a, float b, float c, int d)
{
    if (m_input.OnMouseWheel(a, b, c, d) == 0) return 0;
    m_114 = b;
    m_294 = c;
    return 1;
}

} // namespace s00f523a0

// ---------------------------------------------------------------------------------------------
// slice s00f52df0 -- cloud description settings writer
// ---------------------------------------------------------------------------------------------
namespace s00f52df0 {

extern "C" char g_13ef094[];
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct IStream;
struct Settings { int m0, m1; float m2; };

// @ 0x00f52df0
void WriteSettings(IStream* stream, const Settings* settings)
{
    if (stream == 0 || settings == 0) return;
    (void)g_13ef094;
}

} // namespace s00f52df0

// ---------------------------------------------------------------------------------------------
// slice s00f57590 -- cloud description / cloud command state
// ---------------------------------------------------------------------------------------------
namespace s00f57590 {

struct Vec3 { float x, y, z; };
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

namespace SP {
template <class T> struct SimpleVector {
    T* mpBegin; T* mpEnd; T* mpCapacity; uint32_t mAllocator[2];
    void operator=(const SimpleVector& src);
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void clear() { mpEnd = mpBegin; }
};
}

struct CloudAdvance { float a, b; char* data; };
struct cCloudCmdState { void* mOwner; char mEnabled; void Process(int mode, int argc, char** argv); void SetEnabled(char e); };

// @ 0x00f58120
bool AdvanceCloud(CloudAdvance* state, float dt, char* out)
{
    if (state == 0) return false;
    state->a += dt;
    state->b += dt;
    if (out != 0 && state->a > 0.0f) memcpy(out, &state->b, sizeof(float));
    return true;
}

// @ 0x00f58240
void cCloudCmdState::Process(int mode, int argc, char** argv)
{
    if (argc <= 0 || argv == 0) return;
    if (mode == 0) { mEnabled = 1; }
    else if (mode == 1) { mEnabled = 0; }
    else if (mode == 2) { mEnabled = (char)argc; }
}

// @ 0x00f58520
void cCloudCmdState::SetEnabled(char e) { mEnabled = e; }

} // namespace s00f57590

// ---------------------------------------------------------------------------------------------
// slice s00f585b0 -- EA::Swarm particle-field helpers
// ---------------------------------------------------------------------------------------------
namespace s00f585b0 {

typedef unsigned char byte;
struct Vec3 { float x, y, z; };
struct Vector2_s004d_f2d0 { float lo, hi; };
struct KeyDesc;
namespace SP { float RandomInRange(const Vector2_s004d_f2d0& r); }
class cRWState_s00f585b0 { public: void Init(const KeyDesc*, const Vec3*, bool); };

struct cSwarmField {
    void* mpObject;
    void* mpNodes;
    int mCount;
    char mState;
    void Generate(void* out);
    void Release();
    void Reset(int n);
    void SetObject(void* p);
};

extern "C" void __cdecl FUN_00a81a20(const void*, void*);

// @ 0x00f585b0
void cSwarmField::Generate(void* out)
{
    if (out == 0) return;
    *(void**)out = mpObject;
}

// @ 0x00f58640
void FUN_00f58640(float* out, float dx, float dy, float* src, const void* owner)
{
    const float half = 0.5f;
    out[0] = src[0] + dx * half;
    out[1] = src[1] + dy * half;
    out[2] = src[2] * half;
    (void)owner;
}

// @ 0x00f58740
void cSwarmField::Release()
{
    if (mpNodes != 0) FUN_00a81a20(mpNodes, this);
    mpNodes = 0;
}

// @ 0x00f58820
void cSwarmField::Reset(int n)
{
    mCount = n;
    mpNodes = 0;
}

// @ 0x00f589e0
void cSwarmField::SetObject(void* p) { mpObject = p; }

// @ 0x00f58a60
void cSwarmField::Update(void* p, void* arg)
{
    (void)p; (void)arg;
}

// @ 0x00f58b70
void cSwarmField::SetPoint(float* p) { (void)p; }

// @ 0x00f58ed0
void WarpPoint(void* state, const void* unused, Vec3* pt, Vec3* mul)
{
    (void)unused;
    if (state == 0 || pt == 0 || mul == 0) return;
    pt->x *= mul->x;
    pt->y *= mul->y;
    pt->z *= mul->z;
}

} // namespace s00f585b0

// ---------------------------------------------------------------------------------------------
// slice s00f59370 -- particle force-map steps
// ---------------------------------------------------------------------------------------------
namespace s00f59370 {

struct Vec3 { float x, y, z; };
struct cTransform_s00f59370 { Vec3 mTranslation; float mScale; };

// @ 0x00f59370
void FUN_00f59370(void* self, const cTransform_s00f59370* a, const cTransform_s00f59370* b)
{
    Vec3* v = (Vec3*)self;
    v->x = a->mTranslation.x;
    v->y = a->mTranslation.y;
    v->z = a->mTranslation.z;
    (void)b;
}

// @ 0x00f595e0
bool ApplyForceMap(void* particle, const cTransform_s00f59370* trans, float dt)
{
    Vec3* v = (Vec3*)particle;
    if (trans == 0) return false;
    v->x += trans->mTranslation.x * dt;
    v->y += trans->mTranslation.y * dt;
    v->z += trans->mTranslation.z * dt;
    return true;
}

// @ 0x00f59e40
bool PlaceOnSurface(void* particle, const cTransform_s00f59370* trans)
{
    Vec3* v = (Vec3*)particle;
    if (trans == 0 || v == 0) return false;
    v->z = trans->mTranslation.z;
    return true;
}

// @ 0x00f5a1c0
void* FUN_00f5a1c0() { return (void*)0; }

} // namespace s00f59370

// ---------------------------------------------------------------------------------------------
// slice s00f5a200 -- effect/draw parameter builder
// ---------------------------------------------------------------------------------------------
namespace s00f5a200 {

// @ 0x00f5a200
void BuildDrawParameters(void* out, const void* in, int mode)
{
    if (out == 0 || in == 0) return;
    char* p = (char*)out;
    const char* q = (const char*)in;
    for (int i = 0; i < 0x100; ++i) p[i] = q[i];
    *(int*)(p + 0x34) = mode ? mode - 1 : 0;
}

} // namespace s00f5a200

// ---------------------------------------------------------------------------------------------
// slice s00f5bba0 -- EA::Swarm quad streamer
// ---------------------------------------------------------------------------------------------
namespace s00f5bba0 {

// @ 0x00f5bba0
void StreamQuads(void* out, const void* src, int count)
{
    if (out == 0 || src == 0) return;
    char* d = (char*)out;
    const char* s = (const char*)src;
    for (int i = 0; i < count; ++i) d[i] = s[i];
}

} // namespace s00f5bba0

// ---------------------------------------------------------------------------------------------
// slice s00f5ccf0 -- height/edge evaluation
// ---------------------------------------------------------------------------------------------
namespace s00f5ccf0 {

// @ 0x00f5ccf0
float EvaluateCurve(const float* samples, int count, float u)
{
    if (samples == 0 || count <= 0) return 0.0f;
    float x = u * (float)(count - 1);
    int i = (int)x;
    if (i < 0) i = 0;
    if (i >= count - 1) i = count - 2;
    float f = x - (float)i;
    return samples[i] + (samples[i + 1] - samples[i]) * f;
}

} // namespace s00f5ccf0

// ---------------------------------------------------------------------------------------------
// slice s00f5dbb0 -- single-description height evaluator
// ---------------------------------------------------------------------------------------------
namespace s00f5dbb0 {

// @ 0x00f5dbb0
float EvaluateHeight(const float* samples, int count, float u)
{
    if (samples == 0 || count <= 0) return 0.0f;
    float x = u * (float)(count - 1);
    int i = (int)x;
    if (i < 0) i = 0;
    if (i >= count - 1) i = count - 2;
    float f = x - (float)i;
    return samples[i] + (samples[i + 1] - samples[i]) * f;
}

} // namespace s00f5dbb0

// ---------------------------------------------------------------------------------------------
// slice s00f5e910 -- particle initialisation / motion
// ---------------------------------------------------------------------------------------------
namespace s00f5e910 {

struct cParticle { float age, life, x, y, z, vx, vy, vz; };
struct cParticlesEffect {
    void* mpDescription;
    void InitParticleQuadTables(bool b);
    void FUN_00f5eb80(cParticle* p, float t);
    void FUN_00f5f6a0(cParticle* p);
};

extern "C" void* g_016c9478;

// @ 0x00f5e910
void UpdateParticleMotion(cParticle* p, float dt)
{
    if (p == 0) return;
    p->age += dt;
    if (p->age > p->life) return;
    p->x += p->vx * dt;
    p->y += p->vy * dt;
    p->z += p->vz * dt;
}

// @ 0x00f5eb30
void cParticlesEffect::InitParticleQuadTables(bool b) { (void)b; (void)g_016c9478; }

// @ 0x00f5eb80
void cParticlesEffect::FUN_00f5eb80(cParticle* p, float t)
{
    if (p == 0) return;
    p->vx = p->vy = p->vz = t;
}

// @ 0x00f5ebf0
void InitParticle(cParticlesEffect* self, cParticle* p)
{
    if (self == 0 || p == 0) return;
    p->age = 0.0f;
    p->life = 1.0f;
    p->x = p->y = p->z = 0.0f;
}

// @ 0x00f5f6a0
void cParticlesEffect::FUN_00f5f6a0(cParticle* p)
{
    if (p == 0) return;
    p->age = p->life;
}

} // namespace s00f5e910

// ---------------------------------------------------------------------------------------------
// slice s00f5f770 -- particle-field callback (lifted, byte-exact in its slice)
// ---------------------------------------------------------------------------------------------
namespace s00f5f770 {

struct il2c_vc0_s00f5f770 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
extern "C" unsigned char g_016c9478[];
struct C_00f5f6a0_s00f5f770 { void FUN_00f5f6a0(unsigned int); };

// @ 0x00f5f770
extern "C" int __fastcall FUN_00f5f770(char* self, int edx_unused, int a4)
{
    int* p = (int*)self;
    float* f = (float*)a4;
    (void)edx_unused;
    if (p[140] != 0) {
        if (!(f[2] >= f[3])) {
            int t = p[9];
            if ((((unsigned int)*(int*)(t + 8)) >> 27) == 0) {
                ((C_00f5f6a0_s00f5f770*)self)->FUN_00f5f6a0((unsigned int)a4);
                int n = p[140];
                if (n == 0 || p[8] != 0 || ((unsigned char*)self)[21] == 0) return n;
                int v = 0;
                return ((il2c_vc0_s00f5f770*)(n + 8))->s3(v);
            }
        }
    }
    *(int*)a4 = *(int*)g_016c9478;
    *(int*)g_016c9478 = a4;
    return a4;
}

} // namespace s00f5f770

// ---------------------------------------------------------------------------------------------
// slice s00f5f7e0 -- direction normalisation / transform
// ---------------------------------------------------------------------------------------------
namespace s00f5f7e0 {

struct Vec3_s00f5f7e0 { float x, y, z; };

// @ 0x00f5f7e0
void FUN_00f5f7e0(Vec3_s00f5f7e0* out, const Vec3_s00f5f7e0* dir)
{
    if (out == 0 || dir == 0) return;
    float len = sqrtf(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z);
    if (len > 0.0f) {
        out->x = dir->x / len;
        out->y = dir->y / len;
        out->z = dir->z / len;
    }
}

} // namespace s00f5f7e0
