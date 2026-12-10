// addresses retail relocates here, named so the build relocates them too
extern "C" char g_16ca3d4[];
extern "C" char g_16ca3d8[];
extern "C" char g_16ca3dc[];
extern "C" char g_16ca3e0[];
extern "C" char g_16ca3e4[];
extern "C" char g_16ca3e8[];
extern "C" char g_16ca3ec[];
extern "C" char g_16ca3f0[];
extern "C" char g_16ca3f4[];
extern "C" char g_16ca3f8[];
extern "C" char g_16ca3fc[];
extern "C" char g_16ca400[];

#include "game/types.h"
#include <math.h>
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"

// unnamed retail callees and globals (address in the comment)
extern "C" int atexit(void (__cdecl*)());
extern void FUN_013c9dd0(void);   // reverse-release callback for the first layer table
extern void FUN_013c9e00(void);   // reverse-release callback for the second layer table

// posse state used by the ring/offset initializers
extern float g_posseBase;         // 0x15b625c
extern float g_16dc048;           // 0x16dc048
extern float g_16dc04c;           // 0x16dc04c
extern float g_16dc050;           // 0x16dc050
extern float g_16dc054;           // 0x16dc054
extern float g_16dc058;           // 0x16dc058
extern float g_16dc05c;           // 0x16dc05c
extern float g_16dc060[15];       // 0x16dc060
extern float g_ring_0;            // 0x16dba24
extern float g_ring_1;            // 0x16dba28
extern float g_ring_2;            // 0x16dba30
extern float g_ring_3;            // 0x16dba34
extern float g_ring_4;            // 0x16dba3c
extern float g_ring_5;            // 0x16dba40
extern float g_ring_6;            // 0x16dba48
extern float g_ring_7;            // 0x16dba4c
extern float g_ring_8;            // 0x16dba54
extern float g_ring_9;            // 0x16dba58
extern float g_ang_0;             // 0x16dc0d4
extern float g_ang_1;             // 0x16dc0d8
extern float g_ang_2;             // 0x16dc0dc
extern float g_ang_3;             // 0x16dc0e0
extern float g_ang_4;             // 0x16dc0e4
typedef unsigned int uint;
struct PropDesc {
    const char* name;    // +0x00
    uint        hash;    // +0x04
    uint        offset;  // +0x08
    uint        f0c;     // +0x0c  (uninitialised in the original)
    uint        f10;     // +0x10  (uninitialised in the original)
    uint        f14;     // +0x14  (uninitialised in the original)
    void*       f18;     // +0x18
    void*       f1c;     // +0x1c
    void*       f20;     // +0x20
    void*       f24;     // +0x24
    void*       f28;     // +0x28
    void*       f2c;     // +0x2c
    void*       f30;     // +0x30
    void*       f34;     // +0x34
    void*       f38;     // +0x38
};
extern PropDesc g_props_e870[2];    // 0x15b6a80  (stride 0x3c)

// per-descriptor handlers stored by PropTableInit_e870 (f20..f38)
void FUN_00572810();
void FUN_00675ca0();

// a bound member-function slot: the code pointer and a this-adjust of 0
struct Single_s01390c90 { void FUN_00803000(); };            // 0x803000
typedef void (Single_s01390c90::*SingleFn_s01390c90)();
struct Bound_s01390c90 {
    SingleFn_s01390c90 fn;   // +0x00
    int                adj;  // +0x04
    Bound_s01390c90() {}
    Bound_s01390c90(SingleFn_s01390c90 f) { adj = 0; fn = f; }
};
extern Bound_s01390c90 g_16c9b8c;                           // 0x16c9b8c

// @ 0x01390c90
void init_16c9b8c()
{
    g_16c9b8c = Bound_s01390c90(&Single_s01390c90::FUN_00803000);
}

// a value/flag pair: the value and a cleared second word
struct Pair_s01390cb0 {
    int value;   // +0x00
    int extra;   // +0x04
    Pair_s01390cb0() {}
    Pair_s01390cb0(int v) { extra = 0; value = v; }
};
extern Pair_s01390cb0 g_16c9b94;                            // 0x16c9b94

// @ 0x01390cb0
void init_16c9b94()
{
    g_16c9b94 = Pair_s01390cb0(0xe0);
}

// @ 0x01391740
// Twelve int32 slots of one table, all set to the "none" sentinel -1.
void init_16ca3d4()
{
    *(int*)g_16ca3d4 = -1;
    *(int*)g_16ca3d8 = -1;
    *(int*)g_16ca3dc = -1;
    *(int*)g_16ca3e0 = -1;
    *(int*)g_16ca3e4 = -1;
    *(int*)g_16ca3e8 = -1;
    *(int*)g_16ca3ec = -1;
    *(int*)g_16ca3f0 = -1;
    *(int*)g_16ca3f4 = -1;
    *(int*)g_16ca3f8 = -1;
    *(int*)g_16ca3fc = -1;
    *(int*)g_16ca400 = -1;
}

