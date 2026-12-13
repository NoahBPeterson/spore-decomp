// 0x00bcda00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bcd2a0/s00bcd2a0.cpp, src/game/SPGonzago/SPBuildings.cpp.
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
    virtual int s23(int);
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
    virtual float s24();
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
    virtual float s28();
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b81470 { float FUN_00b81470(unsigned int, unsigned int); };
extern "C" bool __cdecl FUN_00bcd970(unsigned int, float, unsigned int);

extern "C" bool __fastcall FUN_00bcda00(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1008;
    int v_l12[3];
    int t1009;
    int t1010;
    float t7;
    float t16;
    int t1023;
    int t1028;
    int t1029;
    bool t1035;
    bool t1041;
    t1003 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1003) + 496) != (int)0) {
        t1005 = (int)(*(volatile int*)((char*)(t1003) + 496));
        t1008 = (int)((int)&v_l12);
        t1009 = (int)(t1005);
        t1010 = (int)((il2c_vc0*)(t1009))->s23((int)(t1008));
        t7 = (float)((C_00b81470*)((int)FUN_00b3d350()))->FUN_00b81470((unsigned int)((int)(a4)), (unsigned int)(t1010));
        t16 = t7;
        t1023 = (int)(t1005);
        if ((float)((il2c_vc1*)(t1023))->s24() > t16) {
            t1028 = (int)(*(int*)((char*)(t1003) + 496));
            t1029 = (int)(t1003 + (int)52);
            t1035 = (bool)FUN_00bcd970((unsigned int)((int)(a4)), (float)((il2c_vc2*)(t1029))->s28(), (unsigned int)(t1028));
            return (bool)((unsigned char)(t1035));
        }
    }
    t1041 = false;
    return (bool)(t1041);
}
