#include "game/types.h"
#include "SP/Accessor.h"
#include "SP/cILightingManager.h"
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
bool  TerraPaint(float* a, float* b, float* normal, float* out);      // 0xfc2870
extern "C" float TerraScatter(float* p) throw(...);                                        // 0xfc2ab0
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
    unsigned int mLo;
    unsigned int mHi;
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
    int mField14;
    CPointerVector mVec18;
    int mField24;
    int mField28;
    CStepCycleVector mCycles;
    int mField38;
    int mField3c;
    int mField40;
};

struct CTerrainSphereVtbl {
    void* mpSlots[0x36];
    char (__thiscall* mIsIdle)(void* self);                          // +0xd8
};
namespace SP { class cTerrainSphere_s00f96840 { public: void m00f96d40(); }; }   // SPTerrain/SPTerrainSphere.cpp
void __fastcall FUN_00f9a590_moved(void* sphere);                           // SPTerrain/SPTerrainSphere.cpp
struct cTerrainSphere141 {
    CTerrainSphereVtbl* mpVtable;
    void CollectTextures(int* value0, float* value1, float param);   // 0x00f9ee90
    void FUN_00f9a610();                                             // SPTerrain/SPTerrainSphere.cpp
    __forceinline void RebuildSurface() { FUN_00f9a610(); }          // 0x00f9a610
    void SetParameter(float param);                                  // 0x00f9ef70
    void PrepareClouds();                                            // 0x00f9eda0
    __forceinline void SetCloudType() { FUN_00f9a590_moved(this); }  // 0x00f9a590
    __forceinline void FinishStep() { ((SP::cTerrainSphere_s00f96840*)this)->m00f96d40(); }  // 0x00f96d40
};
namespace TE {
struct cEditorObj {
    void* mpVtable;
    void* mpILayer;
    bool UpdateCPUFromGPU(float param);                              // 0x00f6bd70
    bool QuadQueueEmpty();                                           // 0x00f699a0
};
}  // namespace TE
using TE::cEditorObj;
struct CCommandSinkVtbl {
    void* mpSlots[0x1e];
    void (__thiscall* mSubmit)(void* self, void* layer, int zero, void* request);  // +0x78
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

// @ 0x00fc10d0
char __fastcall FUN_00fc10d0(CCloudTypeStep* step, int dummy, cTerrainSphere141* sphere, float param) {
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
        void* layer = editor ? editor->mpILayer : 0;
        CCommandSink* sink = (CCommandSink*)SP::Renderer_0067dd50();
        JobDesc request;
        sink->mpVtable->mSubmit(sink, layer, 0, &request);
        break;
    }
    case 3:
    case 6:
        if (!editor->QuadQueueEmpty())
            advance = false;
        break;
    case 4:
        editor->UpdateCPUFromGPU(param);
        sphere->RebuildSurface();
        break;
    case 5:
        sphere->SetParameter(param);
        break;
    case 7: {
        void* layer = editor ? editor->mpILayer : 0;
        CCommandSink* sink = (CCommandSink*)SP::Renderer_0067dd50();
        JobDesc request;
        sink->mpVtable->mSubmit(sink, layer, 0, &request);
        break;
    }
    case 8:
        editor->UpdateCPUFromGPU(param);
        sphere->RebuildSurface();
        break;
    case 9:
        sphere->PrepareClouds();
        break;
    case 10:
        sphere->SetCloudType();
        break;
    case 11:
        sphere->FinishStep();
        step->mDone = 1;
        break;
    }

    step->mCycles.mpBegin[step->mState].mLo += (unsigned int)(__rdtsc() - start);
    if (step->mDone)
        ++step->mField40;
    if (advance)
        ++step->mState;
    return step->mDone;
}

// @ 0x00fc16b0
CCloudTypeStep* __fastcall FUN_00fc16b0(CCloudTypeStep* step) {
    step->mVec18.Init();
    step->mCycles.Init();
    step->mField40 = 0;
    step->mpVtable = (void*)g_1491270;
    step->mCycles.Resize(12);
    step->mDone = 0;
    step->mState = 0;
    step->mField0c = 0;
    step->mField10 = 0.0f;
    step->mField14 = 0;
    step->mVec18.Clear();
    return step;
}

// @ 0x00fc1780
int __fastcall FUN_00fc1780(int p, int dummy, char del) {
    FixedVectorHolder* h = (FixedVectorHolder*)p;
    (void)dummy;
    h->mVtable0 = (int)g_1490b80;
    int v = h->mVec2Begin;
    if (v && *(int*)(v - 4)) operator delete[]((void*)v);
    ((VecBase*)&h->mVecBegin)->DestroyRange((void**)h->mVecBegin, (void**)h->mVecEnd);
    v = h->mVecBegin;
    if (v && *(int*)(v - 4)) operator delete[]((void*)v);
    if (del & 1) operator delete[]((void*)p);
    return p;
}

// @ 0x00fc17e0
CCloudTypeStep* __fastcall FUN_00fc17e0(CCloudTypeStep* step) {
    step->mVec18.Init();
    step->mCycles.Init();
    step->mField40 = 0;
    step->mpVtable = (void*)g_149127c;
    step->mCycles.Resize(16);
    step->mDone = 0;
    step->mState = 0;
    step->mField0c = 0;
    step->mField10 = 0.0f;
    step->mField14 = 0;
    step->mVec18.Clear();
    return step;
}

