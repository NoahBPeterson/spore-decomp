// slice s00a721a0: 0x00a721a0, an EA::Swarm effects-world update (dev-PDB caller hint:
// EA::Swarm::cEffectsWorld::DoUpdate; the class/field names below are Claude-coined).
// Pass 1 picks each active effect's LOD state (from distance or a view/direction score) and the blend
// inside it; pass 2 bends the three view lights toward each visible effect, then updates it.
// Passes repeat over effects appended while updating (0x00a711c0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"
#include "sse_helpers.h"

extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3 operator-(const Vector3& o) const { return Vector3(x - o.x, y - o.y, z - o.z); }
    Vector3 operator+(const Vector3& o) const { return Vector3(x + o.x, y + o.y, z + o.z); }
    Vector3 operator*(float s) const { return Vector3(x * s, y * s, z * s); }
    float Dot(const Vector3& o) const { return x * o.x + y * o.y + z * o.z; }
    float Length() const { return (float)sqrt(x * x + z * z + y * y); }
};

static __forceinline float Clamp(float v, float lo, float hi) { return SseClamp(v, lo, hi); }

inline bool IsNaN(float f) {
    return (*(uint32_t*)&f & 0x7fffffff) > 0x7f800000;
}

struct EffectDesc {
    uint32_t mFlags;            // 0x00
    uint32_t mGroupMask;        // 0x04
    char pad8[0x1c - 8];
    float* mLodBegin;           // 0x1c  eastl::vector<float> LOD thresholds
    float* mLodEnd;             // 0x20
    char pad24[0x30 - 0x24];
    float mViewWeight;          // 0x30
    float mFacingWeight;        // 0x34
    float mDistWeight;          // 0x38
};

struct EffectUpdater {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Update(float t, float dt, int* count);   // 0x14
};

struct ViewLight {   // 0x1c
    Vector3 mDir;    // 0x00
    float mBend;     // 0x0c
    Vector3 mPos;    // 0x10
};

struct EffectView {   // 0x120 bytes, copied whole from the settings
    char pad0[0x14];
    int mMaxEffects;          // 0x14
    char pad18[0x68 - 0x18];
    Vector3 mViewDir;         // 0x68
    char pad74[0x8c - 0x74];
    Vector3 mCameraPos;       // 0x8c
    char pad98[0xb0 - 0x98];
    bool mbLit;               // 0xb0
    char padb1[0xbc - 0xb1];
    ViewLight mLights[3];     // 0xbc
    char pad110[0x120 - 0x110];
};

struct EffectSettings {
    char pad0[0x4c];
    int mTransitionMode;      // 0x4c
    char pad50[0x64 - 0x50];
    float mLodScale;          // 0x64
    uint32_t mGroupsVersion;  // 0x68
    char pad6c[0xd0 - 0x6c];
    EffectView mView;         // 0xd0
};

struct Effect {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual bool IsVisible();                                   // 0x10
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15();
    virtual void SetParameter(int id, const void* value, int type);   // 0x40
    EffectUpdater mUpdater;      // 0x04
    char pad8[0x24 - 8];
    int mStartMode;              // 0x24
    EffectDesc* mpDesc;          // 0x28
    uint32_t mFlags;             // 0x2c
    Vector3 mPosition;           // 0x30
    Vector3 mDirection;          // 0x3c
    int mLod;                    // 0x48
    float mLodBlend;             // 0x4c
    float mLodMin;               // 0x50
    float mLodMax;               // 0x54
    float mLodBias;              // 0x58
    void UpdateTransforms();     // 0x00a82d90
};

struct EffectSink {
    virtual void v0(); virtual void v1();
    virtual void Prepare(EffectView* view);   // 0x08
};

struct cEffectsWorld {
    char pad0[0x10];
    int mMode;                   // 0x10
    EffectSettings* mpSettings;  // 0x14
    EffectView* mpView;          // 0x18
    EffectSink* mpSink;          // 0x1c
    int mState;                  // 0x20
    char pad24[4];
    int mTimeSource;             // 0x28
    uint32_t mGroupsVersion;     // 0x2c
    Effect** mpEffects;          // 0x30
    char pad34[0x44 - 0x34];
    int* mPendingBegin;          // 0x44
    int* mPendingEnd;            // 0x48
    char pad4c[0x58 - 0x4c];
    int* mActiveBegin;           // 0x58
    int* mActiveEnd;             // 0x5c
    char pad60[0x80 - 0x60];
    int mGlobalLod;              // 0x80
    char pad84[4];
    float mGlobalLodPos;         // 0x88
    char pad8c[4];
    int mUpdatedCount;           // 0x90

