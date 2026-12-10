// 0x00b6ec50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_01464d3c[];
extern "C" unsigned char g_01464d5c[];
extern "C" unsigned char g_01687978[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00b6ec50(int a4, int a8, int a12, int a16)
{
    int t1001;
    int v_l20[5];
    int t1006;
    int t1010;
    int t1011;
    int t1014;
    int v_l36[4];
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1028;
    int t1029;
    int t1030;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    t1001 = (int)((int)&v_l20);
    ((C_006b5060*)(t1001))->FUN_006b5060();
    t1006 = (int)((int)&v_l20);
    ((C_006b54b0*)(t1006))->FUN_006b54b0((unsigned int)((int)(-839907925)), (unsigned int)((int)(a8)), (unsigned int)((int)g_01464d5c));
    t1010 = (int)((int)&v_l20);
    t1011 = (int)((C_006b55c0*)(t1010))->FUN_006b55c0();
    t1014 = (int)((int)&v_l36);
    (*(int*)&v_l36[0]) = (int)((int)0);
    (*(int*)&v_l36[1]) = (int)((int)0);
    (*(int*)&v_l36[2]) = (int)((int)0);
    ((C_00579a90*)(t1014))->FUN_00579a90((unsigned int)(t1011));
    t1018 = (int)((int)(*(int*)g_01687978));
    t1020 = (int)(t1018 + (int)8);
    t1021 = (int)((int)&v_l36);
    t1019 = *(volatile int*)&v_l36[0];
    if (t1021 != t1020) {
        t1022 = (int)((*(int*)&v_l36[1]));
        ((C_00423650*)(t1020))->FUN_00423650((unsigned int)(t1019), (unsigned int)(t1022));
    }
    t1026 = (int)((int)(*(int*)g_01687978));
    t1028 = (int)(t1026 + (int)24);
    if ((int)(a4) != t1028) {
        t1029 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1030 = (int)(*(int*)((char*)((int)(a4))));
        ((C_00423650*)(t1028))->FUN_00423650((unsigned int)(t1030), (unsigned int)(t1029));
    }
    ((C_006b54b0*)((int)(a16)))->FUN_006b54b0((unsigned int)((int)(-839907925)), (unsigned int)((int)(a12)), (unsigned int)((int)g_01464d3c));
    t1039 = (int)((*(int*)&v_l36[2]));
    t1040 = (int)(t1039 - t1019);
    t1041 = (int)(t1040 & (int)(-2));
    if (t1041 > (int)2) {
        if (t1019 != (int)0) {
            FUN_00f47380((unsigned int)(t1019));
        }
    }
    t1045 = (int)((int)&v_l20);
    ((C_006b5240*)(t1045))->FUN_006b5240();
    return;
}
