#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include "SP/cViewer.h"
#include "cSPVector3.h"

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
void FreeArray(void* p);                                                                          // 0x00f47380
void* GetPlayerEmpire();                          // 0x01021300
void GetPlayerEmpireID();                               // 0x01021090
struct IUniverseCtx { bool FUN_010449e0(); };
IUniverseCtx* __stdcall FUN_01046fc0(int which);          // 0x01046fc0
struct ViewerHolder {
    void* mpUnk0;          // +0x00
    SP::cViewer* mpViewer; // +0x04
};

typedef unsigned char      u8;
typedef unsigned int       u32;
typedef signed int         i32;
#define MOPS(p) ((COps*)(p))
static inline void** vtbl(const void* p) { return *(void***)p; }
void* FUN_01046fc0();                                  // 0x01046fc0
void* FUN_01021300();                                  // 0x01021300
void* MaterialManager();                               // 0x0067dd70
i32   __cdecl   FUN_006dde90(int n, void** out, void* a, void* b); // 0x006dde90
void  __cdecl   FUN_006ddee0();                        // 0x006ddee0
void  __cdecl   FUN_006ddef0(void* mesh);              // 0x006ddef0
void  __cdecl   FUN_006dde30(int a, int b, void* mat); // 0x006dde30
struct COps
{
    u8  FUN_00bb9c00();                    // 0x00bb9c00
    u8  FUN_00c31c50();                    // 0x00c31c50
    u8  FUN_00c31bc0(void* empire);        // 0x00c31bc0 (ret 4)
    u8  FUN_01044bf0(void* civ);           // 0x01044bf0
    u8  FUN_010449e0(u32 arg);             // 0x010449e0
    void FUN_00c32cd0(float* out);         // 0x00c32cd0
    void* FUN_00c308d0();                  // 0x00c308d0
    void* FUN_00bef6c0();                  // 0x00bef6c0
    float* FUN_005c65e0();                 // 0x005c65e0
};
class cEmpireLayer
{
public:
    u8    pad0[0x04];                  // +0x00
    SP::cViewer* mpViewer;             // +0x04

    void DrawEmpire(void* empire, void* mesh);
};
struct QuadVert
{
    float x, y, z;        // +0x00
    u32   color;          // +0x0c
    float uv0[2];         // +0x10
    float uv1[2];         // +0x18
    float uv2[2];         // +0x20
};

// ---- items of slice s00feb120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned __int64   u64;
#define MOPS_s00fe_b120(p) ((COps_s00fe_b120*)(p))
void* FUN_00ffbe50();                                  // 0x00ffbe50
void* FUN_00b3d3f0();                                  // 0x00b3d3f0
void* __stdcall FUN_00b3d2a0(void* arg);               // 0x00b3d2a0
void* __stdcall FUN_01021230(void* box, void* vec);    // 0x01021230
i32   __cdecl   atexit(void (*fn)(void));              // 0x011e07ef
u32*  __cdecl   FUN_00555a20(u32* begin, u32* end, u32* value, u8 flag); // 0x00555a20
void* __cdecl   memcpy(void* d, const void* s, unsigned int n);    // 0x011e0744
u32   FUN_01021090();                                  // 0x01021090
struct COps_s00fe_b120
{
    u8  FUN_00bb9c00();                    // 0x00bb9c00
    void* FUN_00bfc5f0();                  // 0x00bfc5f0
    u8  FUN_00fe4180();                    // 0x00fe4180
    u8  FUN_00c31c50();                    // 0x00c31c50
    u8  FUN_00c31bc0();                    // 0x00c31bc0
    u8  FUN_00e18c70(u32 arg);             // 0x00e18c70 ShouldShow
    u8  FUN_00feba90();                    // 0x00feba90
    u8  FUN_01044bf0(void* civ);           // 0x01044bf0
    u8  FUN_010449e0(u32 arg);             // 0x010449e0
    i32  FUN_00dd5d80(u32 a, u32 b);       // 0x00dd5d80
    void FUN_00dd6d10(u32 a, u32 b);       // 0x00dd6d10
    void FUN_00695b40(void* a, void* b, void* c); // 0x00695b40
    void FUN_00c32cd0(float* out);         // 0x00c32cd0
    void FUN_007c3c10();                   // 0x007c3c10
    void FUN_005481d0(u32* pos, u32* value);  // 0x005481d0
    void FUN_00bc3110();                   // 0x00bc3110
    void FUN_00bb1080(void* pos, void* criteria, void* out);   // 0x00bb1080 (ret 0xc)
    void FUN_00e25bd0(void* begin, void* end); // 0x00e25bd0
    u32  FUN_00b1fdb0();                   // 0x00b1fdb0
    u32  FUN_00ba9370(u32 id);             // 0x00ba9370 (ret 4)
    i32  FUN_00c317a0();                   // 0x00c317a0
    void* FUN_00c308d0();                  // 0x00c308d0
    void* FUN_00bef6c0();                  // 0x00bef6c0
    void* FUN_00c8b360();                  // 0x00c8b360
    float* FUN_005c65e0();                 // 0x005c65e0
    float FUN_00ffbfd0();                  // 0x00ffbfd0
    double FUN_009360d0();                 // 0x009360d0
    u64  FUN_00bc3190();                   // 0x00bc3190
};
void FUN_013ca260(void);                   // 0x013ca260
void FUN_013ca240(void);                   // 0x013ca240
struct DrawLayerStatics   // 0x016dabe4: DrawLayer's function-local statics, one object
{
    u32*  mpAvBegin;      // +0x00 0x016dabe4
    u32*  mpAvEnd;        // +0x04 0x016dabe8
    u32*  mpAvCap;        // +0x08 0x016dabec
    u32   mPad0c;         // +0x0c
    u32   mPad10;         // +0x10
    u8    mFlag;          // +0x14 0x016dabf8
    u8    mPad15[3];
    void** mpStarBegin;   // +0x18 0x016dabfc
    void** mpStarEnd;     // +0x1c 0x016dac00
    void** mpStarCap;     // +0x20 0x016dac04
    u32   mPad24;         // +0x24
    u32   mPad28;         // +0x28
    u32   mGuard;         // +0x2c 0x016dac10
};
extern DrawLayerStatics g_16dabe4;   // 0x016dabe4
class cEmpireLayer_s00fe_b120
{
public:
    u8    pad0[0x04];                  // +0x00
    SP::cViewer* mpViewer;             // +0x04

