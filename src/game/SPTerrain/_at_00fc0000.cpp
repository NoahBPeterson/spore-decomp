#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/cTextureManager.h"
#include "SP/cTextureInstance.h"
#include <intrin.h>
#include "clock_helpers.h"
#include "SP/cILightingManager.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "rw/graphics/EmbeddedState.h"
#include <math.h>
#include <string.h>
void ** CopyRefPtrRange(void **, void **, void **);
namespace SP { void * TerrainEditor(); }

// rw::graphics::EmbeddedState as reached here: retail SetRaster (0x011ee6b0) takes (stage, value)
// and D3D9GetTextureStageState (0x011ee870) takes (stage), which the canonical header spells
// differently, so this local layout matches the call ABI.
struct EmbeddedStateView {  // defined in RenderWare/rwgdrvcompiledstate.cpp
    int D3D9GetTextureStageState(int stage);                      // 0x11ee870
};
namespace rw { namespace graphics {
class EmbeddedState_s00fc_2080 {
public:
    char     pad00[0x10];
    uint32_t m_hardStateDirty;                                    // +0x10
    uint32_t D3D9GetTextureStageState(uint32_t stage)             // 0x11ee870
    {
        return ((::EmbeddedStateView*)this)->D3D9GetTextureStageState(stage);
    }
    void     SetRaster(uint32_t stage, uint32_t value)            // 0x11ee6b0
    {
        ((EmbeddedState*)this)->SetRaster(stage, (const Raster*)value);
    }
};
}}  // namespace rw::graphics
using rw::graphics::EmbeddedState_s00fc_2080;
class RasterState {
public:
    EmbeddedState_s00fc_2080* mpState;   // +0x00
    uint32_t       mStage;    // +0x04
    uint32_t       mValue;    // +0x08
    uint32_t       mOld;      // +0x0c
    void           Assign(EmbeddedState_s00fc_2080* st, uint32_t stage, uint32_t value);  // 0xfc27e0
    RasterState*   Construct(EmbeddedState_s00fc_2080* st, uint32_t stage, uint32_t value); // 0xfc2c10
    void           Clear();                                                   // 0xfc2830
};
__declspec(noinline)
bool  TerraPaint(const struct TerraVertex* a, const struct TerraVertex* b,
                 const rw::math::fpu::Vector3Template<float, 0>* normal, struct TerraVertex* out);   // 0xfc2870
extern "C" float TerraScatter(const cSPVector3* position) throw(...);                                        // 0xfc2ab0
void  TerraSmooth(float* items, int* count, float* normal);          // 0xfc2c70

// ---------------------------------------------------------------------------
// 0x00fc10d0..0x00fc18c0 -- cSetCloudTypeStep step / constructors / dtor.
// Ported from match/slices/s00fc10d0/s00fc10d0.cpp; the stand-in types below
// carry exactly the member offsets that slice uses.
// ---------------------------------------------------------------------------
extern "C" char g_1490b80[];
extern "C" char g_1491270[];
extern "C" char g_149127c[];
extern "C" char g_1491288[];

namespace SP { extern "C" void* Renderer_0067dd50() throw(...); }  // 0x0067dd50 command/scheduler accessor
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

// 8-byte element of the per-state cycle vector: one 64-bit rdtsc counter.
struct SStepCycles {
    unsigned __int64 mElapsed;
};

struct VecBase { void DestroyRange(void** first, void** last); };  // 0x0070f520

struct CPointerVector {
    void** mpBegin; void** mpEnd; void** mpCap;
    void Init() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    void Clear() {
        void** last = mpEnd;
        void** first = mpBegin;
        void** kept = (void**)CopyRefPtrRange((void **)((int)last), (void **)((int)last), (void **)((int)first));
        ((VecBase*)this)->DestroyRange((void**)kept, (void**)mpEnd);
        mpEnd -= last - first;
    }
};