    void UpdateView();                                  // 0x00a6ff50
    void UpdateVisualEffect(Effect* e, int lod, int mode);    // 0x00a71a00
    void ActivateNewVisualEffects(int flag);                   // 0x00a711c0
    void DeactivateUnusedVisualEffects();                                // 0x00a70a40

    __forceinline int TransitionMode(Effect* e) {
        uint32_t f = e->mpDesc->mFlags;
        if (f & 0x100000) return 1;
        if (f & 0x200000) return 0;
        return mpSettings->mTransitionMode;
    }
    __forceinline int LodTransitionMode(Effect* e) {
        if (e->mLod == 0) return e->mStartMode;
        return TransitionMode(e);
    }
    __forceinline int ActiveCount() {
        int n = (int)(mActiveEnd - mActiveBegin);
        int max = mpView->mMaxEffects;
        if (max > 0 && n > max) n = max;
        return n;
    }
    void Update(float t1, float t2, int* count);
};

static inline void BendLight(ViewLight& l, const Vector3& base, const Vector3& pos) {
    Vector3 d = l.mPos - pos;
    float inv = 1.0f / (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y + 1e-8f);
    l.mDir = base + d * inv * l.mBend;
}

// @ 0x00a721a0
void cEffectsWorld::Update(float t1, float t2, int* count) {
    if (mState == 5 || mState == 3 || mState == 2)
        return;
    if (mpSink && (mMode & 6))
        mpSink->Prepare(mpView);
    if (mMode == 0)
        *mpView = mpSettings->mView;
    else
        UpdateView();

    struct BendHelper {
        static __forceinline void Apply(cEffectsWorld* w, int k, const Vector3& base, Effect* e, Vector3& d, Vector3& t) {
            float inv = 0.0f;
            d.x = w->mpView->mLights[k].mPos.x - e->mPosition.x;
            d.y = w->mpView->mLights[k].mPos.y - e->mPosition.y;
            d.z = w->mpView->mLights[k].mPos.z - e->mPosition.z;
            t = d;
            inv = 1.0f / (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y + 1e-8f);
            Vector3 r = base + (t * inv) * w->mpView->mLights[k].mBend;
            w->mpView->mLights[k].mDir = r;
        }
    };

    struct Early { static __forceinline void X(Vector3& d) { d.x = 0.0f; } };
    Vector3 d0, d1, d2, dir;
    Early::X(d0);
    Early::X(d1);
    Early::X(d2);
    uint32_t changed = mpSettings->mGroupsVersion ^ mGroupsVersion;
    if (changed) {
        for (int* it = mActiveBegin; it != mActiveEnd; ++it) {
            Effect** pe = &mpEffects[*it];
            if ((*pe)->mpDesc && ((*pe)->mpDesc->mGroupMask & changed)) {
                EffectDesc* d = (*pe)->mpDesc;
                Effect* e = mpEffects[*it];
                uint32_t f = d->mFlags;
                if ((bool)((f >> 20) & 1))
                    UpdateVisualEffect(e, e->mLod, 1);
                else if ((bool)((f >> 21) & 1))
                    UpdateVisualEffect(e, e->mLod, 0);
                else
                    UpdateVisualEffect(e, e->mLod, mpSettings->mTransitionMode);
            }
        }
        mGroupsVersion = mpSettings->mGroupsVersion;
    }
    if (mPendingBegin != mPendingEnd)
        ActivateNewVisualEffects(0);

    float t = (mTimeSource == 1) ? t1 : t2;
    float globalBlend = mGlobalLodPos - (float)mGlobalLod;
    int i;
    int start = 0;
    int n = (int)(mActiveEnd - mActiveBegin);
    int maxE = mpView->mMaxEffects;
    if (maxE > 0 && n > maxE) n = maxE;
    while (start < n) {
        for (i = start; i < n; i++) {
            Effect* e = mpEffects[mActiveBegin[i]];
            if (!e->mpDesc)
                continue;
            if ((bool)((e->mFlags >> 2) & 1))
                e->UpdateTransforms();
            if ((bool)((e->mFlags >> 11) & 1)) {
                EffectDesc* desc = e->mpDesc;
            float v;
            if (!(bool)((desc->mFlags >> 19) & 1)) {
                v = (mpView->mCameraPos - e->mPosition).Length();
            } else {
                Vector3 delta = mpView->mCameraPos - e->mPosition;
                float len2 = delta.Dot(delta);
                float inv = 1.0f / ((float)sqrt(len2) + 1e-6f);
                Vector3 terms((delta.Dot(mpView->mViewDir) * inv + 1.0f) * 0.5f,
                              0.5f - delta.Dot(e->mDirection) * inv * 0.5f,
                              inv * len2);
                v = terms.Dot(*(const Vector3*)&desc->mViewWeight);
            }
            v = mpSettings->mLodScale * e->mLodBias * v;
            if (v >= e->mLodMin && v < e->mLodMax) {
                e->mLodBlend = SseClamp((v - e->mLodMin) / (e->mLodMax - e->mLodMin), 0.0f, 1.0f);
            } else {
                float* lods = desc->mLodBegin;
                int last = (int)(e->mpDesc->mLodEnd - lods) - 1;
                int lod = 1;
                for (; lod < last; lod++)
                    if (desc->mLodBegin[lod] > v)
                        break;
                if (lod != e->mLod) {
                    if (e->mLod == 0)
                        UpdateVisualEffect(e, lod, e->mStartMode);
                    else {
                        uint32_t f = desc->mFlags;
                        if ((bool)((f >> 20) & 1))
                            UpdateVisualEffect(e, lod, 1);
                        else if ((bool)((f >> 21) & 1))
                            UpdateVisualEffect(e, lod, 0);
                        else
                            UpdateVisualEffect(e, lod, mpSettings->mTransitionMode);
                    }
                }
                e->mLodBlend = SseClamp((v - desc->mLodBegin[lod - 1]) / (desc->mLodBegin[lod] - desc->mLodBegin[lod - 1]), 0.0f, 1.0f);
                e->mLodMin = desc->mLodBegin[lod - 1];
                e->mLodMax = desc->mLodBegin[lod];
            }
            if (IsNaN(e->mLodBlend))
                e->mLodBlend = 0.0f;
            } else {
                if (mGlobalLod != e->mLod) {
                    if (e->mLod == 0)
                        UpdateVisualEffect(e, mGlobalLod, e->mStartMode);
                    else {
                        uint32_t f = e->mpDesc->mFlags;
                        if ((bool)((f >> 20) & 1))
                            UpdateVisualEffect(e, mGlobalLod, 1);
                        else if ((bool)((f >> 21) & 1))
                            UpdateVisualEffect(e, mGlobalLod, 0);
                        else
                            UpdateVisualEffect(e, mGlobalLod, mpSettings->mTransitionMode);
                    }
                }
                e->mLodBlend = globalBlend;
            }
        }

        Vector3 saved0 = mpView->mLights[0].mDir;
        Vector3 saved1 = mpView->mLights[1].mDir;
        Vector3 saved2 = mpView->mLights[2].mDir;
        for (i = start; i < n; i++) {
            Effect* e = mpEffects[mActiveBegin[i]];
            if (!e->mpDesc || (bool)((e->mFlags >> 5) & 1) || !e->IsVisible())
                continue;
            if (!(e->mFlags & 1)) {
                BendHelper::Apply(this, 0, saved0, e, d0, dir);
                BendHelper::Apply(this, 1, saved1, e, d1, dir);
                BendHelper::Apply(this, 2, saved2, e, d2, dir);
                if (mpView->mbLit && (bool)((e->mpDesc->mFlags >> 8) & 1))
                    e->SetParameter(0xb, (char*)mpView + 0x98, 2);
                uint32_t f = e->mpDesc->mFlags;
                if ((bool)((f >> 12) & 1))
                    e->mUpdater.Update(t1, 0.0f, count);
                else if ((bool)((f >> 13) & 1))
                    e->mUpdater.Update(t2, 0.0f, count);
                else
                    e->mUpdater.Update(t, 0.0f, count);
            } else if ((bool)((e->mFlags >> 8) & 1)) {
                e->mUpdater.Update(0.0f, 0.0f, count);
            }
        }
        mpView->mLights[0].mDir = saved0;
        mpView->mLights[1].mDir = saved1;
        mpView->mLights[2].mDir = saved2;

        if (mPendingBegin != mPendingEnd)
            ActivateNewVisualEffects(0);
        start = n;
        maxE = mpView->mMaxEffects;
        n = (int)(mActiveEnd - mActiveBegin);
        if (maxE > 0 && n > maxE) n = maxE;
    }
    DeactivateUnusedVisualEffects();
    *count += mUpdatedCount;
}

