// 0x00804ab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
namespace port_00804730 { struct AnimationControl { void SetFrame(int, int, bool); }; }
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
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
    virtual int s18();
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
    virtual int s18();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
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
};


// @ 0x00804ab0
extern "C" void __fastcall FUN_00804ab0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1010;
    int t1011;
    int t1016;
    int t1017;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    int t1035;
    int t1036;
    int t1037;
    int t1043;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1003) + 40))))();
    t1010 = (int)(t1002);
    t1011 = (int)((il2c_vc1*)(t1010))->s6();
    if ((unsigned char)(t1011) != (unsigned char)0) {
        *(int*)((char*)(t1002) + 56) |= (int)1;
        t1016 = (int)(t1002);
        t1017 = (int)((il2c_vc2*)(t1016))->s18();
        do {
            if (t1017 == (int)0) {
                if ((int)*(int*)((char*)(t1002) + 44) != t1017) {
                    *(int*)((char*)(t1002) + 44) = (int)(t1017);
                    break;
                }
            }
            t1022 = (int)(t1002);
            t1023 = (int)((il2c_vc3*)(t1022))->s18();
            if (t1023 == (int)1) {
                t1026 = (int)(*(int*)((char*)(t1002) + 40));
                t1027 = (int)(t1026 - (int)1);
                if ((int)*(int*)((char*)(t1002) + 44) != t1027) {
                    *(int*)((char*)(t1002) + 44) = (int)(t1027);
                }
            }
        } while (0);
        t1028 = (int)(*(int*)((char*)(t1002) + 60));
        t1030 = (int)(*(int*)((char*)(t1002) + 44));
        ((il2c_vc4*)(t1028))->s5((int)(t1030));
        t1035 = (int)(*(int*)((char*)(t1002) + 32));
        t1036 = (int)(*(int*)((char*)(t1002) + 44));
        t1037 = (int)(t1002 + (int)(-8));
        ((port_00804730::AnimationControl*)(t1037))->SetFrame((int)(t1036), (int)(t1035), (bool)((int)0));
    }
    t1043 = (int)(t1002);
    ((il2c_vc5*)(t1043))->s14();
    return;
}