struct T8;
struct U64Vec { __declspec(noalias) void insert_n(T8* pos, unsigned int count, const T8* value); };  // SPAudio/_at_00a60000.cpp
struct CStepCycleVector {
    SStepCycles* mpBegin; SStepCycles* mpEnd; SStepCycles* mpCap;
    void Init() { mpBegin = 0; mpEnd = 0; mpCap = 0; }
    // noalias: retail's build saw this body, so it knew `value` is not kept and reused the temporary's slot in Resize
    void insert_n(SStepCycles* pos, unsigned int count, const SStepCycles* value)  // 0x00a6aaa0
    {
        ((U64Vec*)this)->insert_n((T8*)pos, count, (const T8*)value);
    }
    void erase(SStepCycles* first, SStepCycles* last) {
        SStepCycles* end = mpEnd;
        memcpy(first, last, (uint32_t)((char*)end - (char*)last));
        mpEnd -= last - first;
    }
    void Resize(unsigned int count) { SStepCycles zero = SStepCycles(); Resize(count, zero); }
    void Resize(unsigned int count, const SStepCycles& value) {
        if ((unsigned int)(mpEnd - mpBegin) < count)
            insert_n(mpEnd, count - (unsigned int)(mpEnd - mpBegin), &value);
        else
            erase(mpBegin + count, mpEnd);
    }
};

struct CCloudTypeStep {
    void* mpVtable;
    unsigned char mDone;
    unsigned char mPad05[3];
    int mState;
    int mField0c;
    float mField10;
    int mNextTexture;
    CPointerVector mFootprintTextures;
    int mField24;
    int mField28;
    CStepCycleVector mCycles;
    int mField38;
    int mField3c;
    int mCompletionCount;
};

struct CTerrainSphereVtbl {
    void* mpSlots[0x2a];
    void (__thiscall* mReset)(void* self);
    void* mpBeforeIdle[0xb];
    char (__thiscall* mIsIdle)(void* self);                          // +0xd8
};
namespace SP { class cTerrainSphere_s00f96840 { public: void m00f96d40(); }; }   // SPTerrain/SPTerrainSphere.cpp
void __fastcall FUN_00f9a590_moved(void* sphere);                           // SPTerrain/SPTerrainSphere.cpp
extern "C" void __fastcall FUN_00f9ee90(char* self, int unused, int, int, int);
struct cTerrainSphere141 {
    CTerrainSphereVtbl* mpVtable;
    __forceinline void CollectTextures(int* value0, float* value1, void* context) {
        // The lifted fastcall definition ignores EDX. Retail passes all three arguments on the stack.
        typedef void (__thiscall* Collect)(cTerrainSphere141*, int*, float*, void*);
        reinterpret_cast<Collect>(&FUN_00f9ee90)(this, value0, value1, context);
    }
    void FUN_00f9a610();                                             // SPTerrain/SPTerrainSphere.cpp
    __forceinline void RebuildSurface() { FUN_00f9a610(); }          // 0x00f9a610
    void SetParameter(void* context);                                // 0x00f9ef70
    __forceinline void SetCloudType() { FUN_00f9a590_moved(this); }  // 0x00f9a590
    __forceinline void FinishStep() { ((SP::cTerrainSphere_s00f96840*)this)->m00f96d40(); }  // 0x00f96d40
};
namespace TE {
struct cEditorObj {
    void* mpVtable;
    void* mpILayer;
    char mReserved[0x1cc - 8];
    bool mUpdatingTextures;
    bool UpdateCPUFromGPU(float elapsed);                            // 0x00f6bd70
    __forceinline bool SyncTerrain(void* context) {
        // Forward the argument unchanged, as in the other calls in this step.
        typedef bool (cEditorObj::*Update)(void*);
        Update update = reinterpret_cast<Update>(&cEditorObj::UpdateCPUFromGPU);
        return (this->*update)(context);
    }
    bool QuadQueueEmpty();                                           // 0x00f699a0
};
}  // namespace TE
using TE::cEditorObj;
struct JobDesc;
typedef void (__thiscall* SubmitJob)(void*, void*, int, const JobDesc&);
struct CCommandSinkVtbl {
    void* mpSlots[0x1e];
    SubmitJob mSubmit;                                              // +0x78
};
struct CCommandSink { CCommandSinkVtbl* mpVtable; };
struct JobDesc {  // defined in SPBake/SPSkinnerPaintRender.cpp
    int mPriority; int m04; bool mb08; uint32_t m0c[8];
    JobDesc();                                                       // 0x00517240
};
struct FixedVectorHolder {
    int mVtable0;
    int mPad04[5];
    int mVecBegin;
    int mVecEnd;
    int mPad20[3];
    int mVec2Begin;
};