// Sixteen owning terrain-layer slots, shared with SPTerrainStateMgr.
struct TerrainLayerRef { void* mpLayer; };
extern TerrainLayerRef g16d6d30[16]; // 0x016d6d30
// The native initializer and reverse-release callback cover exactly this array.
typedef char TerrainLayerRefSize[(sizeof(TerrainLayerRef) == 4) ? 1 : -1];
typedef char TerrainLayerTableSize[(sizeof(g16d6d30) == 64) ? 1 : -1];

// @ 0x01391bc0
// Clears the first layer table, then registers the reverse-release callback that runs at exit.
void init_16d6d30()
{
    g16d6d30[0].mpLayer = 0;
    g16d6d30[1].mpLayer = 0;
    g16d6d30[2].mpLayer = 0;
    g16d6d30[3].mpLayer = 0;
    g16d6d30[4].mpLayer = 0;
    g16d6d30[5].mpLayer = 0;
    g16d6d30[6].mpLayer = 0;
    g16d6d30[7].mpLayer = 0;
    g16d6d30[8].mpLayer = 0;
    g16d6d30[9].mpLayer = 0;
    g16d6d30[10].mpLayer = 0;
    g16d6d30[11].mpLayer = 0;
    g16d6d30[12].mpLayer = 0;
    g16d6d30[13].mpLayer = 0;
    g16d6d30[14].mpLayer = 0;
    g16d6d30[15].mpLayer = 0;
    atexit(&FUN_013c9dd0);
}

// The second sixteen owning terrain-layer slots (terrain layer table 2), shared with SPTerrainStateMgr.
extern TerrainLayerRef g16d6d70[16]; // 0x016d6d70
// The native initializer and reverse-release callback cover exactly this array too.
typedef char TerrainLayerTable2Size[(sizeof(g16d6d70) == 64) ? 1 : -1];

// @ 0x01391c20
// Clears the second layer table, then registers its reverse-release callback at exit.
void init_16d6d70()
{
    g16d6d70[0].mpLayer = 0;
    g16d6d70[1].mpLayer = 0;
    g16d6d70[2].mpLayer = 0;
    g16d6d70[3].mpLayer = 0;
    g16d6d70[4].mpLayer = 0;
    g16d6d70[5].mpLayer = 0;
    g16d6d70[6].mpLayer = 0;
    g16d6d70[7].mpLayer = 0;
    g16d6d70[8].mpLayer = 0;
    g16d6d70[9].mpLayer = 0;
    g16d6d70[10].mpLayer = 0;
    g16d6d70[11].mpLayer = 0;
    g16d6d70[12].mpLayer = 0;
    g16d6d70[13].mpLayer = 0;
    g16d6d70[14].mpLayer = 0;
    g16d6d70[15].mpLayer = 0;
    atexit(&FUN_013c9e00);
}

// @ 0x013921c0
// Eight-neighbour direction table: 24 unit-ish vectors built from 1/sqrt(2), -1/sqrt(2) and zero.
extern double g_13f1298;       // 0x013f1298: 2.0
extern float  g_13eb1bc;       // 0x013eb1bc: -1.0
extern float  g_13f7120;       // 0x013f7120: -0.0
extern float  g_16d6fa8[72];   // 0x016d6fa8
void init_16d6fa8()
{
    float s = (float)(1.0 / sqrt(g_13f1298));
    float zero = 0.0f;
    float neg1 = g_13eb1bc;
    g_16d6fa8[0] = s * zero;
    g_16d6fa8[1] = s * neg1;
    g_16d6fa8[4] = s * zero;
    g_16d6fa8[5] = s;
    g_16d6fa8[8] = s;
    g_16d6fa8[10] = s * zero;
    g_16d6fa8[6] = s * zero;
    g_16d6fa8[9] = s * neg1;
    g_16d6fa8[2] = s;
    g_16d6fa8[3] = s;
    g_16d6fa8[7] = s;
    g_16d6fa8[11] = s;
    g_16d6fa8[14] = s * neg1;
    g_16d6fa8[12] = s * zero;
    g_16d6fa8[13] = s * neg1;
    g_16d6fa8[17] = s * neg1;
    g_16d6fa8[16] = s * zero;
    g_16d6fa8[20] = s * neg1;
    g_16d6fa8[18] = s * zero;
    g_16d6fa8[22] = s * zero;
    g_16d6fa8[15] = s;
    g_16d6fa8[19] = s;
    g_16d6fa8[23] = s * neg1;
    g_16d6fa8[21] = s * neg1;
    g_16d6fa8[26] = s * zero;
    g_16d6fa8[25] = s * neg1;
    g_16d6fa8[28] = s * zero;
    g_16d6fa8[24] = s;
    g_16d6fa8[27] = s;
    g_16d6fa8[29] = s;
    g_16d6fa8[30] = s;
    g_16d6fa8[32] = s * zero;
    g_16d6fa8[34] = s * zero;
    g_16d6fa8[35] = s * neg1;
    g_16d6fa8[31] = s;
    g_16d6fa8[33] = s;
    g_16d6fa8[38] = s * zero;
    g_16d6fa8[37] = s * neg1;
    g_16d6fa8[39] = s * neg1;
    g_16d6fa8[40] = s * zero;
    g_16d6fa8[44] = s * zero;
    g_16d6fa8[42] = s * neg1;
    g_16d6fa8[36] = s * neg1;
    g_16d6fa8[41] = s;
    g_16d6fa8[43] = s;
    g_16d6fa8[46] = s * zero;
    g_16d6fa8[47] = s * neg1;
    g_16d6fa8[45] = s * neg1;
    g_16d6fa8[50] = s * zero;
    g_16d6fa8[48] = s * neg1;
    g_16d6fa8[51] = s * g_13f7120;
    g_16d6fa8[56] = s * zero;
    g_16d6fa8[53] = s;
    g_16d6fa8[54] = s;
    g_16d6fa8[59] = s * neg1;
    g_16d6fa8[57] = s * zero;
    g_16d6fa8[62] = s * zero;
    g_16d6fa8[49] = s;
    g_16d6fa8[52] = s;
    g_16d6fa8[55] = s;
    g_16d6fa8[58] = s;
    g_16d6fa8[61] = s * neg1;
    g_16d6fa8[60] = s * neg1;
    g_16d6fa8[63] = s * zero;
    g_16d6fa8[64] = s * neg1;
    g_16d6fa8[65] = s;
    g_16d6fa8[68] = s * zero;
    g_16d6fa8[66] = s;
    g_16d6fa8[67] = s * neg1;
    g_16d6fa8[69] = s * zero;
    g_16d6fa8[70] = s * neg1;
    g_16d6fa8[71] = s * neg1;
}

