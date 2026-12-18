// src/game/SPGonzago/SPCellFluid.cpp -- migrated from slice(s) s00e4e8d0, s00e4d920 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellFluid.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
float g_cellX = 0.0f;          // 0x016b3c88
float g_cellY = 0.0f;          // 0x016b3c8c
float gInvCellSizeX = 1.0f;
float gInvCellSizeY = 1.0f;
float SMOOTHING_RADIUS_INV = 1.0f;
#include "sse_helpers.h"
#include "SP/cSPFluidParticles.h"

// ---- items of slice s00e4d920 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_16b39a8 = 0;        // 0x016b39a8
int g_16b39ac = 0;        // 0x016b39ac
int g_16b39b0 = 0;        // 0x016b39b0
// ---- items of slice s00e4d920 end

// ---- items of slice s00e4e8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_15a7b94_hex = 1065353216;         // 0x015a7b94
float g_16b39d0 = 0.0f;             // 0x016b39d0
void* operator_new__(void* dst, int v, int n);          // 0x011e073e (operator new[])
void  FUN_00e4dde0(void* a, void* b, int n);            // 0x00e4dde0
namespace SP { void sFluidUpdate(int p); }              // 0x00e4e8d0
void  FUN_00e4def0(void* p);                            // 0x00e4def0
namespace SP { void  sUpdateParticle(void* p, int i); }                     // 0x00e4e660
int   SP_sPartitionGetNeighbors(int* a, int* b);        // 0x00e4e340
// ---- items of slice s00e4e8d0 end

// @ 0x00e4dbc0
int __cdecl FUN_00e4dbc0(void* selfv, int* pa, int* pb, int a4, int a5)
{
    char* self = (char*)selfv;
    int A = *(int*)(self + 0x1bd54);
    int v = A + 1;
    if (v == 0x5dc)
        return -1;
    int B = *(int*)(self + 0x1bd58);
    *(int*)(self + 0x1bd54) = v;
    int idx;
    if (A == B) {
        *(int*)(self + 0x1bd58) = B + 1;
        idx = v;
    } else {
        idx = *(int*)(self + 0x1bd5c);
        *(int*)(self + 0x1bd5c) = *(int*)(self + idx * 4 + 0x1a5e4);
    }
    int off = idx + idx * 2;
    *(int*)(self + off * 4 + 0x04) = pa[0];
    *(int*)(self + off * 4 + 0x08) = pa[1];
    *(int*)(self + off * 4 + 0x0c) = pa[2];
    *(int*)(self + off * 4 + 0x4654) = pb[0];
    *(int*)(self + off * 4 + 0x4658) = pb[1];
    *(int*)(self + off * 4 + 0x465c) = pb[2];
    *(int*)(self + off * 4 + 0xd2f4) = g_16b39a8;
    *(int*)(self + off * 4 + 0xd2f8) = g_16b39ac;
    *(int*)(self + off * 4 + 0xd2fc) = g_16b39b0;
    *(int*)(self + idx * 4 + 0x18e74) = a5;
    return idx;
}

// @ 0x00e4dc90
static __declspec(noinline) int __cdecl SP_sPositionToCellIndex(float* p)
{
    int x = SseFloorToInt((p[0] - g_cellX) * gInvCellSizeX);
    int y = SseFloorToInt((p[1] - g_cellY) * gInvCellSizeY);
    if ((unsigned)x <= 0x13 && (unsigned)y <= 0xe)
        return y * 0x14 + x;
    return -1;
}
// keeps the TU-local static helper emitted with its register ABI (real caller is at 0x00e4e34b)
int KeepSP_sPositionToCellIndex(float* p) { return SP_sPositionToCellIndex(p); }

// @ 0x00e4dd20
static __declspec(noinline) void __cdecl FUN_00e4dd20(float* out, float* in)
{
    out[0] = (in[0] - g_cellX) * gInvCellSizeX;
    out[1] = (in[1] - g_cellY) * gInvCellSizeY;
    out[0] = SseClamp(out[0], 0.0f, 19.999985f);
    out[1] = SseClamp(out[1], 0.0f, 14.999985f);
}
// keeps the TU-local static helper emitted with its register ABI (real callers are at 0x00e4e3ce, 0x00e4e59d)
void KeepFUN_00e4dd20(float* out, float* in) { FUN_00e4dd20(out, in); }

// @ 0x00e4e170
void __cdecl FUN_00e4e170(float param_1, int param_2, int param_3, int* param_4, float* param_5, float* param_6, int* param_7)
{
    int v = SseRoundToInt(param_1);
    if (param_1 < (float)v)
        v = v - 1;
    *param_4 = v;
    float frac = param_1 - (float)v;
    *param_5 = 0.0f;
    *param_6 = 0.0f;
    *param_7 = 0;
    if (frac >= 0.5f) {
        *param_5 = 1.5f - frac;
        if (*param_4 < param_3 - 1)
            *param_7 = 1;
    } else {
        *param_5 = frac + 0.5f;
        if (param_2 < *param_4) {
            *param_7 = -1;
            *param_6 = 1.0f - *param_5;
            return;
        }
    }
    *param_6 = 1.0f - *param_5;
}