// ---------------------------------------------------------------------------------------------
// Added for the s00a721a0 batch: 0x00a72bf0, 0x00a72cd0, 0x00a730c0.

namespace EA { namespace Swarm {

struct cTransform {                 // 0x38 bytes
    uint16_t mFlags;                // 0x00
    uint16_t mModificationCount;    // 0x02
    float mTranslationX;            // 0x04
    float mTranslationY;            // 0x08
    float mTranslationZ;            // 0x0c
    float mScale;                   // 0x10
    float mRow0X;                   // 0x14
    float mRow0Y;                   // 0x18
    float mRow0Z;                   // 0x1c
    float mRow1X;                   // 0x20
    float mRow1Y;                   // 0x24
    float mRow1Z;                   // 0x28
    float mRow2X;                   // 0x2c
    float mRow2Y;                   // 0x30
    float mRow2Z;                   // 0x34
    void FixPoint(float* p);
};

bool __cdecl OpenEffectsFile(const char* file, const char* subName);

}}

// @ 0x00a72bf0
// offset += p - (p * scale) * rotation; sets kHasTranslation and bumps the modification count.
void EA::Swarm::cTransform::FixPoint(float* p)
{
    float s = mScale;
    float x = p[0];
    float y = p[1];
    float z = p[2];
    float a = x * s;
    float b = y * s;
    float c = z * s;
    float rx = mRow2X * c + mRow1X * b + mRow0X * a;
    float ry = mRow2Y * c + mRow0Y * a;
    ry += mRow1Y * b;
    float rz = mRow2Z * c + mRow0Z * a;
    rz += mRow1Z * b;
    mTranslationX += x - rx;
    mTranslationY += y - ry;
    mTranslationZ += z - rz;
    mFlags |= 4;
    ++mModificationCount;
}