    void DrawEmpire(void* empire, void* mesh);  // 0x00feb510 (cEmpireLayer::DrawEmpire)
    void DrawLayer(void* arg1, u32 layer, SP::cViewer** viewer, void* mesh);
};
struct SpaceQuery
{
    u32   a;
    u32   b;
    u32   c;
    float d;
    float e;
    float f;
    u32   g;
};
// ---- items of slice s00feb120 end

// @ 0x00feb060
void __fastcall FUN_00feb060(ViewerHolder* self)
{
    // cViewer is sizeof 0x174 (SP::cViewer), allocated from the "Simulator" pool.
    SP::cViewer* viewer = new ("Simulator", 0, 0, 0, 0) SP::cViewer();
    self->mpViewer = viewer;
    viewer->Init(false);
}

// @ 0x00feb0b0
bool __stdcall FUN_00feb0b0(uint32_t empireID)
{
    GetPlayerEmpireID();
    if (((IUniverseCtx*)FUN_01046fc0(1))->FUN_010449e0())
        return true;
    if (((IUniverseCtx*)FUN_01046fc0(0))->FUN_010449e0()) {
        if (empireID == (uint32_t)(size_t)GetPlayerEmpire())
            return true;
    }
    return false;
}

// @ 0x00feb0f0
void __fastcall FUN_00feb0f0(ViewerHolder* self)
{
    if (self->mpViewer) {
        self->mpViewer->Shutdown();
        SP::cViewer* viewer = self->mpViewer;
        if (viewer) {
            viewer->~cViewer();
            FreeArray(viewer);
        }
    }
}