// @ 0x00e4e8d0
namespace SP {
void sFluidUpdate(int param_1)
{
    char* dst = (char*)(param_1 + 0x15f94);
    operator_new__(dst, 0, 6000);
    float* pf = (float*)(param_1 + 4);
    int outer = 0x5dc;
    do {
        int nb[9], counts[9];
        int cnt = SP_sPartitionGetNeighbors(nb, counts);
        float radius = *(float*)&g_15a7b94_hex;
        for (int j = 0; j < cnt; ++j) {
            int k = counts[j];
            int done = 0;
            if (k > 3) {
                float* a = (float*)(nb[j] + 8);
                float* b = (float*)(nb[j] + 0x28);
                int groups = ((unsigned)(k - 4) >> 2) + 1;
                done = groups * 4;
                for (int g = 0; g < groups; ++g) {
                    for (int t = 0; t < 4; ++t) {
                        float* pa = a + t * 0x20 / 4;
                        float dx = pf[0] - pa[-2], dy = pf[1] - pa[-1], dz = pf[2] - pa[0];
                        float d = dx*dx + dy*dy + dz*dz;
                        if (d <= radius) { float e = radius - d; *(float*)dst += e*e*e; }
                    }
                    a += 0x20; b += 0x20;
                }
            }
            if (done < k) {
                float* q = (float*)(nb[j] + done * 0x20);
                for (int t = done; t < k; ++t) {
                    float dx = pf[0] - q[0], dy = pf[1] - q[1], dz = pf[2] - q[2];
                    float d = dx*dx + dy*dy + dz*dz;
                    if (d <= radius) { float e = radius - d; *(float*)dst += e*e*e; }
                    q += 8;
                }
            }
        }
        float v = *(float*)dst * g_16b39d0;
        *(float*)dst = v;
        ((float*)dst)[0x5dc] = v * 0.5f;
        *(float*)dst = 1.0f / (*(float*)dst + 1.5258789e-05f);
        dst += 4;
        pf += 3;
        --outer;
    } while (outer != 0);
    for (int i = 0; i < 0x5dc; ++i) SP::sUpdateParticle((void*)param_1, i);
}
}  // namespace SP

// TU-local static helpers matching retail register calling conventions (docs/codegen.md 6.3).
struct FluidVec3Local { float x, y, z; };
struct FluidPartEntryLocal {
    FluidVec3Local mA;
    FluidVec3Local mB;
    float mfWeight;
    int mnIndex;
};
struct FluidPartGridLocal {
    int mnCount[300];
    FluidPartEntryLocal maEntries[300 * 8];
};

static __declspec(noinline) void FUN_00e4dde0(  // 0x00e4dde0
    const FluidVec3Local* pA, FluidPartGridLocal* pGrid,
    const FluidVec3Local* pB, const float* pWeight, int nCount)
{
    operator_new__(pGrid->mnCount, 0, sizeof(pGrid->mnCount));
    for (int i = 0; i < nCount; ++i) {
        float fx = (pA[i].x - g_cellX) * gInvCellSizeX;
        int nX = SseFloorToInt(fx);
        float fy = (pA[i].y - g_cellY) * gInvCellSizeY;
        int nY = SseFloorToInt(fy);
        if ((unsigned)nX > 19u || (unsigned)nY > 14u)
            continue;
        int nCell = nY * 20 + nX;
        if (nCell == -1)
            continue;
        int n = pGrid->mnCount[nCell];
        if (n >= 8)
            continue;
        FluidPartEntryLocal* pEntry = &pGrid->maEntries[nCell * 8 + n];
        pGrid->mnCount[nCell] = n + 1;
        pEntry->mA = pA[i];
        pEntry->mB = pB[i];
        pEntry->mfWeight = pWeight[i];
        pEntry->mnIndex = i;
    }
}

static __declspec(noinline) void FUN_00e4def0(  // 0x00e4def0
    FluidPartGridLocal* part, float* cellDens, FluidVec3Local* cellVel, float* cellVelMag)
{
    *(int*)cellVelMag = 1;
    *(int*)cellVel = 2;
    *(int*)cellDens = 3;
    part->mnCount[0] = 4;
}

// @ 0x00e4ebe0
namespace SP {
extern "C" void FluidParticlesUpdate(cSPFluidParticles * p, float a2) throw(...)
{
    FUN_00e4dde0((const FluidVec3Local*)p->position, (FluidPartGridLocal*)&p->partition,
                 (const FluidVec3Local*)p->velocity, p->density, 0x5dc);
    sFluidUpdate((int)p);
    FUN_00e4def0((FluidPartGridLocal*)&p->partition, p->cellDensity,
                 (FluidVec3Local*)p->cellVelocity, p->cellVelMagnitude);
}
}  // namespace SP
