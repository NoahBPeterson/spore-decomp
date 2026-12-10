// 0x008a4710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00897790 { int FUN_00897790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008a2d60 { void FUN_008a2d60(unsigned int, unsigned int); };
struct C_008a3110 { void FUN_008a3110(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008a3b70 { int FUN_008a3b70(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_008a4710(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1007;
    int t1008;
    int t1;
    int t1009;
    int t2;
    int t1010;
    int t1011;
    int t1012;
    int v_l72[2];
    int t1014;
    int v_l64[16];
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t10;
    int t1022;
    int t11;
    int t1023;
    int t1024;
    int t1025;
    int t12;
    int t13;
    int t1026;
    int t1027;
    int t1028;
    int t14;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1049;
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007) + 1072));
    t1 = (int)((int)(a4) * (int)2);
    t1009 = (int)((int)(a4) + t1);
    t2 = (int)(t1009 * (int)4);
    t1010 = (int)(t1008 + t2);
    t1011 = (int)(*(unsigned short*)((char*)((int)(a12))));
    t1012 = (int)(t1011 - (int)3584);
    (*(int*)&v_l72[1]) = (int)(t1010);
    (*(int*)&v_l72[0]) = (int)((int)0);
    if ((unsigned int)(t1012) < (unsigned int)256) {
        t1014 = (int)((int)&v_l64);
        t1015 = (int)(t1007);
        t1016 = (int)((C_008a3b70*)(t1015))->FUN_008a3b70((unsigned int)((int)(a4)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)(t1014));
        (*(int*)&v_l72[0]) = (int)(t1016);
    } else {
        t1020 = (int)((int)0);
        if ((unsigned int)((int)(a16)) > (unsigned int)0) {
            do {
                t1021 = (int)(*(int*)((char*)(t1007) + 1072));
                t10 = (int)(t1020 * (int)2);
                t1022 = (int)(t1020 + t10);
                t11 = (int)(t1022 * (int)4);
                t1023 = (int)(t1021 + t11);
                t1024 = (int)((*(int*)&v_l72[0]));
                t1025 = (int)((int)&v_l72);
                t12 = (int)((int)&v_l64);
                t13 = (int)(t1024 * (int)2);
                t1027 = (int)((int)(a16));
                t1028 = (int)(t1027 - t1020);
                t14 = (int)(t1020 * (int)2);
                t1029 = (int)((int)(a12) + t14);
                t1030 = (int)(t1007);
                t1031 = (int)((C_00897790*)(t1030))->FUN_00897790((unsigned int)(t1029), (unsigned int)(t1028), (unsigned int)(t1023), (unsigned int)(((int)(t12 + t13))), (unsigned int)(t1025), (unsigned int)((int)0), (unsigned int)((int)0));
                t1020 = (int)(t1020 + t1031);
            } while ((unsigned int)(t1020) < (unsigned int)((int)(a16)));
        }
    }
    t1034 = (int)((*(int*)&v_l72[1]));
    t1035 = (int)(*(int*)((char*)(t1034) + 8));
    t1036 = (int)((*(int*)&v_l72[0]));
    t1038 = (int)(t1035 << (int)16);
    t1039 = (int)(t1038 >> (int)28);
    t1040 = (int)((int)&v_l64);
    t1041 = (int)(t1007);
    ((C_008a3110*)(t1041))->FUN_008a3110((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a8)), (unsigned int)(t1040), (unsigned int)(t1036), (unsigned int)(t1039));
    t1045 = (int)(t1007);
    ((C_008a2d60*)(t1045))->FUN_008a2d60((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1049 = (int)((*(int*)&v_l72[0]));
    return (int)(t1049);
}
