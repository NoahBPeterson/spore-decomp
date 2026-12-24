// 0x00948b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00947d50/s00947d50.cpp, src/game/UTFSpore_Win32/INetFileCache.cpp.
struct il2c_fr0 {
    int v_l600[14];
    int v_l544;
    int v_l540;
    int v_l536[4];
    int v_l520[130];
};
extern "C" unsigned char g_013cc50c[];
extern "C" unsigned char g_0143f648[];
struct C_005f8840 { void FUN_005f8840(unsigned int); };
struct C_005f96c0 { void FUN_005f96c0(); };
extern "C" int __cdecl FUN_00925cb0(...);
struct C_0092ef40 { int FUN_0092ef40(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0092fe60(...);
extern "C" void __cdecl FUN_00931fd0(...);

extern "C" bool __fastcall FUN_00948b30(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1021;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t23;
    int t1039;
    int t1040;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    bool t1059;
    il2c_fr0 fr0;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    (*(int*)&fr0.v_l536[0]) = (int)(t1002);
    (*(int*)&fr0.v_l536[1]) = (int)(t1002);
    (*(int*)&fr0.v_l536[2]) = (int)(t1002);
    (*(int*)&fr0.v_l536[3]) = (int)(t1002);
    t1005 = (int)FUN_00925cb0();
    t1008 = (int)((int)&fr0.v_l600);
    (*(int*)&fr0.v_l600[0]) = (int)(t1002);
    (*(int*)&fr0.v_l600[1]) = (int)(t1002);
    (*(int*)&fr0.v_l600[2]) = (int)(t1002);
    (*(int*)&fr0.v_l600[3]) = (int)(t1002);
    (*(int*)&fr0.v_l600[4]) = (int)(t1002);
    (*(int*)&fr0.v_l600[5]) = (int)(t1002);
    (*(int*)&fr0.v_l600[6]) = (int)(t1002);
    (*(int*)&fr0.v_l600[7]) = (int)(t1002);
    (*(int*)&fr0.v_l600[8]) = (int)(t1002);
    (*(int*)&fr0.v_l600[9]) = (int)(t1002);
    (*(int*)&fr0.v_l600[10]) = (int)(t1005);
    (*(int*)&fr0.v_l600[11]) = (int)(t1002);
    ((C_005f8840*)(t1008))->FUN_005f8840((unsigned int)(t1002));
    t1012 = (int)(*(int*)((char*)(t1004) + 8));
    t1013 = (int)((int)&fr0.v_l600);
    t1014 = (int)((int)&fr0.v_l536);
    t1015 = (int)((C_0092ef40*)(t1014))->FUN_0092ef40((unsigned int)(t1012), (unsigned int)(t1013), (unsigned int)((int)g_0143f648), (unsigned int)((int)2), (unsigned int)((int)1048576), (unsigned int)(t1002));
    if (t1015 != (int)0) {
        t1018 = (int)((*(int*)&fr0.v_l600[4]));
        t1019 = (int)((*(int*)&fr0.v_l600[5]));
        t1021 = (int)((*(int*)&fr0.v_l600[2]));
        fr0.v_l544 = (int)(t1018);
        fr0.v_l540 = (int)(t1019);
        if (t1021 != (*(int*)&fr0.v_l600[6])) {
            do {
                t1023 = (int)(*(int*)((char*)(t1004) + 56));
                t1024 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 56))))));
                if (t1024 == (int)0) {
                    t1023 = (int)(t1023 + (int)4);
                    if ((int)*(int*)((char*)(t1023)) == t1024) {
                        do {
                            t1023 = (int)(t1023 + (int)4);
                        } while ((int)*(int*)((char*)(t1023)) == (int)0);
                    }
                    t1024 = (int)(*(int*)((char*)(t1023)));
                }
                t1025 = (int)(*(int*)((char*)(t1004) + 60));
                t1026 = (int)(*(int*)((char*)(t1004) + 56));
                if (t1024 != (int)*(int*)((char*)(t1026) + (t1025)*4)) {
                    for (;;) {
                        t1027 = (int)(*(int*)((char*)(t1021) + 4));
                        t1028 = (int)(*(int*)((char*)(t1024) + 32));
                        t1029 = (int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(t1028, t1027);
                        if (t1029 != (int)0) {
                            t1024 = (int)(*(int*)((char*)(t1024) + 76));
                            if (t1024 == (int)0) {
                                do {
                                    t1024 = (int)(*(int*)((char*)(t1023) + 4));
                                    t1023 = (int)(t1023 + (int)4);
                                } while (t1024 == (int)0);
                            }
                            t1032 = (int)(*(int*)((char*)(t1004) + 60));
                            t1033 = (int)(*(int*)((char*)(t1004) + 56));
                            if (t1024 != (int)*(int*)((char*)(t1033) + (t1032)*4)) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                t1034 = (int)(*(int*)((char*)(t1004) + 60));
                t1035 = (int)(*(int*)((char*)(t1004) + 56));
                if (t1024 == (int)*(int*)((char*)(t1035) + (t1034)*4)) {
                    t1036 = (int)(*(int*)((char*)(t1021) + 4));
                    t1037 = (int)(*(int*)((char*)(t1021) + 8));
                    t1038 = (int)(t1037 - t1036);
                    t23 = (int)(t1038 & (int)(-2));
                    if (t23 != (int)0) {
                        t1039 = (int)(*(int*)((char*)(t1004) + 8));
                        t1040 = (int)((int)&fr0.v_l520);
                        FUN_0092fe60((unsigned int)(t1040), (unsigned int)(t1039), (unsigned int)(t1036));
                        t1044 = (int)((int)&fr0.v_l520);
                        FUN_00931fd0((unsigned int)(t1044));
                    }
                }
                t1021 = (int)(t1021 + (int)48);
                if (t1021 == fr0.v_l544) {
                    t1048 = (int)(fr0.v_l540);
                    t1049 = (int)(t1048 + (int)4);
                    fr0.v_l540 = (int)(t1049);
                    t1050 = (int)(*(int*)((char*)(t1049)));
                    t1051 = (int)(t1050 + (int)192);
                    fr0.v_l544 = (int)(t1051);
                    t1021 = (int)(t1050);
                }
            } while (t1021 != (*(int*)&fr0.v_l600[6]));
        }
    }
    t1054 = (int)((int)&fr0.v_l600);
    ((C_005f96c0*)(t1054))->FUN_005f96c0();
    t1059 = true;
    return (bool)(t1059);
}
