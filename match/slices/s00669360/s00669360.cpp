// 0x00669360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00668be0/s00668be0.cpp, src/game/SPEditors/SPUIFeedListItem.cpp.
#include <string.h>
extern "C" unsigned char g_014002a8[];
struct C_004aa350 { void FUN_004aa350(unsigned int, unsigned int); };

struct il2c_m1_00669360 {
    __forceinline void f(int a8) {
        int t1008;
        int t1009;
        int t1010;
        int t1016;
        int t1017;
        int t1018;
        int t1025;
        t1008 = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))) - (int)*(int*)((char*)((int)(a8))));
        t1009 = (int)((int)(a8) + (int)12);
        t1010 = (int)(t1008 >> (int)2);
        ((C_004aa350*)((int)this))->FUN_004aa350((unsigned int)(t1010), (unsigned int)(t1009));
        t1016 = (int)(*(int*)((char*)((int)(a8)) + 4));
        t1017 = (int)(*(int*)((char*)((int)(a8))));
        t1018 = (int)(*(int*)((char*)((int)this)));
        t1025 = (int)(((int)memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(((int)(t1016 - t1017)))))) + ((int)(((int)(((int)(t1016 - t1017)) >> (int)2)) * (int)4)));
        *(int*)((char*)((int)this) + 4) = (int)(t1025);
    }
};

extern "C" int __fastcall FUN_00669360(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1026;
    t1006 = (int)((int)(self));
    *(int*)((char*)(t1006)) = (int)((int)g_014002a8);
    il2c_m1_00669360* mp1 = (il2c_m1_00669360*)(t1006 + (int)4);
    mp1->f(a8);
    *(int*)((char*)(t1006) + 24) = (int)((int)(a4));
    t1026 = (int)(t1006);
    return (int)(t1026);
}
