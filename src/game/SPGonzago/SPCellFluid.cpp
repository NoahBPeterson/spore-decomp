// src/game/SPGonzago/SPCellFluid.cpp -- migrated from slice(s) s00e4e8d0, s00e4d920 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCellFluid.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <string.h>

// CRT intrinsic used by the tool-lifted 0x00e4def0 body below.
extern "C" unsigned long __cdecl __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)

// unnamed retail callees and globals (address in the comment)
float g_cellX = 0.0f;          // 0x016b3c88
float g_cellY = 0.0f;          // 0x016b3c8c
float gInvCellSizeX = 1.0f;
float gInvCellSizeY = 1.0f;
float SMOOTHING_RADIUS_INV = 1.0f;
#include "sse_helpers.h"
#include "SP/cSPFluidParticles.h"
#include "SP/FluidIndex.h"

// ---- items of slice s00e4d920 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef rw::math::fpu::Vector3Template<float, 0> FluidVector3;
FluidVector3 gInitialAcceleration;        // 0x016b39a8
// ---- items of slice s00e4d920 end

// ---- items of slice s00e4e8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gKernelRadiusSquared = 1.0f;      // 0x015a7b94
float g_16b39d0 = 0.0f;             // 0x016b39d0
void  FUN_00e4dde0(void* a, void* b, int n);            // 0x00e4dde0
namespace SP { void sFluidUpdate(int p); }              // 0x00e4e8d0
void  FUN_00e4def0(void* p);                            // 0x00e4def0
namespace SP { void sUpdateParticle(cSPFluidParticles* fluid, int particle); }             // 0x00e4e660
int   SP_sPartitionGetNeighbors(int* a, int* b);        // 0x00e4e340
// ---- items of slice s00e4e8d0 end