// @ 0x00fc18c0
CCloudTypeStep* __fastcall FUN_00fc18c0(CCloudTypeStep* step) {
    step->mVec18.Init();
    step->mCycles.Init();
    step->mField40 = 0;
    step->mpVtable = (void*)g_1491288;
    step->mCycles.Resize(16);
    step->mDone = 0;
    step->mState = 0;
    step->mField0c = 0;
    step->mField10 = 0.0f;
    step->mField14 = 0;
    step->mVec18.Clear();
    return step;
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

// @ 0x00fc2870
bool TerraPaint(float* a, float* b, float* normal, float* out)
{
    // t = a x b
    float t0 = a[1] * b[2] - a[2] * b[1];
    float t1 = a[0] * b[1] - a[1] * b[0];
    float t2 = a[2] * b[0] - a[0] * b[2];

    // r = t x normal, with the component pairing the original uses
    float r0 = normal[2] * t2 - normal[1] * t1;
    float r1 = normal[0] * t1 - normal[2] * t0;
    float r2 = normal[1] * t0 - normal[0] * t2;

    float len = (float)sqrt((double)(r2 * r2) + (double)(r1 * r1) + (double)(r0 * r0));
    float inv = (float)(1.0 / (double)len);

    out[0] = r0 * inv;
    out[1] = r1 * inv;
    out[2] = r2 * inv;

    // Blend the remaining three floats by the angle between the emitted
    // direction and a, relative to the angle between b and a.
    float d0 = out[0] * a[0] + out[1] * a[1] + out[2] * a[2];
    if (d0 > 1.0f) d0 = 1.0f;
    else if (d0 < 0.0f) d0 = 0.0f;

    float d1 = b[0] * a[0] + b[1] * a[1] + b[2] * a[2];
    if (d1 > 1.0f) d1 = 1.0f;
    else if (d1 < 0.0f) d1 = 0.0f;

    float t = (float)((double)acos((double)d0) / (double)acos((double)d1));

    out[3] = (b[3] - a[3]) * t + a[3];
    out[4] = a[4] + (b[4] - a[4]) * t;
    out[5] = (b[5] - a[5]) * t + a[5];
    return true;
}

// @ 0x00fc2ab0
extern "C" float TerraScatter(float* p) throw(...)
{
    float v[6];
    SP::LightingManager()->GetDefaultWorld();

    // Two unit directions in the xy plane; the z components stay zero and are
    // kept explicit so the signed-zero behaviour matches the original.
    float inv1 = (float)(1.0 / sqrt((double)v[0] * (double)v[0]
                                    + (double)v[3] * (double)v[3] + 1e-8f));
    float a0 = inv1 * v[0];
    float a1 = inv1 * v[3];
    float z1 = inv1 * 0.0f;

    float inv2 = (float)(1.0 / sqrt((double)p[0] * (double)p[0]
                                    + (double)p[1] * (double)p[1] + 1e-8f));
    float b0 = inv2 * p[0];
    float b1 = p[1] * inv2;
    float z2 = inv2 * 0.0f;

    double x = ((double)b0 * z1 - (double)z2 * a1)
             + ((double)z2 * a0 - (double)b1 * z1) * 0.0
             + ((double)b1 * a1 - (double)b0 * a0);
    double y = (double)z2 * z1 + ((double)b1 * a0 + (double)b0 * a1);
    double ang = atan2(x, y);

    // Scale chain: (ang*0.31830987 + 1) * 12 * 60 * 60, kept in x87 in one
    // expression as the original does.
    return (float)(((ang * 0.31830987f) + 1.0f) * 12.0f * 60.0f * 60.0f);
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

// @ 0x00fc2c70
void TerraSmooth(float* items, int* count, float* normal)
{
    unsigned char cls[16];
    float out[112];
    int n = *count;
    int kept = 0;
    bool allPos = true;
    bool allNeg = true;

    if (n <= 0) return;

    // Classify every item against the plane through `normal`.
    for (int i = 0; i < n; i++) {
        float* it = items + i * 7;
        bool pos = (it[0] * normal[0] + it[2] * normal[2]) + it[1] * normal[1] > 0.0f;
        cls[i] = pos;
        if (pos) allNeg = false; else allPos = false;
    }

    if (allPos) return;
    if (allNeg) {
        *count = 0;
        return;
    }

    // Keep the first item when it is on the positive side, then walk the
    // ring, painting one boundary item per sign change and copying every
    // positive run item after it.
    if (cls[0]) {
        for (int k = 0; k < 7; k++) out[k] = items[k];
        kept = 1;
    }

    float* dst = out + kept * 7;
    float* cur = items;
    unsigned char prev = cls[0];
    for (int i = 1; i <= n; i++) {
        int j = i % n;
        if (prev != cls[j]) {
            float tmp[7];
            if (prev)
                TerraPaint(cur, items + j * 7, normal, tmp);
            else
                TerraPaint(items + j * 7, cur, normal, tmp);
            kept++;
            for (int k = 0; k < 7; k++) *dst++ = tmp[k];
        }
        prev = cls[j];
        if (prev && i != n) {
            float* src = items + j * 7;
            kept++;
            for (int k = 0; k < 7; k++) *dst++ = src[k];
        }
        cur += 7;
    }

    *count = kept;
    memcpy(items, out, (uint32_t)kept * 0x1c);
}
