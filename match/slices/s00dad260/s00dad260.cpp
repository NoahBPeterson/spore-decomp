// 0x00dad260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dacd40/s00dacd40.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();

struct C_00b3d4e0 { int FUN_00b3d4e0(); };
struct C_00bc52a0 { void FUN_00bc52a0(unsigned int, unsigned int); };
struct C_00bcb430 { void FUN_00bcb430(); };
struct C_00c0d0c0 { int FUN_00c0d0c0(unsigned int, unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c22f50 { int FUN_00c22f50(); };

extern "C" void __cdecl FUN_00dad260(int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1015;
    int t1016;
    int t1022;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1030;
    int t9;
    int t1031;
    int t1034;
    int t1036;
    int t1040;
    int t1044;
    int t1048;
    char* __restrict rp_a4 = (char*)(a4);
    t1002 = (int)(*(int*)(rp_a4 + 2892));
    t1004 = (int)(*(int*)((char*)(t1002) + 1536));
    if (t1004 != (int)0) {
        t1005 = (int)(*(int*)((char*)(t1004) + 424));
        ((C_00bc52a0*)(((int)((C_00b3d4e0*)(t1005))->FUN_00b3d4e0())))->FUN_00bc52a0((unsigned int)(t1005), (unsigned int)((int)(a4)));
        if ((int)*(int*)((char*)(t1004) + 16) == (int)1) {
            t1015 = (int)((int)(a4));
            t1016 = (int)((C_00c22f50*)(t1015))->FUN_00c22f50();
            t1022 = (int)(t1016 + (int)660);
            t1019 = (int)(*(int*)((char*)(t1022)));
            t1020 = (int)(*(int*)((char*)(t1022) + 4));
            t1021 = (int)(*(int*)((char*)(t1004) + 420));
            t1023 = (int)(t1020 - t1019);
            t1030 = (int)(t1023 / (int)20);
            if ((unsigned int)(t1021) < (unsigned int)(t1030)) {
                t9 = (int)(t1021 * (int)4);
                t1031 = (int)(t1021 + t9);
                *(unsigned char*)((char*)(t1019) + (t1031)*4 + 16) = (unsigned char)((int)0);
            }
            *(int*)((char*)(t1004) + 420) = (int)((int)0);
        }
    }
    t1034 = (int)(*(int*)(rp_a4 + 192));
    t1036 = (int)((int)(a4) + (int)192);
    (((il2c_gm0*)(t1036))->*(*(il2c_gp0*)&(*(int*)((char*)(t1034) + 236))))();
    t1040 = (int)((int)(a4));
    ((C_00c14750*)(t1040))->FUN_00c14750((unsigned int)((int)1));
    t1044 = (int)(*(int*)(rp_a4 + 2892));
    ((C_00bcb430*)(t1044))->FUN_00bcb430();
    t1048 = (int)((int)(a4));
    ((C_00c0d0c0*)(t1048))->FUN_00c0d0c0((unsigned int)((int)6), (unsigned int)((int)0));
    return;
}
