// Slice s00e3c7c0: telemetry "UI hint" event recorder (0x00e3c7c0, 723 bytes).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
//
// Builds two telemetry records (type 0x1b and type 0x18) describing an event id and its
// positions, after first re-reporting a few "parent" event ids that have not been seen yet.
#include "types.h"

typedef unsigned int u32;
typedef unsigned long long u64;

struct Vec3;

extern "C" {
    extern const float g_140d0cc;   // lower threshold (0x0140d0cc)
    extern const float g_1481ca0;   // upper threshold (0x01481ca0)
}

u32  SP_GetCurrentGameMode();                                   // 0x00b5b800
float FUN_00cf6e70();                                           // 0x00cf6e70
float FUN_00cf7090();                                           // 0x00cf7090
bool IsPaletteIdPresent(u32 id);                                // 0x00e3b630
void FUN_00e393e0(void* rec, int idx, Vec3* v);                 // 0x00e393e0
void FUN_00e39450(void* rec, void* a, void* b);                 // 0x00e39450
extern "C" u64 __stdcall FUN_011e0970(u32 lo, u32 hi, u32 d, u32 pad);  // 0x011e0970 (__aulldiv)

struct Rec { char pad[0xc]; int* mpData; };                     // record: data block at +0xc
struct Rec7eb820 { void Resize(int n); };                       // 0x007eb820
struct Telemetry { Rec* Make(int type, int flag); };            // 0x007ec160
struct GameClock { u64 Ticks(); };                              // 0x00b316c0
struct UIMgr { float FUN_00e3c100(float x); };                  // 0x00e3c100
Telemetry* FUN_0067de90();                                      // 0x0067de90
UIMgr* FUN_00b3d410();                                          // 0x00b3d410
GameClock* GameTimeManager();                                   // 0x00b3d380

// @ 0x00e3c7c0
Rec* FUN_00e3c7c0(u32 id, Vec3* p1, Vec3* p2, Vec3* p3, int a4, int a5, int a6)
{
    u32 sel = 0;
    Rec* rec = 0;
    if (SP_GetCurrentGameMode() != 0x1654c04 && SP_GetCurrentGameMode() != 0xdbdba1)
        return 0;
    Telemetry* tel = FUN_0067de90();
    if (tel && FUN_00b3d410()) {
        float t = FUN_00cf6e70();
        float u = FUN_00cf7090();

        bool again;
        if (id == 0x3b38f92a) {
            if (g_140d0cc > t)
                sel = 0xa7a9e952;
            else if (t > g_1481ca0)
                sel = 0x2500e82c;
            else
                sel = 0xeca9947e;
            again = true;
        } else {
            switch (id) {
            case 0xad067a5e: sel = 0x2481b02c; break;
            case 0x8b3fcdf4: sel = 0xf88b5bc6; break;
            case 0xe7454134: sel = 0xd916de62; break;
            case 0xf5195d53: sel = 0xd651ebf5; break;
            case 0x01ca7441: sel = 0x81219d63; break;
            case 0x1181713f: sel = 0x45062b99; break;
            case 0x10d02b2a: sel = 0xa3d8f61c; break;
            case 0x300602f6: sel = 0x6a728d00; break;
            case 0x703af052: sel = 0xe8e45eb8; break;
            }
            again = sel && !IsPaletteIdPresent(id);
        }
        if (again)
            FUN_00e3c7c0(sel, p1, p2, p3, a4, a5, a6);

        rec = tel->Make(0xc, 0);
        ((Rec7eb820*)rec)->Resize(0x1b);
        int* d = rec->mpData;
        d[0] = id;
        t = FUN_00b3d410()->FUN_00e3c100(t);
        ((float*)d)[1] = t;
        ((float*)rec->mpData)[0x64 / 4] = u;
        rec->mpData[0x68 / 4] = a6;
        u64 ticks = GameTimeManager()->Ticks();
        rec->mpData[2] = (int)FUN_011e0970((u32)ticks, (u32)(ticks >> 32), 1000, 0);
        FUN_00e393e0(rec, 3, p1);
        FUN_00e393e0(rec, 6, p2);
        FUN_00e393e0(rec, 0x13, p3);
        rec->mpData[0x2c / 4] = a4;
        rec->mpData[0x30 / 4] = a5;

        Rec* r2 = tel->Make(6, 0);
        ((Rec7eb820*)r2)->Resize(0x18);
        r2->mpData[0] = id;
        ((float*)r2->mpData)[1] = t;
        r2->mpData[0x5c / 4] = a6;
        ticks = GameTimeManager()->Ticks();
        r2->mpData[2] = (int)FUN_011e0970((u32)ticks, (u32)(ticks >> 32), 1000, 0);
        FUN_00e39450(r2, p1, p2);
        FUN_00e393e0(r2, 0x11, p3);
        r2->mpData[0x24 / 4] = a4;
        r2->mpData[0x28 / 4] = a5;
    }
    return rec;
}
