// 0x00bf2ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual int s19();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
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
    virtual int s19();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5 {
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
    virtual int s19();
};

extern "C" double __cdecl FUN_00bcde40(...);
extern "C" float __cdecl FUN_00bcde70(...);
extern "C" double __cdecl FUN_00bcdea0(...);
struct C_00bf2170 { float FUN_00bf2170(unsigned int, unsigned int); };
struct C_00c8e810 { int FUN_00c8e810(); };

extern "C" float __fastcall FUN_00bf2ae0(char* self, int edx_unused)
{
    int t1002;
    float t1003;
    float t1006;
    int t1009;
    int t1010;
    float v_l16;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    float t6;
    int t1018;
    int t36;
    int v_l12;
    int t37;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1044;
    double t19;
    double t32;
    int t1053;
    int t1054;
    int t1059;
    double t25;
    int t1068;
    int t1069;
    int t1074;
    float t31;
    int t1081;
    t1002 = (int)((int)(self));
    t1003 = *(float*)((char*)(t1002) + 152);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 137) == (unsigned char)0) {
        t1006 = *(float*)((char*)(t1002) + 1196);
        t1003 = ((float)((t1006 + t1003) + (float)*(float*)((char*)(t1002) + 1200)));
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 176));
    t1010 = (int)(*(int*)((char*)(t1002) + 180));
    v_l16 = t1003;
    if (t1009 != t1010) {
        do {
            t1011 = (int)(*(int*)((char*)(t1009)));
            t1012 = (int)(*(int*)((char*)(t1011) + 2844));
            t1013 = (int)(*(int*)((char*)(t1011) + 2848));
            t1014 = (int)(t1002);
            t6 = (float)((C_00bf2170*)(t1014))->FUN_00bf2170((unsigned int)(t1013), (unsigned int)(t1012));
            _ReadWriteBarrier();
            t1009 = (int)(t1009 + (int)4);
            v_l16 = t6 + v_l16;
        } while (t1009 != t1010);
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 156));
    t36 = (int)(*(int*)((char*)(t1002) + 160));
    v_l12 = (int)(t1018);
    if (t1018 != t36) {
        for (;;) {
            t37 = (int)(*(int*)((char*)(t1018)));
            t1022 = (int)(t37);
            t1023 = (int)((int)0);
            t1024 = (int)((C_00c8e810*)(t1022))->FUN_00c8e810();
            t1027 = (int)(*(int*)((char*)(t1024) + 4));
            t1028 = (int)(t1027 - (int)*(int*)((char*)(t1024)));
            t1029 = (int)(t1028 >> (int)2);
            if (t1029 > (int)0) {
                do {
                    t1030 = (int)(t37);
                    t1031 = (int)((C_00c8e810*)(t1030))->FUN_00c8e810();
                    t1034 = (int)(*(int*)((char*)(t1031)));
                    t1035 = (int)(*(int*)((char*)(t1034) + (t1023)*4));
                    if (t1035 != (int)0) {
                        t1038 = (int)(t1035);
                        t1039 = (int)((il2c_vc0*)(t1038))->s3((int)((int)27614797));
                        do {
                            if (t1039 != (int)0) {
                                t1044 = (int)(t1002);
                                t19 = (double)FUN_00bcdea0((unsigned int)(((int)((il2c_vc1*)(t1044))->s19())));
                                t32 = t19;
                            } else {
                                t1053 = (int)(t1035);
                                t1054 = (int)((il2c_vc2*)(t1053))->s3((int)((int)248176194));
                                if (t1054 != (int)0) {
                                    t1059 = (int)(t1002);
                                    t25 = (double)FUN_00bcde40((unsigned int)(((int)((il2c_vc3*)(t1059))->s19())));
                                    t32 = t25;
                                } else {
                                    t1068 = (int)(t1035);
                                    t1069 = (int)((il2c_vc4*)(t1068))->s3((int)((int)267453729));
                                    if (t1069 == (int)0) {
                                        break;
                                    }
                                    t1074 = (int)(t1002);
                                    t31 = (float)FUN_00bcde70((unsigned int)(((int)((il2c_vc5*)(t1074))->s19())));
                                    t32 = (double)(t31);
                                }
                            }
                            v_l16 = (float)(t32 + (double)(v_l16));
                        } while (0);
                    }
                    t1023 = (int)(t1023 + (int)1);
                } while (t1023 < t1029);
            }
            t1081 = (int)(v_l12);
            t1018 = (int)(t1081 + (int)4);
            v_l12 = (int)(t1018);
            if (t1018 == t36) {
                break;
            }
            t1018 = (int)(v_l12);
        }
    }
    return v_l16;
}