// @ 0x00feb120
void FUN_00feb120(void* mesh, void* civA, void* civB, float* dir, float t, u8 flags)
{
    float* pa = MOPS_s00fe_b120(civA)->FUN_005c65e0();
    float* pb = MOPS_s00fe_b120(civB)->FUN_005c65e0();

    float dx = pb[0] - pa[0];
    float dy = pb[1] - pa[1];
    float dz = pb[2] - pa[2];
    float length = (float)sqrt((double)(dz * dz + (dy * dy + dx * dx)));

    u8 flagA = 0;
    if (MOPS_s00fe_b120(FUN_01046fc0())->FUN_01044bf0(civA) != 0)
    {
        if (flags == 0 && MOPS_s00fe_b120(civA)->FUN_00bb9c00() == 0 &&
            *(u8*)FUN_01046fc0() == 0)
            flagA = 0;
        else
            flagA = 0xff;
    }

    u8 flagB = 0;
    if (MOPS_s00fe_b120(FUN_01046fc0())->FUN_01044bf0(civB) != 0)
    {
        if (flags == 0 && MOPS_s00fe_b120(civB)->FUN_00bb9c00() == 0 &&
            *(u8*)FUN_01046fc0() == 0)
            flagB = 0;
        else
            flagB = 0xff;
    }

    if (flagA != 0 || flagB != 0)
    {
        float* verts = 0;
        float scratch[4];

        if (FUN_006dde90(4, (void**)&verts, scratch, mesh) != 0)
        {
            float ex = pb[0] - pa[0];
            float ey = pb[1] - pa[1];
            float ez = pb[2] - pa[2];
            float inv = 1.0f / (float)sqrt((double)(ey * ey + (ez * ez + ex * ex)) + 1e-08);
            inv = 1.0f / (float)sqrt((double)((ey * ey + (ez * ez + ex * ex))) + 1e-08);

            float offX = ((ez * inv) * dir[1] - (ey * inv) * dir[2]) * 0.3f;
            float offY = ((inv * ex) * dir[2] - (ez * inv) * dir[0]) * 0.3f;
            float offZ = ((ey * inv) * dir[0] - (inv * ex) * dir[1]) * 0.3f;

            QuadVert* v = (QuadVert*)verts;

            v[0].x = offX + pa[0];
            v[0].y = offY + pa[1];
            v[0].z = offZ + pa[2];

            v[1].x = offX + pb[0];
            v[1].y = offY + pb[1];
            v[1].z = offZ + pb[2];

            v[2].x = pb[0] - offX;
            v[2].y = pb[1] - offY;
            v[2].z = pb[2] - offZ;

            v[3].x = pa[0] - offX;
            v[3].y = pa[1] - offY;
            v[3].z = pa[2] - offZ;

            u32 colorA = ((u32)flagA << 24) | 0xffffff;
            u32 colorB = ((u32)flagB << 24) | 0xffffff;

            v[0].color = colorA;
            v[1].color = colorB;
            v[2].color = colorB;
            v[3].color = colorA;

            v[0].uv0[0] = 0.0f;
            v[0].uv0[1] = 0.0f;
            v[0].uv1[0] = t;
            v[0].uv1[1] = length;
            v[0].uv2[0] = 0.0f;
            v[0].uv2[1] = 0.0f;

            v[1].uv0[0] = 1.0f;
            v[1].uv0[1] = 0.0f;
            v[1].uv1[0] = t;
            v[1].uv1[1] = length;
            v[1].uv2[0] = 0.0f;
            v[1].uv2[1] = 0.0f;

            v[2].uv0[0] = 1.0f;
            v[2].uv0[1] = 1.0f;
            v[2].uv1[0] = t;
            v[2].uv1[1] = length;
            v[2].uv2[0] = 0.0f;
            v[2].uv2[1] = 0.0f;

            v[3].uv0[0] = 0.0f;
            v[3].uv0[1] = 1.0f;
            v[3].uv1[0] = t;
            v[3].uv1[1] = length;
            v[3].uv2[0] = 0.0f;
            v[3].uv2[1] = 0.0f;
        }
        FUN_006ddee0();
    }
}

// @ 0x00feb510
void cEmpireLayer_s00fe_b120::DrawEmpire(void* empire, void* mesh)
{
    void** stars = (void**)MOPS_s00fe_b120(empire)->FUN_00c308d0();
    void** other = (void**)MOPS_s00fe_b120(empire)->FUN_00bef6c0();
    i32 count = ((char*)stars[1] - (char*)stars[0]) >> 2;
    bool drew = false;

    if (MOPS_s00fe_b120(empire)->FUN_00c31c50() != 0)
        return;

    cSPVector3 posA;
    cSPVector3 posB;
    float dir[3];
    posA.x = *(float*)0x16dac14;
    posA.y = *(float*)0x16dac18;
    posA.z = *(float*)0x16dac1c;
    posB.x = *(float*)0x16dac14;
    posB.y = *(float*)0x16dac18;
    posB.z = *(float*)0x16dac1c;
    if (mpViewer != 0)
        mpViewer->GetCameraLocationInfo(&posA, &posB, 0, 0);

    double len2 = (double)posB.z * posB.z +
                  ((double)posB.y * posB.y + (double)posB.x * posB.x);
    float inv = (float)(1.0 / sqrt(len2 + 1e-08));
    dir[0] = inv * posB.x;
    dir[1] = inv * posB.y;
    dir[2] = inv * posB.z;

    void* playerEmpire = FUN_01021300();
    u8 colorEnabled = MOPS_s00fe_b120(playerEmpire)->FUN_00c31bc0(empire);

    void* mat = (*(void* (__thiscall**)(u32, void*))((char*)vtbl(MaterialManager()) + 0x28))(0x71f30f82, empire);

    for (i32 i = 0; i < count; i++)
    {
        i32 a = ((i32*)stars[0])[i];
        i32 b = ((i32*)other[0])[i];
        if (a == 0 || b == 0 || a == b)
            continue;

        if (MOPS_s00fe_b120((void*)a)->FUN_00bb9c00() == 0 &&
            MOPS_s00fe_b120((void*)b)->FUN_00bb9c00() == 0 &&
            *(u8*)FUN_01046fc0() == 0 &&
            colorEnabled == 0)
            continue;

        if (!drew)
        {
            float color[3];
            MOPS_s00fe_b120(empire)->FUN_00c32cd0(color);
            *(u32*)0x16f9528 = *(u32*)0x16f9528 | 0x10;
            *(float*)0x16f96a8 = color[0];
            *(float*)0x16f96ac = color[1];
            *(float*)0x16f96b0 = color[2];
            *(float*)0x16f96b4 = *(float*)0x1485720;
            FUN_006dde30(3, 10, mat);
            drew = true;
        }

        FUN_00feb120(empire, (void*)a, (void*)b, dir,
                     (float)i / (float)count, colorEnabled);
    }

    if (drew)
        FUN_006ddef0(mesh);
}

