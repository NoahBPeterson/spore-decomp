// 0x00a6b760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6b650/s00a6b650.cpp.
struct il2c_fr0 {
    int v_l44;
    char pad0[4];
    int v_l36[6];
    int v_l12;
    char pad1[4];
    int v_l4;
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0093d5d0(...);
struct C_00a69b20 { void FUN_00a69b20(unsigned int); };
struct C_00a6b150 { void FUN_00a6b150(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00a6b760(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1008;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1032;
    int t1036;
    int t1042;
    int t1043;
    int t1044;
    int t1048;
    int t1049;
    il2c_fr0 fr0;
    t1003 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 76))))));
    t1005 = (int)(((int)(*(int*)((char*)((int)(self)) + 76))));
    if (t1003 == (int)0) {
        t1005 = (int)(((int)(*(int*)((char*)((int)(self)) + 76))) + (int)4);
        if ((int)*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 76)))) + 4) == t1003) {
            do {
                t1005 = (int)(t1005 + (int)4);
            } while ((int)*(int*)((char*)(t1005)) == (int)0);
        }
        t1003 = (int)(*(int*)((char*)(t1005)));
    }
    t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 76)))) + (((int)(*(int*)((char*)((int)(self)) + 80))))*4));
    fr0.v_l44 = (int)(t1008);
    if (t1003 != t1008) {
        t1010 = (int)((int)(a4));
        t1012 = (int)((int)g_01667bac);
        do {
            t1013 = (int)((int)(a8));
            if (t1013 == (int)0 || (t1014 = (int)(*(int*)((char*)(t1003))), t1008 = (int)FUN_0093d5d0((unsigned int)(t1014), (unsigned int)(t1013), (unsigned int)((int)0)), (unsigned char)(t1008) != (unsigned char)0)) {
                t1017 = (int)((int)g_01667bad);
                t1018 = (int)((int)&fr0.v_l36);
                (*(int*)&fr0.v_l36[0]) = (int)(t1012);
                (*(int*)&fr0.v_l36[1]) = (int)(t1012);
                (*(int*)&fr0.v_l36[2]) = (int)(t1017);
                (*(int*)&fr0.v_l36[4]) = (int)(t1012);
                (*(int*)&fr0.v_l36[5]) = (int)(t1012);
                fr0.v_l12 = (int)(t1017);
                fr0.v_l4 = (int)((int)0);
                if (t1003 != t1018) {
                    t1019 = (int)(*(int*)((char*)(t1003) + 4));
                    t1020 = (int)(*(int*)((char*)(t1003)));
                    t1021 = (int)(t1018);
                    ((C_00454cb0*)(t1021))->FUN_00454cb0((unsigned int)(t1020), (unsigned int)(t1019));
                }
                t1025 = (int)(*(int*)((char*)(t1010) + 4));
                if ((unsigned int)(t1025) < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                    t1026 = (int)(t1025 + (int)36);
                    *(int*)((char*)(t1010) + 4) = (int)(t1026);
                    if (t1025 != (int)0) {
                        t1027 = (int)((int)&fr0.v_l36);
                        ((C_00a69b20*)(t1025))->FUN_00a69b20((unsigned int)(t1027));
                    }
                } else {
                    t1031 = (int)((int)&fr0.v_l36);
                    t1032 = (int)(t1010);
                    ((C_00a6b150*)(t1032))->FUN_00a6b150((unsigned int)(t1025), (unsigned int)(t1031));
                }
                t1036 = (int)(fr0.v_l4);
                if (t1036 != (int)0) {
                    ((il2c_vc0*)(t1036))->s1();
                }
                t1042 = (int)(fr0.v_l12);
                t1043 = (int)((*(int*)&fr0.v_l36[4]));
                t1044 = (int)(t1042 - t1043);
                if (t1044 > (int)1) {
                    if (t1043 != (int)0) {
                        FUN_00f47380((unsigned int)(t1043));
                    }
                }
                t1048 = (int)((*(int*)&fr0.v_l36[2]));
                t1049 = (int)((*(int*)&fr0.v_l36[0]));
                t1008 = (int)(t1048 - t1049);
                if (t1008 > (int)1) {
                    if (t1049 != (int)0) {
                        t1008 = (int)FUN_00f47380((unsigned int)(t1049));
                    }
                }
            }
            t1003 = (int)(*(int*)((char*)(t1003) + 20));
            if (t1003 == (int)0) {
                do {
                    t1003 = (int)(*(int*)((char*)(t1005) + 4));
                    t1005 = (int)(t1005 + (int)4);
                } while (t1003 == (int)0);
            }
        } while (t1003 != fr0.v_l44);
    }
    return;
}