struct il2c_so3_s00e4dbc0 { int m0; int m1; int m2; };
extern "C" unsigned char g_016b39a8[];
extern "C" unsigned char g_016b39ac[];
extern "C" unsigned char g_016b39b0[];
// @ 0x00e4dbc0
// Adds one particle for a cell and returns its index, or kFluidIndexNone when all 1500 are in use.
SP::FluidIndex FUN_00e4dbc0(SP::cSPFluidParticles* fluid, const FluidVector3* position, const FluidVector3* velocity,
                            float density, unsigned int cellId)
{
    int t1002 = *(int*)((char*)fluid + 114004);
    int t1003 = t1002 + 1;
    if (t1003 == 1500) {
        return (SP::FluidIndex)((-1));
    }
    int t1006 = *(int*)((char*)fluid + 114008);
    *(int*)((char*)fluid + 114004) = t1003;
    if (t1002 == t1006) {
        *(int*)((char*)fluid + 114008) = (t1006 + 1);
    } else {
        t1003 = *(int*)((char*)fluid + 114012);
        *(int*)((char*)fluid + 114012) = (int)(((int)(*(int*)((char*)fluid + t1003*4 + 108004))));
    }
    int t1014 = (int)fluid + ((t1003 + (t1003 * 2)) * 4);
    *(il2c_so3_s00e4dbc0*)((char*)t1014 + 4) = *(il2c_so3_s00e4dbc0*)(char*)position;
    *(il2c_so3_s00e4dbc0*)((char*)t1014 + 18004) = *(il2c_so3_s00e4dbc0*)(char*)velocity;
    *(il2c_so3_s00e4dbc0*)((char*)t1014 + 54004) = *(il2c_so3_s00e4dbc0*)g_016b39a8;
    *(int*)((char*)fluid + t1003*4 + 102004) = (int)cellId;
    return (SP::FluidIndex)(t1003);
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

// ---- cell-partition grid stand-ins (0x4b0 counters, then 8 x 0x20 entries per cell) ----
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

// @ 0x00e4dde0
static __declspec(noinline) void FUN_00e4dde0(
    const FluidVec3Local* pA, FluidPartGridLocal* pGrid,
    const FluidVec3Local* pB, const float* pWeight, int nCount)
{
    memset(pGrid->mnCount, 0, sizeof(pGrid->mnCount));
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

// Lifted by a tool (vs2005-cpp il2c_lift), not read against the original and not
// byte-exact; kept verbatim so the reconstruction stays available.
// @ 0x00e4def0
extern "C" int __cdecl FUN_00e4def0_lift(int a4)
{
    int t1006 = (int)__readfsdword(0xef0);
    char* self = (char*)__readfsdword(0xef4);
    int t1005;
    int t1007;
    int t1009;
    int v_aedx;
    float t1019;
    int t1020;
    int t24;
    int t26;
    int t1024;
    int t25;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t12;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    float t1063;
    float t1064;
    float t1065;
    float t1066;
    float t1067;
    float t1068;
    float t1069;
    int t1071;
    int t1072;
    int t15;
    int t1073;
    int t1074;
    int t1075;
    float t1076;
    float t1077;
    float t1078;
    float t1079;
    float t1080;
    float t1081;
    float t1082;
    float t1083;
    float t1084;
    float t1085;
    float t1086;
    float t1087;
    float t1088;
    float t1089;
    float t1090;
    float t1091;
    float t1092;
    float t1093;
    double t22;
    float t1094;
    t1005 = (int)((int)(self));
    t1007 = (int)(t1006);
    t1009 = (int)(v_aedx);
    memset((void*)((unsigned int)(t1005)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)3600)));
    memset((void*)((unsigned int)(t1009)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1200)));
    memset((void*)((unsigned int)(t1007)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)1200)));
    t1019 = (float)((float)(1.0f));
    t1020 = (int)(t1005 + (int)4);
    t24 = (int)((int)(a4) + (int)1220);
    t26 = (int)((int)(a4) - t1007);
    t1024 = (int)((int)0);
    t25 = (int)(t1007 - t1009);
    t1026 = (int)(t1009);
    do {
        t1027 = (int)(t1026 + t25);
        t1028 = (int)(*(int*)((char*)(t1027) + t26));
        if (t1028 > (int)0) {
            t1029 = (int)((int)0);
            if (t1028 >= (int)4) {
                t1030 = (int)(t24);
                t1031 = (int)(t1028 + (int)(-4));
                t1032 = (int)((unsigned int)(t1031) >> (int)2);
                t1033 = (int)(t1032 + (int)1);
                t12 = (int)(t1033 * (int)4);
                t1029 = (int)(t12);
                do {
                    t1034 = (float)(*(float*)((char*)(t1030) - 4));
                    t1035 = (float)(t1034 + (float)*(float*)((char*)(t1020)));
                    t1036 = (float)(*(float*)((char*)(t1030)));
                    t1037 = (float)(*(float*)((char*)(t1030) - 8));
                    t1038 = (float)(t1036 + (float)*(float*)((char*)(t1020) + 4));
                    t1039 = (float)(t1037 + (float)*(float*)((char*)(t1020) - 4));
                    *(float*)((char*)(t1020)) = (float)(t1035);
                    *(float*)((char*)(t1020) - 4) = (float)(t1039);
                    *(float*)((char*)(t1020) + 4) = (float)(t1038);
                    t1040 = (float)(t1019);
                    t1041 = (float)(t1040 / (float)*(float*)((char*)(t1030) + 4));
                    t1042 = (float)(t1041 + (float)*(float*)((char*)(t1026)));
                    *(float*)((char*)(t1026)) = (float)(t1042);
                    t1043 = (float)(*(float*)((char*)(t1030) + 28));
                    t1044 = (float)(t1043 + (float)*(float*)((char*)(t1020)));
                    t1045 = (float)(*(float*)((char*)(t1030) + 32));
                    t1046 = (float)(*(float*)((char*)(t1030) + 24));
                    t1047 = (float)(t1045 + (float)*(float*)((char*)(t1020) + 4));
                    t1048 = (float)(t1046 + (float)*(float*)((char*)(t1020) - 4));
                    *(float*)((char*)(t1020)) = (float)(t1044);
                    *(float*)((char*)(t1020) - 4) = (float)(t1048);
                    *(float*)((char*)(t1020) + 4) = (float)(t1047);
                    t1049 = (float)(t1019);
                    t1050 = (float)(t1049 / (float)*(float*)((char*)(t1030) + 36));
                    t1051 = (float)(t1050 + (float)*(float*)((char*)(t1026)));
                    *(float*)((char*)(t1026)) = (float)(t1051);
                    t1052 = (float)(*(float*)((char*)(t1030) + 60));
                    t1053 = (float)(t1052 + (float)*(float*)((char*)(t1020)));
                    t1054 = (float)(*(float*)((char*)(t1030) + 64));
                    t1055 = (float)(*(float*)((char*)(t1030) + 56));
                    t1056 = (float)(t1054 + (float)*(float*)((char*)(t1020) + 4));
                    t1057 = (float)(t1055 + (float)*(float*)((char*)(t1020) - 4));
                    *(float*)((char*)(t1020)) = (float)(t1053);
                    *(float*)((char*)(t1020) - 4) = (float)(t1057);
                    *(float*)((char*)(t1020) + 4) = (float)(t1056);
                    t1058 = (float)(t1019);
                    t1059 = (float)(t1058 / (float)*(float*)((char*)(t1030) + 68));
                    t1060 = (float)(t1059 + (float)*(float*)((char*)(t1026)));
                    *(float*)((char*)(t1026)) = (float)(t1060);
                    t1061 = (float)(*(float*)((char*)(t1030) + 92));
                    t1062 = (float)(*(float*)((char*)(t1030) + 96));
                    t1063 = (float)(*(float*)((char*)(t1030) + 88));
                    t1064 = (float)(t1061 + (float)*(float*)((char*)(t1020)));
                    t1065 = (float)(t1062 + (float)*(float*)((char*)(t1020) + 4));
                    t1066 = (float)(t1063 + (float)*(float*)((char*)(t1020) - 4));
                    *(float*)((char*)(t1020)) = (float)(t1064);
                    *(float*)((char*)(t1020) - 4) = (float)(t1066);
                    *(float*)((char*)(t1020) + 4) = (float)(t1065);
                    t1067 = (float)(t1019);
                    t1068 = (float)(t1067 / (float)*(float*)((char*)(t1030) + 100));
                    t1069 = (float)(t1068 + (float)*(float*)((char*)(t1026)));
                    t1030 = (int)(t1030 - (int)(-128));
                    t1033 = (int)(t1033 - (int)1);
                    *(float*)((char*)(t1026)) = (float)(t1069);
                } while (t1033 != (int)0);
            }
            if (t1029 < t1028) {
                t1071 = (int)(t1029 + t1024);
                t1072 = (int)(t1071 * (int)32);
                t15 = (int)(t1072 + (int)(a4));
                t1073 = (int)(t15 + (int)1220);
                t1074 = (int)(t1028);
                t1075 = (int)(t1074 - t1029);
                do {
                    t1076 = (float)(*(float*)((char*)(t1073) - 4));
                    t1077 = (float)(*(float*)((char*)(t1073)));
                    t1078 = (float)(*(float*)((char*)(t1073) - 8));
                    t1079 = (float)(t1076 + (float)*(float*)((char*)(t1020)));
                    t1080 = (float)(t1077 + (float)*(float*)((char*)(t1020) + 4));
                    t1081 = (float)(t1078 + (float)*(float*)((char*)(t1020) - 4));
                    *(float*)((char*)(t1020)) = (float)(t1079);
                    *(float*)((char*)(t1020) - 4) = (float)(t1081);
                    *(float*)((char*)(t1020) + 4) = (float)(t1080);
                    t1082 = (float)(t1019);
                    t1083 = (float)(t1082 / (float)*(float*)((char*)(t1073) + 4));
                    t1084 = (float)(t1083 + (float)*(float*)((char*)(t1026)));
                    t1073 = (int)(t1073 + (int)32);
                    t1075 = (int)(t1075 - (int)1);
                    *(float*)((char*)(t1026)) = (float)(t1084);
                } while (t1075 != (int)0);
            }
            t1085 = (float)(t1028);
            t1086 = (float)(t1019);
            t1087 = (float)(t1086 / t1085);
            t1088 = (float)(*(float*)((char*)(t1020) - 4));
            t1089 = (float)(t1088 * t1087);
            *(float*)((char*)(t1020) - 4) = (float)(t1089);
            t1090 = (float)(*(float*)((char*)(t1020)));
            t1091 = (float)(t1090 * t1087);
            *(float*)((char*)(t1020)) = (float)(t1091);
            t1092 = (float)(t1087);
            t1093 = (float)(t1092 * (float)*(float*)((char*)(t1020) + 4));
            *(float*)((char*)(t1020) + 4) = (float)(t1093);
            t22 = (double)sqrt((double)(((((float)*(float*)((char*)(t1020) + 4) * (float)*(float*)((char*)(t1020) + 4)) + ((float)*(float*)((char*)(t1020) - 4) * (float)*(float*)((char*)(t1020) - 4))) + ((float)*(float*)((char*)(t1020)) * (float)*(float*)((char*)(t1020))))));
            *(float*)((char*)(t1026) + t25) = (float)(t22);
            t1094 = (float)(t1087 * (float)*(float*)((char*)(t1026)));
            *(float*)((char*)(t1026)) = (float)(t1094);
        }
        t24 = (int)(t24 + (int)256);
        t1024 = (int)(t1024 + (int)8);
        t1020 = (int)(t1020 + (int)12);
        t1026 = (int)(t1026 + (int)4);
    } while (t1024 < (int)2400);
    return (int)(t1020);
}

