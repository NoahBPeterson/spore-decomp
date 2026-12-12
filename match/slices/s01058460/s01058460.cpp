// @ 0x01058460
#include "game/types.h"
typedef unsigned __int64 u64;

struct NounMgr_s0105_8460 { void* GetCurrentTerrainSphere(); };    // 0x00f67d90
extern NounMgr_s0105_8460* __cdecl FUN_00b3d300();                  // 0x00b3d300

struct Items_s0105_8460 {
    unsigned int GetDefaultGroup();                                 // 0x005939c0
    bool IsKnownItem(u64 key);                                      // 0x005951f0
    bool IsItemUnlocked(u64 key);                                   // 0x00595110
    void Unlock(u64 key, int flag);                                 // 0x00596da0
    void GetUnlockable(void* outVec, unsigned int tag);             // 0x00596fc0
};
extern u64 __cdecl FUN_00593980(unsigned int group, unsigned int inst);   // 0x00593980

struct Ref_s0105_8460 { virtual void AddRef(); virtual void Release(); };
struct Entry_s0105_8460 { char pad[0x84]; unsigned int group; unsigned int inst; };   // size 0x8c
struct Resolved_s0105_8460 : Ref_s0105_8460 {
    char pad[0x90];
    char* mpBegin;     // 0x98
    char* mpEnd;       // 0x9c
};
extern char __cdecl FUN_004bafc0(void* key, Resolved_s0105_8460** out);   // 0x004bafc0

struct Sphere_s0105_8460 { char pad[0x10e8]; Items_s0105_8460* mpItems; };

struct RandomLCG_s0105_8460 { unsigned int RandomUint32Uniform(unsigned int n); };   // 0x00a68fb0
extern RandomLCG_s0105_8460 sMathRandom;                                            // 0x01601760
extern "C" void __cdecl FUN_00f47380(void*);

struct U64Array_s0105_8460 {
    u64* mpBegin; u64* mpEnd; u64* mpCap;
    u64 mBuf[128];
};

void __cdecl FUN_01058460(void* key)
{
    Sphere_s0105_8460* sphere = (Sphere_s0105_8460*)FUN_00b3d300()->GetCurrentTerrainSphere();
    Items_s0105_8460* items = sphere ? sphere->mpItems : 0;
    if (!items)
        return;
    Resolved_s0105_8460* res = 0;
    if (FUN_004bafc0(key, &res)) {
        int count = (int)(res->mpEnd - res->mpBegin) / 0x8c;
        unsigned int defGroup = sphere->mpItems->GetDefaultGroup();
        U64Array_s0105_8460 tmp;
        tmp.mpBegin = tmp.mBuf; tmp.mpEnd = tmp.mBuf; tmp.mpCap = tmp.mBuf + 128;
        for (int i = 0; i < count; ++i) {
            Entry_s0105_8460* e = (Entry_s0105_8460*)(res->mpBegin + i * 0x8c);
            unsigned int group = e->group;
            if (group == (unsigned int)-1 || group == 0)
                group = defGroup;
            u64 k = FUN_00593980(group, e->inst);
            if (sphere->mpItems->IsKnownItem(k) && !sphere->mpItems->IsItemUnlocked(k))
                items->Unlock(k, 0);
        }
        u64* list[3] = {0, 0, 0};
        items->GetUnlockable(list, 0xa0325a4f);
        if (list[0] != list[1]) {
            unsigned int n = (unsigned int)(list[1] - list[0]);
            unsigned int r = sMathRandom.RandomUint32Uniform(n);
            items->Unlock(list[0][r], 0);
        }
        if (list[0])
            FUN_00f47380(list[0]);
    }
    if (res)
        res->Release();
}
