// 0x00898630: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int, int, int, int);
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
    virtual int s14(int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int, int, int, int);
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
    virtual signed char s15(int, int);
};

extern "C" int __cdecl FUN_00885a60(...);
extern "C" int __cdecl FUN_00921580(...);

// @ 0x00898630
extern "C" void __fastcall FUN_00898630(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t90000;
    int t1016;
    int t1019;
    int v_l4;
    int t1024;
    int t1030;
    int t1032;
    int t90001;
    int t1033;
    int t1034;
    int t90002;
    int t1041;
    int t1042;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1051;
    int t1052;
    int t46;
    int t1053;
    int t1057;
    int t1060;
    int t47;
    int t1068;
    int t1070;
    int t1071;
    int t1072;
    int t1074;
    int t1075;
    int t1077;
    int t1080;
    int t1082;
    int t1083;
    signed char t1084;
    int t90003;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    int t1100;
    int il2c_f1;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 248) != (unsigned char)0) {
        if ((int)*(int*)((char*)((int)(self)) + 896) == (int)0) {
            t1006 = (int)FUN_00885a60((unsigned int)((int)1));
            *(int*)((char*)((int)(self)) + 896) = (int)(t1006);
        }
        if ((int)*(int*)((char*)((int)(self)) + 864) == (int)1) {
            t1009 = (int)(*(unsigned short*)((char*)((int)(self)) + 974));
            t1010 = (int)(*(int*)((char*)((int)(self)) + 900));
            t1011 = (int)(*(volatile int*)((char*)((int)(self)) + 896));
            t1015 = (int)&*(int*)((char*)((int)(self)) + 974);
            t90000 = (int)((il2c_vc0*)(t1011))->s7((int)(*(int*)((char*)(t1010))), (int)((int)0), (int)((int)0), (int)(t1009), (int)((int)(-1)), (int)((int)1));
            t1016 = (int)(t90000);
            t1019 = (int)((int)&v_l4);
            t1024 = (int)((il2c_vc1*)(t1016))->s14((int)(t1015), (int)((int)1), (int)(t1019), (int)((int)0), (int)((int)2));
            if (t1024 == (int)0) {
                *(unsigned short*)((char*)(t1015)) = (unsigned short)((unsigned short)42);
            }
            if ((unsigned int)((int)(a4)) >= (unsigned int)((int)(a8))) {
                return;
            }
            t1030 = (int)&*(int*)((char*)((int)(a4)) + ((int)(a4))*2);
            t1032 = (int)(t1030 * (int)4);
            t90001 = (int)((int)(a8) - (int)(a4));
            t1033 = (int)(t90001);
            do {
                t1034 = (int)(*(int*)((char*)((int)(self)) + 1072));
                *(int*)((char*)(t1032) + t1034 + 4) = (int)(t1016);
                t1032 = (int)(t1032 + (int)12);
                t90002 = (int)(t1033 - (int)1);
                t1033 = (int)(t90002);
            } while (t1033 != (int)0);
            return;
        }
        t1041 = (int)((int)(a4));
        if ((unsigned int)((int)(a4)) >= (unsigned int)((int)(a8))) {
            return;
        }
        t1042 = (int)&*(int*)((char*)((int)(a4)) + ((int)(a4))*2);
        t1044 = (int)(t1042 * (int)4);
        do {
            t1045 = (int)(*(volatile int*)((char*)((int)(self)) + 1052));
            t1046 = (int)(*(unsigned short*)((char*)(t1045) + (t1041)*2));
            t1047 = (int)(*(volatile int*)((char*)((int)(self)) + 1072));
            t1048 = (int)&*(int*)((char*)(t1044) + t1047);
            t1051 = (int)((int)*(int*)((char*)(t1048) + 8) << (int)25);
            t1052 = (int)(t1051 >> (int)25);
            t46 = (int)(*(int*)((char*)(t1048)));
            t1053 = (int)(*(int*)((char*)((int)(self)) + 896));
            t1057 = (int)((il2c_vc2*)(t1053))->s7((int)(t46), (int)((int)0), (int)((int)0), (int)(t1046), (int)(t1052), (int)((int)1));
            t1060 = (int)(*(int*)((char*)((int)(self)) + 1072));
            *(int*)((char*)(t1044) + t1060 + 4) = (int)(t1057);
            t1041 = (int)(t1041 + (int)1);
            t1044 = (int)(t1044 + (int)12);
        } while ((unsigned int)(t1041) < (unsigned int)((int)(a8)));
        return;
    }
    if ((int)*(int*)((char*)((int)(self)) + 44) == (int)0) {
        return;
    }
    t47 = (int)((int)(a4));
    if ((unsigned int)((int)(a4)) >= (unsigned int)((int)(a8))) {
        return;
    }
    t1068 = (int)&*(int*)((char*)((int)(a4)) + ((int)(a4))*2);
    t1070 = (int)(t1068 * (int)4);
    do {
        t1071 = (int)(*(volatile int*)((char*)((int)(self)) + 1052));
        t1072 = (int)(*(unsigned short*)((char*)(t1071) + (t47)*2));
        il2c_f1 = 0;
        if ((unsigned short)(t1072) >= (unsigned short)128) {
            if ((int)*(int*)((char*)((int)(self)) + 44) != (int)1) {
                t1074 = (int)(*(int*)((char*)((int)(self)) + 32));
                t1075 = (int)&*(int*)((char*)((int)(self)) + 28);
                if (t1074 != t1075) {
                    do {
                        t1077 = (int)(*(int*)((char*)(t1074) + 16));
                        t1080 = (int)((int)*(int*)((char*)((int)(self)) + 1072) + t1070);
                        t1082 = (int)((int)*(int*)((char*)(t1080) + 8) << (int)25);
                        t1083 = (int)(t1082 >> (int)25);
                        t1084 = (signed char)((il2c_vc3*)(t1077))->s15((int)(t1072), (int)(t1083));
                        if ((unsigned char)(t1084) == (unsigned char)0) {
                            t90003 = (int)FUN_00921580((unsigned int)(t1074));
                            t1074 = (int)(t90003);
                            t1090 = (int)&*(int*)((char*)((int)(self)) + 28);
                        } else {
                            t1100 = (int)&*(int*)((char*)((int)(self)) + 28);
                            if (t1074 == t1100) {
                                break;
                            }
                            t1092 = (int)(*(int*)((char*)(t1074) + 16));
                            il2c_f1 = 1;
                            break;
                        }
                    } while (t1074 != t1090);
                }
            }
        }
        if (il2c_f1 == 0) {
            t1091 = (int)(*(volatile int*)((char*)((int)(self)) + 32));
            t1092 = (int)(*(int*)((char*)(t1091) + 16));
        }
        t1093 = (int)(*(int*)((char*)((int)(self)) + 1072));
        *(int*)((char*)(t1070) + t1093 + 4) = (int)(t1092);
        t47 = (int)&*(int*)((char*)(t47) + 1);
        t1070 = (int)(t1070 + (int)12);
    } while ((unsigned int)(t47) < (unsigned int)((int)(a8)));
    return;
}