struct TextureVec;
struct cTerrainSphere_s00fa_86c0 { void CollectFootprintTextures(TextureVec&); };
struct cTerrainSphere_s00fa_5610 { void AddPaintDecalsFromModels(void*); };
struct cTerrainSphere_s00fa_9300 { void ResetQuadsCaller(); };
struct cTerrainSphere_s00f9_77c0 { void ReleaseRasters(); };
struct cTerrainSphere8 { void RefreshTerraform(); };
namespace SP { cTextureManager* TextureManager(); }

// @ 0x00fc10d0
char __fastcall FUN_00fc10d0(CCloudTypeStep* step, int dummy, cTerrainSphere141* sphere, void* param) {
    (void)dummy;
    if (step->mDone)
        return 1;

    cEditorObj* editor = (cEditorObj*)SP::TerrainEditor();
    unsigned __int64 start = __rdtsc();
    bool advance = true;

    switch (step->mState) {
    case 0:
        if (!sphere->mpVtable->mIsIdle(sphere))
            advance = false;
        break;
    case 1:
        sphere->CollectTextures(&step->mField0c, &step->mField10, param);
        break;
    case 2: {
        void* layer = editor ? &editor->mpILayer : 0;
        CCommandSink* sink = (CCommandSink*)SP::Renderer_0067dd50();
        SubmitJob* submit = &sink->mpVtable->mSubmit;
        (*submit)(sink, layer, 0, JobDesc());
        break;
    }
    case 3:
    case 6:
        if (!editor->QuadQueueEmpty())
            advance = false;
        break;
    case 4:
        editor->SyncTerrain(param);
        sphere->RebuildSurface();
        break;
    case 5:
        sphere->SetParameter(param);
        break;
    case 7: {
        void* layer = editor ? &editor->mpILayer : 0;
        CCommandSink* sink = (CCommandSink*)SP::Renderer_0067dd50();
        SubmitJob* submit = &sink->mpVtable->mSubmit;
        (*submit)(sink, layer, 0, JobDesc());
        break;
    }
    case 8:
        editor->SyncTerrain(param);
        sphere->RebuildSurface();
        break;
    case 9:
        ((cTerrainSphere8*)sphere)->RefreshTerraform();
        break;
    case 10:
        sphere->SetCloudType();
        break;
    case 11:
        sphere->FinishStep();
        step->mDone = 1;
        break;
    }

    // The volatile read only keeps the state load in front of the vector load, as in the original.
    step->mCycles.mpBegin[*(volatile int*)&step->mState].mElapsed += __rdtsc() - start;
    if (step->mDone)
        ++step->mCompletionCount;
    if (advance)
        ++step->mState;
    return step->mDone;
}

// The step object that brings a terrain in from its saved state: the same members as the cloud-type step.
struct cTerrainTexture_s00fc1290 { void* mpVtable; uint32_t mFlags; };   // bit 0: loaded
struct cTextureList_s00fc1290 {
    cTerrainTexture_s00fc1290** mpBegin; cTerrainTexture_s00fc1290** mpEnd; cTerrainTexture_s00fc1290** mpCap;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    cTerrainTexture_s00fc1290*& operator[](uint32_t n) { return mpBegin[n]; }
};
struct cCycleList_s00fc1290 {
    unsigned __int64* mpBegin; unsigned __int64* mpEnd; unsigned __int64* mpCap;
    unsigned __int64& operator[](uint32_t n) { return mpBegin[n]; }
};
struct cTerrainLoadStep {
    void* mpVtable; bool mDone; int mState; int mField0c; float mField10; uint32_t mNextTexture;
    cTextureList_s00fc1290 mFootprintTextures; int mField24; int mField28;
    cCycleList_s00fc1290 mCycles; int mField38; int mField3c; int mCompletionCount;
    __forceinline bool TexturesLoaded()
    {
        if (mNextTexture < mFootprintTextures.size()) {
            do {
                if (!(mFootprintTextures[mNextTexture]->mFlags & 1))
                    break;
            } while (++mNextTexture < mFootprintTextures.size());
        }
        return mNextTexture == mFootprintTextures.size();
    }
    bool Step(cTerrainSphere141* sphere, void* param);
};