// @ 0x00feb770
void cEmpireLayer_s00fe_b120::DrawLayer(void* arg1, u32 layer, SP::cViewer** viewer, void* mesh)
{
    if (layer != 0x17)
        return;

    mpViewer->Copy(*viewer, false, false);
    if (!mpViewer->BeginUpdate())
        return;

    u32* guard = &g_16dabe4.mGuard;
    if ((*guard & 1) == 0)
    {
        *guard = *guard | 1;
        g_16dabe4.mpStarBegin = 0;
        g_16dabe4.mpStarEnd = 0;
        g_16dabe4.mpStarCap = 0;
        atexit(FUN_013ca260);
    }

    SpaceQuery box;
    box.a = 0x1fff;
    box.b = 0x20;
    box.c = 0;
    box.d = 0.0f;
    box.e = *(float*)0x13eb1bc;
    box.f = *(float*)0x13eb1bc;
    box.g = 0;
    box.e = MOPS_s00fe_b120(FUN_00ffbe50())->FUN_00ffbfd0();

    MOPS_s00fe_b120(&g_16dabe4.mpStarBegin)->FUN_00e25bd0((void*)g_16dabe4.mpStarEnd,
                                         (void*)g_16dabe4.mpStarBegin);

    void* rec = FUN_01021230(&box, &g_16dabe4.mpStarBegin);
    void* r2 = MOPS_s00fe_b120(rec)->FUN_00c8b360();
    void* sm = FUN_00b3d2a0();
    MOPS_s00fe_b120(sm)->FUN_00bb1080(r2, &box, (void*)0x16dabfc);

    if ((*guard & 2) == 0)
    {
        *guard = *guard | 2;
        g_16dabe4.mpAvBegin = 0;
        g_16dabe4.mpAvEnd = 0;
        g_16dabe4.mpAvCap = 0;
        atexit(FUN_013ca240);
    }

    u32* avBegin = g_16dabe4.mpAvBegin;
    u32* avEnd = g_16dabe4.mpAvEnd;
    memcpy(avBegin, avEnd, 0);

    i32 starCount = ((i32)g_16dabe4.mpStarEnd - (i32)g_16dabe4.mpStarBegin) >> 2;
    g_16dabe4.mpAvEnd = avBegin;

    for (i32 i = 0; i < starCount; i++)
    {
        void* entry = g_16dabe4.mpStarBegin[i];
        u32 avatar = MOPS_s00fe_b120(entry)->FUN_00b1fdb0();
        u8 flag = g_16dabe4.mFlag;

        u32* pos = FUN_00555a20(g_16dabe4.mpAvBegin, g_16dabe4.mpAvEnd, &avatar, flag);
        if (pos == g_16dabe4.mpAvEnd)
        {
            if (pos == g_16dabe4.mpAvCap)
            {
                MOPS_s00fe_b120(&g_16dabe4.mpAvBegin)->FUN_005481d0(pos, &avatar);
            }
            else
            {
                g_16dabe4.mpAvEnd = pos + 1;
                *pos = avatar;
            }
        }
        else if (avatar < *pos)
        {
            MOPS_s00fe_b120(&g_16dabe4.mpAvBegin)->FUN_005481d0(pos, &avatar);
        }
    }

    i32 n = ((i32)g_16dabe4.mpAvEnd - (i32)g_16dabe4.mpAvBegin) >> 2;
    for (i32 i = 0; i < n; i++)
    {
        u32 id = g_16dabe4.mpAvBegin[i];
        void* star = FUN_00b3d2a0((void*)id);
        void* emp = (void*)MOPS_s00fe_b120(star)->FUN_00ba9370();

        FUN_01021090();

        bool draw = false;
        if (((IUniverseCtx*)FUN_01046fc0(1))->FUN_010449e0())
            draw = true;
        else if (((IUniverseCtx*)FUN_01046fc0(0))->FUN_010449e0() &&
                 FUN_01021300() == emp)
            draw = true;

        if (draw)
        {
            if (MOPS_s00fe_b120(FUN_00b3d3f0())->FUN_00e18c70(0) == 0)
                DrawEmpire(emp, mesh);
        }
    }

    MOPS_s00fe_b120(mpViewer)->FUN_007c3c10();
}
