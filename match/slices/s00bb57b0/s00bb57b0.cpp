#include <math.h>
// Per-group update: refreshes the group, then for each member picks its random animation variants
// and sets the "slow" / "fast" flags from the length of its velocity vector.
struct Group;
struct Manager;

struct Member {
    char pad0[0x28];
    int  mKind;            // +0x28
    unsigned mFlags;       // +0x2c
    unsigned char mActive; // +0x30
    char pad31[0x44 - 0x31];
    float mVel[3];         // +0x44
    char pad50[0xac - 0x50];
    unsigned char mVariantA; // +0xac
    unsigned char mVariantB; // +0xad

    bool __fastcall IsLinked() const { return (mFlags >> 2) & 1; }   // 0x00b8dac0
    unsigned FUN_00b8da70();                                          // linked handle, or -1
};

struct Group {
    char pad0[0x84];
    Member** mpMembers;     // +0x84
    char pad88[0xac - 0x88];
    unsigned char mCount;   // +0xac
    Member* GetMember(int i);   // 0x00bbaa60
    int FUN_00801920();
};

struct HandleTable { char pad[0]; };
struct Manager {
    char pad0[0xc8];
    char* mpHandleTable;    // +0xc8: rows of 20 bytes
};

extern "C" void __cdecl FUN_00bb4af0(Group* g, int arg);                                  // 0x00bb4af0
extern "C" void __cdecl FUN_00bafae0(Manager* m, Group* g, int arg);                      // 0x00bafae0
extern "C" float __cdecl FUN_00c84c60(int a, int b);                                      // 0x00c84c60
extern "C" unsigned __fastcall FUN_00a68fb0(void* rng, int unused, unsigned n);          // 0x00a68fb0 uniform
extern "C" char g_1601760[];                                                              // random generator

// @ 0x00bb57b0
void __fastcall UpdateGroupMembers(Manager* mgr, int, Group* group, int arg)
{
    FUN_00bb4af0(group, arg);
    for (int i = 0; i < group->mCount; ++i)
        if (!group->GetMember(i)->mActive)
            return;

    FUN_00bafae0(mgr, group, arg);
    int id = group->FUN_00801920();
    float lowThreshold  = FUN_00c84c60(id, 1);
    float highThreshold = FUN_00c84c60(id, 2);

    for (int i = 0; i < group->mCount; ++i) {
        Member* m = group->GetMember(i);
        m->mVariantA = (m->mFlags & 2) ? (unsigned char)FUN_00a68fb0(g_1601760, 0, 0xc) : 0xff;
        if (m->mKind == 1)
            m->mVariantB = (unsigned char)FUN_00a68fb0(g_1601760, 0, 0xc);

        Member* src = m;
        if (m->IsLinked()) {
            unsigned h = m->FUN_00b8da70();
            if (h == 0xffffffff) {
                src = 0;
            } else {
                char* row = *(char**)(mgr->mpHandleTable + ((h & 0xffffff) >> 12) * 20);
                Group* owner = *(Group**)(row + (h & 0xfff) * 4);
                src = owner->GetMember(h >> 24);
            }
        }
        float len = (float)sqrt(src->mVel[0] * src->mVel[0] + src->mVel[1] * src->mVel[1] + src->mVel[2] * src->mVel[2]);
        if (lowThreshold > len && !(m->mFlags & 1))
            m->mFlags |= 0x1000;
        if (len > highThreshold && !(m->mFlags & 1))
            m->mFlags |= 0x2000;
    }
}