// @ 0x00fc1290
// Runs one state of the load, times it, and moves on when the state has nothing left to wait for.
bool cTerrainLoadStep::Step(cTerrainSphere141* sphere, void* param)
{
    if (mDone)
        return true;

    cEditorObj* editor = (cEditorObj*)SP::TerrainEditor();
    unsigned __int64 start = ReadCpuCycles();
    bool advance = true;

    switch (mState) {
    case 0:
        ((cTerrainSphere_s00fa_86c0*)sphere)->CollectFootprintTextures(*(TextureVec*)&mFootprintTextures);
        break;
    case 1:
        if (!sphere->mpVtable->mIsIdle(sphere))
            advance = false;
        break;
    case 2:
        sphere->CollectTextures(&mField0c, &mField10, param);
        break;
    case 3: {
        void* layer = editor ? &editor->mpILayer : 0;
        CCommandSink* sink = (CCommandSink*)SP::Renderer_0067dd50();
        SubmitJob* submit = &sink->mpVtable->mSubmit;
        (*submit)(sink, layer, 0, JobDesc());
        break;
    }
    case 4:
    case 8:
        if (!editor->QuadQueueEmpty())
            advance = false;
        break;
    case 5:
        editor->SyncTerrain(param);
        sphere->RebuildSurface();
        break;
    case 6:
        ((cTerrainSphere8*)sphere)->RefreshTerraform();
        break;
    case 7:
        sphere->SetParameter(param);
        break;
    case 9:
        editor->SyncTerrain(param);
        sphere->RebuildSurface();
        break;
    case 10: {
        while (mNextTexture < mFootprintTextures.size()) {
            cTerrainTexture_s00fc1290* texture = mFootprintTextures[mNextTexture];
            if (!(texture->mFlags & 1))
                break;
            ++mNextTexture;
        }
        bool loaded = mNextTexture == mFootprintTextures.size();
        if (!loaded)
            advance = loaded;
        break;
    }
    case 11:
        ((cTerrainSphere_s00fa_5610*)sphere)->AddPaintDecalsFromModels(param);
        break;
    case 12:
        ((cTerrainSphere_s00fa_9300*)sphere)->ResetQuadsCaller();
        break;
    case 13:
        sphere->mpVtable->mReset(sphere);
        break;
    case 14:
        sphere->SetCloudType();
        break;
    case 15:
        sphere->FinishStep();
        mDone = true;
        break;
    }

    mCycles[mState] += ReadCpuCycles() - start;
    if (mDone)
        ++mCompletionCount;
    if (advance)
        ++mState;
    return mDone;
}

