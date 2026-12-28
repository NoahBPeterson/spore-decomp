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
#include "cSPVector3.h"
#include <math.h>
#include "SP/EditorBaseHelpers.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810

// unnamed retail callees and globals (address in the comment)
extern "C" int atexit(void (__cdecl*)());
extern void f_013c9dd0(void);   // reverse-release callback for the first layer table
extern void f_013c9e00(void);   // reverse-release callback for the second layer table

// posse state used by the ring/offset initializers
float g_posseBase = 3.1415927f;         // 0x15b625c
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;

static inline cSPVector3 operator*(const Vec3& v, const float& s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

static inline cSPVector3 operator-(cSPVector3 a, const Vec3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}

Vec3 g_pfo_048 = {0.0f, 0.0f, 0.0f};  // 0x16dc048
Vec3 g_pfo_054 = {0.0f, 0.0f, 0.0f};  // 0x16dc054
float g_pfo_out[15];              // 0x16dc060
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
    atexit(&f_013c9dd0);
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
    atexit(&f_013c9e00);
}

// The four side-plane normals of each cube face, 45 degrees between two axes.
extern "C" cSPVector3 gCubeFaceClipPlanes[6][4];  // 0x016d6fa8
struct FaceNormal : rw::math::fpu::Vector3Template<float, 0> {
    FaceNormal(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static __forceinline float FaceNormalLength(const FaceNormal& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline FaceNormal Normalized(const FaceNormal& v)
{
    const float inv = 1.0f / FaceNormalLength(v);
    return FaceNormal(v.x * inv, v.y * inv, v.z * inv);
}

// @ 0x013921c0
void init_16d6fa8()
{
    gCubeFaceClipPlanes[0][0].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, -1.0f, 1.0f)));
    gCubeFaceClipPlanes[0][1].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, 0.0f, 1.0f)));
    gCubeFaceClipPlanes[0][2].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, 1.0f, 1.0f)));
    gCubeFaceClipPlanes[0][3].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, 0.0f, 1.0f)));
    gCubeFaceClipPlanes[1][0].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, -1.0f, -1.0f)));
    gCubeFaceClipPlanes[1][1].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, 0.0f, -1.0f)));
    gCubeFaceClipPlanes[1][2].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, 1.0f, -1.0f)));
    gCubeFaceClipPlanes[1][3].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, 0.0f, -1.0f)));
    gCubeFaceClipPlanes[2][0].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, -1.0f, 0.0f)));
    gCubeFaceClipPlanes[2][1].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, 0.0f, 1.0f)));
    gCubeFaceClipPlanes[2][2].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, 1.0f, 0.0f)));
    gCubeFaceClipPlanes[2][3].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, 0.0f, -1.0f)));
    gCubeFaceClipPlanes[3][0].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, -1.0f, 0.0f)));
    gCubeFaceClipPlanes[3][1].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, 0.0f, 1.0f)));
    gCubeFaceClipPlanes[3][2].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, 1.0f, 0.0f)));
    gCubeFaceClipPlanes[3][3].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, 0.0f, -1.0f)));
    gCubeFaceClipPlanes[4][0].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, 1.0f, 0.0f)));
    gCubeFaceClipPlanes[4][1].cSPVector3::cSPVector3(Normalized(FaceNormal(-0.0f, 1.0f, 1.0f)));
    gCubeFaceClipPlanes[4][2].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, 1.0f, 0.0f)));
    gCubeFaceClipPlanes[4][3].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, 1.0f, -1.0f)));
    gCubeFaceClipPlanes[5][0].cSPVector3::cSPVector3(Normalized(FaceNormal(-1.0f, -1.0f, 0.0f)));
    gCubeFaceClipPlanes[5][1].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, -1.0f, 1.0f)));
    gCubeFaceClipPlanes[5][2].cSPVector3::cSPVector3(Normalized(FaceNormal(1.0f, -1.0f, 0.0f)));
    gCubeFaceClipPlanes[5][3].cSPVector3::cSPVector3(Normalized(FaceNormal(0.0f, -1.0f, -1.0f)));
}

// Start-up initializer of g_pfo_out: five offsets, each constructed in place from the two step vectors.
// @ 0x0139bde0
void PosseFlockOffsetsInit()
{
    const Vec3& right = g_pfo_048;
    const Vec3& forward = g_pfo_054;
    cSPVector3* const places = (cSPVector3*)g_pfo_out;
    places[0].cSPVector3::cSPVector3(forward * 0.4f - right * 0.5f);
    places[1].cSPVector3::cSPVector3(forward * -0.4f - right * 0.5f);
    places[2].cSPVector3::cSPVector3(forward * 0.8f - right * 1.0f);
    places[3].cSPVector3::cSPVector3(forward * 0.0f - right * 1.0f);
    places[4].cSPVector3::cSPVector3(forward * -0.8f - right * 1.0f);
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
