// 0x007c7b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c77e0/s007c77e0.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);
struct il2c_gm1 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm1::*il2c_gp1)(unsigned int, unsigned int);

extern "C" unsigned char g_01411308[];
extern "C" unsigned char g_01411380[];
extern "C" int __cdecl FUN_00840810(...);
extern "C" void __cdecl FUN_0092d730(double, unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" void __fastcall FUN_007c7b30(char* self, int edx_unused, int a4)
{
    int t1026;
    int t1007;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1025;
    int t1029;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    __declspec(align(64)) int il2c_al = 0;
    t1026 = (int)((int)(self));
    t1007 = (int)((int)0);
    do {
        int v_l36[8];
        t1010 = (int)((int)&v_l36);
        t1009 = (int)(*(int*)((char*)(t1026) + 116));
        FUN_0092d730((double)((*(float*)((char*)(t1009) + (t1007)*4))), (unsigned int)(t1010), (unsigned int)((int)31), (unsigned int)((int)6), (unsigned int)((int)0));
        t1014 = (int)(*(int*)((char*)((int)(a4))));
        t1016 = (int)(t1014 + (int)108);
        t1021 = (int)((int)(a4));
        (((il2c_gm0*)(t1021))->*(*(il2c_gp0*)&(*(int*)((char*)(t1016)))))((unsigned int)(((int)FUN_00840810((unsigned int)(t1007), (unsigned int)((int)g_01411380)))), (unsigned int)(((int)((int)&v_l36))));
        t1007 = (int)(t1007 + (int)1);
    } while (t1007 < (int)33);
    t1025 = (int)((int)0);
    t1029 = (int)(t1025);
    do {
        t1028 = (int)(*(int*)((char*)(t1025) + ((int)(*(int*)((char*)(t1026) + 96)))));
        t1030 = (int)(*(int*)((char*)((int)(a4))));
        t1031 = (int)(t1030 + (int)108);
        t1036 = (int)((int)(a4));
        (((il2c_gm1*)(t1036))->*(*(il2c_gp1*)&(*(int*)((char*)(t1031)))))((unsigned int)(((int)FUN_00840810((unsigned int)(t1029), (unsigned int)((int)g_01411308)))), (unsigned int)(t1028));
        t1029 = (int)(t1029 + (int)1);
        t1025 = (int)(t1025 + (int)16);
    } while (t1025 < (int)224);
    return;
}
