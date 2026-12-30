// Slice s00e7c8c0: SP_sUpdateCells (0x00e7c8c0) of SPGonzago/SPCellGame.obj, split from s00e7bfb0 because it is built with
// /GL and link /LTCG (see ltcg/00e7c8c0.cpp): the unmatched SP_sUpdateCellPosition there realigns this function's frame.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (cell TU; no /EHsc).
#include "types.h"
#include "game/types.h"   // no manifest row is left, so this is what adds /Isrc/game/include
#include "SP/cMarker.h"
#include "SP/cCellGlobals.h"
#include "SP/cCellInteraction.h"
#include "SP/cSPFluidParticles.h"
#include "SP/FluidIndex.h"
#include "rw/math/fpu/VectorTemplates.h"
using SP::cMarker;
typedef uint32_t uint32;
typedef uint16_t uint16;
typedef uint8_t  uint8;
typedef int32_t  int32;

extern "C" double __cdecl exp(double);

#define FMAX 3.402823466e+38F

struct Vec3 { float x, y, z; };

// ------------------------------------------------------------------ globals
extern char* gspCellGame;     // 0x016b3c04
extern char* gspCellGfx;      // 0x016b3c08
extern char* gspCellUI;       // 0x016b3c0c
extern int   g_16b3c10;       // 0x016b3c10
extern float g_13ec5b4;       // 0x013ec5b4  1000.0f
extern float g_14908cc;       // 0x014908cc
extern float g_13f9428;       // 0x013f9428
extern float g_14856bc;       // 0x014856bc
extern float g_14851ec;       // 0x014851ec  1.5258789e-05f (2^-16)
extern float g_1485378;       // 0x01485378  0.0f
extern float g_1485720;       // 0x01485720  1.0f
extern float g_13f6a20;       // 0x013f6a20  0.85f
extern float g_147d1a0;       // 0x0147d1a0  2.25f
extern uint32 g_levelSize[];  // 0x01483bd0
extern int   g_scaleTable[];  // 0x01483c14 (stride 0x1c cell-scale records; entry 147 is the level-1000 record)
extern float g_16b3c28, g_16b3c2c, g_16b3c30;   // 0x016b3c28.. current cell position

struct RandomLinearCongruential {                 // 0x009360d0 thiscall
    double RandomDoubleUniform();
};
extern RandomLinearCongruential sMathRandom;      // 0x01601760

// ------------------------------------------------------------------ pools / game objects
struct cObjectPool {                              // cSPObjectPoolT<T,N>
    int   Begin();                                // 0x00e31100
    void* Next(int* pIterator);                   // 0x00b72230
    void* GetSafe(int handle);                    // 0x00b721d0
    void* Get(int handle);                        // 0x00b72210
    void  Free(int handle);                       // 0x00b72260
    void  Clear();                                // 0x00b72110
};

struct cSPCell {                                  // retail offsets
    uint32 id;                                    // +0x000
    uint8  pad004[0x0c - 0x04];
    float  f0c;                                   // +0x00c
    float  f10;                                   // +0x010
    uint8  pad014[0x18 - 0x14];
    int    f18;                                   // +0x018
    int    f1c;                                   // +0x01c
    uint8  pad020[0x24 - 0x20];
    int    f24;                                   // +0x024
    int    type;                                  // +0x028
    float  f2c;                                   // +0x02c
    float  f30;                                   // +0x030
    float  f34;                                   // +0x034
    float  f38;                                   // +0x038
    int    group;                                 // +0x03c
    int    f40;                                   // +0x040
    uint8  f44;                                   // +0x044
    uint8  pad045[0x48 - 0x45];
    uint16 flags48;                               // +0x048
    uint16 count4a;                               // +0x04a
    Vec3   pos;                                   // +0x04c
    float  f58;                                   // +0x058
    uint8  pad05c[0x84 - 0x5c];
    Vec3   prevPos;                               // +0x084
    Vec3   velocity;                              // +0x090
    float  f9c;
    float  fA0;                                   // +0x0a0
    float  fA4;                                   // +0x0a4
    float  fA8;                                   // +0x0a8
    float  fAC;                                   // +0x0ac
    float  fB0;                                   // +0x0b0
    float  fB4;                                   // +0x0b4
    uint8  pad0b8[0xfc - 0xb8];
    int    fFC;                                   // +0x0fc
    uint8  pad100[0x108 - 0x100];
    int    f108;                                  // +0x108
    uint8  pad10c[0x1c4 - 0x10c];
    Vec3   f1c4;                                  // +0x1c4
    uint8  pad1d0[0x248 - 0x1d0];
    int    f248;                                  // +0x248
    uint8  pad24c[0x250 - 0x24c];
    int    f250;                                  // +0x250
    int    indices[64];                           // +0x254
    uint8  f354;                                  // +0x354
    uint8  pad355[0x358 - 0x355];
    int    f358;                                  // +0x358
    int    f35c;                                  // +0x35c
    int    f360;                                  // +0x360
    uint8  pad364[0x36c - 0x364];
    int    f36c;                                  // +0x36c
    int    f370;                                  // +0x370
};

