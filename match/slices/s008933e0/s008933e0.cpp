// 0x008933e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_00720250(...);
struct C_00892d60 { void FUN_00892d60(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_008933e0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1016;
    int t1017;
    int v_l24[6];
    int t1018;
    int t1019;
    int t1020;
    int t6;
    int t1027;
    int t7;
    int t1028;
    int t1032;
    int t1039;
    int t11;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - t1006);
    t1016 = (int)(t1008 / (int)24);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1016)) {
        t1017 = (int)((int)0);
        (*(int*)&v_l24[0]) = (int)(t1017);
        (*(int*)&v_l24[1]) = (int)(t1017);
        (*(int*)&v_l24[2]) = (int)(t1017);
        (*(int*)&v_l24[3]) = (int)(t1017);
        (*(int*)&v_l24[4]) = (int)(t1017);
        (*(int*)&v_l24[5]) = (int)(t1017);
        t1018 = (int)((int)&v_l24);
        t1019 = (int)((int)(a4) - t1016);
        t1020 = (int)(t1004);
        ((C_00892d60*)(t1020))->FUN_00892d60((unsigned int)(t1005), (unsigned int)(t1019), (unsigned int)(t1018));
        return;
    }
    t6 = (int)((int)(a4) * (int)2);
    t1027 = (int)((int)(a4) + t6);
    t7 = (int)(t1027 * (int)8);
    t1028 = (int)(t1006 + t7);
    FUN_00720250((unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1028));
    t1032 = (int)(t1005 - t1028);
    t1039 = (int)(t1032 / (int)(-24));
    t11 = (int)(t1039 * (int)2);
    t1040 = (int)(t1039 + t11);
    t1041 = (int)(t1040 + t1040);
    t1042 = (int)(t1041 + t1041);
    t1043 = (int)(t1042 + t1042);
    *(int*)((char*)(t1004) + 4) += t1043;
    return;
}
