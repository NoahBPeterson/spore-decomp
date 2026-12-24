// 0x010019a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01001700/s01001700.cpp, src/game/SPGonzago/SPSimulatorPlayerUFO.cpp.
extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018ebadc(...);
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
    virtual float s22();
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
    virtual float s22();
};

struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b3d300 { int FUN_00b3d300(); };
struct C_00bfd1a0 { void FUN_00bfd1a0(float); };
struct C_00c31a00 { void FUN_00c31a00(unsigned int); };
struct C_00c71e30 { int FUN_00c71e30(); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01005180 { int FUN_01005180(unsigned int); };
struct C_01021260 { int FUN_01021260(); };
extern "C" int __cdecl FUN_01021300(...);
struct C_0102f810 { int FUN_0102f810(); };
struct C_01030b70 { int FUN_01030b70(unsigned int, unsigned int); };

struct il2c_m1_010019a0 {
    __forceinline void f(int t1073, int& v_l12, float& v_l4, float& v_l8) {
        int t1081;
        float t1082;
        float t28;
        float t29;
        v_l4 = *(float*)((char*)(t1073) + 1344);
        t28 = (float)((il2c_vc1*)((int)this))->s22();
        t29 = t28 - v_l4;
        v_l4 = t29;
        t1082 = *(((*(float*)&v_l12) > t29) ? (float*)((int)&v_l4) : (float*)((int)&v_l12));
        v_l8 = t1082;
        ((C_00bfd1a0*)((int)this))->FUN_00bfd1a0(v_l8);
    }
};

extern "C" void __fastcall FUN_010019a0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    float t1012;
    int t1013;
    int v_l12;
    int t1018;
    float t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1031;
    float v_l8;
    float t9;
    float t10;
    int t1038;
    float t1039;
    int t1040;
    int t1041;
    float t1045;
    int t1051;
    int t1054;
    int t1055;
    int t1059;
    float t1060;
    float t1061;
    int t1062;
    int t1065;
    int t1066;
    int t1069;
    int t1071;
    int t1070;
    int t1073;
    float v_l4;
    float t1087;
    float t1088;
    float t1089;
    t1003 = (int)((int)(self));
    t1004 = (int)((C_01021260*)((int)(self)))->FUN_01021260();
    t1007 = (int)(t1004);
    t1008 = (int)((C_00c71e30*)(t1007))->FUN_00c71e30();
    t1012 = (float)0;
    t1013 = (int)((int)&v_l12);
    *(float*)&(v_l12) = t1012;
    t1018 = (int)((C_01030b70*)((int)((C_0102f810*)(t1013))->FUN_0102f810()))->FUN_01030b70((unsigned int)(t1008), (unsigned int)(t1013));
    t1021 = (float)((*(float*)&v_l12));
    t1022 = (int)(t1018);
    if (t1021 > 0.0f) {
        t1023 = (int)FUN_01021300();
        t1026 = (int)(-t1022);
        t1027 = (int)(t1023);
        ((C_00c31a00*)(t1027))->FUN_00c31a00((unsigned int)(t1026));
        t1031 = (int)(*(int*)((char*)(t1003) + 64));
        v_l8 = *(float*)((char*)(t1031) + 1344);
        t9 = (float)((il2c_vc0*)((t1031 + (int)(1288))))->s22();
        t10 = t9 - v_l8;
        v_l8 = t10;
        t1039 = *(((*(float*)&v_l12) > t10) ? (float*)((int)&v_l8) : (float*)((int)&v_l12));
        t1040 = (int)(*(int*)((char*)(t1003) + 64));
        v_l8 = t1039;
        t1041 = (int)(t1040 + (int)1288);
        ((C_00bfd1a0*)(t1041))->FUN_00bfd1a0(v_l8);
        t1045 = (float)((*(float*)&v_l12));
        *(float*)&(v_l12) = (t1045 - v_l8);
        t1051 = (int)((C_01005180*)((int)FUN_01002bd0()))->FUN_01005180((unsigned int)((int)12));
        t1054 = (int)(t1051);
        t1055 = (int)(t1054);
        ((C_007eb820*)(t1055))->FUN_007eb820((unsigned int)((int)8));
        t1059 = (int)(*(int*)((char*)(t1054) + 12));
        t1060 = v_l8;
        *(float*)((char*)(t1059) + 28) = t1060;
        t1061 = (float)((*(float*)&v_l12));
        if (t1061 > 0.0f) {
            t1062 = (int)((C_00b3d300*)(t1059))->FUN_00b3d300();
            t1065 = (int)(t1062);
            t1066 = (int)((C_00b21340*)(t1065))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ad48b0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&FUN_018ebadc));
            t1069 = (int)(t1066);
            t1071 = (int)(t1069 + (int)4);
            t1070 = (int)(*(int*)((char*)(t1071)));
            if (t1070 != (int)*(int*)((char*)(t1071) + 4)) {
                do {
                    t1073 = (int)(*(int*)((char*)(t1070)));
                    if ((int)*(int*)((char*)(t1073) + 1812) == (int)3) {
                        ((il2c_m1_010019a0*)((int)(t1073 + (int)1288)))->f(t1073, v_l12, v_l4, v_l8);
                        t1087 = (float)((*(float*)&v_l12));
                        t1088 = t1087 - v_l8;
                        t1089 = (float)0;
                        *(float*)&(v_l12) = t1088;
                        if (t1089 >= t1088) {
                            break;
                        }
                    }
                    t1070 = (int)(t1070 + (int)4);
                } while (t1070 != (int)*(int*)((char*)(t1071) + 4));
            }
        }
    }
    return;
}