struct cGridBlock {                               // pool element at cCellGame+0x38 (mGridSquares)
    int   pad0;
    int   a4;                                     // +0x04
    int   lvl;                                    // +0x08
    int   x;                                      // +0x0c
    int   y;                                      // +0x10
    uint8 b14;                                    // +0x14
};

// ------------------------------------------------------------------ callees
void  FUN_01042570(float* out, void* p, float a, float b, float c, float d);   // 0x01042570
void  FUN_01042500(void* p, float a, float b, float c);                        // 0x01042500
void  FUN_00e780a0(int id, int a, float b, int c);                             // 0x00e780a0
void  FluidParticlesSampleVelocity(void* out, void* world, void* pos);         // 0x00e4e3c0
void  FUN_00e6d790(void* out);                                                 // 0x00e6d790
void  FUN_00e87040(int a, int b, void* c, float d);                            // 0x00e87040
bool  sCellIsOutOfRange(cSPCell* p);                                           // 0x00e5f8c0
float FUN_00e5a9c0(cMarker* m, ...);                                           // 0x00e5a9c0
float FUN_00e5a910(float a, float b, float c, float d, int e, int f, int g,
                   void* h, int i, int j);                                     // 0x00e5a910
float sGetBoxSizeMultiplier2(int a, int b);                                    // 0x00e51ff0
int   __fastcall SP_sGetSourceLevel(int unusedEcx, int level);                 // 0x00e4ee60 (level in edx)
void  sRandomExtents(void* out, int a, int b);                                 // 0x00e5fb50
void  sMarkerActivate(cMarker* m, int a, int b, int c, int d, int e);          // 0x00e7c3f0
void  sGenPlants(int a, int b, int c, float d, float e, float f);              // 0x00e78830
void  sGenCluster(int a, int b, float c, float d, int e, float f);             // 0x00e75350
void  sGenDistribute(int a, int b, float c, float d, float e);                 // 0x00e75900
void  FUN_00e5aa20(void* out, int a, void* b);                                 // 0x00e5aa20
void* FUN_00e4cc40(int a, void* out);                                          // 0x00e4cc40 -> 0x00e823a0
// 0x18-byte scratch object the spawn/scatter helpers build in their frame. The retail helpers take
// it in ecx (__thiscall): 0x00743b50 zeroes its first dword, 0x00e82130 releases whatever
// refcounted object is stored there. Declaring them as free functions left ecx holding whatever the
// caller had in it, so the store/release hit a random address.
struct TempScratch {
    char raw[0x18];
    void Clear();     // 0x00743b50
    void Release();   // 0x00e82130
};
bool  FUN_00e7bfb0(cSPCell* p, float dt);                                      // 0x00e7bfb0
void  FUN_00e7a190(cSPCell* p, void* def, float dt);                          // 0x00e7a190
void  CellUpdateAnimation(cSPCell* p, void* def, float dt);                    // 0x00e6d340
void  sUpdateCellDeformation(cSPCell* p, void* def, float dt);                 // 0x00e5a430
int   FUN_00e57340(cSPCell* p);                                                // 0x00e57340
void  FUN_00e6dae0(cSPCell* p);                                                // 0x00e6dae0
void  FUN_00e6b370(cSPCell* p);                                                // 0x00e6b370
void  FUN_00e5ac10(cSPCell* p, float dt);                                      // 0x00e5ac10
void  FUN_00e5ae80(cSPCell* p, float dt);                                      // 0x00e5ae80
void  FUN_00e7c6c0(cGridBlock* p, int a);                                      // 0x00e7c6c0
bool  FUN_00e5cde0(cSPCell* p);                                                // 0x00e5cde0
bool  FUN_00e78c00(cSPCell* p, void* def);                                     // 0x00e78c00
namespace EA { namespace Hash { uint32 FNV1_String8(const char* s, uint32 hash, int a); } }  // 0x00932e80

