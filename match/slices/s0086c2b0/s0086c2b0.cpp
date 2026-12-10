// 0x0086c2b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" void __cdecl FUN_0086a3a0(...);
extern "C" void __cdecl FUN_0086aa20(...);
extern "C" void __cdecl FUN_0086ae50(...);
extern "C" void __cdecl FUN_0086d850(...);

extern "C" void __cdecl FUN_0086c2b0(int a4, int a8, int a12)
{
    int t1000;
    int t1002;
    int t1010;
    int t1014;
    int t1018;
    int t1022;
    int t1026;
    int t1030;
    int t1034;
    int t1038;
    int t1042;
    int t23;
    int t1046;
    int t27;
    int t1050;
    int t1054;
    unsigned char t31;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    int t1069;
    int t1073;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1097;
    int t1101;
    int t1105;
    int t1109;
    int t1113;
    int t1117;
    int t1118;
    int t1120;
    int t1121;
    int v_l64[16];
    int t1125;
    int t1126;
    int t1130;
    int t1131;
    int t1133;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(a4));
    if (t1000 != (int)0) {
        FUN_0086ae50((unsigned int)(t1002), (unsigned int)(t1000));
    }
    t1010 = (int)((int)(a12));
    if (t1010 != (int)0) {
        FUN_0086ae50((unsigned int)(t1002), (unsigned int)(t1010));
    }
    t1014 = (int)(*(int*)((char*)(t1002) + 172));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1014));
    t1018 = (int)(*(int*)((char*)(t1002) + 592));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1018));
    t1022 = (int)(*(int*)((char*)(t1002) + 232));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1022));
    t1026 = (int)(*(int*)((char*)(t1002) + 492));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1026));
    t1030 = (int)(*(int*)((char*)(t1002) + 496));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1030));
    t1034 = (int)(*(int*)((char*)(t1002) + 356));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1034));
    t1038 = (int)(*(int*)((char*)(t1002) + 360));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1038));
    t1042 = (int)(*(int*)((char*)(t1002) + 364));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1042));
    t23 = (int)((int)*(int*)((char*)(t1002) + 532) & (int)4096);
    if (t23 != (int)0) {
        t1046 = (int)(*(int*)((char*)(t1002) + 276));
        FUN_0086aa20((unsigned int)(t1002), (unsigned int)(t1046));
    }
    *(int*)((char*)(t1002) + 532) &= (int)(-4097);
    t27 = (int)((int)*(int*)((char*)(t1002) + 532) & (int)8192);
    if (t27 != (int)0) {
        t1050 = (int)(*(int*)((char*)(t1002) + 392));
        FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1050));
    }
    *(int*)((char*)(t1002) + 532) &= (int)(-8193);
    t1054 = (int)(*(int*)((char*)(t1002) + 532));
    t31 = (unsigned char)((unsigned char)(t1054) & (unsigned char)8);
    if (t31 != (unsigned char)0) {
        t1055 = (int)(*(int*)((char*)(t1002) + 500));
        FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1055));
    }
    *(int*)((char*)(t1002) + 532) &= (int)(-9);
    if ((int)*(int*)((char*)(t1002) + 368) != (int)0) {
        t1059 = (int)((int)8);
        t1060 = (int)(t1059 - (int)*(int*)((char*)(t1002) + 344));
        _ReadWriteBarrier();
        t1061 = (int)((int)1);
        t1062 = (int)(t1061 << (unsigned char)(t1060));
        t1063 = (int)((int)0);
        if (t1062 > (int)0) {
            do {
                t1064 = (int)(*(int*)((char*)(t1002) + 368));
                t1065 = (int)(*(int*)((char*)(t1064) + (t1063)*4));
                FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1065));
                t1063 = (int)(t1063 + (int)1);
            } while (t1063 < t1062);
        }
        t1069 = (int)(*(int*)((char*)(t1002) + 368));
        FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1069));
    }
    if ((int)*(int*)((char*)(t1002) + 372) != (int)0) {
        t1073 = (int)((int)8);
        t1074 = (int)(t1073 - (int)*(int*)((char*)(t1002) + 344));
        _ReadWriteBarrier();
        t1075 = (int)((int)1);
        t1076 = (int)(t1075 << (unsigned char)(t1074));
        t1077 = (int)((int)0);
        if (t1076 > (int)0) {
            do {
                t1078 = (int)(*(int*)((char*)(t1002) + 372));
                t1079 = (int)(*(int*)((char*)(t1078) + (t1077)*4));
                FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1079));
                t1077 = (int)(t1077 + (int)1);
            } while (t1077 < t1076);
        }
        t1083 = (int)(*(int*)((char*)(t1002) + 372));
        FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1083));
    }
    if ((int)*(int*)((char*)(t1002) + 376) != (int)0) {
        t1087 = (int)((int)8);
        t1088 = (int)(t1087 - (int)*(int*)((char*)(t1002) + 344));
        _ReadWriteBarrier();
        t1089 = (int)((int)1);
        t1090 = (int)(t1089 << (unsigned char)(t1088));
        t1091 = (int)((int)0);
        if (t1090 > (int)0) {
            do {
                t1092 = (int)(*(int*)((char*)(t1002) + 376));
                t1093 = (int)(*(int*)((char*)(t1092) + (t1091)*4));
                FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1093));
                t1091 = (int)(t1091 + (int)1);
            } while (t1091 < t1090);
        }
        t1097 = (int)(*(int*)((char*)(t1002) + 376));
        FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1097));
    }
    t1101 = (int)(*(int*)((char*)(t1002) + 528));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1101));
    t1105 = (int)(t1002 + (int)116);
    FUN_0086a3a0((unsigned int)(t1105));
    t1109 = (int)(*(int*)((char*)(t1002) + 432));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1109));
    t1113 = (int)(*(int*)((char*)(t1002) + 484));
    FUN_0086d850((unsigned int)(t1002), (unsigned int)(t1113));
    t1117 = (int)(*(int*)((char*)(t1002) + 588));
    t1118 = (int)(*(int*)((char*)(t1002) + 72));
    t1120 = (int)(t1002);
    t1121 = (int)((int)&v_l64);
    memcpy((void*)(t1121), (const void*)(t1120), (unsigned int)((int)64));
    t1125 = (int)(*(int*)((char*)(t1002) + 64));
    t1126 = (int)(*(int*)((char*)(t1002) + 68));
    *(int*)&(a8) = (int)(t1117);
    memset((void*)((unsigned int)(t1002)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)640)));
    t1130 = (int)((int)(a8));
    *(int*)((char*)(t1002) + 64) = (int)(t1125);
    *(int*)((char*)(t1002) + 68) = (int)(t1126);
    *(int*)((char*)(t1002) + 588) = (int)(t1130);
    t1131 = (int)(t1002);
    t1133 = (int)((int)&v_l64);
    memcpy((void*)(t1131), (const void*)(t1133), (unsigned int)((int)64));
    *(int*)((char*)(t1002) + 72) = (int)(t1118);
    return;
}
