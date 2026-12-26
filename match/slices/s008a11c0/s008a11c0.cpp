// 0x008a11c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct C_00899480 { void FUN_00899480(unsigned int, unsigned int); };
struct C_0089f000 { int FUN_0089f000(unsigned int, unsigned int, unsigned int); };

// @ 0x008a11c0
extern "C" void __fastcall FUN_008a11c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1050;
    int t1009;
    int t1013;
    int t1014;
    int t21;
    int t23;
    int t22;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1051;
    int t1052;
    int t1053;
    int v_l4;
    int t1054;
    int t1060;
    t1050 = (int)((int)(self));
    t1009 = (int)((C_0089f000*)(((int)(t1050 + (int)12))))->FUN_0089f000((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)0));
    t1013 = (int)(*(int*)((char*)((int)(a12)) + 4));
    t1014 = (int)(t1013 - (int)*(int*)((char*)((int)(a12))));
    t21 = (int)(t1009);
    t23 = (int)(t1014 / (int)96);
    if (t23 != (int)0) {
        t22 = (int)((int)0);
        do {
            t1023 = (int)(*(int*)((char*)((int)(a12))));
            t1024 = (int)(*(unsigned short*)((char*)(t21) + 4));
            t1025 = (int)(t1023 + t22);
            t1026 = (int)((int)0);
            if ((unsigned int)(t1024) > (unsigned int)0) {
                t1027 = (int)(*(int*)((char*)(t1050) + 24));
                t1028 = (int)(*(int*)((char*)(t1025)));
                t1029 = (int)(*(int*)((char*)(t21) + 8));
                for (;;) {
                    t1030 = (int)(*(unsigned short*)((char*)(t1029)));
                    t1031 = (int)(t1030 * (int)16);
                    t1032 = (int)(t1031 + t1027);
                    if ((int)*(int*)((char*)(t1032)) != t1028) {
                        t1026 = (int)(t1026 + (int)1);
                        t1029 = (int)(t1029 + (int)2);
                        if ((unsigned int)(t1026) < (unsigned int)(t1024)) {
                            continue;
                        }
                    } else {
                        t1033 = (int)(*(int*)((char*)(t1025) + 12));
                        t1034 = (int)(*(int*)((char*)(t1025) + 8));
                        t1035 = (int)(t1025 + (int)8);
                        t1036 = (int)(*(int*)((char*)(t1025) + 12));
                        memcpy((void*)((unsigned int)(t1034)), (const void*)((unsigned int)(t1033)), (unsigned int)((unsigned int)(((int)(t1036 - t1033)))));
                        t1041 = (int)(t1033 - t1034);
                        t1042 = (int)(t1041 >> (int)2);
                        t1043 = (int)(-t1042);
                        t1044 = (int)(t1043 + t1043);
                        t1045 = (int)(t1044 + t1044);
                        *(int*)((char*)(t1035) + 4) += t1045;
                        t1046 = (int)((int)0);
                        t1047 = (int)((int)0);
                        if ((unsigned short)(t1046) < (unsigned short)*(unsigned short*)((char*)(t1032) + 8)) {
                            do {
                                t1048 = (int)(*(int*)((char*)(t1032) + 12));
                                t1049 = (int)(*(unsigned short*)((char*)(t1048) + (t1047)*2));
                                t1051 = (int)(*(int*)((char*)(t1035) + 4));
                                t1052 = (int)(t1049 * (int)16);
                                t1053 = (int)(t1052 + (int)*(int*)((char*)(t1050) + 32));
                                v_l4 = (int)(t1053);
                                if ((unsigned int)(t1051) < (unsigned int)*(int*)((char*)(t1035) + 8)) {
                                    t1054 = (int)(t1051 + (int)4);
                                    *(int*)((char*)(t1035) + 4) = (int)(t1054);
                                    if (t1051 != (int)0) {
                                        *(int*)((char*)(t1051)) = (int)(t1053);
                                    }
                                } else {
                                    ((C_00899480*)(((int)(t1035))))->FUN_00899480((unsigned int)(t1051), (unsigned int)(((int)((int)&v_l4))));
                                }
                                t1060 = (int)(*(unsigned short*)((char*)(t1032) + 8));
                                t1047 = (int)(t1047 + (int)1);
                            } while ((unsigned int)(t1047) < (unsigned int)(t1060));
                        }
                    }
                    break;
                }
            }
            t22 = (int)(t22 + (int)96);
            t23 = (int)(t23 - (int)1);
        } while (t23 != (int)0);
    }
    return;
}