// @ 0x0139bde0
extern const float g_1471064;   // 0x01471064: 0.5
extern const float g_13ec434;   // 0x013ec434: 0.4
extern const float g_140ced0;   // 0x0140ced0: -0.4
extern const float g_1486374;   // 0x01486374: 0.8
extern const float g_1457c90;   // 0x01457c90: -0.8
void PosseFlockOffsetsInit()
{
    float ix = g_16dc048, iy = g_16dc04c, iz = g_16dc050;
    float vx = g_16dc054, vy = g_16dc058, vz = g_16dc05c;

    float ax = ix * g_1471064;
    float ay = iy * g_1471064;
    float az = iz * g_1471064;

    g_16dc060[0] = vx * g_13ec434 - ax;
    g_16dc060[1] = vy * g_13ec434 - ay;
    g_16dc060[2] = vz * g_13ec434 - az;
    g_16dc060[3] = vx * g_140ced0 - ax;
    g_16dc060[4] = vy * g_140ced0 - ay;
    g_16dc060[5] = vz * g_140ced0 - az;
    g_16dc060[6] = vx * g_1486374 - ix;
    g_16dc060[7] = vy * g_1486374 - iy;
    g_16dc060[8] = vz * g_1486374 - iz;
    g_16dc060[9] = vx * 0.0f - ix;
    g_16dc060[10] = vy * 0.0f - iy;
    g_16dc060[11] = vz * 0.0f - iz;
    g_16dc060[12] = vx * g_1457c90 - ix;
    g_16dc060[13] = vy * g_1457c90 - iy;
    g_16dc060[14] = vz * g_1457c90 - iz;
}

// @ 0x0139bfe0
void PosseRingTableInit()
{
    float b = g_posseBase;
    g_ring_0 = cosf(0.48f * b);
    g_ring_1 = sinf(0.48f * b);
    g_ring_2 = cosf(1.29f * b);
    g_ring_3 = sinf(1.29f * b);
    g_ring_4 = cosf(2.12f * b);
    g_ring_5 = sinf(2.12f * b);
    g_ring_6 = cosf(0.95f * b);
    g_ring_7 = sinf(0.95f * b);
    g_ring_8 = cosf(b * 1.73f);
    g_ring_9 = sinf(b * 1.73f);
}

// @ 0x0139c070
void PosseRingAngleInit()
{
    float b = g_posseBase;
    g_ang_0 = b * 2.12f;
    g_ang_1 = b * 1.29f;
    g_ang_2 = b * 0.28f;
    g_ang_3 = b * 1.73f;
    g_ang_4 = b * 0.95f;
}

// @ 0x0139e870
// Builds the two entry descriptors of the "e870" property table (stride 0x3c).
void PropTableInit_e870()
{
    PropDesc d;
    d.name = "mKillerPoliticalID"; d.hash = 0xb3f2c2a7u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_00572810;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseULong;
    d.f30 = (void*)&FormatInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&FUN_00675ca0;
    d.offset = 0u;
    g_props_e870[0] = d;

    d.name = "mRemainingTime"; d.hash = 0xa3f2c2a8u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&FUN_00572810;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseULong;
    d.f30 = (void*)&FormatInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&FUN_00675ca0;
    d.offset = 4u;
    g_props_e870[1] = d;
}