// ---------------------------------------------------------------------------------------------
// 0x00a72cd0: spawn the effect editor (SciTE/Sc1) on a file, or just open the file when no
// editor is installed.  The eastl string8 keeps the "-goto:<subName>" argument.

extern char gEmptyString[];                                    // 0x01667bac

namespace eastl {

struct allocator_s0084_0250 { unsigned char pad[4]; };

struct string8_s0084_0250 {
    char* mpBegin;                 // 0x00
    char* mpEnd;                   // 0x04
    char* mpCapacity;              // 0x08
    allocator_s0084_0250 mAllocator;   // 0x0c
    string8_s0084_0250()
    {
        mpBegin = gEmptyString;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~string8_s0084_0250()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};

}

void __cdecl Sprintf(eastl::string8_s0084_0250* out, const char* fmt, ...);   // 0x00840c20

namespace EA { namespace Process {
bool __cdecl SearchEnvironmentPath(const char* pName, char* pPath, const char* pExt);   // 0x00935e30
int  __cdecl Spawn(const char* pExe, const char* const* pArgv, bool bWait);             // 0x00935db0
}}

bool __cdecl Process_OpenFileA(const char* pPath);                                        // 0x00935f80

// @ 0x00a72cd0
bool __cdecl EA::Swarm::OpenEffectsFile(const char* file, const char* subName)
{
    char path[260];
    bool found = EA::Process::SearchEnvironmentPath("SciTE.exe", path, 0);
    if (!found)
        found = EA::Process::SearchEnvironmentPath("Sc1.exe", path, 0);
    if (found) {
        eastl::string8_s0084_0250 gotoArg;
        Sprintf(&gotoArg, "-goto:%s", subName);
        const char* argv[5];
        argv[0] = path;
        argv[1] = file;
        argv[2] = gotoArg.mpBegin;
        argv[3] = 0;
        return EA::Process::Spawn(path, argv, false) == 0;
    }
    return Process_OpenFileA(file);
}

// ---------------------------------------------------------------------------------------------
// 0x00a730c0: vector<int>::resize -- grow through insert(end(), n-size, 0), else destroy the tail.

struct IntVector {
    int* mpBegin;                  // 0x00
    int* mpEnd;                    // 0x04
    int* mpCapacity;               // 0x08
    unsigned int mAllocator;       // 0x0c
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    int* insert(int* pos, unsigned int n, const int& value);   // 0x00a72db0
    void resize(unsigned int n);
};

void __stdcall DestroyIntRange(int* first, int* last);          // 0x00533500

// @ 0x00a730c0
void IntVector::resize(unsigned int n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), 0);
    } else {
        DestroyIntRange(mpBegin + n, mpEnd);
    }
}
