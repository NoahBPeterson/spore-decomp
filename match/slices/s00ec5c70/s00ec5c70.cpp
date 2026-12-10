// 0x00ec5c70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec51a0/s00ec51a0.cpp.
extern "C" unsigned char g_015abca0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016c7aa4[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00429580 { void FUN_00429580(unsigned int, unsigned int); };
struct C_004f6510 { void FUN_004f6510(unsigned int); };
struct C_0054e460 { int FUN_0054e460(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);
extern "C" int __cdecl FUN_00809db0(...);
extern "C" void __cdecl FUN_00eeea50(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00ec5c70(char* self, int edx_unused)
{
    char* il2c_v0;
    int t1000;
    int t33;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int v_l16[4];
    int t1014;
    int v_l44[3];
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int v_l32[4];
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1052;
    int t1054;
    int t1055;
    int t24;
    int t1056;
    int t1057;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1068;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t33 = (int)(*(int*)((char*)(t1000) + 124));
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    if (t33 != t1004) {
        il2c_v0 = (char*)(t1006) + 96;
        t1008 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
        t1010 = (int)((int)g_01667bac);
        t1011 = (int)(t1008 >> (int)3);
        t1012 = (int)((int)0);
        (*(int*)&v_l16[0]) = (int)(t1010);
        (*(int*)&v_l16[1]) = (int)(t1010);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        if ((unsigned int)(t1011) > (unsigned int)0) {
            for (;;) {
                if ((unsigned int)(t1012) < (unsigned int)8) {
                    t1014 = (int)(*(int*)((char*)(t1006) + 96));
                    (*(int*)&v_l44[0]) = (int)(t1004);
                    (*(int*)&v_l44[1]) = (int)(t1004);
                    (*(int*)&v_l44[2]) = (int)(t1004);
                    t1015 = (int)(*(int*)((char*)(t1014) + (t1012)*8));
                    t1016 = (int)(*(int*)((char*)(t1014) + (t1012)*8 + 4));
                    t1017 = (int)FUN_0067cb30();
                    t1020 = (int)(*(int*)((char*)(t1017) + 88));
                    t1021 = (int)((int)&v_l44);
                    t1022 = (int)(t1020);
                    t1023 = (int)((C_0054e460*)(t1022))->FUN_0054e460((unsigned int)(t1015), (unsigned int)(t1016), (unsigned int)(t1021));
                    if ((unsigned char)(t1023) != (unsigned char)0) {
                        t1026 = (int)((int)g_01667bac);
                        t1027 = (int)((int)&v_l32);
                        (*(int*)&v_l32[0]) = (int)(t1026);
                        (*(int*)&v_l32[1]) = (int)(t1026);
                        t1028 = (int)((int)&v_l44);
                        (*(int*)&v_l32[2]) = (int)((int)g_01667bae);
                        FUN_00eeea50((unsigned int)(t1028), (unsigned int)(t1027));
                        t1032 = (int)((*(int*)&v_l32[0]));
                        if (t1032 != (*(int*)&v_l32[1])) {
                            if (t1012 != (int)0) {
                                t1033 = (int)((int)&v_l16);
                                ((C_004f6510*)(t1033))->FUN_004f6510((unsigned int)((int)10));
                                t1032 = (int)((*(int*)&v_l32[0]));
                            }
                            t1037 = (int)((*(int*)&v_l32[1]));
                            t1038 = (int)((int)&v_l16);
                            ((C_00429580*)(t1038))->FUN_00429580((unsigned int)(t1032), (unsigned int)(t1037));
                            t1032 = (int)((*(int*)&v_l32[0]));
                        }
                        t1042 = (int)((*(int*)&v_l32[2]));
                        t1043 = (int)(t1042 - t1032);
                        t1044 = (int)(t1043 & (int)(-2));
                        if (t1044 > (int)2) {
                            if (t1032 != (int)0) {
                                FUN_00f47380((unsigned int)(t1032));
                            }
                        }
                    }
                    t1048 = (int)(*(int*)((char*)(t1006) + 100));
                    t1049 = (int)(t1048 - (int)*(int*)((char*)(t1006) + 96));
                    t1012 = (int)(t1012 + (int)1);
                    t1050 = (int)(t1049 >> (int)3);
                    t1004 = (int)((int)0);
                    if ((unsigned int)(t1012) < (unsigned int)(t1050)) {
                        continue;
                    }
                }
                break;
            }
            t1010 = (int)((*(int*)&v_l16[0]));
        }
        t1052 = (int)(t1010);
        if ((unsigned short)*(unsigned short*)((char*)(t1010)) != (unsigned short)(t1004)) {
            do {
                t1052 = (int)(t1052 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1052)) != (unsigned short)(t1004));
        }
        t1054 = (int)(t1052 - t1010);
        t1055 = (int)(t1054 >> (int)1);
        t24 = (int)(t1055 * (int)2);
        t1056 = (int)(t1010 + t24);
        t1057 = (int)(t33 + (int)84);
        ((C_00423650*)(t1057))->FUN_00423650((unsigned int)(t1010), (unsigned int)(t1056));
        t1061 = (int)((*(int*)&v_l16[2]));
        t1062 = (int)((*(int*)&v_l16[0]));
        t1063 = (int)(t1061 - t1062);
        t1064 = (int)(t1063 & (int)(-2));
        if (t1064 > (int)2) {
            if (t1062 != t1004) {
                FUN_00f47380((unsigned int)(t1062));
            }
        }
    }
    t1068 = (int)(t1006 + (int)16);
    int& t1068_r = t1068;
    *(int*)((char*)(t1006) + 144) = (int)((int)6);
    FUN_00809db0((unsigned int)(t1068_r), (unsigned int)((int)g_015abca0));
    return;
}