// @ 0x00e4e170
void __cdecl FUN_00e4e170(float param_1, int param_2, int param_3, int* param_4, float* param_5, float* param_6, int* param_7)
{
    int v = SseFloorToInt(param_1);
    *param_4 = v;
    float frac = param_1 - (float)v;
    *param_5 = 0.0f;
    *param_6 = 0.0f;
    *param_7 = 0;
    if (frac < 0.5f) {
        *param_5 = frac + 0.5f;
        if (*param_4 > param_2)
            *param_7 = -1;
    } else {
        *param_5 = 1.5f - frac;
        if (*param_4 < param_3 - 1)
            *param_7 = 1;
    }
    *param_6 = 1.0f - *param_5;
}

// ---- items of slice s00e4e340 begin
extern const float gExtentXMax;  // 0x016b3c94
extern const float gExtentYMax;  // 0x016b3c98
static float kCellRadiusEpsilon = 1.0f / 65536.0f;  // 0x01483bb4  keeps an exact multiple from rounding up a cell

// @ 0x00e4e230
// Writes the indices of the grid cells within one smoothing radius of `cell`, and returns how many.
static __declspec(noinline) int __cdecl SP_sCellIndexGetNeighbors(int cell, int* out, float invRadius)
{
    float width = gExtentXMax - g_cellX;
    float height = gExtentYMax - g_cellY;
    int x = cell % 20;
    int y = cell / 20;
    int rx = SseCeilToInt(width * invRadius * (1.0f / 20.0f) - kCellRadiusEpsilon);
    int ry = SseCeilToInt(height * invRadius * (1.0f / 15.0f) - kCellRadiusEpsilon);
    int count = 0;
    for (int i = x - rx; i <= x + rx; ++i)
        for (int j = y - ry; j <= y + ry; ++j)
            if (i >= 0 && i < 20 && j >= 0 && j < 15)
                out[count++] = j * 20 + i;
    return count;
}

