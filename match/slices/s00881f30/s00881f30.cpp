// 0x00881f30: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" unsigned char g_01427904[];
extern "C" unsigned char g_016504d8[];
extern "C" unsigned char g_016504dc[];
extern "C" unsigned char g_0165050c[];
extern "C" unsigned char g_01650510[];
struct C_0057cb80 { void FUN_0057cb80(); };
struct C_006962a0 { int FUN_006962a0(unsigned int); };
struct C_00696320 { void FUN_00696320(unsigned int); };
extern "C" int __cdecl FUN_0087d6d0(...);
struct C_0087e080 { void FUN_0087e080(unsigned int); };
extern "C" void __cdecl FUN_0087f370(...);
extern "C" int __cdecl FUN_008804d0(...);
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00881f30
extern "C" int __cdecl FUN_00881f30(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1005;
    int t1006;
    int t1010;
    int t1015;
    int t1020;
    int t1025;
    int t1030;
    int t1035;
    int t1039;
    int t1062;
    int t1064;
    int t1065;
    int t1066;
    unsigned char t1067;
    int t1068;
    int t1082;
    int v_l52[13];
    int t1086;
    int t1097;
    int t1098;
    int t1099;
    int t1109;
    int t1110;
    int t1111;
    int il2c_f1;
    t1001 = (int)((int)(-1));
    if ((int)(a12) != (int)0) {
        int v_l668[2];
        int v_l672;
        int v_l76[6];
        int v_l152[11];
        int v_l228[11];
        int v_l304[11];
        int v_l380[11];
        int v_l456[11];
        int v_l532[11];
        int v_l608[11];
        int v_l660[5];
        int v_l640;
        int v_l564;
        int v_l488;
        int v_l412;
        int v_l336;
        int v_l260;
        int v_l184;
        int v_l108;
        il2c_f1 = 0;
        do {
            if ((unsigned short)*(unsigned short*)((char*)((int)(a4))) != (unsigned short)45) {
                t1005 = (int)((int)(*(int*)g_016504d8));
                if (t1005 == (int)(*(int*)g_016504dc)) {
                    break;
                }
            } else {
                t1005 = (int)((int)(*(int*)g_0165050c));
                if (t1005 == (int)(*(int*)g_01650510)) {
                    break;
                }
            }
            if (t1005 != (int)0) {
                il2c_f1 = 1;
                break;
            }
        } while (0);
        if (il2c_f1 == 0) {
            t1005 = (int)((int)g_01427904);
        }
        t1006 = (int)((int)&v_l640);
        (*(int*)&v_l660[4]) = (int)(t1006);
        (*(int*)&v_l660[1]) = (int)(((int)(t1006)));
        (*(int*)&v_l660[0]) = (int)(((int)(t1006)));
        *(unsigned short*)&(v_l640) = (unsigned short)((unsigned short)(((int)((int)0))));
        t1010 = (int)((int)&v_l564);
        (*(int*)&v_l608[10]) = (int)(t1010);
        (*(int*)&v_l608[6]) = (int)(((int)(t1010)));
        (*(int*)&v_l660[2]) = (int)(((int)((int)&v_l608)));
        (*(int*)&v_l608[7]) = (int)(((int)(t1010)));
        *(unsigned short*)&(v_l564) = (unsigned short)((unsigned short)(((int)((int)0))));
        t1015 = (int)((int)&v_l488);
        (*(int*)&v_l532[10]) = (int)(t1015);
        (*(int*)&v_l532[6]) = (int)(((int)(t1015)));
        (*(int*)&v_l608[8]) = (int)(((int)((int)&v_l532)));
        (*(int*)&v_l532[7]) = (int)(((int)(t1015)));
        *(unsigned short*)&(v_l488) = (unsigned short)((unsigned short)(((int)((int)0))));
        t1020 = (int)((int)&v_l412);
        (*(int*)&v_l456[10]) = (int)(t1020);
        (*(int*)&v_l532[8]) = (int)(((int)((int)&v_l456)));
        (*(int*)&v_l456[7]) = (int)(((int)(t1020)));
        (*(int*)&v_l456[6]) = (int)(((int)(t1020)));
        *(unsigned short*)&(v_l412) = (unsigned short)((unsigned short)(((int)((int)0))));
        t1025 = (int)((int)&v_l336);
        (*(int*)&v_l456[8]) = (int)(((int)((int)&v_l380)));
        (*(int*)&v_l380[10]) = (int)(t1025);
        (*(int*)&v_l380[7]) = (int)(((int)(t1025)));
        (*(int*)&v_l380[6]) = (int)(((int)(t1025)));
        t1030 = (int)((int)&v_l260);
        (*(int*)&v_l380[8]) = (int)(((int)((int)&v_l304)));
        *(unsigned short*)&(v_l336) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(int*)&v_l304[7]) = (int)(((int)(t1030)));
        (*(int*)&v_l304[10]) = (int)(t1030);
        (*(int*)&v_l304[6]) = (int)(((int)(t1030)));
        t1035 = (int)((int)&v_l184);
        *(unsigned short*)&(v_l260) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(int*)&v_l304[8]) = (int)(((int)((int)&v_l228)));
        (*(int*)&v_l228[10]) = (int)(t1035);
        (*(int*)&v_l228[6]) = (int)(((int)(t1035)));
        t1039 = (int)((int)&v_l108);
        (*(int*)&v_l228[7]) = (int)(((int)(t1035)));
        (*(int*)&v_l228[8]) = (int)(((int)((int)&v_l152)));
        *(unsigned short*)&(v_l184) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(int*)&v_l152[10]) = (int)(t1039);
        (*(int*)&v_l152[7]) = (int)(((int)(t1039)));
        (*(int*)&v_l152[6]) = (int)(((int)(t1039)));
        (*(int*)&v_l152[8]) = (int)(((int)((int)&v_l76)));
        *(unsigned short*)&(v_l108) = (unsigned short)((unsigned short)(((int)((int)0))));
        v_l672 = (int)((int)8);
        if ((unsigned char)(((int)FUN_0087d6d0((unsigned int)(t1005), (unsigned int)(((int)((int)&v_l660))), (unsigned int)(((int)((int)&v_l672))), (unsigned int)(((int)((int)&v_l668)))))) != (unsigned char)0) {
            if ((*(int*)&v_l668[0]) == (int)0) {
                FUN_0087f370((unsigned int)(((int)((int)&v_l660))), (unsigned int)(((int)(v_l672))), (unsigned int)((int)(a20)));
                t1062 = (int)(v_l672);
                t1064 = (int)wcslen((const wchar_t*)(((int)(t1005))));
                t1065 = (int)((int)(-1));
                t1066 = (int)((int)0);
                (*(int*)&v_l668[0]) = (int)(t1005);
                (*(int*)&v_l668[1]) = (int)(t1064);
                t1067 = (unsigned char)((int)1);
                if (t1062 > (int)0) {
                    t1068 = (int)((int)&v_l608);
                    do {
                        switch ((unsigned int)(((int)(((int)(*(int*)((char*)(t1068) + 4))) - (int)1)))) {
                          case 0:
                          case 1:
                            ((C_0087e080*)(((int)(t1068 + (int)(-52)))))->FUN_0087e080((unsigned int)((int)(a4)));
                            break;
                          case 2:
                            ((C_0087e080*)(((int)(t1068 + (int)(-52)))))->FUN_0087e080((unsigned int)((int)(a8)));
                            t1082 = (int)(*(int*)((char*)(t1068)));
                            if (((unsigned char)((unsigned char)(t1082) & (unsigned char)1)) == (unsigned char)0) {
                                break;
                            }
                            if ((int)(a8) != (int)0) {
                                break;
                            }
                            *(int*)((char*)(t1068)) = (int)(((int)(((int)(*(int*)((char*)(t1068)))) | (int)32)));
                            t1067 = (unsigned char)((int)0);
                            break;
                          case 12:
                            t1065 = (int)(t1066);
                            break;
                          case 11:
                            if ((int)(a24) != (int)0) {
                                t1086 = (int)((C_006962a0*)(((int)((int)&v_l52))))->FUN_006962a0((unsigned int)((int)(a24)));
                                ((C_00696320*)(((int)(t1068 + (int)(-52)))))->FUN_00696320((unsigned int)(t1086));
                                ((C_0057cb80*)(((int)((int)&v_l52))))->FUN_0057cb80();
                            }
                            break;
                        }
                        t1062 = (int)(v_l672);
                        t1066 = (int)(t1066 + (int)1);
                        t1068 = (int)(t1068 + (int)76);
                    } while (t1066 < t1062);
                    if (t1065 > (int)0) {
                        if (t1067 == (unsigned char)0) {
                            t1097 = (int)(t1065 * (int)76);
                            t1098 = (int)(*(int*)((char*)(((int)((int)&v_l608))) + t1097));
                            t1099 = (int)(((int)((int)&v_l608)) + t1097);
                            if (((unsigned char)((unsigned char)(t1098) & (unsigned char)1)) != (unsigned char)0) {
                                *(int*)((char*)(t1099)) = (int)(((int)(t1098 | (int)32)));
                            }
                        }
                    }
                }
                t1001 = (int)(((int)FUN_008804d0((unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)(((int)((int)&v_l668))), (unsigned int)(((int)((int)&v_l660))), (unsigned int)(t1062))));
            }
        }
        t1109 = (int)((int)&v_l52);
        t1110 = (int)((int)7);
        do {
            t1109 = (int)(t1109 - (int)76);
            t1111 = (int)(*(int*)((char*)(t1109)));
            if (((int)(((int)(((int)(*(int*)((char*)(t1109) + 8))) - t1111)) & (int)(-2))) > (int)2) {
                if (((int)(*(int*)((char*)(t1109)))) != (int)0) {
                    if (((int)(*(int*)((char*)(t1109)))) != (int)*(int*)((char*)(t1109) + 16)) {
                        FUN_00f47380((unsigned int)(((int)(*(int*)((char*)(t1109))))));
                    }
                }
            }
            t1110 = (int)(t1110 - (int)1);
        } while (t1110 >= (int)0);
    }
    return (int)(((int)(t1001)));
}
