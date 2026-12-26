// 0x00930480: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
extern "C" unsigned char g_013cc3c4[];
extern "C" unsigned char g_013cc3c8[];
extern "C" unsigned char g_013cc528[];
extern "C" __declspec(dllimport) int __cdecl il2c_i_013cc528(int);
extern "C" int __cdecl FUN_0088b850(...);
extern "C" int __cdecl FUN_00930670(...);
extern "C" void __cdecl FUN_00932370(...);

// @ 0x00930480
extern "C" int __cdecl FUN_00930480(int a4, int a8, int a12, int a16)
{
    int v_l1044[261];
    int t42;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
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
    int t1039;
    int t1046;
    int t1050;
    int t25;
    int t26;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1059;
    int t1063;
    int t32;
    int v_l1046;
    int t1064;
    int t33;
    int t34;
    int t1065;
    int t1066;
    int t1067;
    int t1070;
    int t1071;
    t42 = (int)((int)(a8));
    t1004 = (int)((int)0);
    t1005 = (int)((int)(a16) + (int)(-3));
    *(unsigned short*)&v_l1044[0] = (unsigned short)((unsigned short)(t1004));
    if ((unsigned int)(t1005) <= (unsigned int)2) {
        t1007 = (int)(*(unsigned short*)((char*)(t42)));
        do {
            if ((unsigned short)(t1007) != (unsigned short)0) {
                t1008 = (int)(*(unsigned short*)((char*)(t42) + 2));
                if ((unsigned short)(t1008) != (unsigned short)0) {
                    t1009 = (int)((unsigned short)(t1007));
                    if (t1009 == (int)92 || !(t1009 != (int)47 && t1009 != (int)58)) {
                        t1011 = (int)FUN_0088b850((unsigned int)((int)((unsigned short)(t1008))));
                        if ((unsigned char)(t1011) != (unsigned char)0) {
                            t1014 = (int)((int)92);
                            t1015 = (int)((int)0);
                            t1016 = (int)(t1014);
                            *(unsigned short*)&v_l1044[0] = (unsigned short)((unsigned short)(t1014));
                            *(unsigned short*)((char*)&v_l1044 + 2) = (unsigned short)((unsigned short)(t1016));
                            (*(unsigned short*)&v_l1044[1]) = (unsigned short)((unsigned short)(t1015));
                            t42 = (int)(t42 + (int)4);
                            t1070 = (int)((int)&v_l1044);
                            t1071 = (int)FUN_00930670((unsigned int)((int)(a4)), (unsigned int)(t42), (unsigned int)(t1070), (unsigned int)((int)(a16)));
                            return (int)(t1071);
                        }
                    }
                    if ((unsigned short)(t1008) != (unsigned short)0) {
                        if ((unsigned short)(t1008) == (unsigned short)58) {
                            t1018 = (int)il2c_i_013cc528((int)(t1007));
                            t1021 = (int)((unsigned short)(t1018));
                            t1022 = (int)(t1021 - (int)97);
                            if ((unsigned int)(t1022) <= (unsigned int)25) {
                                t1023 = (int)(*(unsigned short*)((char*)(t42)));
                                t1024 = (int)il2c_i_013cc528((int)(t1023));
                                t1027 = (int)((unsigned short)(t1024));
                                t1028 = (int)(t1027 - (int)97);
                                t42 = (int)(t42 + (int)4);
                                break;
                            }
                        }
                    }
                }
            }
            t1029 = (int)((int (__cdecl*)(...))(*(int*)g_013cc3c4))();
            t1028 = (int)(t1029 - (int)1);
        } while (0);
        t1032 = (int)(*(unsigned short*)((char*)(t42)));
        if ((t1032 == (int)92 || !(t1032 != (int)47 && t1032 != (int)58)) && t1028 >= (int)0) {
            if ((unsigned int)(t1028) < (unsigned int)26) {
                t1033 = (int)(t1028 + (int)97);
            } else {
                t1033 = (int)((int)99);
            }
            *(unsigned short*)&v_l1044[0] = (unsigned short)((unsigned short)(t1033));
            t1034 = (int)((int)0);
            t1035 = (int)((int)58);
            t1036 = (int)((int)92);
            *(unsigned short*)((char*)&v_l1044 + 2) = (unsigned short)((unsigned short)(t1035));
            (*(unsigned short*)&v_l1044[1]) = (unsigned short)((unsigned short)(t1036));
            (*(unsigned short*)((char*)&v_l1044[0] + 6)) = (unsigned short)((unsigned short)(t1034));
            t42 = (int)(t42 + (int)2);
        } else {
            t1037 = (int)((int)&v_l1044);
            t1038 = (int)(t1028 + (int)1);
            t1039 = (int)((int (__cdecl*)(...))(*(int*)g_013cc3c8))(t1038, t1037, (int)521);
            if (t1039 == (int)0) {
                FUN_00932370((unsigned int)((int)((int)&v_l1044)));
            }
            t1046 = (int)((int)&v_l1044);
            t1050 = (int)wcslen((const wchar_t*)(t1046));
            t25 = (int)((int)&v_l1044);
            t26 = (int)(t1050 * (int)2);
            t1051 = (int)(t25 + t26);
            t1052 = (int)(*(unsigned short*)((char*)(t1051) - 2));
            if (t1052 != (int)92) {
                if (t1052 != (int)47) {
                    if (t1052 != (int)58) {
                        t1053 = (int)((int)92);
                        t1054 = (int)((int)0);
                        *(unsigned short*)((char*)(t1051)) = (unsigned short)((unsigned short)(t1053));
                        *(unsigned short*)((char*)(t1051) + 2) = (unsigned short)((unsigned short)(t1054));
                    }
                }
            }
        }
    } else {
        FUN_00932370((unsigned int)((int)((int)&v_l1044)));
        t1059 = (int)((int)&v_l1044);
        t1063 = (int)wcslen((const wchar_t*)(t1059));
        t32 = (int)((int)&v_l1046);
        t1064 = (int)(*(unsigned short*)((char*)(t32) + (t1063)*2));
        t33 = (int)((int)&v_l1044);
        t34 = (int)(t1063 * (int)2);
        t1065 = (int)(t33 + t34);
        if (t1064 != (int)92) {
            if (t1064 != (int)47) {
                if (t1064 != (int)58) {
                    t1066 = (int)((int)92);
                    t1067 = (int)((int)0);
                    *(unsigned short*)((char*)(t1065)) = (unsigned short)((unsigned short)(t1066));
                    *(unsigned short*)((char*)(t1065) + 2) = (unsigned short)((unsigned short)(t1067));
                }
            }
        }
    }
    t1070 = (int)((int)&v_l1044);
    t1071 = (int)FUN_00930670((unsigned int)((int)(a4)), (unsigned int)(t42), (unsigned int)(t1070), (unsigned int)((int)(a16)));
    return (int)(t1071);
}
