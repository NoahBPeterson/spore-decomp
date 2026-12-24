// 0x00a43190: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a42cb0/s00a42cb0.cpp, src/game/SPAudio/SPAudioSystem.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int);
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
    virtual int s17();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17();
};
struct il2c_vc3 {
    virtual void s0();
};

struct C_00a1ad80 { int FUN_00a1ad80(); };
struct C_00a1ad90 { int FUN_00a1ad90(); };
struct C_00a1adb0 { float FUN_00a1adb0(); };
struct C_00a1af70 { float FUN_00a1af70(); };
struct C_00ef6410 { int FUN_00ef6410(); };

extern "C" bool __fastcall FUN_00a43190(char* self, int edx_unused, int a4, int a8)
{
    float t1004;
    int t1009;
    int t1010;
    float v_l4;
    float t1011;
    float t43;
    int t1012;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1023;
    int t1024;
    int t1027;
    float t13;
    int t1033;
    int t1034;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1054;
    float t28;
    int t1058;
    float t31;
    int t1062;
    float t34;
    int t1066;
    float t37;
    int t1070;
    float t39;
    int t1083;
    bool il2c_r;
    il2c_r = true;
    if ((int)(a8) == (int)0) {
        il2c_r = (bool)(false);
    } else {
        t1004 = (float)0;
        t1009 = (int)((int)(self) + (int)1406008);
        t1010 = (int)((int)0);
        v_l4 = t1004;
        t1011 = *(float*)((char*)((int)(a4)) + 16);
        t43 = t1011;
        if (t1009 != (int)0) {
            t1012 = (int)(t1009 + (int)(-16));
        } else {
            t1012 = (int)((int)0);
        }
        t1013 = (int)(*(int*)((char*)(t1009)));
        if (t1013 != (int)0) {
            t1015 = (int)(t1013 + (int)(-16));
        } else {
            t1015 = (int)((int)0);
        }
        if (t1012 == t1015) {
            il2c_r = (bool)(false);
        } else {
            do {
                t1016 = (int)(*(int*)((char*)(t1012) + 20));
                if (t1016 != (int)0) {
                    t1012 = (int)(t1016 + (int)(-16));
                } else {
                    t1012 = (int)((int)0);
                }
                t1017 = (int)(t1012);
                t1018 = (int)((C_00ef6410*)(t1017))->FUN_00ef6410();
                if ((unsigned char)(t1018) == (unsigned char)0) {
                    t1023 = (int)(t1012);
                    t1024 = (int)((il2c_vc0*)(t1023))->s8((int)((int)(-1)), (int)((int)0));
                    if ((unsigned char)(t1024) == (unsigned char)0) {
                        t1027 = (int)(t1012);
                        t13 = (float)((C_00a1af70*)(t1027))->FUN_00a1af70();
                        if (!(t13 > (float)*(float*)((char*)((int)(a4)) + 16))) {
                            if ((int)*(int*)((char*)((int)(a4)) + 36) == (int)(-293386320)) {
                                t1033 = (int)(t1012);
                                t1034 = (int)((il2c_vc1*)(t1033))->s17();
                                if (t1034 == (int)*(int*)((char*)((int)(a4)) + 20)) {
                                    continue;
                                }
                            }
                            t1037 = (int)(*(int*)((char*)((int)(a4)) + 40));
                            if ((unsigned int)(t1037) >= (unsigned int)*(int*)((char*)((int)(a4)) + 44)) {
                                t1040 = (int)(t1012);
                                t1041 = (int)((il2c_vc2*)(t1040))->s17();
                                if (t1041 != (int)*(int*)((char*)((int)(a4)) + 20)) {
                                    continue;
                                }
                            }
                            t1044 = (int)(*(int*)((char*)((int)(a4)) + 52));
                            if ((unsigned int)(t1044) >= (unsigned int)*(int*)((char*)((int)(a4)) + 56)) {
                                t1045 = (int)(t1012);
                                t1046 = (int)((C_00a1ad80*)(t1045))->FUN_00a1ad80();
                                if (t1046 != (int)*(int*)((char*)((int)(a4)) + 48)) {
                                    continue;
                                }
                            }
                            t1049 = (int)(*(int*)((char*)((int)(a4)) + 64));
                            if ((unsigned int)(t1049) >= (unsigned int)*(int*)((char*)((int)(a4)) + 68)) {
                                t1050 = (int)(t1012);
                                t1051 = (int)((C_00a1ad90*)(t1050))->FUN_00a1ad90();
                                if (t1051 != (int)*(int*)((char*)((int)(a4)) + 60)) {
                                    continue;
                                }
                            }
                            t1054 = (int)(t1012);
                            t28 = (float)((C_00a1adb0*)(t1054))->FUN_00a1adb0();
                            if (!(t28 >= v_l4) || (t1058 = (int)(t1012), t31 = (float)((C_00a1af70*)(t1058))->FUN_00a1af70(), !(t43 >= t31))) {
                                t1062 = (int)(t1012);
                                t34 = (float)((C_00a1af70*)(t1062))->FUN_00a1af70();
                                if (!(t43 > t34)) {
                                    continue;
                                }
                            }
                            t1066 = (int)(t1012);
                            t37 = (float)((C_00a1adb0*)(t1066))->FUN_00a1adb0();
                            v_l4 = t37;
                            t1070 = (int)(t1012);
                            t39 = (float)((C_00a1af70*)(t1070))->FUN_00a1af70();
                            t43 = t39;
                            t1010 = (int)(t1012);
                        }
                    }
                }
            } while (t1012 != t1015);
            if (t1010 == (int)0) {
                il2c_r = (bool)(false);
            } else {
                *(int*)((char*)((int)(a8))) = (int)(t1010);
                t1083 = (int)(t1010);
                ((il2c_vc3*)(t1083))->s0();
            }
        }
    }
    return il2c_r;
}
