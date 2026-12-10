// 0x00814b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008143a0/s008143a0.cpp, src/game/Spui/SPUIMainWin.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_014189b8[];
struct C_006743f0 { void FUN_006743f0(unsigned int); };
struct C_00678ee0 { void FUN_00678ee0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" void __cdecl FUN_006861d0(...);
extern "C" int __cdecl FUN_00808660(...);
struct C_008149c0 { int FUN_008149c0(unsigned int, unsigned int); };
struct C_008364c0 { int FUN_008364c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00885a60(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00814b80(int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1006;
    unsigned char t1009;
    int t1012;
    int t1015;
    int t1016;
    int v_l168[21];
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int v_l84[21];
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int v_l184[4];
    int t1043;
    int t1046;
    int t1049;
    int t1050;
    int t1054;
    int t1055;
    int v_l188;
    int t1056;
    int t1057;
    int t1060;
    int t1061;
    int t1064;
    int t1067;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1078;
    int t1080;
    int t1081;
    int t1084;
    int t1093;
    int t1094;
    int t1095;
    int t1096;
    int il2c_f1;
    if ((int)(a4) > (int)1) {
        t1002 = (int)(*(int*)((char*)((int)(a8))));
        t1003 = (int)((int)g_014189b8);
        t1006 = (int)wcscmp((const wchar_t*)(t1002), (const wchar_t*)(t1003));
        if (t1006 == (int)0) {
            t1009 = (unsigned char)(*(unsigned char*)((char*)((int)(a12))));
            *(unsigned char*)&v_l184[3] = (unsigned char)(t1009);
            t1012 = (int)FUN_00885a60((unsigned int)((int)0));
            t1015 = (int)(*(int*)((char*)((int)(a8)) + 4));
            t1016 = (int)((int)&v_l168);
            t1017 = (int)(t1012);
            ((C_006743f0*)(t1016))->FUN_006743f0((unsigned int)(t1015));
            t1021 = (int)((int)&v_l168);
            t1022 = (int)((C_008364c0*)(t1021))->FUN_008364c0((unsigned int)((int)46), (unsigned int)((int)0));
            if (t1022 != (int)(-1)) {
                t1025 = (int)((int)&v_l84);
                t1026 = (int)((int)&v_l168);
                t1027 = (int)((C_008149c0*)(t1026))->FUN_008149c0((unsigned int)(t1025), (unsigned int)(t1022));
                t1030 = (int)(*(int*)((char*)(t1027) + 4));
                t1031 = (int)(*(int*)((char*)(t1027)));
                t1032 = (int)((int)&v_l168);
                ((C_00678ee0*)(t1032))->FUN_00678ee0((unsigned int)(t1031), (unsigned int)(t1030));
                t1036 = (int)((*(int*)&v_l84[2]));
                t1037 = (int)((*(int*)&v_l84[0]));
                t1038 = (int)(t1036 - t1037);
                t1039 = (int)(t1038 & (int)(-2));
                if (t1039 > (int)2) {
                    if (t1037 != (int)0) {
                        if (t1037 != (*(int*)&v_l84[4])) {
                            FUN_00f47380((unsigned int)(t1037));
                        }
                    }
                }
            }
            (*(int*)&v_l184[0]) = (int)((int)0);
            (*(int*)&v_l184[1]) = (int)((int)0);
            (*(int*)&v_l184[2]) = (int)((int)0);
            t1043 = (int)FUN_0067dcd0();
            t1046 = (int)((*(int*)&v_l168[0]));
            t1049 = (int)((int)&v_l184);
            t1050 = (int)(t1043);
            ((il2c_vc0*)(t1050))->s30((int)(t1049), (int)(t1046), (int)((int)41704687), (int)((int)38332531));
            t1054 = *(volatile int*)&v_l184[3];
            t1055 = (int)((int)&v_l188);
            t1056 = (int)((int)&v_l184);
            t1057 = (int)FUN_00808660((unsigned int)(t1054), (unsigned int)(t1056), (unsigned int)(t1055));
            t1060 = (int)(t1057);
            il2c_f1 = 0;
            do {
                if (t1060 == (int)(-1)) {
                    t1061 = (int)FUN_0067dcd0();
                    t1064 = (int)((*(int*)&v_l168[0]));
                    t1067 = (int)((int)&v_l184);
                    t1068 = (int)(t1061);
                    ((il2c_vc1*)(t1068))->s30((int)(t1067), (int)(t1064), (int)((int)70983365), (int)((int)38332531));
                    t1072 = (int)((int)&v_l188);
                    t1073 = (int)((int)&v_l184);
                    t1074 = (int)FUN_00808660((unsigned int)(t1054), (unsigned int)(t1073), (unsigned int)(t1072));
                    t1060 = (int)(t1074);
                    if (t1060 == (int)(-1)) {
                        break;
                    }
                }
                t1078 = (int)(v_l188);
                t1080 = (int)(t1017);
                t1081 = (int)((il2c_vc2*)(t1080))->s11((int)(t1078), (int)((int)2));
                if ((unsigned int)(t1081) >= (unsigned int)1) {
                    t1084 = (int)(v_l188);
                    ((il2c_vc3*)(t1084))->s2();
                    il2c_f1 = 1;
                    break;
                }
            } while (0);
            if (il2c_f1 == 0) {
                FUN_006861d0((unsigned int)(t1060));
            }
            t1093 = (int)((*(int*)&v_l168[2]));
            t1094 = (int)((*(int*)&v_l168[0]));
            t1095 = (int)(t1093 - t1094);
            t1096 = (int)(t1095 & (int)(-2));
            if (t1096 > (int)2) {
                if (t1094 != (int)0) {
                    if (t1094 != (*(int*)&v_l168[4])) {
                        FUN_00f47380((unsigned int)(t1094));
                    }
                }
            }
        }
    }
    return;
}
