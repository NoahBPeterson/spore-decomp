// 0x0088f1b0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_fr0 {
    int v_l2584[2];
    int v_l2576;
    char pad0[4];
    int v_l2568;
    int v_l2564[2];
    int v_l2556[29];
    int v_l2440[16];
    int v_l2376[287];
    int v_l1228[20];
    int v_l1148[287];
};
extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_005e8e80 { void FUN_005e8e80(); };
struct C_0088b500 { int FUN_0088b500(unsigned int); };
struct C_0088c3d0 { void FUN_0088c3d0(unsigned int, unsigned int); };
struct C_0088c600 { void FUN_0088c600(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0088cef0 { int FUN_0088cef0(unsigned int, unsigned int); };
struct C_0088def0 { void FUN_0088def0(); };
struct C_0088e510 { void FUN_0088e510(); };
struct C_0088e5a0 { int FUN_0088e5a0(unsigned int); };
struct C_0088ed90 { void FUN_0088ed90(unsigned int, unsigned int); };
struct C_0088f000 { void FUN_0088f000(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x0088f1b0
extern "C" bool __fastcall FUN_0088f1b0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    bool t1017;
    int t1018;
    int t1019;
    int t1020;
    int t4;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    int t1044;
    int t1045;
    int t1046;
    int t1051;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1088;
    int t1091;
    int t1096;
    int t1097;
    int t1098;
    int t1099;
    int t1109;
    int t1107;
    unsigned char t1108;
    int t1112;
    int t1117;
    int t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    bool t1134;
    il2c_fr0 fr0;
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)12208);
    fr0.v_l2568 = (int)(t1006);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1006));
    t1011 = (int)((int)&fr0.v_l2556[5]);
    t1012 = (int)(t1011);
    t1013 = (int)(t1011);
    (*(int*)&fr0.v_l2556[4]) = (int)(t1011);
    t1014 = (int)((int)(a4) + (int)8);
    (*(int*)&fr0.v_l2556[1]) = (int)(t1012);
    t1015 = (int)((char*)&fr0.v_l2556 + 116);
    t1016 = (int)((int)0);
    t1017 = false;
    (*(int*)&fr0.v_l2556[2]) = (int)(t1015);
    (*(int*)&fr0.v_l2556[0]) = (int)(t1013);
    *(unsigned short*)&fr0.v_l2556[5] = (unsigned short)((unsigned short)(t1016));
    t1018 = (int)(t1014);
    if ((unsigned short)*(unsigned short*)((char*)(t1014)) != (unsigned short)(t1016)) {
        do {
            t1018 = (int)(t1018 + (int)2);
        } while ((unsigned short)*(unsigned short*)((char*)(t1018)) != (unsigned short)(t1016));
    }
    t1019 = (int)(t1018 - t1014);
    t1020 = (int)(t1019 >> (int)1);
    t4 = (int)(t1020 * (int)2);
    ((C_0088c3d0*)(((int)((int)&fr0.v_l2556))))->FUN_0088c3d0((unsigned int)(t1014), (unsigned int)(((int)(t1014 + t4))));
    t1026 = (int)((*(int*)&fr0.v_l2556[1]));
    t1027 = (int)((*(int*)&fr0.v_l2556[0]));
    t1028 = (int)(t1026 - t1027);
    t1029 = (int)(t1028 >> (int)1);
    if ((unsigned int)(t1029) < (unsigned int)32) {
        ((C_005e8e80*)(((int)((int)&fr0.v_l2556))))->FUN_005e8e80();
        t1034 = (int)(fr0.v_l2568);
        t1035 = (int)((*(int*)&fr0.v_l2556[0]));
        *(unsigned char*)&fr0.v_l2564[0] = (unsigned char)((int)0);
        t1036 = (int)((*(int*)&fr0.v_l2564[0]));
        (*(int*)&fr0.v_l2584[0]) = (int)(t1035);
        t1039 = (int)(t1005 + (int)648);
        ((C_0088c600*)(((int)(t1039))))->FUN_0088c600((unsigned int)(((int)((int)&fr0.v_l2564))), (unsigned int)(((int)((int)&fr0.v_l2584))), (unsigned int)(t1036), (unsigned int)(t1034));
        t1044 = (int)(*(int*)((char*)(t1039) + 8));
        t1045 = (int)(*(int*)((char*)(t1039) + 4));
        t1046 = (int)((*(int*)&fr0.v_l2564[0]));
        if (t1046 == (int)*(int*)((char*)(t1045) + (t1044)*4)) {
            ((C_0088e510*)(((int)((int)&fr0.v_l2376))))->FUN_0088e510();
            t1051 = (int)((int)0);
            memset((void*)((unsigned int)(((int)((int)&fr0.v_l2440)))), (int)((unsigned int)(t1051)), (unsigned int)((unsigned int)((int)64)));
            t1056 = (int)((*(int*)&fr0.v_l2556[0]));
            t1057 = (int)((int)&fr0.v_l2440);
            t1058 = (int)(t1057 - t1056);
            do {
                t1059 = (int)(*(unsigned short*)((char*)(t1056)));
                *(unsigned short*)((char*)(t1058) + t1056) = (unsigned short)((unsigned short)(t1059));
                t1056 = (int)(t1056 + (int)2);
            } while ((unsigned short)(t1059) != (unsigned short)(t1051));
            t1060 = (int)((int)&fr0.v_l2440);
            t1061 = (int)((int)&fr0.v_l2584);
            (*(int*)&fr0.v_l2584[0]) = (int)(t1051);
            (*(int*)&fr0.v_l2584[1]) = (int)(t1051);
            fr0.v_l2576 = (int)(t1051);
            ((C_00579a90*)(t1061))->FUN_00579a90((unsigned int)(t1060));
            ((C_0088ed90*)(((int)((int)&fr0.v_l1228))))->FUN_0088ed90((unsigned int)(((int)((int)&fr0.v_l2584))), (unsigned int)(((int)((int)&fr0.v_l2440))));
            t1071 = (int)(fr0.v_l2576);
            t1072 = (int)((*(int*)&fr0.v_l2584[0]));
            t1073 = (int)(t1071 - t1072);
            t1074 = (int)(t1073 & (int)(-2));
            if (t1074 > (int)2) {
                if (t1072 != t1051) {
                    FUN_00f47380((unsigned int)(t1072));
                }
            }
            *(unsigned char*)&fr0.v_l2584[0] = (unsigned char)((unsigned char)(t1051));
            ((C_0088f000*)(((int)(t1039))))->FUN_0088f000((unsigned int)(((int)((int)&fr0.v_l2584))), (unsigned int)(((int)((int)&fr0.v_l1228))), (unsigned int)(((int)((*(int*)&fr0.v_l2584[0])))));
            t1088 = (int)((C_0088cef0*)(((int)(t1039))))->FUN_0088cef0((unsigned int)(((int)((int)&fr0.v_l2584))), (unsigned int)(((int)((int)&fr0.v_l1228))));
            t1091 = (int)(*(int*)((char*)(t1088) + 4));
            t1046 = (int)(*(int*)((char*)(t1088)));
            (*(int*)&fr0.v_l2564[1]) = (int)(t1091);
            ((C_0088def0*)(((int)((int)&fr0.v_l1148))))->FUN_0088def0();
            t1096 = (int)((*(int*)&fr0.v_l1228[2]));
            t1097 = (int)((*(int*)&fr0.v_l1228[0]));
            t1098 = (int)(t1096 - t1097);
            t1099 = (int)(t1098 & (int)(-2));
            if (t1099 > (int)2) {
                if (t1097 != t1051) {
                    FUN_00f47380((unsigned int)(t1097));
                }
            }
            ((C_0088def0*)(((int)((int)&fr0.v_l2376))))->FUN_0088def0();
        }
        t1109 = (int)(t1046 + (int)80);
        t1107 = (int)(*(int*)((char*)(t1109)));
        t1108 = (unsigned char)((int)0);
        for (;;) {
            if (t1107 != t1109) {
                t1112 = (int)((C_0088b500*)(((int)(t1014))))->FUN_0088b500((unsigned int)(((int)(t1107 + (int)16))));
                if ((unsigned char)(t1112) != (unsigned char)0) {
                    t1108 = (unsigned char)((int)1);
                }
                t1107 = (int)(*(int*)((char*)(t1107)));
                if (t1108 == (unsigned char)0) {
                    continue;
                }
            } else if (t1108 == (unsigned char)0) {
                t1117 = (int)((C_0088e5a0*)(((int)(t1109))))->FUN_0088e5a0((unsigned int)((int)(a4)));
                *(int*)((char*)(t1117)) = (int)(t1109);
                t1120 = (int)(*(int*)((char*)(t1109) + 4));
                *(int*)((char*)(t1117) + 4) = (int)(t1120);
                t1121 = (int)(*(int*)((char*)(t1109) + 4));
                *(int*)((char*)(t1121)) = (int)(t1117);
                *(int*)((char*)(t1109) + 4) = (int)(t1117);
            }
            break;
        }
        t1027 = (int)((*(int*)&fr0.v_l2556[0]));
        t1006 = (int)(fr0.v_l2568);
        t1017 = true;
    }
    t1122 = (int)((*(int*)&fr0.v_l2556[2]));
    t1123 = (int)(t1122 - t1027);
    t1124 = (int)(t1123 & (int)(-2));
    if (t1124 > (int)2) {
        if (t1027 != (int)0) {
            if (t1027 != (*(int*)&fr0.v_l2556[4])) {
                FUN_00f47380((unsigned int)(t1027));
            }
        }
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1006));
    t1134 = t1017;
    return t1134;
}