// @ 0x00e4e340
static __declspec(noinline) int __cdecl sPartitionGetNeighbors(
    FluidPartGridLocal* pGrid, float* pos, FluidPartEntryLocal** outEntries, int* outCounts)
{
    int cell = SP_sPositionToCellIndex(pos);
    if (cell == -1)
        return 0;
    int neighbours[9];
    int count = SP_sCellIndexGetNeighbors(cell, neighbours, SMOOTHING_RADIUS_INV);
    int i;
    for (i = 0; i < count; ++i) {
        int n = neighbours[i];
        outEntries[i] = &pGrid->maEntries[n * 8];
        outCounts[i] = pGrid->mnCount[n];
    }
    return i;
}
// keeps the TU-local static helper emitted with its register ABI
int KeepsPartitionGetNeighbors(FluidPartGridLocal* pGrid, float* pos, FluidPartEntryLocal** outEntries, int* outCounts)
{
    return sPartitionGetNeighbors(pGrid, pos, outEntries, outCounts);
}
// ---- items of slice s00e4e340 end

// ---- items of slice s00e4e3c0 begin
// Start and extend a weighted sum of grid velocities.
static inline void SetWeighted(rw::math::fpu::Vector3Template<float, 0>& sum, const cSPVector3& v, float weight)
{
    sum.x = v.x * weight;
    sum.y = v.y * weight;
    sum.z = v.z * weight;
}
static inline void AddWeighted(rw::math::fpu::Vector3Template<float, 0>& sum, const cSPVector3& v, float weight)
{
    sum.x += v.x * weight;
    sum.y += v.y * weight;
    sum.z += v.z * weight;
}

