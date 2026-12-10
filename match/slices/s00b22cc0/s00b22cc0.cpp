// 0x00b22cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b21e60/s00b21e60.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
extern "C" void __cdecl FUN_01186577(...);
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
    virtual void s14(int);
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
    virtual void s15(int);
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
    virtual int s9(int, int, int);
};

extern "C" int __cdecl FUN_00407190(...);
extern "C" int __cdecl FUN_0040cf10(...);
extern "C" int __cdecl FUN_004af210(...);
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };

extern "C" int __fastcall FUN_00b22cc0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int hs_a4;
    int t1002;
    int t1005;
    int t1008;
    int t1013;
    int t1016;
    int t1017;
    int t1024;
    int t1031;
    int t1033;
    int t1037;
    int t1039;
    int t1043;
    float t1044;
    int t1046;
    int t1055;
    int t1064;
    t1002 = a4;
    t1005 = (int)((C_00b20c60*)(int)self)->FUN_00b20c60((unsigned int)*(int*)(char*)t1002);
    t1008 = t1005;
    if (t1008 != 0) {
        t1013 = (int)((il2c_vc0*)t1008)->s3((int)&FUN_01186577);
        t1016 = t1013;
        if (t1016 != 0) {
            t1017 = a12;
            if (t1017 != 0) {
                ((il2c_vc1*)t1016)->s14(t1017);
            }
            t1024 = a16;
            if (t1024 != 0) {
                ((il2c_vc2*)t1016)->s15(t1024);
            }
            t1031 = *(int*)((char*)t1002 + 12);
            if (t1031 != 0) {
                *(unsigned char*)&hs_a4 = (unsigned char)0;
                t1033 = (int)FUN_00407190((unsigned int)t1031, (unsigned int)63999509, (unsigned int)(int)&hs_a4);
                if ((unsigned char)t1033 != (unsigned char)0) {
                    *(unsigned char*)((char*)t1016 + 113) = (unsigned char)(unsigned char)(unsigned char)hs_a4;
                }
                t1037 = *(int*)((char*)t1002 + 12);
                *(int*)&hs_a4 = 0;
                t1039 = (int)FUN_004af210((unsigned int)t1037, (unsigned int)-1825346542, (unsigned int)(int)&hs_a4);
                if ((unsigned char)t1039 != (unsigned char)0) {
                    *(int*)((char*)t1016 + 88) = hs_a4;
                }
                t1043 = *(int*)((char*)t1002 + 12);
                t1044 = 1.0f;
                *(float*)&hs_a4 = t1044;
                t1046 = (int)FUN_0040cf10((unsigned int)t1043, (unsigned int)1242342496, (unsigned int)(int)&hs_a4);
                if ((unsigned char)t1046 != (unsigned char)0) {
                    *(float*)((char*)t1016 + 140) = *(float*)&hs_a4;
                }
            }
        }
        t1055 = (int)((il2c_vc3*)t1008)->s9(t1002, a8, a12);
        if ((unsigned char)t1055 == (unsigned char)0) {
            ((C_00b225d0*)(int)self)->FUN_00b225d0((unsigned int)t1008);
            t1064 = 0;
            return t1064;
        }
    }
    return t1008;
}
