// 0x0106edc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0106ea40/s0106ea40.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
struct C_00594410 { void FUN_00594410(unsigned int); };
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00b474c0 { int FUN_00b474c0(unsigned int); };
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };
struct C_01068380 { int FUN_01068380(unsigned int, il2c_bi_ii); };

extern "C" int __fastcall FUN_0106edc0(char* self, int edx_unused, int a4)
{
    int t1005;
    int v_l20[5];
    int t1008;
    int t1009;
    int t1015;
    int t1016;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1034;
    int t1036;
    int t1042;
    int t1043;
    int t1044;
    int t1046;
    int t1047;
    int t1052;
    int t1053;
    int t1056;
    int t1060;
    int t1064;
    int t1065;
    int t1068;
    int t1070;
    int t1071;
    int t1074;
    int t1082;
    t1005 = (int)((int)(self));
    t1008 = (int)(t1005 + (int)724);
    t1009 = (int)(t1008);
    (*(int*)&v_l20[2]) = (int)(t1005);
    ((C_00645ed0*)(t1009))->FUN_00645ed0((unsigned int)(((int)((int)&v_l20))), (unsigned int)(((int)((int)&a4))));
    t1015 = (int)((*(int*)&v_l20[0]));
    if ((int)*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + (((int)(*(int*)((char*)(t1008) + 8))))*4) != t1015) {
        t1016 = (int)(*(int*)((char*)(t1015) + 4));
        return (int)(t1016);
    }
    t1021 = (int)(*(int*)((char*)(t1005) + 756));
    if (t1021 != (int)109970192) {
        t1023 = (int)(t1021 + (int)1);
        t1024 = (int)(t1008);
        *(int*)((char*)(t1005) + 756) = (int)(t1023);
        t1025 = (int)((C_00b474c0*)(t1024))->FUN_00b474c0((unsigned int)(((int)((int)&a4))));
        *(int*)((char*)(t1025)) = (int)(t1021);
        t1028 = (int)(t1021);
        return (int)(t1028);
    }
    t1034 = (int)(t1005 + (int)704);
    if (((int)(*(int*)((char*)(t1034)))) == (int)*(int*)((char*)(t1034) + 4)) {
        t1036 = (int)(t1008);
        ((C_00594410*)(t1036))->FUN_00594410((unsigned int)(((int)((int)&v_l20))));
        if (((int)((*(int*)&v_l20[0]))) != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + (((int)(*(int*)((char*)(t1008) + 8))))*4)) {
            t1042 = (int)((*(int*)&v_l20[0]));
            t1043 = (int)((*(int*)&v_l20[1]));
            do {
                t1044 = (int)(*(int*)((char*)(t1042) + 4));
                t1046 = (int)(*(int*)((char*)(((int)((*(int*)&v_l20[2])))) + 548));
                (*(int*)&v_l20[0]) = (int)(t1044);
                t1047 = (int)((C_00e012b0*)(t1046))->FUN_00e012b0((unsigned int)(t1044));
                if (t1047 != (int)0) {
                    t1042 = (int)(*(int*)((char*)(t1042) + 8));
                    if (t1042 == (int)0) {
                        do {
                            t1043 = (int)(t1043 + (int)4);
                            t1042 = (int)(*(int*)((char*)(t1043)));
                        } while (t1042 == (int)0);
                    }
                } else {
                    t1052 = (int)(t1008);
                    t1053 = (int)((C_01068380*)(t1052))->FUN_01068380((unsigned int)(((int)((int)&v_l20[3]))), (il2c_bi_ii((int)(t1042), (int)(t1043))));
                    t1042 = (int)(*(int*)((char*)(t1053)));
                    t1043 = (int)(*(int*)((char*)(t1053) + 4));
                    t1056 = (int)(*(int*)((char*)(t1034) + 4));
                    if ((unsigned int)(t1056) < (unsigned int)*(int*)((char*)(t1034) + 8)) {
                        *(int*)((char*)(t1034) + 4) = (int)(((int)(t1056 + (int)4)));
                        if (t1056 != (int)0) {
                            *(int*)((char*)(t1056)) = (int)(((int)((*(int*)&v_l20[0]))));
                        }
                    } else {
                        t1060 = (int)(t1034);
                        ((C_004558a0*)(t1060))->FUN_004558a0((unsigned int)(t1056), (unsigned int)(((int)((int)&v_l20))));
                    }
                }
            } while (t1042 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + (((int)(*(int*)((char*)(t1008) + 8))))*4));
            t1005 = (int)((*(int*)&v_l20[2]));
        }
    }
    int* hs_p1 = (int*)((char*)(t1034) + 4);
    if (((int)(*(int*)((char*)(t1034)))) != (int)*hs_p1) {
        t1068 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 708)))) - 4));
        *(int*)((char*)(t1034) + 4) += (int)(-4);
        t1070 = (int)(t1008);
        t1071 = (int)((C_00b474c0*)(t1070))->FUN_00b474c0((unsigned int)(((int)((int)&a4))));
        *(int*)((char*)(t1071)) = (int)(t1068);
        t1074 = (int)(t1068);
        return (int)(t1074);
    }
    t1082 = (int)((int)0);
    return (int)(t1082);
}
