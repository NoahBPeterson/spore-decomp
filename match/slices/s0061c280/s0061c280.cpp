// 0x0061c280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061b3b0/s0061b3b0.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
#include <string.h>
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_006174e0 { void FUN_006174e0(unsigned int); };
struct C_00618af0 { void FUN_00618af0(unsigned int); };
struct C_0061bc50 { void FUN_0061bc50(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_0061c280(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1031;
    int t1032;
    int t1036;
    int v_l20[5];
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1047;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)(-1)) {
        t1005 = (int)(*(int*)((char*)(t1004) + 4));
        t1006 = (int)(t1005 - (int)*(int*)((char*)(t1004)));
        if ((unsigned int)((int)(a4)) > (unsigned int)(t1006)) {
            t1009 = (int)FUN_00f473a0((unsigned int)((int)(a4)), (unsigned int)((int)g_013eb430), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
            t1012 = (int)(*(int*)((char*)(t1004) + 4));
            t1013 = (int)(t1009);
            t1014 = (int)(*(int*)((char*)(t1004)));
            t1015 = (int)(t1012 - t1014);
            memcpy((void*)((unsigned int)(t1013)), (const void*)((unsigned int)(t1014)), (unsigned int)((unsigned int)(t1015)));
            t1019 = (int)(t1015 + t1013);
            *(unsigned char*)((char*)(t1019)) = (unsigned char)((int)0);
            t1020 = (int)(*(int*)((char*)(t1004)));
            t1021 = (int)(*(int*)((char*)(t1004) + 8));
            t1022 = (int)(t1021 - t1020);
            if (t1022 > (int)1) {
                if (t1020 != (int)0) {
                    if (t1020 != (int)*(int*)((char*)(t1004) + 16)) {
                        FUN_00f47380((unsigned int)(t1020));
                    }
                }
            }
            *(int*)((char*)(t1004)) = (int)(t1013);
            t1026 = (int)(t1013 + (int)(a4));
            *(int*)((char*)(t1004) + 4) = (int)(t1019);
            *(int*)((char*)(t1004) + 8) = (int)(t1026);
            return;
        }
    }
    t1031 = (int)(*(int*)((char*)(t1004) + 4));
    t1032 = (int)(t1031 - (int)*(int*)((char*)(t1004)));
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1032)) {
        ((C_006174e0*)((int)(self)))->FUN_006174e0((unsigned int)((int)(a4)));
    }
    t1036 = (int)((int)&v_l20);
    ((C_00618af0*)(t1036))->FUN_00618af0((unsigned int)(t1004));
    t1040 = (int)((int)&v_l20);
    t1041 = (int)(t1004);
    ((C_0061bc50*)(t1041))->FUN_0061bc50((unsigned int)(t1040));
    t1045 = (int)((*(int*)&v_l20[2]));
    t1046 = (int)((*(int*)&v_l20[0]));
    t1047 = (int)(t1045 - t1046);
    if (t1047 > (int)1) {
        if (t1046 != (int)0) {
            if (t1046 != (*(int*)&v_l20[4])) {
                FUN_00f47380((unsigned int)(t1046));
            }
        }
    }
    return;
}