// @ 0x00fc14c0
char __fastcall UpdateFootprintTextures(CCloudTypeStep* step, int, cTerrainSphere141* sphere, void* context) {
    if (step->mDone)
        return 1;

    cEditorObj* editor = (cEditorObj*)SP::TerrainEditor();
    unsigned __int64 start = __rdtsc();
    switch (step->mState) {
    case 0:
        editor->mUpdatingTextures = true;
        break;
    case 1:
        ((cTerrainSphere_s00fa_86c0*)sphere)->CollectFootprintTextures((TextureVec&)step->mFootprintTextures);
        break;
    case 2:
        ((cTerrainSphere_s00f9_77c0*)sphere)->ReleaseRasters();
        break;
    case 3:
        sphere->CollectTextures(&step->mField0c, &step->mField10, context);
        break;
    case 4:
    case 7:
    case 12:
        editor->SyncTerrain(context);
        sphere->RebuildSurface();
        break;
    case 5:
        ((cTerrainSphere8*)sphere)->RefreshTerraform();
        break;
    case 6:
        sphere->SetParameter(context);
        break;
    case 8: {
        const unsigned count = step->mFootprintTextures.mpEnd - step->mFootprintTextures.mpBegin;
        for (unsigned i = 0; i < count; ++i) {
            SP::cTextureManager* const manager = SP::TextureManager();
            SP::cTextureInstance* const texture = static_cast<SP::cTextureInstance*>(step->mFootprintTextures.mpBegin[i]);
            _ReadWriteBarrier();   // keeps the texture's load in front of the vtable's, as in the original
            manager->StallUntilLoaded(texture);
        }
        break;
    }
    case 9:
        ((cTerrainSphere_s00fa_5610*)sphere)->AddPaintDecalsFromModels(context);
        break;
    case 10:
        ((cTerrainSphere_s00fa_9300*)sphere)->ResetQuadsCaller();
        break;
    case 11:
        sphere->mpVtable->mReset(sphere);
        break;
    case 13:
        sphere->SetCloudType();
        break;
    case 14:
        editor->mUpdatingTextures = false;
        break;
    case 15:
        sphere->FinishStep();
        step->mDone = 1;
        break;
    }

    const int state = step->mState;
    step->mCycles.mpBegin[state].mElapsed += __rdtsc() - start;
    if (step->mDone)
        ++step->mCompletionCount;
    ++step->mState;
    return step->mDone;
}

// @ 0x00fc16b0
CCloudTypeStep* __fastcall FUN_00fc16b0(CCloudTypeStep* step) {
    step->mFootprintTextures.Init();
    step->mCycles.Init();
    step->mCompletionCount = 0;
    step->mpVtable = (void*)g_1491270;
    step->mCycles.Resize(12);
    step->mDone = 0;
    step->mState = 0;
    step->mField0c = 0;
    step->mField10 = 0.0f;
    step->mNextTexture = 0;
    step->mFootprintTextures.Clear();
    return step;
}

extern "C" unsigned char g_01490b80[];
struct il2c_m1_00fc1780 {
    __forceinline int f_s00fc1780() {
        int t1007;
        int t1008;
        int t1015;
        t1007 = (int)(*(int*)((char*)this + 4));
        t1008 = (int)(*(int*)((char*)this));
        ((VecBase*)((int)this))->DestroyRange((void **)t1008, (void **)t1007);
        t1015 = (int)(*(int*)((char*)((int)this)));
        return t1015;
    }
};
// @ 0x00fc1780
int __fastcall FUN_00fc1780(int p, int dummy, char del) {
    int t1002 = (int)p;
    *(int*)t1002 = (int)g_01490b80;
    int* lq1 = (int*)((char*)t1002 + 44);
    int t1003 = *lq1;
    if (t1003 != 0) {
        if (*(int*)((char*)t1003 - 4) != 0) {
            operator delete[]((void*)t1003);
        }
    }
    int t1015 = ((il2c_m1_00fc1780*)((int)(t1002 + 24)))->f_s00fc1780();
    if (t1015 != 0) {
        if (*(int*)((char*)t1015 - 4) != 0) {
            operator delete[]((void*)t1015);
        }
    }
    if ((unsigned char)((unsigned char)del & 1) != 0) {
        operator delete[]((void*)t1002);
    }
    return t1002;
}

// @ 0x00fc17e0
CCloudTypeStep* __fastcall FUN_00fc17e0(CCloudTypeStep* step) {
    step->mFootprintTextures.Init();
    step->mCycles.Init();
    step->mCompletionCount = 0;
    step->mpVtable = (void*)g_149127c;
    step->mCycles.Resize(16);
    step->mDone = 0;
    step->mState = 0;
    step->mField0c = 0;
    step->mField10 = 0.0f;
    step->mNextTexture = 0;
    step->mFootprintTextures.Clear();
    return step;
}

