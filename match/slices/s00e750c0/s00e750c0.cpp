// Slice s00e750c0 -- cell stage: SP::sCreatePlayerCell (dev 0x00a88450).  Creates the player's cell at
// `pos`, points the cell UI camera at it, copies the cell position to/from the stage's spawn record and
// starts (or restarts) the spawn effect held by the graphics object.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (cell TU)
#include "types.h"

typedef uint32_t u32;

#define I(p,o) (*(int*)((char*)(p) + (o)))
#define F(p,o) (*(float*)((char*)(p) + (o)))

struct Vec3 { float x, y, z; };

extern char* gspCellGame;   // 0x016b3c04
extern char* gspCellGfx;    // 0x016b3c08
extern char* gspCellUI;     // 0x016b3c0c
extern "C" char g_1485954[];   // effect name string

struct Pool { void* Get(int h); };   // 0x00b72210, thiscall ret 4

extern "C" void  __fastcall FUN_00743b50(void* ref);   // ref ctor
extern "C" void  __fastcall FUN_00e82130(void* ref);   // ref dtor
extern "C" char* FUN_00e4ce40(void* ref);              // SP::GlobalsGet
extern "C" int   FUN_00e74a20(void* tree, const Vec3* pos, float z, int key, int level, float scale,
                              float radius, int a, int b, int c);       // SP::sCreateCell
extern "C" void  FUN_00e829a0(Vec3 v);
extern "C" char* FUN_00e679e0(Vec3 v);                 // SP::sCreatureGetParts
extern "C" int   FUN_00932e80(const char* s, u32 seed, int flag);   // FNV hash
extern "C" void  FUN_00628450(int a, int hash, int b, void* holder);   // SP::CreateEffectSafe

struct Effect { virtual void v0(); virtual void Release(); virtual void Start(int a); };
struct Holder { Effect* mp; };

// @ 0x00e750c0
void FUN_00e750c0(const Vec3* pos, float scale)
{
    char ref[4];
    FUN_00743b50(ref);
    char* globals = FUN_00e4ce40(ref);

    *(Vec3*)(gspCellUI + 0x48) = *pos;
    *(Vec3*)(gspCellUI + 0x54) = *pos;
    *(Vec3*)(gspCellUI + 0x60) = *pos;
    I(gspCellUI, 0xb8) = 0;
    F(gspCellUI, 0xbc) = 1.0f;
    I(gspCellUI, 0x88) = 2;

    int id = FUN_00e74a20((void*)I(gspCellGame, 0x40fc), pos, 0.0f, I(globals, 0x34), -1, scale, 0.0f, 1, 0, 0);
    I(gspCellGame, 0x411c) = id;

    Pool* pool = (Pool*)(gspCellGame + 0x1c);
    char* cell = (char*)pool->Get(id);
    char* rec = (char*)I(gspCellGame, 0x5190);
    if (I(rec, 0xc) == 1) {
        *(Vec3*)(cell + 0xfc) = *(Vec3*)(rec + 0x10);
    } else {
        if (I(rec, 0x10) != 0) {
            *(Vec3*)(cell + 0xfc) = *(Vec3*)(rec + 0x10);
        } else {
            *(Vec3*)(rec + 0x10) = *(Vec3*)(cell + 0xfc);
        }
        FUN_00e829a0(*(Vec3*)(((char*)I(gspCellGame, 0x5190)) + 0x10));
    }
    char* parts = FUN_00e679e0(*(Vec3*)(cell + 0xfc));

    int n = 0;
    {
        char ref2[4];
        FUN_00743b50(ref2);
        int mode = I(FUN_00e4ce40(ref2), 0xe4);
        FUN_00e82130(ref2);
        if (mode == 1)
            n = 2;
    }

    Holder* holder = (Holder*)(gspCellGfx + 0x160);
    Effect* old = holder->mp;
    if (I(parts, 0x1230) <= n) {
        if (old) {
            holder->mp = 0;
            old->Release();
        }
        int h = FUN_00932e80(g_1485954, 0x811c9dc5, 1);
        FUN_00628450(I(gspCellGfx, 0x161c8), h, 0, holder);
        (*(Effect**)(gspCellGfx + 0x160))->Start(1);
    } else {
        if (old) {
            holder->mp = 0;
            old->Release();
        }
        FUN_00628450(I(gspCellGfx, 0x161c8), (int)0xcd13c457, 0, holder);
        (*(Effect**)(gspCellGfx + 0x160))->Start(1);
    }
    FUN_00e82130(ref);
}
