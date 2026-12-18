#include "nSPCreatureAnim/RetailCreatureEffects.h"

struct cCreatureEffect;
void __stdcall DetachBodyEffect(cCreatureEffect* rec, bool release);  // 0x00c12080

// Functions near 0x00c15150 whose own source file is not known yet.
struct C_009cab60 { };
struct C_00c12080 { void FUN_00c12080(unsigned int, unsigned int); };

// Alias for the retail call site: forward to the real DetachBodyEffect.
__declspec(noinline) void C_00c12080::FUN_00c12080(unsigned int rec, unsigned int release) {
    DetachBodyEffect((cCreatureEffect*)rec, (bool)release);
}

// @ 0x00c15150
extern "C" bool __fastcall FUN_00c15150(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    bool t1022;
    bool t1025;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 2900));
    if (t1004 != (int)0) {
        t1005 = (int)((int)(a4));
        t1006 = (int)(*(int*)((char*)(t1004) + 380));
        t1007 = (int)(t1006);
        t1004 = ((int)((nSPCreatureAnim::RetailCreatureInstanceData*)(int)((C_009cab60*)(t1007)))->FindFirstEffect((unsigned int)(t1005)));
        t1010 = (int)(t1004);
        if (t1010 != (int)0) {
            t1011 = (int)((int)(a8));
            t1012 = (int)(t1003);
            ((C_00c12080*)(t1012))->FUN_00c12080((unsigned int)(t1010), (unsigned int)(t1011));
            t1016 = (int)(*(int*)((char*)(t1003) + 2900));
            t1017 = (int)(*(int*)((char*)(t1016) + 380));
            ((nSPCreatureAnim::RetailCreatureInstanceData*)(t1017))->DeleteEffect((nSPCreatureAnim::CreatureEffect*)(t1010));
            t1022 = true;
            return (bool)(t1022);
        }
    }
    t1025 = false;
    return (bool)(t1025);
}