// @ 0x00fc18c0
CCloudTypeStep* __fastcall FUN_00fc18c0(CCloudTypeStep* step) {
    step->mFootprintTextures.Init();
    step->mCycles.Init();
    step->mCompletionCount = 0;
    step->mpVtable = (void*)g_1491288;
    step->mCycles.Resize(16);
    step->mDone = 0;
    step->mState = 0;
    step->mField0c = 0;
    step->mField10 = 0.0f;
    step->mNextTexture = 0;
    step->mFootprintTextures.Clear();
    return step;
}

// defined in SPTerrain/SPTerrainTerraform.cpp
extern float g_kTerraformRadiusT1, g_kTerraformRadiusT2, g_kTerraformRadiusT3;

// @ 0x00fc1fa0
float __cdecl FUN_00fc1fa0(int level) {
    switch (level) {
        case 1: return g_kTerraformRadiusT1;
        case 2: return g_kTerraformRadiusT2;
        case 3: return g_kTerraformRadiusT3;
    }
    return g_kTerraformRadiusT1;
}

// @ 0x00fc27e0
void RasterState::Assign(EmbeddedState_s00fc_2080* st, uint32_t stage, uint32_t value)
{
    if (st != 0 && (st->m_hardStateDirty & (1u << stage)) != 0) {
        mpState = st;
        mStage = stage;
        mValue = value;
        mOld = st->D3D9GetTextureStageState(stage);
        st->SetRaster(stage, value);
    }
}

// @ 0x00fc2830
void RasterState::Clear()
{
    if (mpState != 0) {
        mpState->SetRaster(mStage, mOld);
        mpState = 0;
        mStage = 0;
        mValue = 0;
        mOld = 0;
    }
}

typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2f;

inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
inline cSPVector2& cSPVector2::operator=(const Vector2f& v) { x = v.x; y = v.y; return *this; }

// One corner of a polygon on the unit sphere: 7 floats.
struct TerraVertex {
    Vector3f   mPosition;   // +0x00
    cSPVector2 mTexCoord;   // +0x0c
    float      mWeight;     // +0x14
    float      mUnused18;   // +0x18
};