struct cListA { int pad0[2]; int count; void* base; };   // +8 count, +0xc base, stride 0x4c
struct cListB { int count; void* base; };                // +0 count, +4 base, stride 0xc

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
extern Vector3 gCellWorldCenter;                                               // 0x016b3c28

void  SP_sUpdateCellPosition(cSPCell* p, char* def, float dt);                  // 0x00e7c080

// @ 0x00e7c8c0
void SP_sUpdateCells(float dt)
{
    int it = ((cObjectPool*)(gspCellGame + 0x1c))->Begin();
    struct PAcc {
        static __forceinline void* Next(int* pIt) {
            cObjectPool* pool = (cObjectPool*)(gspCellGame + 0x1c);
            return pool->Next(pIt);
        }
    };
    cSPCell* p = (cSPCell*)PAcc::Next(&it);
    while (p != 0) {
        uint32 id = p->id;
        struct Temp4 { void* p; };
        Temp4 local;
        ((TempScratch*)&local)->Clear();
        void* def = FUN_00e4cc40(p->f108, &local);
        bool ok = FUN_00e78c00(p, def);
        if (ok) {
            if (p->f35c == *(int*)(gspCellGame + 0x4100)) {
                struct PosT {
                    float x, y, z;
                    __forceinline PosT() {}
                    __forceinline PosT(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
                    __forceinline PosT operator*(float s) const {
                        PosT r;
                        r.x = x * s;
                        r.y = y * s;
                        r.z = z * s;
                        return r;
                    }
                    __forceinline PosT operator+(PosT o) const {
                        PosT r;
                        r.x = x + o.x;
                        r.y = y + o.y;
                        r.z = z + o.z;
                        return r;
                    }
                };
                PosT d;
                d = (*(PosT*)&p->velocity) * dt;
                PosT sum;
                sum = (*(PosT*)&p->pos) + d;
                PosT np(sum.x, sum.y, sum.z);
                p->flags48 |= 4;
                p->count4a++;
                *(PosT*)&p->pos = np;
                {
                    int scale = *(int*)(*(char**)(gspCellGame + 0x5190) + 0x1c);
                    const int* pThreshold;
                    if (scale == 1000) pThreshold = &g_scaleTable[147];
                    else {
                        int idx = 0;
                        if (scale >= 0) {
                            const int* q = g_scaleTable + 8;
                            do { q += 7; ++idx; } while (scale >= *q);
                        }
                        pThreshold = &g_scaleTable[idx * 7];
                    }
                    if (p->f358 < *pThreshold) {
                        p->fB4 = 0.0f;
                        p->fAC = g_14856bc;
                    }
                }
                FUN_00e7bfb0(p, dt);
                CellUpdateAnimation(p, def, dt);
            } else {
                FUN_00e7a190(p, def, dt);
                if (p->id == id) {
                    CellUpdateAnimation(p, def, dt);
                    sUpdateCellDeformation(p, def, dt);
                    if (*(int*)((char*)def + 0xb8) != 0 && (*(uint8*)((char*)def + 0xb0) & 2) != 0) {
                        if (FUN_00e57340(p) < 2) p->fB4 = 0.0f;
                    }
                    if (p->id != *(int*)(gspCellGame + 0x411c) &&
                        p->fFC == *(int*)(*(char**)(gspCellGame + 0x5190) + 0x10)) {
                        if (FUN_00e57340(p) < 2) p->fB4 = 0.0f;
                    }
                    if (FUN_00e7bfb0(p, dt)) {
                        SP_sUpdateCellPosition(p, (char*)def, dt);
                        if (p->fFC != 0) {
                            FUN_00e6b370(p);
                            FUN_00e5ac10(p, dt);
                        }
                        if (p->id == id) {
                            FUN_00e6dae0(p);
                            FUN_00e5ae80(p, dt);
                            p->f1c4 = *(Vec3*)&gCellWorldCenter;
                        }
                    }
                }
            }
        }
        ((TempScratch*)&local)->Release();
        p = (cSPCell*)PAcc::Next(&it);
    }
}
