// 0x0070a3f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00709cf0/s00709cf0.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
#include <string.h>
struct C_007075e0 { void FUN_007075e0(unsigned int); };
struct C_00707f40 { void FUN_00707f40(); };
struct C_007087a0 { void FUN_007087a0(); };
struct C_00996460 { void FUN_00996460(); };

extern "C" bool __fastcall FUN_0070a3f0(char* self, int edx_unused)
{
    char* il2c_e2;
    char* il2c_e1;
    char* il2c_e0;
    int t1005;
    int t1010;
    int t1011;
    int t1023;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    int t1037;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1061;
    int t1062;
    int t1064;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    bool t1076;
    t1005 = (int)((int)(self));
    ((C_007087a0*)((int)(self)))->FUN_007087a0();
    t1010 = (int)(t1005 + (int)1428);
    t1011 = (int)(t1010);
    *(int*)((char*)(t1005) + 16) = (int)((int)0);
    *(unsigned char*)((char*)(t1005) + 1424) = (unsigned char)((int)0);
    ((C_007075e0*)(t1011))->FUN_007075e0((unsigned int)(t1023));
    t1015 = (int)((int)1073741823);
    *(int*)((char*)(t1010) + 24) = (int)(t1015);
    *(int*)((char*)(t1010) + 28) = (int)(t1015);
    il2c_e0 = (char*)(t1005) + 1460;
    t1016 = (int)(*(int*)(il2c_e0 + 4));
    t1017 = (int)(*(int*)il2c_e0);
    t1019 = (int)(*(int*)((char*)(t1005) + 1464) - t1016);
    memcpy((void*)((unsigned int)(t1017)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(t1019)));
    t1024 = (int)(t1016 - t1017);
    t1025 = (int)(t1024 >> (int)2);
    t1026 = (int)(-t1025);
    t1027 = (int)(t1026 + t1026);
    t1028 = (int)(t1027 + t1027);
    *(int*)((char*)(t1005) + 1464) += t1028;
    t1029 = (int)(t1005 + (int)1544);
    t1030 = (int)(t1029);
    *(unsigned char*)((char*)(t1005) + 1484) = (unsigned char)((int)0);
    *(int*)((char*)(t1005) + 1480) = (int)((int)(-1));
    ((C_007075e0*)(t1030))->FUN_007075e0((unsigned int)(t1023));
    *(int*)((char*)(t1029) + 24) = (int)(t1015);
    *(int*)((char*)(t1029) + 28) = (int)(t1015);
    il2c_e1 = (char*)(t1005) + 1576;
    t1034 = (int)(*(int*)(il2c_e1 + 4));
    t1035 = (int)(*(int*)il2c_e1);
    t1037 = (int)(*(int*)((char*)(t1005) + 1580) - t1034);
    memcpy((void*)((unsigned int)(t1035)), (const void*)((unsigned int)(t1034)), (unsigned int)((unsigned int)(t1037)));
    t1041 = (int)(t1034 - t1035);
    t1042 = (int)(t1041 >> (int)2);
    t1043 = (int)(-t1042);
    t1044 = (int)(t1043 + t1043);
    t1045 = (int)(t1044 + t1044);
    *(int*)((char*)(t1005) + 1580) += t1045;
    int* lq1 = (int*)((char*)(t1005) + 1596);
    t1046 = (int)(*lq1);
    t1047 = (int)(t1005 + (int)1596);
    if (t1046 != (int)*(int*)((char*)(t1047) + 4)) {
        do {
            t1048 = (int)(t1047);
            ((C_00707f40*)(t1048))->FUN_00707f40();
            t1052 = (int)(*(int*)((char*)(t1047)));
        } while (t1052 != (int)*(int*)((char*)(t1047) + 4));
    }
    *(int*)((char*)(t1047) + 24) = (int)(t1015);
    *(int*)((char*)(t1047) + 28) = (int)(t1015);
    t1053 = (int)((int)0);
    t1054 = (int)(t1005 + (int)1536);
    *(unsigned char*)((char*)(t1005) + 1632) = (unsigned char)((int)0);
    *(int*)((char*)(t1005) + 1628) = (int)((int)(-1));
    *(int*)((char*)(t1005) + 1488) = (int)(t1053);
    t1055 = (int)(*(int*)((char*)(t1054)));
    if (t1055 != t1054) {
        do {
            t1056 = (int)(*(int*)((char*)(t1055)));
            *(int*)((char*)(t1055) + 4) = (int)(t1053);
            *(int*)((char*)(t1055)) = (int)(t1053);
            t1055 = (int)(t1056);
        } while (t1056 != t1054);
    }
    *(int*)((char*)(t1054) + 4) = (int)(t1054);
    *(int*)((char*)(t1054)) = (int)(t1054);
    t1057 = (int)(t1005 + (int)1100);
    ((C_00996460*)(t1057))->FUN_00996460();
    il2c_e2 = (char*)(t1005) + 1144;
    t1061 = (int)(*(int*)(il2c_e2 + 4));
    t1062 = (int)(*(int*)il2c_e2);
    t1064 = (int)(*(int*)((char*)(t1005) + 1148) - t1061);
    memcpy((void*)((unsigned int)(t1062)), (const void*)((unsigned int)(t1061)), (unsigned int)((unsigned int)(t1064)));
    t1068 = (int)(t1061 - t1062);
    t1069 = (int)(t1068 >> (int)2);
    t1070 = (int)(-t1069);
    t1071 = (int)(t1070 + t1070);
    t1072 = (int)(t1071 + t1071);
    *(int*)((char*)(t1005) + 1148) += t1072;
    t1076 = true;
    return (bool)(t1076);
}