// @ 0x00e4e3c0
// Bilinear sample of the fluid velocity grid (20 x 15 cells) at a world position.
cSPVector3 __cdecl FluidParticlesSampleVelocity(SP::cSPFluidParticles* fluid, const float* pos)
{
    float g[2];
    FUN_00e4dd20(g, (float*)pos);

    int ix, iy;
    float wxa = 0.0f, wxb = 0.0f;
    int dx = 0;
    float wya = 0.0f, wyb = 0.0f;
    int dy = 0;
    FUN_00e4e170(g[0], 0, 0x14, &ix, &wxa, &wxb, &dx);
    FUN_00e4e170(g[1], 0, 0xf, &iy, &wya, &wyb, &dy);

    rw::math::fpu::Vector3Template<float, 0> sum;
    SetWeighted(sum, fluid->cellVelocity[iy * 20 + ix], wya * wxa);
    AddWeighted(sum, fluid->cellVelocity[iy * 20 + ix + dx], wya * wxb);
    AddWeighted(sum, fluid->cellVelocity[(iy + dy) * 20 + ix], wyb * wxa);
    AddWeighted(sum, fluid->cellVelocity[(iy + dy) * 20 + ix + dx], wyb * wxb);
    return cSPVector3(sum);
}
// ---- items of slice s00e4e3c0 end

// ---- items of slice s00e4e590 begin
// Sum of the four grid cells around a world position in the fluid's 20 x 15 scalar
// grid (at fluid + 0x1d020).
struct FluidParticles_s00e4e590 {
    char pad[0x1d020];
    float mScalar[20 * 15];
};
extern float g_16b3c88;      // 0x016b3c88, cell grid origin X
extern float g_16b3c8c;      // 0x016b3c8c, cell grid origin Y
extern float g_15a7b9c;      // 0x015a7b9c, inverse cell size X
extern float g_15a7ba0;      // 0x015a7ba0, inverse cell size Y
extern float g_1483bbc;      // largest grid X coordinate (19.999985)
extern float g_1483bb8;      // largest grid Y coordinate (14.999985)

static __declspec(noinline) void __cdecl FUN_00e4dd20_590(float* out, float* in)
{
    out[0] = (in[0] - g_16b3c88) * g_15a7b9c;
    out[1] = (in[1] - g_16b3c8c) * g_15a7ba0;
    out[0] = SseClamp(out[0], 0.0f, g_1483bbc);
    out[1] = SseClamp(out[1], 0.0f, g_1483bb8);
}

// ---- items of slice s00e4e590 end

// ---- items of slice s00e4e660 begin

// @ 0x00e4e590
float __cdecl FluidParticlesSumScalar(FluidParticles_s00e4e590* fluid, const float* pos)
{
    float g[2];
    FUN_00e4dd20(g, (float*)pos);

    // Only the cell and its nearer neighbour on either axis count: the split's weights are not used.
    int ix, dx, dy;
    float weightY;
    {
        float weightX = 0.0f, neighborWeight;
        dx = 0;
        weightY = 0.0f;
        dy = 0;
        FUN_00e4e170(g[0], 0, 0x14, &ix, &weightX, &neighborWeight, &dx);
    }
    int iy;
    float neighborWeight;
    FUN_00e4e170(g[1], 0, 0xf, &iy, &weightY, &neighborWeight, &dy);

    int cell = iy * 20 + ix;
    int neighbor = (iy + dy) * 20 + ix;
    float sum = fluid->mScalar[cell + dx];
    sum += fluid->mScalar[cell];
    sum += fluid->mScalar[neighbor];
    sum += fluid->mScalar[neighbor + dx];
    return sum;
}

