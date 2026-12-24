// 0x00e94d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e94b60/s00e94b60.cpp, src/game/SPGonzago/SPVehicleView.cpp.
struct il2c_S3 { int m[3]; };
struct il2c_so3 { int m0; int m1; int m2; };
extern "C" void __cdecl FUN_0137e8e0(...);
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
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual int s36();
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
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual int s38();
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
    virtual void s10(int, int, int, int);
};
struct il2c_gm4 { void m(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int, unsigned int, unsigned int);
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
    virtual int s11();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int);
};

extern "C" unsigned char g_01460cdc[];
extern "C" unsigned char g_015a8a48[];
extern "C" unsigned char g_015a8a4c[];
extern "C" unsigned char g_015a8a50[];
extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b3d520(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c9f650 { int FUN_00c9f650(unsigned int); };
struct C_00e94b60 { int FUN_00e94b60(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00e94d10(char* self, int edx_unused, int a4)
{
    int t1037;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1015;
    int t1016;
    int t1019;
    int t1023;
    int t1024;
    int t1030;
    int t1031;
    int t1039;
    int t1045;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1063;
    int t1064;
    int t1080;
    int t1086;
    t1037 = (int)((int)(self));
    t1003 = (int)FUN_00f473a0((unsigned int)((int)208), (unsigned int)((int)g_01460cdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1003 != (int)0) {
        t1006 = (int)(t1003);
        t1007 = (int)((C_00e94b60*)(t1006))->FUN_00e94b60();
        t1010 = (int)(t1007);
    } else {
        t1010 = (int)((int)0);
    }
    if ((int)(a4) != (int)0) {
        t1015 = (int)((int)(a4));
        t1016 = (int)((il2c_vc0*)(t1015))->s3((int)((int)&FUN_0137e8e0));
        t1019 = (int)(t1016);
        if (t1019 != (int)0) {
            t1023 = (int)(t1019 + (int)52);
            t1024 = (int)(t1023);
            if ((unsigned char)((int)((il2c_vc1*)(t1024))->s36()) != (unsigned char)0) {
                int v_l24[3];
                t1030 = (int)(t1023);
                t1031 = (int)((il2c_vc2*)(t1030))->s38();
                *(il2c_so3*)((char*)&v_l24) = *(il2c_so3*)((char*)(t1031));
                t1039 = (int)(t1037 + (int)24);
                t1045 = (int)(t1010);
                ((il2c_vc3*)(t1045))->s10((int)((int)(a4)), (int)((int)FUN_00b3d520()), (int)(((int)((int)&v_l24))), (int)(t1039));
                t1051 = (int)(t1010);
                t1052 = (int)((il2c_vc5*)(t1051))->s11();
                t1055 = (int)(t1052);
                if (t1055 != (int)0) {
                    t1056 = (int)FUN_00b5b800();
                    if (t1056 == (int)g_01654c10) {
                        *(int*)((char*)(t1055) + 4) &= (int)(-5);
                        *(il2c_so3*)((char*)(t1010) + 24) = *(il2c_so3*)g_015a8a48;
                    } else {
                        int v_l12[3];
                        *(int*)((char*)(t1055) + 4) |= (int)4;
                        t1063 = (int)(t1019);
                        t1064 = (int)((C_00c9f650*)(t1063))->FUN_00c9f650((unsigned int)(((int)((int)&v_l12))));
                        *(il2c_so3*)((char*)(t1010) + 24) = *(il2c_so3*)((char*)(t1064));
                    }
                    *(il2c_S3*)((char*)(t1055) + 76) = *(il2c_S3*)((char*)(t1010) + 24);
                }
            } else {
                t1080 = (int)(t1010);
                ((il2c_vc6*)(t1080))->s9((int)(t1019));
            }
        }
    }
    t1086 = (int)(t1010);
    return (int)(t1086);
}
