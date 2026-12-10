// 0x01068080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010678e0/s010678e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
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
    virtual int s8();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual int s10();
};
struct il2c_vc4 {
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
    virtual void s31(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};

struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00806de0(...);
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };

extern "C" bool __fastcall FUN_01068080(char* self, int edx_unused)
{
    int v_l4;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1024;
    int t1025;
    unsigned char t9;
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    unsigned char t13;
    bool t1040;
    int t1043;
    int t1044;
    int t1048;
    int t1049;
    int t1054;
    bool t1064;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 548));
    t1007 = (int)((C_00e012b0*)(t1006))->FUN_00e012b0((unsigned int)((int)90349889));
    if (t1007 != (int)0) {
        t1011 = (int)(t1007);
        t1013 = (int)((il2c_vc0*)(t1011))->s3((int)((int)(-1898807686)));
        t1016 = (int)(t1013);
    } else {
        t1016 = (int)((int)0);
    }
    t1017 = (int)(*(int*)((char*)(t1005) + 548));
    t1018 = (int)((C_00e012b0*)(t1017))->FUN_00e012b0((unsigned int)((int)55350847));
    t1022 = (int)(t1018);
    t1024 = (int)(t1016);
    t1025 = (int)((il2c_vc1*)(t1024))->s8();
    t9 = (unsigned char)((unsigned char)(t1025) & (unsigned char)4);
    do {
        if (t9 != (unsigned char)0) {
            t1030 = (int)(t1016);
            t1031 = (int)((il2c_vc2*)(t1030))->s4();
            t1035 = (int)(t1031);
            t1037 = (int)((il2c_vc3*)(t1035))->s10();
            t13 = (unsigned char)((unsigned char)(t1037) & (unsigned char)1);
            if (t13 != (unsigned char)0) {
                t1040 = true;
                break;
            }
        }
        t1040 = false;
    } while (0);
    *(unsigned char*)&(v_l4) = (unsigned char)(t1040);
    t1043 = (int)(v_l4);
    t1044 = (int)(t1022);
    ((il2c_vc4*)(t1044))->s31((int)((int)2), (int)(t1043));
    t1048 = (int)(t1005 + (int)528);
    if (t1040 == (unsigned char)0) {
        t1048 = (int)(t1005 + (int)508);
    }
    t1049 = (int)((C_006b55c0*)(t1048))->FUN_006b55c0();
    t1054 = (int)(t1016);
    FUN_00806de0((unsigned int)((int)((il2c_vc5*)(t1054))->s4()), (unsigned int)(t1049), (unsigned int)((int)(-1)), (unsigned int)((int)1));
    t1064 = t1040;
    return t1064;
}

