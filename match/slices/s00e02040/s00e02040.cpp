// 0x00e02040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e01750/s00e01750.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_015ee298[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_016c7aa4[];
struct C_005cd160 { void FUN_005cd160(unsigned int); };
struct C_00644b60 { int FUN_00644b60(); };
extern "C" void __cdecl FUN_0064a990(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c707e0 { int FUN_00c707e0(); };
extern "C" int __cdecl FUN_00e01390(...);
struct C_00e01570 { void FUN_00e01570(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_01021370(...);

extern "C" void __cdecl FUN_00e02040(int a4)
{
    int t1001;
    int t1004;
    int t1007;
    int v_l72[18];
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1023;
    int v_l84;
    int t31;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1036;
    int t1039;
    int t1043;
    int t1042;
    int t1044;
    int t1048;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1063;
    int t1067;
    t1001 = (int)FUN_00e01390();
    if ((unsigned char)(t1001) != (unsigned char)0) {
        t1004 = (int)((int)(a4));
        t1007 = (int)((int)&v_l72);
        ((C_00e01570*)(t1007))->FUN_00e01570((unsigned int)(t1004));
        t1011 = (int)((int)0);
        t1012 = (int)FUN_00b5b800();
        t1015 = (int)(t1012);
        do {
            if (t1015 <= (int)g_01654c10) {
                if (t1015 != (int)g_01654c10) {
                    t1016 = (int)(t1015 + (int)(-23415808));
                    switch ((unsigned int)(t1016)) {
                      case 0:
                        t1011 = (int)((int)(-2122482835));
                        break;
                      case 1:
                        t1011 = (int)((int)1896618074);
                        break;
                      case 2:
                        t1011 = (int)((int)(-2019959349));
                        break;
                      case 4:
                        t1011 = (int)((int)1361450541);
                        break;
                      case 5:
                        t1011 = (int)((int)(-21394379));
                        break;
                    }
                } else {
                    t1025 = (int)((int)(*(int*)g_016c7aa4));
                    if (t1025 == (int)0) {
                        t1067 = (int)((int)&v_l72);
                        t1001 = (int)((C_00644b60*)(t1067))->FUN_00644b60();
                        return;
                    }
                    t1026 = (int)(*(int*)((char*)(t1025) + 204));
                    if (t1026 == (int)1) {
                        t1011 = (int)((int)1584557076);
                        (*(unsigned char*)&v_l72[11]) = (unsigned char)((unsigned char)(t1026));
                        t1027 = (int)FUN_0067dcc0();
                        t1031 = (int)(t1027);
                        ((il2c_vc0*)(t1031))->s5((int)((int)127407805), (int)((int)0), (int)((int)0));
                        break;
                    }
                    if (t1026 != (int)2) {
                        t1067 = (int)((int)&v_l72);
                        t1001 = (int)((C_00644b60*)(t1067))->FUN_00644b60();
                        return;
                    }
                    if ((int)*(int*)((char*)(t1025) + 208) == t1026) {
                        t1011 = (int)((int)(-648131908));
                        if ((int)(*(int*)g_015ee298) == (int)0 || (t1036 = (int)FUN_01021370(), t1036 == (int)0)) {
                            break;
                        }
                        t1039 = (int)FUN_01021370();
                        t1043 = (int)(t1039 + (int)24);
                        t1042 = (int)(*(int*)((char*)(t1043)));
                        t1044 = (int)((int)(*(int*)g_015ee298));
                        ((C_005cd160*)(t1044))->FUN_005cd160((unsigned int)(t1042));
                        break;
                    }
                    t1011 = (int)((int)(-151061954));
                    break;
                }
            } else if (t1015 == (int)46977490) {
                t1011 = (int)((int)2060240036);
                break;
            }
            if (!(((t1015 == (int)46977490 || t1015 == (int)(-1)) || t1015 == (int)g_01654c10) || (int)(*(int*)g_015ee298) == (int)0)) {
                t1017 = (int)FUN_01021370();
                if (t1017 != (int)0) {
                    t1020 = (int)FUN_01021370();
                    t1024 = (int)(t1020 + (int)24);
                    t1023 = (int)(*(int*)((char*)(t1024)));
                    v_l84 = (int)(t1023);
                    t31 = (int)((int)(*(int*)g_015ee298));
                    ((C_005cd160*)(t31))->FUN_005cd160((unsigned int)(v_l84));
                } else {
                    t1048 = (int)FUN_01021260();
                    if (t1048 != (int)0) {
                        t1051 = (int)FUN_01021260();
                        t1054 = (int)(t1051);
                        t1055 = (int)((C_00c707e0*)(t1054))->FUN_00c707e0();
                        t1058 = (int)(*(int*)((char*)(t1055)));
                        v_l84 = (int)(t1058);
                        t1059 = (int)((int)(*(int*)g_015ee298));
                        ((C_005cd160*)(t1059))->FUN_005cd160((unsigned int)(v_l84));
                    }
                }
            }
        } while (0);
        if (t1011 != (int)0) {
            t1063 = (int)((int)&v_l72);
            (*(int*)&v_l72[1]) = (int)(t1015);
            (*(int*)&v_l72[0]) = (int)(t1011);
            FUN_0064a990((unsigned int)(t1063));
        }
        t1067 = (int)((int)&v_l72);
        t1001 = (int)((C_00644b60*)(t1067))->FUN_00644b60();
        return;
    }
    return;
}
