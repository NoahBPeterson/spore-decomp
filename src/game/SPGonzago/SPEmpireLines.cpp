#include <string.h>
#include "game/types.h"
#include <stddef.h>
#include <math.h>
#include "SP/cViewer.h"
#include "cSPVector3.h"
#include "RwRGBARealTag.h"
#include "SP/cIMaterialManager.h"
#include "SP/cGameNounManager.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/cEmpire.h"
#include "SP/GonzagoSystems.h"
namespace SP { void* GetUFOSimulator(); }
namespace SP { class cSPCreatureAnimal; }
struct cTribeList {  // begin and end of the vector of star records
    void** mpBegin;
    void** mpEnd;
    int size() const { return mpEnd - mpBegin; }
    void* operator[](int i) const { return mpBegin[i]; }
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cIMaterialManager; }
namespace SP { ::SP::cIMaterialManager* MaterialManager(); }  // 0x0067dd70

void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
namespace SP { namespace cStarMap { void* Instance(); } }  // 0x01046fc0
namespace SP { class cStarManager; cStarManager* StarManager(); }  // 0x00b3d2a0
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int id);  // 0x00ba9370
};
struct cSPColorRGB_s00c3_2980 { float r, g, b; };
namespace SP { class cEmpire_s00c3_2980 {  // defined in SPGonzago/SPEmpire.cpp
public:
    cSPColorRGB_s00c3_2980 GetColor();  // 0x00c32cd0
}; }
namespace s00547e90 { struct IntVec_5481d0 {  // defined in SPBake/SPFeedXml.cpp
    void DoInsertValue(int* pos, int const& value);  // 0x005481d0
}; }
namespace eastl {
template <class T> struct less_s554f20 { bool operator()(const T& a, const T& b) const { return a < b; } };
template <class ForwardIterator, class T, class Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare);  // 0x00555a20
}
struct ViewerHolder {
    void* mpUnk0;          // +0x00
    SP::cViewer* mpViewer; // +0x04
};

typedef unsigned char      u8;
typedef unsigned int       u32;
typedef signed int         i32;
#define MOPS(p) ((COps*)(p))
static inline void** vtbl(const void* p) { return *(void***)p; }
extern "C" i32   __cdecl   FUN_006dde90(int n, void** out, void* a, void* b) throw(...); // 0x006dde90
void  __cdecl   FUN_006ddee0();                        // 0x006ddee0
void  __cdecl   FUN_006ddef0(void* mesh);              // 0x006ddef0
extern "C" void  __cdecl   FUN_006dde30(int a, int b, void* mat) throw(...); // 0x006dde30
struct COps
{
    u8  FUN_00bb9c00();                    // 0x00bb9c00
    u8  FUN_00c31c50();                    // 0x00c31c50
    u8  FUN_00c31bc0();                    // 0x00c31bc0
    u8  IsSlotSet(u32 arg);             // 0x010449e0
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

typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
extern unsigned int gSoftStateDirty;                   // 0x016f9528
extern RwRGBARealTag gColor;                           // 0x016f96a8
extern "C" cSPVector3 g_16dac14;                       // 0x016dac14  start value of the camera position and target
// ---- items of slice s00feb120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned __int64   u64;
#define MOPS_s00fe_b120(p) ((cStarMap_s0104_4360*)(p))
void* __stdcall FUN_00b3d2a0(void* arg);               // 0x00b3d2a0
i32   __cdecl   atexit(void (*fn)(void));              // 0x011e07ef
namespace SP { struct cStarMap_s0104_4360
{
    bool FUN_00bb9c00();                  // 0x00bb9c00
    void* FUN_00bfc5f0();                  // 0x00bfc5f0
    u8  FUN_00fe4180();                    // 0x00fe4180
    bool FUN_00c31c50();                  // 0x00c31c50
    bool FUN_00c31bc0(void* other);        // 0x00c31bc0
    u8  FUN_00e18c70();                    // 0x00e18c70
    u8  FUN_00feba90();                    // 0x00feba90
    int FUN_01044bf0(struct cCivData_s0104_4360* civ);  // 0x01044bf0
    bool IsSlotSet(int arg);             // 0x010449e0
    i32  FUN_00dd5d80(u32 a, u32 b);       // 0x00dd5d80
    void FUN_00dd6d10(u32 a, u32 b);       // 0x00dd6d10
    void FUN_00695b40(void* a, void* b, void* c); // 0x00695b40
    void FUN_00bc3110();                   // 0x00bc3110
    void FUN_00bb1080();                   // 0x00bb1080
    void FUN_00e25bd0(void* begin, void* end); // 0x00e25bd0
    i32  FUN_00c317a0();                   // 0x00c317a0
    void* FUN_00c8b360();                  // 0x00c8b360
    float* FUN_005c65e0();                 // 0x005c65e0
    float FUN_00ffbfd0();                  // 0x00ffbfd0
    double FUN_009360d0();                 // 0x009360d0
    u64  FUN_00bc3190();                   // 0x00bc3190
}; } using ::SP::cStarMap_s0104_4360;
void FUN_013ca260(void);                   // 0x013ca260
void FUN_013ca240(void);                   // 0x013ca240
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
    SP::GetPlayerEmpireID();
    if (((SP::cStarMap_s0104_4360*)SP::cStarMap::Instance())->IsSlotSet(1))
        return true;
    if (((SP::cStarMap_s0104_4360*)SP::cStarMap::Instance())->IsSlotSet(0)) {
        if (empireID == (uint32_t)(size_t)SP::GetPlayerEmpire())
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
            operator delete[](viewer);
        }
    }
}