// Smoothed-particle kernel factors, computed at start-up from the smoothing radius.
extern float kPi;                        // 0x015a7b88
extern float g_f_015a7b98;               // 0x015a7b98  the smoothing radius
float gMinDistanceSquared = 1.0f / 4294967296.0f;                                            // 0x015a7b8c
const float kPressureGradientFactor = -45.0f / (g_f_015a7b98 * g_f_015a7b98 * kPi);   // 0x016b39d4
const float kViscosityLaplacianFactor = 45.0f / (g_f_015a7b98 * g_f_015a7b98 * kPi);  // 0x016b39d8
static float sViscosity = 0.03f;         // 0x01483ba4

// @ 0x00e4e660
// Accumulates on one particle the pressure and viscosity forces of every particle within the kernel radius, looked up in
// the partition's neighbouring cells, then scales the sum by the particle's own density.
namespace SP {
void sUpdateParticle(cSPFluidParticles* fluid, int particle)
{
    cSPVector3& position = fluid->position[particle];
    const float pressure = fluid->pressure[particle];
    FluidPartEntryLocal* entries[9];
    int counts[9];
    const int numCells = sPartitionGetNeighbors((FluidPartGridLocal*)&fluid->partition, &position.x, entries, counts);
    for (int cell = 0; cell < numCells; ++cell) {
        for (int i = 0; i < counts[cell]; ++i) {
            const FluidPartEntryLocal& other = entries[cell][i];
            const FluidVec3Local& otherPosition = other.mA;
            const FluidVec3Local& otherVelocity = other.mB;
            const float dx = position.x - otherPosition.x;
            const float dy = position.y - otherPosition.y;
            const float dz = position.z - otherPosition.z;
            const float distanceSquared = dx * dx + dy * dy + dz * dz;
            if (distanceSquared > gKernelRadiusSquared || distanceSquared < gMinDistanceSquared)
                continue;

            const float distance = (float)sqrt(distanceSquared);
            const float falloff = 1.0f - distance;
            const float push = (fluid->pressure[other.mnIndex] + pressure) * (fluid->density[other.mnIndex] / distance)
                * kPressureGradientFactor * falloff * falloff * 0.5f;
            const float drag = sViscosity * kViscosityLaplacianFactor;
            cSPVector3& acceleration = fluid->acceleration[particle];
            acceleration.x += (otherPosition.x - position.x) * push;
            acceleration.y += (otherPosition.y - position.y) * push;
            acceleration.z += (otherPosition.z - position.z) * push;
            const cSPVector3& velocity = fluid->velocity[particle];
            acceleration.x += (otherVelocity.x - velocity.x) * drag;
            acceleration.y += (otherVelocity.y - velocity.y) * drag;
            acceleration.z += (otherVelocity.z - velocity.z) * drag;
        }
    }
    cSPVector3& acceleration = fluid->acceleration[particle];
    acceleration.x *= fluid->density[particle];
    acceleration.y *= fluid->density[particle];
    acceleration.z *= fluid->density[particle];
}
}  // namespace SP
// ---- items of slice s00e4e660 end

// @ 0x00e4e8d0
namespace SP {
void sFluidUpdate(int param_1)
{
    char* dst = (char*)(param_1 + 0x15f94);
    memset(dst, 0, 6000);
    float* pf = (float*)(param_1 + 4);
    int outer = 0x5dc;
    do {
        int nb[9], counts[9];
        int cnt = SP_sPartitionGetNeighbors(nb, counts);
        float radius = gKernelRadiusSquared;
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
    for (int i = 0; i < 0x5dc; ++i) SP::sUpdateParticle((cSPFluidParticles*)param_1, i);
}
}  // namespace SP

// Flat stand-in for the retail 0x00e4def0 call in FluidParticlesUpdate; the
// reconstructed body lives above (the 0x00e4def0 marker).
static __declspec(noinline) void FUN_00e4def0(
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
