// 0x00e7add0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e7a190/s00e7a190.cpp, src/game/SPGonzago/SPCellGame.cpp.
extern "C" unsigned char g_016b3c04[];
struct C_00743b50 { void FUN_00743b50(); };
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };
extern "C" void __cdecl FUN_00e4cc40(...);
extern "C" int __cdecl FUN_00e4cce0(...);
extern "C" void __cdecl FUN_00e72200(...);
extern "C" void __cdecl FUN_00e771d0(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, float, unsigned int, unsigned int);
extern "C" void __cdecl FUN_00e780a0(unsigned int, unsigned int, float, unsigned int);
struct C_00e82130 { int FUN_00e82130(); };

extern "C" void __cdecl FUN_00e7add0(int a4, int a8, float a12)
{
    int t1000;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int v_l16;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int v_l8;
    int v_l4;
    int v_l12;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1034;
    int t1039;
    int t1048;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1004 = (int)(t1000 + (int)28);
    t1005 = (int)((C_00b721d0*)(t1004))->FUN_00b721d0((unsigned int)((int)(a4)));
    t1008 = (int)(t1005);
    if (t1008 != (int)0) {
        t1009 = (int)((int)&v_l16);
        ((C_00743b50*)(t1009))->FUN_00743b50();
        t1013 = (int)(*(int*)((char*)(t1008) + 264));
        t1014 = (int)((int)&v_l16);
        FUN_00e4cc40((unsigned int)(t1013), (unsigned int)(t1014));
        t1018 = (int)(*(int*)((char*)(t1008) + 856));
        if (t1018 != (int)0) {
            t1019 = (int)(t1018 + (int)(-1));
            v_l8 = (int)(t1019);
            v_l4 = (int)((int)19);
            v_l12 = (int)((int)0);
            t1021 = (int)((int)&v_l12);
            if (t1019 >= (int)0) {
                t1021 = (int)((int)&v_l8);
            }
            if ((int)19 < (int)*(int*)((char*)(t1021))) {
                t1021 = (int)((int)&v_l4);
            }
            t1022 = (int)FUN_00e4cce0((unsigned int)((int)7));
            t1025 = (int)(*(int*)((char*)(t1021)));
            t1026 = (int)(*(int*)((char*)(t1008) + 860));
            t1027 = (int)(t1008 + (int)76);
            t1028 = (int)(*(int*)((char*)(t1008) + 264));
            t1029 = (int)(t1008 + (int)252);
            FUN_00e771d0((unsigned int)(t1028), (unsigned int)(t1029), (unsigned int)(t1026), (unsigned int)(t1027), (float)(*(float*)((char*)(t1008) + 88)), (unsigned int)(t1025), (unsigned int)(t1022), (float)((float)(a12)), (unsigned int)((int)0), (unsigned int)((int)0));
        }
        t1034 = (int)((int)(*(int*)g_016b3c04));
        if ((int)(a4) == (int)*(int*)((char*)(t1034) + 16668)) {
            FUN_00e72200((unsigned int)((int)(a8)));
            t1039 = (int)((int)&v_l16);
            ((C_00e82130*)(t1039))->FUN_00e82130();
            return;
        }
        FUN_00e780a0((unsigned int)((int)(a4)), (unsigned int)((int)1), (float)((float)(a12)), (unsigned int)((int)0));
        t1048 = (int)((int)&v_l16);
        t1005 = (int)((C_00e82130*)(t1048))->FUN_00e82130();
    }
    return;
}
