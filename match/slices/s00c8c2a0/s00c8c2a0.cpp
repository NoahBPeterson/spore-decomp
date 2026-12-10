// 0x00c8c2a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8bb00/s00c8bb00.cpp, src/game/SPGonzago/_at_00c80000.cpp.
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00a16a90 { void FUN_00a16a90(unsigned int); };
struct C_00b8d920 { void FUN_00b8d920(unsigned int); };
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00bb9ad0 { void FUN_00bb9ad0(unsigned int); };
struct C_00bb9b00 { void FUN_00bb9b00(unsigned int, unsigned int); };
struct C_00bba790 { int FUN_00bba790(); };
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00ff2d80 { void FUN_00ff2d80(); };
struct C_00ff2e30 { void FUN_00ff2e30(); };

extern "C" void __cdecl FUN_00c8c2a0(int a4)
{
    char* il2c_e1;
    char* il2c_e0;
    int t1018;
    int t32;
    int t34;
    int t33;
    int t1027;
    int t1037;
    int t1038;
    int t1045;
    int t1053;
    int t1054;
    int t1062;
    int t1063;
    int t1067;
    int t1068;
    int t1070;
    int t1078;
    int t1079;
    int t1086;
    int t1087;
    ((C_00bb9ad0*)(((int)((int)(a4)))))->FUN_00bb9ad0((unsigned int)((int)1));
    ((C_00a16a90*)(((int)((int)(a4)))))->FUN_00a16a90((unsigned int)((int)(-1)));
    ((C_00bb9b00*)(((int)((int)(a4)))))->FUN_00bb9b00((unsigned int)((int)4), (unsigned int)((int)0));
    t1018 = (int)((C_00bba790*)(((int)((int)(a4)))))->FUN_00bba790();
    t32 = (int)(t1018);
    t34 = (int)((int)0);
    t33 = (int)(((int)(((int)(*(int*)((char*)(t32) + 4))) - (int)*(int*)((char*)(t32)))) >> (int)2);
    if (t33 > (int)0) {
        do {
            t1027 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t32))))) + (t34)*4));
            ((C_00b8d920*)(((int)(t1027))))->FUN_00b8d920((unsigned int)((int)0));
            t1018 = (int)((C_00b8dab0*)(((int)(t1027))))->FUN_00b8dab0();
            if (t1018 > (int)1) {
                *(int*)((char*)(t1027) + 404) = (int)((int)1);
                _ReadWriteBarrier();
                t1037 = (int)((int)0);
                t1038 = (int)(((int)(((int)(*(int*)((char*)(t1027) + 352))) - (int)*(int*)((char*)(t1027) + 348))) >> (int)2);
                if (t1038 > (int)0) {
                    do {
                        ((C_00ff2d80*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1027) + 348)))) + (t1037)*4)))))->FUN_00ff2d80();
                        t1045 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1027) + 348)))) + (t1037)*4));
                        if (t1045 != (int)0) {
                            ((C_00ff2e30*)(((int)(t1045))))->FUN_00ff2e30();
                            FUN_00f47380((unsigned int)(t1045));
                        }
                        t1037 = (int)(t1037 + (int)1);
                    } while (t1037 < t1038);
                }
                il2c_e0 = (char*)(t1027) + 348;
                t1053 = (int)(*(int*)(il2c_e0 + 4));
                t1054 = (int)(*(int*)il2c_e0);
                memcpy((void*)((unsigned int)(t1054)), (const void*)((unsigned int)(t1053)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(t1027) + 352) - t1053)))));
                t1062 = (int)(-((int)(((int)(t1053 - t1054)) >> (int)2)));
                t1063 = (int)(t1062 + t1062);
                *(int*)((char*)(t1027) + 352) += ((int)(t1063 + t1063));
                t1067 = (int)(((int)(((int)(*(int*)((char*)(t1027) + 372))) - (int)*(int*)((char*)(t1027) + 368))) >> (int)2);
                t1068 = (int)((int)0);
                if (t1067 > (int)0) {
                    do {
                        t1070 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1027) + 368)))) + (t1068)*4));
                        if (t1070 != (int)0) {
                            ((C_00c2e4e0*)(((int)(t1070))))->FUN_00c2e4e0();
                            FUN_00f47380((unsigned int)(t1070));
                        }
                        t1068 = (int)(t1068 + (int)1);
                    } while (t1068 < t1067);
                }
                il2c_e1 = (char*)(t1027) + 368;
                t1078 = (int)(*(int*)(il2c_e1 + 4));
                t1079 = (int)(*(int*)il2c_e1);
                t1018 = (int)memcpy((void*)((unsigned int)(t1079)), (const void*)((unsigned int)(t1078)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(t1027) + 372) - t1078)))));
                t1086 = (int)(-((int)(((int)(t1078 - t1079)) >> (int)2)));
                t1087 = (int)(t1086 + t1086);
                *(int*)((char*)(t1027) + 372) += ((int)(t1087 + t1087));
            }
            t34 = (int)(t34 + (int)1);
        } while (t34 < t33);
    }
    return;
}

