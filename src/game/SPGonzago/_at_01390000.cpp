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
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810

// unnamed retail callees and globals (address in the comment)
extern "C" int atexit(void (__cdecl*)());
extern void FUN_013c9dd0(void);   // reverse-release callback for the first layer table
extern void FUN_013c9e00(void);   // reverse-release callback for the second layer table

// posse state used by the ring/offset initializers
float g_posseBase = 3.1415927f;         // 0x15b625c
float g_pfo_048 = 0.0f;           // 0x16dc048
float g_pfo_04c = 0.0f;           // 0x16dc04c
float g_pfo_050 = 0.0f;           // 0x16dc050
float g_pfo_054 = 0.0f;           // 0x16dc054
float g_pfo_058 = 0.0f;           // 0x16dc058
float g_pfo_05c = 0.0f;           // 0x16dc05c
extern float g_pfo_out[15];       // 0x16dc060
extern "C" float g_ring_0;            // 0x16dba24
float g_ring_1 = 0.0f;            // 0x16dba28
float g_ring_2 = 0.0f;            // 0x16dba30
float g_ring_3 = 0.0f;            // 0x16dba34
float g_ring_4 = 0.0f;            // 0x16dba3c
float g_ring_5 = 0.0f;            // 0x16dba40
float g_ring_6 = 0.0f;            // 0x16dba48
float g_ring_7 = 0.0f;            // 0x16dba4c
float g_ring_8 = 0.0f;            // 0x16dba54
float g_ring_9 = 0.0f;            // 0x16dba58
extern "C" float g_ang_0;             // 0x16dc0d4
float g_ang_1 = 0.0f;             // 0x16dc0d8
float g_ang_2 = 0.0f;             // 0x16dc0dc
float g_ang_3 = 0.0f;             // 0x16dc0e0
float g_ang_4 = 0.0f;             // 0x16dc0e4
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

// a bound member-function slot: the code pointer and a this-adjust of 0
struct Single_s01390c90 { void FUN_00803000(); };            // 0x803000
typedef void (Single_s01390c90::*SingleFn_s01390c90)();
struct Bound_s01390c90 {
    SingleFn_s01390c90 fn;   // +0x00
    int                adj;  // +0x04
    Bound_s01390c90() {}
    Bound_s01390c90(SingleFn_s01390c90 f) { adj = 0; fn = f; }
};
Bound_s01390c90 g_16c9b8c;                           // 0x16c9b8c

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
void init_16d6fa8()
{
    *(float*)0x016d6fa8 = 0.0f;
    *(float*)0x016d6fac = -0.70710678f;
    *(float*)0x016d6fb0 = 0.70710678f;
    *(float*)0x016d6fb4 = 0.70710678f;
    *(float*)0x016d6fb8 = 0.0f;
    *(float*)0x016d6fbc = 0.70710678f;
    *(float*)0x016d6fc0 = 0.0f;
    *(float*)0x016d6fc4 = 0.70710678f;
    *(float*)0x016d6fc8 = 0.70710678f;
    *(float*)0x016d6fcc = -0.70710678f;
    *(float*)0x016d6fd0 = 0.0f;
    *(float*)0x016d6fd4 = 0.70710678f;
    *(float*)0x016d6fd8 = 0.0f;
    *(float*)0x016d6fdc = -0.70710678f;
    *(float*)0x016d6fe0 = -0.70710678f;
    *(float*)0x016d6fe4 = 0.70710678f;
    *(float*)0x016d6fe8 = 0.0f;
    *(float*)0x016d6fec = -0.70710678f;
    *(float*)0x016d6ff0 = 0.0f;
    *(float*)0x016d6ff4 = 0.70710678f;
    *(float*)0x016d6ff8 = -0.70710678f;
    *(float*)0x016d6ffc = -0.70710678f;
    *(float*)0x016d7000 = 0.0f;
    *(float*)0x016d7004 = -0.70710678f;
    *(float*)0x016d7008 = 0.70710678f;
    *(float*)0x016d700c = -0.70710678f;
    *(float*)0x016d7010 = 0.0f;
    *(float*)0x016d7014 = 0.70710678f;
    *(float*)0x016d7018 = 0.0f;
    *(float*)0x016d701c = 0.70710678f;
    *(float*)0x016d7020 = 0.70710678f;
    *(float*)0x016d7024 = 0.70710678f;
    *(float*)0x016d7028 = 0.0f;
    *(float*)0x016d702c = 0.70710678f;
    *(float*)0x016d7030 = 0.0f;
    *(float*)0x016d7034 = -0.70710678f;
    *(float*)0x016d7038 = -0.70710678f;
    *(float*)0x016d703c = -0.70710678f;
    *(float*)0x016d7040 = 0.0f;
    *(float*)0x016d7044 = -0.70710678f;
    *(float*)0x016d7048 = 0.0f;
    *(float*)0x016d704c = 0.70710678f;
    *(float*)0x016d7050 = -0.70710678f;
    *(float*)0x016d7054 = 0.70710678f;
    *(float*)0x016d7058 = 0.0f;
    *(float*)0x016d705c = -0.70710678f;
    *(float*)0x016d7060 = 0.0f;
    *(float*)0x016d7064 = -0.70710678f;
    *(float*)0x016d7068 = -0.70710678f;
    *(float*)0x016d706c = 0.70710678f;
    *(float*)0x016d7070 = 0.0f;
    *(float*)0x016d7074 = -0.0f;
    *(float*)0x016d7078 = 0.70710678f;
    *(float*)0x016d707c = 0.70710678f;
    *(float*)0x016d7080 = 0.70710678f;
    *(float*)0x016d7084 = 0.70710678f;
    *(float*)0x016d7088 = 0.0f;
    *(float*)0x016d708c = 0.0f;
    *(float*)0x016d7090 = 0.70710678f;
    *(float*)0x016d7094 = -0.70710678f;
    *(float*)0x016d7098 = -0.70710678f;
    *(float*)0x016d709c = -0.70710678f;
    *(float*)0x016d70a0 = 0.0f;
    *(float*)0x016d70a4 = 0.0f;
    *(float*)0x016d70a8 = -0.70710678f;
    *(float*)0x016d70ac = 0.70710678f;
    *(float*)0x016d70b0 = 0.70710678f;
    *(float*)0x016d70b4 = -0.70710678f;
    *(float*)0x016d70b8 = 0.0f;
    *(float*)0x016d70bc = 0.0f;
    *(float*)0x016d70c0 = -0.70710678f;
    *(float*)0x016d70c4 = -0.70710678f;
}