inline float DotProduct(const Vector3f& a, const Vector3f& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cSPVector3 CrossProduct(const Vector3f& a, const Vector3f& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// Normal of the plane through the origin and two directions.
inline Vector3f PlaneNormal(const Vector3f& a, const Vector3f& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline Vector3f Normalized(const cSPVector3& v)
{
    cSPVector3 result(v);
    const float inverse = 1.0f / sqrtf(DotProduct(v, v));
    result.x *= inverse;
    result.y *= inverse;
    result.z *= inverse;
    return result;
}
inline cSPVector3 NormalizedSafe(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
inline float Saturate(float value)
{
    if (value > 1.0f)
        value = 1.0f;
    else if (value < 0.0f)
        value = 0.0f;
    return value;
}
// Angle between two unit vectors, at most a quarter turn.
inline float AngleBetween(const Vector3f& a, const Vector3f& b) { return acosf(Saturate(DotProduct(a, b))); }
inline Vector2f Sum(const Vector2f& a, const Vector2f& b) { return cSPVector2(a.x + b.x, a.y + b.y); }
inline cSPVector2 Difference(const Vector2f& a, const Vector2f& b) { return cSPVector2(a.x - b.x, a.y - b.y); }
inline cSPVector2 Scaled(const Vector2f& v, float scale) { return cSPVector2(v.x * scale, v.y * scale); }

// @ 0x00fc2870
// The point where the arc from `a` to `b` crosses the plane through the origin with this normal.
bool TerraPaint(const TerraVertex* a, const TerraVertex* b, const Vector3f* normal, TerraVertex* out)
{
    const cSPVector3 axis = PlaneNormal(a->mPosition, b->mPosition);
    const cSPVector3 crossing = Normalized(PlaneNormal(axis, *normal));
    out->mPosition = crossing;

    const float t = AngleBetween(out->mPosition, a->mPosition) / AngleBetween(b->mPosition, a->mPosition);
    out->mTexCoord = Sum(a->mTexCoord, Scaled(Difference(b->mTexCoord, a->mTexCoord), t));
    out->mWeight = a->mWeight + (b->mWeight - a->mWeight) * t;
    return true;
}

// What SP::LightingManager() returns; only the sun direction query is used.
struct TerraLighting {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void GetSunDir(cSPVector3& direction);   // +0x24, 0x00705190
};

// @ 0x00fc2ab0
// Local time of day at a position, in seconds: from its angle to the sun around the z axis.
extern "C" float TerraScatter(const cSPVector3* position) throw(...)
{
    cSPVector3 sunDirection;
    ((TerraLighting*)SP::LightingManager())->GetSunDir(sunDirection);

    const cSPVector3 sun = NormalizedSafe(cSPVector3(sunDirection.x, sunDirection.y, 0.0f));
    const cSPVector3 local = NormalizedSafe(cSPVector3(position->x, position->y, 0.0f));
    const cSPVector3 cross = CrossProduct(sun, local);
    const float sine = DotProduct(cross, cSPVector3(0.0f, 0.0f, 1.0f));
    const float cosine = DotProduct(sun, local);

    float time = (atan2f(sine, cosine) / 3.14159265f + 1.0f) * 12.0f;   // hours
    time *= 60.0f;
    time *= 60.0f;
    return time;
}

// @ 0x00fc2c10
RasterState* RasterState::Construct(EmbeddedState_s00fc_2080* st, uint32_t stage, uint32_t value)
{
    mpState = 0;
    mStage = 0;
    mValue = 0;
    mOld = 0;
    if (st != 0 && (st->m_hardStateDirty & (1u << stage)) != 0) {
        mpState = st;
        mStage = stage;
        mValue = value;
        mOld = st->D3D9GetTextureStageState(stage);
        st->SetRaster(stage, value);
    }
    return this;
}

// The same corner as TerraVertex, as plain data: the clipper copies whole corners and leaves its buffers unset.
struct ClipVertex {
    float x, y, z;
    float mTexCoord[2];
    float mWeight;
    float mUnused18;
};

// @ 0x00fc2c70
// Clips a convex polygon (in place) by the plane through the origin with this normal.
void TerraSmooth(float* items, int* count, float* normal)
{
    ClipVertex* vertices = (ClipVertex*)items;
    const Vector3f* plane = (const Vector3f*)normal;
    unsigned char inFront[16];
    ClipVertex clipped[16];
    int kept = 0;
    bool allInFront = true;
    bool allBehind = true;
    for (int i = 0; i < *count; ++i) {
        inFront[i] = (vertices[i].x * plane->x + vertices[i].y * plane->y + vertices[i].z * plane->z > 0.0f) ? 1 : 0;
        if (!inFront[i])
            allInFront = false;
        else
            allBehind = false;
    }
    if (allInFront)
        return;
    if (allBehind) {
        *count = 0;
        return;
    }

    unsigned char previous = inFront[0];
    if (previous) {
        clipped[0] = vertices[0];
        kept = 1;
    }
    for (int i = 1; i <= *count; ++i) {
        const int next = i % *count;
        if (previous != inFront[next]) {
            ClipVertex crossing;
            if (previous)
                TerraPaint((const TerraVertex*)&vertices[i - 1], (const TerraVertex*)&vertices[next], plane, (TerraVertex*)&crossing);
            else
                TerraPaint((const TerraVertex*)&vertices[next], (const TerraVertex*)&vertices[i - 1], plane, (TerraVertex*)&crossing);
            clipped[kept++] = crossing;
        }
        if (inFront[next] && i != *count)
            clipped[kept++] = vertices[next];
        previous = inFront[next];
    }
    *count = kept;
    memcpy(vertices, clipped, kept * sizeof(ClipVertex));
}
