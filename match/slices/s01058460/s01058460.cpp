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
    char pad[0x94];
    char* mpBegin;     // 0x98
    char* mpEnd;       // 0x9c
};
extern char __cdecl FUN_004bafc0(void* key, Resolved_s0105_8460** out);   // 0x004bafc0

struct RandomLCG_s0105_8460 { unsigned int RandomUint32Uniform(unsigned int n); };   // 0x00a68fb0
extern RandomLCG_s0105_8460 sMathRandom;                                            // 0x01601760
void __cdecl operator delete[](void* p);                                            // 0x00f47380

struct ItemsPtr_s0105_8460 {
    Items_s0105_8460* mp;
    ItemsPtr_s0105_8460() : mp(0) {}
    ~ItemsPtr_s0105_8460() { if (mp) ((Ref_s0105_8460*)mp)->Release(); }
};
struct ResPtr_s0105_8460 {
    Resolved_s0105_8460* mp;
    ResPtr_s0105_8460() : mp(0) {}
    ~ResPtr_s0105_8460() { if (mp) mp->Release(); }
};
struct Sphere_s0105_8460 { char pad[0x10e8]; ItemsPtr_s0105_8460 mItems; };

struct U64Vec_s0105_8460 {
    u64* mpBegin; u64* mpEnd; u64* mpCapacity;
    unsigned int mAllocName; unsigned int mAllocFlags;
    U64Vec_s0105_8460() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~U64Vec_s0105_8460() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct U64FixedVec_s0105_8460 {
    u64* mpBegin; u64* mpEnd; u64* mpCapacity;
    unsigned int mAllocName; unsigned int mAllocFlags; unsigned int mCookie;
    __declspec(align(8)) u64 mBuffer[128];
    U64FixedVec_s0105_8460() : mCookie(0) { mpEnd = mpBegin = mBuffer; mpCapacity = mBuffer + 128; }
    ~U64FixedVec_s0105_8460() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    void reserve(unsigned int n);                                   // 0x004756f0
};

// @ 0x01058460
void __cdecl FUN_01058460(void* key)
{
    Sphere_s0105_8460* sphere = (Sphere_s0105_8460*)FUN_00b3d300()->GetCurrentTerrainSphere();
    Items_s0105_8460* items = (sphere ? sphere->mItems : ItemsPtr_s0105_8460()).mp;
    if (!items)
        return;
    ResPtr_s0105_8460 res;
    if (FUN_004bafc0(key, &res.mp)) {
        int count = (int)(res.mp->mpEnd - res.mp->mpBegin) / 0x8c;
        unsigned int defGroup = sphere->mItems.mp->GetDefaultGroup();
        U64FixedVec_s0105_8460 tmp;
        tmp.reserve(count);
        for (int i = 0; i < count; ++i) {
            Entry_s0105_8460* e = (Entry_s0105_8460*)(res.mp->mpBegin + i * 0x8c);
            unsigned int inst = e->inst;
            unsigned int group = e->group;
            if (group == (unsigned int)-1 || group == 0)
                group = defGroup;
            u64 k = FUN_00593980(group, inst);
            if (sphere->mItems.mp->IsKnownItem(k) && !sphere->mItems.mp->IsItemUnlocked(k))
                items->Unlock(k, 0);
        }
        U64Vec_s0105_8460 list;
        items->GetUnlockable(&list, 0xa0325a4f);
        if (list.mpBegin != list.mpEnd) {
            unsigned int r = sMathRandom.RandomUint32Uniform(list.mpEnd - list.mpBegin);
            items->Unlock(list.mpBegin[r], 0);
        }
    }
}
