// 0x009932c0: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/winxhtml.cpp.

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
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual int s45(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s9(int, int);
};

struct C_00571e80 { void FUN_00571e80(); };
struct C_005ff1a0 { float FUN_005ff1a0(); };

extern "C" bool __fastcall FUN_009932c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1015;
    int v_l8[2];
    int t1016;
    unsigned char t10;
    int t1017;
    float t14;
    int t1023;
    int t1024;
    int t1028;
    bool t1032;
    bool t1034;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1006 = (int)((il2c_vc0*)(t1003))->s45((int)((int)54829239));
    if (t1006 != (int)0) {
        t1010 = (int)(t1006);
        t1006 = (int)((il2c_vc1*)(t1010))->s3((int)((int)54830676));
        if (t1006 != (int)0) {
            t1015 = (int)(*(int*)((char*)(t1006) + 8));
            if (t1015 != (int)0) {
                t1006 = (int)((int)(a8));
                (*(int*)&v_l8[0]) = (int)(t1015);
                t1016 = (int)((int)2);
                if (t1006 == (int)54830864) {
                    (*(int*)&v_l8[1]) = (int)(t1016);
                } else {
                    if (t1006 != (int)54830865) {
                        t1032 = true;
                        return (bool)(t1032);
                    }
                    (*(int*)&v_l8[1]) = (int)((int)3);
                }
                t10 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 43084) & (unsigned char)(t1016));
                if (t10 == (unsigned char)0 || !((int)*(int*)((char*)(t1002) + 43224) == t1015 && (t1017 = (int)(t1002 + (int)43200), t14 = (float)((C_005ff1a0*)(t1017))->FUN_005ff1a0(), !(t14 > (float)(0.75f))))) {
                    t1023 = (int)((int)&v_l8);
                    t1024 = (int)(t1015);
                    ((il2c_vc2*)(t1024))->s9((int)(t1023), (int)((int)1));
                }
                t1028 = (int)(t1002 + (int)43200);
                *(int*)((char*)(t1002) + 43224) = (int)(t1015);
                ((C_00571e80*)(t1028))->FUN_00571e80();
            }
            t1032 = true;
            return (bool)(t1032);
        }
    }
    t1034 = false;
    return (bool)(t1034);
}

