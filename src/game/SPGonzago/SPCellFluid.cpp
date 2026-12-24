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
extern const float kCellRadiusEpsilon;  // 0x01483bb4  1/65536: keeps an exact multiple from rounding up a cell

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
// Bilinear sample of the fluid velocity grid (20 x 15 cells at fluid + 0x1c210).
struct FluidVec3_s00e4e3c0 { float x, y, z; };
struct FluidParticles_s00e4e3c0 {
    char pad[0x1c210];
    FluidVec3_s00e4e3c0 mVelocity[20 * 15];
};

// 0x00e4dd20: maps a world position to grid coordinates. Retail passes the output
// pointer in EAX (a static register convention, not expressible in C++).
void __fastcall FUN_00e4dd20_fastcall(const float* in, float* out);

// @ 0x00e4e3c0
FluidVec3_s00e4e3c0* __cdecl FluidParticlesSampleVelocity(FluidParticles_s00e4e3c0* fluid, FluidVec3_s00e4e3c0* out, const float* pos)
{
    float g[2];
    FUN_00e4dd20_fastcall(pos, g);

    int ix, iy, dx = 0, dy = 0;
    float wxa = 0.0f, wxb = 0.0f, wya = 0.0f, wyb = 0.0f;
    FUN_00e4e170(g[0], 0, 0x14, &ix, &wxa, &wxb, &dx);
    FUN_00e4e170(g[1], 0, 0xf, &iy, &wya, &wyb, &dy);

    const FluidVec3_s00e4e3c0* v = fluid->mVelocity;
    const FluidVec3_s00e4e3c0& a = v[iy * 20 + ix];
    const FluidVec3_s00e4e3c0& b = v[iy * 20 + ix + dx];
    const FluidVec3_s00e4e3c0& c = v[(iy + dy) * 20 + ix];
    const FluidVec3_s00e4e3c0& d = v[(iy + dy) * 20 + ix + dx];

    float w1 = wya * wxa;
    float w2 = wya * wxb;
    float w3 = wyb * wxa;
    float w4 = wyb * wxb;

    out->x = a.x * w1 + b.x * w2 + c.x * w3 + d.x * w4;
    out->y = a.y * w1 + b.y * w2 + c.y * w3 + d.y * w4;
    out->z = a.z * w1 + b.z * w2 + c.z * w3 + d.z * w4;
    return out;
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
// C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift).
extern "C" unsigned char g_015a7b8c[];
extern "C" unsigned char g_015a7b94[];
extern "C" unsigned char g_016b39d4[];
extern "C" unsigned char g_016b39d8[];
extern "C" int __cdecl FUN_00e4e340(...);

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

// @ 0x00e4e660
extern "C" int __cdecl FUN_00e4e660(int a4, int a8)
{
    float t1004;
    int t1;
    int t1006;
    int t1008;
    int v_l72[8];
    int v_l36[9];
    int t2;
    int t1009;
    int t1010;
    int t1011;
    float v_l80;
    int t1014;
    int t14;
    int v_l76;
    float t1018;
    float t1019;
    int t6;
    int t1020;
    int t8;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    float v_l88;
    float t1040;
    int t1041;
    double t11;
    float t1042;
    float t1043;
    float t1044;
    float t1045;
    float t1046;
    float v_l84;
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
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    float t1076;
    float t1077;
    float t1078;
    float t1080;
    float t1081;
    float t1082;
    float t1083;
    float t1084;
    float t1085;
    t1004 = (float)(*(float*)((char*)((int)(a4)) + ((int)(a8))*4 + 96004));
    t1 = (int)((int)(a8) * (int)2);
    t1006 = (int)((int)(a8) + t1);
    t1008 = (int)((int)&v_l72);
    t2 = (int)(t1006 * (int)4);
    t1009 = (int)((int)(a4) + t2);
    t1010 = (int)((int)&v_l72);
    t1011 = (int)(t1009 + (int)4);
    v_l80 = (float)(t1004);
    t1014 = (int)FUN_00e4e340((unsigned int)(t1010), (unsigned int)(t1008));
    t14 = (int)((int)0);
    v_l76 = (int)(t1014);
    if (t1014 > (int)0) {
        t1018 = (float)((float)(*(float*)g_016b39d4));
        t1019 = (float)((float)(0.03f));
        do {
            t6 = (int)((int)&v_l72);
            t1020 = (int)(*(int*)((char*)(t6) + (t14)*4));
            if (t1020 > (int)0) {
                t8 = (int)((int)&v_l36);
                t1021 = (int)(*(int*)((char*)(t8) + (t14)*4));
                t1022 = (int)(t1021);
                t1023 = (int)(t1021 + (int)20);
                t1024 = (int)(t1020);
                do {
                    t1025 = (float)(*(float*)((char*)(t1011) + 4));
                    t1026 = (float)(t1025 - (float)*(float*)((char*)(t1023) - 16));
                    t1027 = (float)(*(float*)((char*)(t1011)));
                    t1028 = (float)(*(float*)((char*)(t1022)));
                    t1029 = (float)(*(float*)((char*)(t1011) + 8));
                    t1030 = (float)(t1029 - (float)*(float*)((char*)(t1023) - 12));
                    t1031 = (float)(t1026);
                    t1032 = (float)(t1031 * t1026);
                    t1033 = (float)(t1027);
                    t1034 = (float)(t1033 - t1028);
                    t1035 = (float)(t1030 * t1030);
                    t1036 = (float)(t1034);
                    t1037 = (float)(t1035 + t1032);
                    t1038 = (float)(t1036 * t1034);
                    t1039 = (float)(t1037 + t1038);
                    v_l88 = (float)(t1039);
                    if (!(t1039 > (float)(*(float*)g_015a7b94))) {
                        t1040 = (float)((float)(*(float*)g_015a7b8c));
                        if (!(t1040 > t1039)) {
                            t1041 = (int)(*(int*)((char*)(t1023) + 8));
                            t11 = (double)sqrt((double)(v_l88));
                            t1042 = (float)(*(float*)((char*)((int)(a4)) + (t1041)*4 + 96004));
                            t1043 = (float)(t1042 + v_l80);
                            t1044 = (float)(*(float*)((char*)((int)(a4)) + (t1041)*4 + 90004));
                            t1045 = (float)((float)(1.0f));
                            t1046 = (float)(t1028 - t1027);
                            v_l84 = (float)(t11);
                            t1047 = (float)(v_l84);
                            t1048 = (float)(t1045 - t1047);
                            t1049 = (float)(t1044 / t1047);
                            t1050 = (float)(t1043 * t1049);
                            t1051 = (float)(t1050 * t1018);
                            t1052 = (float)(t1051 * t1048);
                            t1053 = (float)(t1052 * t1048);
                            t1054 = (float)(t1053 * (float)(0.5f));
                            t1055 = (float)(t1046 * t1054);
                            t1056 = (float)(t1055 + (float)*(float*)((char*)(t1009) + 54004));
                            t1057 = (float)((float)(*(float*)g_016b39d8));
                            *(float*)((char*)(t1009) + 54004) = (float)(t1056);
                            t1058 = (float)(*(float*)((char*)(t1023) - 16));
                            t1059 = (float)(t1058 - (float)*(float*)((char*)(t1011) + 4));
                            t1060 = (float)(t1059 * t1054);
                            t1061 = (float)(t1060 + (float)*(float*)((char*)(t1009) + 54008));
                            *(float*)((char*)(t1009) + 54008) = (float)(t1061);
                            t1062 = (float)(*(float*)((char*)(t1023) - 12));
                            t1063 = (float)(t1062 - (float)*(float*)((char*)(t1011) + 8));
                            t1064 = (float)(t1063 * t1054);
                            t1065 = (float)(t1064 + (float)*(float*)((char*)(t1009) + 54012));
                            *(float*)((char*)(t1009) + 54012) = (float)(t1065);
                            t1066 = (float)(*(float*)((char*)(t1023) - 8));
                            t1067 = (float)(t1066 - (float)*(float*)((char*)(t1009) + 18004));
                            t1068 = (float)(t1057 * t1019);
                            t1069 = (float)(t1067 * t1068);
                            t1070 = (float)(t1069 + (float)*(float*)((char*)(t1009) + 54004));
                            *(float*)((char*)(t1009) + 54004) = (float)(t1070);
                            t1071 = (float)(*(float*)((char*)(t1023) - 4));
                            t1072 = (float)(t1071 - (float)*(float*)((char*)(t1009) + 18008));
                            t1073 = (float)(t1072 * t1068);
                            t1074 = (float)(t1073 + (float)*(float*)((char*)(t1009) + 54008));
                            *(float*)((char*)(t1009) + 54008) = (float)(t1074);
                            t1075 = (float)(*(float*)((char*)(t1023)));
                            t1076 = (float)(t1075 - (float)*(float*)((char*)(t1009) + 18012));
                            t1077 = (float)(t1076 * t1068);
                            t1078 = (float)(t1077 + t1065);
                            *(float*)((char*)(t1009) + 54012) = (float)(t1078);
                        }
                    }
                    t1022 = (int)(t1022 + (int)32);
                    t1023 = (int)(t1023 + (int)32);
                    t1024 = (int)(t1024 - (int)1);
                } while (t1024 != (int)0);
                t1014 = (int)(v_l76);
            }
            t14 = (int)(t14 + (int)1);
        } while (t14 < t1014);
    }
    t1080 = (float)(*(float*)((char*)(t1009) + 54004));
    t1081 = (float)(t1080 * (float)*(float*)((char*)((int)(a4)) + ((int)(a8))*4 + 90004));
    *(float*)((char*)(t1009) + 54004) = (float)(t1081);
    t1082 = (float)(*(float*)((char*)(t1009) + 54008));
    t1083 = (float)(t1082 * (float)*(float*)((char*)((int)(a4)) + ((int)(a8))*4 + 90004));
    *(float*)((char*)(t1009) + 54008) = (float)(t1083);
    t1084 = (float)(*(float*)((char*)(t1009) + 54012));
    t1085 = (float)(t1084 * (float)*(float*)((char*)((int)(a4)) + ((int)(a8))*4 + 90004));
    *(float*)((char*)(t1009) + 54012) = (float)(t1085);
    return (int)((int)(a8));
}
// ---- items of slice s00e4e660 end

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