// @ 0x0139bde0
void PosseFlockOffsetsInit()
{
    float ix = g_pfo_048, iy = g_pfo_04c, iz = g_pfo_050;
    float vx = g_pfo_054, vy = g_pfo_058, vz = g_pfo_05c;

    float ax = ix * 0.5f;
    float ay = iy * 0.5f;
    float az = iz * 0.5f;

    g_pfo_out[0] = vx * 0.4f - ax;
    g_pfo_out[1] = vy * 0.4f - ay;
    g_pfo_out[2] = vz * 0.4f - az;
    g_pfo_out[3] = vx * -0.4f - ax;
    g_pfo_out[4] = vy * -0.4f - ay;
    g_pfo_out[5] = vz * -0.4f - az;
    g_pfo_out[6] = vx * 0.8f - ix;
    g_pfo_out[7] = vy * 0.8f - iy;
    g_pfo_out[8] = vz * 0.8f - iz;
    g_pfo_out[9] = vx * 0.0f - ix;
    g_pfo_out[10] = vy * 0.0f - iy;
    g_pfo_out[11] = vz * 0.0f - iz;
    g_pfo_out[12] = vx * -0.8f - ix;
    g_pfo_out[13] = vy * -0.8f - iy;
    g_pfo_out[14] = vz * -0.8f - iz;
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
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseULong;
    d.f30 = (void*)&FormatInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlUint32;
    d.offset = 0u;
    g_props_e870[0] = d;

    d.name = "mRemainingTime"; d.hash = 0xa3f2c2a8u;
    d.f18 = 0; d.f1c = 0;
    d.f20 = (void*)&Info_AddOffset; d.f24 = (void*)&Simulator::ReadInt32;
    d.f28 = (void*)&WriteUint32Value; d.f2c = (void*)&ParseULong;
    d.f30 = (void*)&FormatInt32; d.f34 = (void*)&SP::AlwaysTrue;
    d.f38 = (void*)&Simulator::ToXmlUint32;
    d.offset = 4u;
    g_props_e870[1] = d;
}

// globals this file uses, with the values the game starts with
PropDesc g_props_e870[2];  // 0x015b6a80
Pair_s01390cb0 g_16c9b94;  // 0x016c9b94
extern "C" { char g_16ca3d4[4]; }  // 0x016ca3d4
extern "C" { char g_16ca3d8[4]; }  // 0x016ca3d8
extern "C" { char g_16ca3dc[4]; }  // 0x016ca3dc
extern "C" { char g_16ca3e0[4]; }  // 0x016ca3e0
extern "C" { char g_16ca3e4[4]; }  // 0x016ca3e4
extern "C" { char g_16ca3e8[4]; }  // 0x016ca3e8
extern "C" { char g_16ca3ec[4]; }  // 0x016ca3ec
extern "C" { char g_16ca3f0[4]; }  // 0x016ca3f0
extern "C" { char g_16ca3f4[4]; }  // 0x016ca3f4
extern "C" { char g_16ca3f8[4]; }  // 0x016ca3f8
extern "C" { char g_16ca3fc[4]; }  // 0x016ca3fc
extern "C" { char g_16ca400[4]; }  // 0x016ca400
TerrainLayerRef g16d6d30[16];  // 0x016d6d30
TerrainLayerRef g16d6d70[16];  // 0x016d6d70