// @ 0x00feb120
void FUN_00feb120(void* mesh, void* civA, void* civB, const cSPVector3& dir, float t, bool known)
{
    float* pa = MOPS_s00fe_b120(civA)->FUN_005c65e0();
    float* pb = MOPS_s00fe_b120(civB)->FUN_005c65e0();

    float dx = pb[0] - pa[0];
    float dy = pb[1] - pa[1];
    float dz = pb[2] - pa[2];
    float length = (float)sqrt((double)(dz * dz + (dy * dy + dx * dx)));

    u8 flagA = 0;
    if (MOPS_s00fe_b120(SP::cStarMap::Instance())->FUN_01044bf0((SP::cCivData_s0104_4360*)civA) != 0)
    {
        if (!known && MOPS_s00fe_b120(civA)->FUN_00bb9c00() == 0 &&
            *(u8*)SP::cStarMap::Instance() == 0)
            flagA = 0;
        else
            flagA = 0xff;
    }

    u8 flagB = 0;
    if (MOPS_s00fe_b120(SP::cStarMap::Instance())->FUN_01044bf0((SP::cCivData_s0104_4360*)civB) != 0)
    {
        if (!known && MOPS_s00fe_b120(civB)->FUN_00bb9c00() == 0 &&
            *(u8*)SP::cStarMap::Instance() == 0)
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

            float offX = ((ez * inv) * dir.y - (ey * inv) * dir.z) * 0.3f;
            float offY = ((inv * ex) * dir.z - (ez * inv) * dir.x) * 0.3f;
            float offZ = ((ey * inv) * dir.x - (inv * ex) * dir.y) * 0.3f;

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

inline RwRGBARealTag MakeColor(float red, float green, float blue, float alpha)
{
    RwRGBARealTag color;
    color.red = red;
    color.green = green;
    color.blue = blue;
    color.alpha = alpha;
    return color;
}
inline void SetImmediateColor(const RwRGBARealTag& color)
{
    gSoftStateDirty |= 0x10;
    gColor = color;
}
inline float LengthSquaredBiased(const Vector3f& v) { return v.x * v.x + (v.y * v.y) + v.z * v.z + 1e-8f; }
inline Vector3f Scaled(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 Normalized(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(LengthSquaredBiased(v));
    return Scaled(v, inverse);
}

// @ 0x00feb510
// Draws a line for every star of the empire that has a partner in the second list.
void cEmpireLayer_s00fe_b120::DrawEmpire(void* empire, void* mesh)
{
    const cTribeList* stars = (const cTribeList*)&((SP::cEmpire*)empire)->GetStars();
    const cTribeList* others = ((cCivilization_s00be_f6c0*)empire)->GetTribes();
    const int count = stars->size();
    bool drew = false;

    if (MOPS_s00fe_b120(empire)->FUN_00c31c50())
        return;

    cSPVector3 position;
    cSPVector3 target;
    position.x = g_16dac14.x;
    position.y = g_16dac14.y;
    position.z = g_16dac14.z;
    target.x = g_16dac14.x;
    target.y = g_16dac14.y;
    target.z = g_16dac14.z;
    if (mpViewer != 0)
        mpViewer->GetCameraLocationInfo(&position, &target, 0, 0);
    const cSPVector3 direction = Normalized(target);

    const bool known = MOPS_s00fe_b120(SP::GetPlayerEmpire())->FUN_00c31bc0(empire);
    void* material = SP::MaterialManager()->GetMaterial(0x71f30f82);

    for (i32 i = 0; i < count; i++)
    {
        void* a = (*stars)[i];
        void* b = (*others)[i];
        if (a == 0 || b == 0 || a == b)
            continue;

        if (MOPS_s00fe_b120(a)->FUN_00bb9c00() || MOPS_s00fe_b120(b)->FUN_00bb9c00() ||
            *(bool*)SP::cStarMap::Instance() || known)
        {
            if (!drew)
            {
                const cSPColorRGB_s00c3_2980 color = ((SP::cEmpire_s00c3_2980*)empire)->GetColor();
                drew = true;
                SetImmediateColor(MakeColor(color.r, color.g, color.b, 1.0f));
                FUN_006dde30(3, 10, material);
            }
            FUN_00feb120(mesh, a, b, direction, (float)i / (float)count, known);
        }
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

    u32* guard = (u32*)0x16dac10;
    if ((*guard & 1) == 0)
    {
        *guard = *guard | 1;
        *(u32*)0x16dabfc = 0;
        *(u32*)0x16dac00 = 0;
        *(u32*)0x16dac04 = 0;
        atexit(FUN_013ca260);
    }

    volatile SpaceQuery box;
    box.a = 0x1fff;
    box.b = 0x20;
    box.c = 0;
    box.d = 0.0f;
    box.e = *(float*)0x13eb1bc;
    box.f = *(float*)0x13eb1bc;
    box.g = 0;
    box.e = MOPS_s00fe_b120(SP::GetUFOSimulator())->FUN_00ffbfd0();

    MOPS_s00fe_b120((void*)0x16dabfc)->FUN_00e25bd0((void*)*(u32*)0x16dac00,
                                         (void*)*(u32*)0x16dabfc);

    void* rec = (void*)SP::GetActiveStarID();
    void* r2 = MOPS_s00fe_b120(rec)->FUN_00c8b360();
    void* sm = FUN_00b3d2a0(r2);
    MOPS_s00fe_b120(sm)->FUN_00bb1080();

    if ((*guard & 2) == 0)
    {
        *guard = *guard | 2;
        *(u32*)0x16dabe4 = 0;
        *(u32*)0x16dabe8 = 0;
        *(u32*)0x16dabec = 0;
        atexit(FUN_013ca240);
    }

    u32* avBegin = *(u32**)0x16dabe4;
    u32* avEnd = *(u32**)0x16dabe8;
    memcpy(avBegin, avEnd, 0);

    i32 starCount = ((i32)*(u32*)0x16dac00 - (i32)*(u32*)0x16dabfc) >> 2;
    *(u32**)0x16dabe8 = avBegin;

    for (i32 i = 0; i < starCount; i++)
    {
        void* entry = *(void**)(*(u32*)0x16dabfc + i * 4);
        u32 avatar = ((u32)((SP::cGameNounManager*)MOPS_s00fe_b120(entry))->GetAvatar());
        u32* pos = eastl::lower_bound(*(u32**)0x16dabe4, *(u32**)0x16dabe8, avatar,
                                       *(eastl::less_s554f20<u32>*)0x16dabf8);
        if (pos == *(u32**)0x16dabe8)
        {
            if (pos == *(u32**)0x16dabec)
            {
                ((s00547e90::IntVec_5481d0*)0x16dabe4)->DoInsertValue((int*)pos, (int&)avatar);
            }
            else
            {
                *(u32**)0x16dabe8 = pos + 1;
                *pos = avatar;
            }
        }
        else if (avatar < *pos)
        {
            ((s00547e90::IntVec_5481d0*)0x16dabe4)->DoInsertValue((int*)pos, (int&)avatar);
        }
    }

    i32 n = ((i32)*(u32*)0x16dabe8 - (i32)*(u32*)0x16dabe4) >> 2;
    for (i32 i = 0; i < n; i++)
    {
        u32 id = (*(u32**)0x16dabe4)[i];
        void* emp = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);

        SP::GetPlayerEmpireID();

        bool draw = false;
        if (MOPS_s00fe_b120(SP::cStarMap::Instance())->IsSlotSet(1) != 0)
            draw = true;
        else if (MOPS_s00fe_b120(SP::cStarMap::Instance())->IsSlotSet(id) != 0 &&
                 SP::GetPlayerEmpire() == emp)
            draw = true;

        if (draw)
        {
            if (MOPS_s00fe_b120(SP::MissionUI())->FUN_00e18c70() == 0)
                DrawEmpire(emp, mesh);
        }
    }

    ((SP::cViewer*)MOPS_s00fe_b120(mpViewer))->EndUpdate();
}
