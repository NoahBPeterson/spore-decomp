// 0x005f67d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPSwatchStrategies.cpp.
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual int s8();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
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
    virtual void s34(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

struct C_005f5aa0 { int FUN_005f5aa0(); };
extern "C" int __cdecl FUN_0067cad0(...);
struct C_0080dda0 { void FUN_0080dda0(unsigned int, unsigned int); };
struct C_0080df80 { int FUN_0080df80(); };
struct C_0080dfc0 { int FUN_0080dfc0(); };
struct C_0080f7c0 { int FUN_0080f7c0(unsigned int); };

extern "C" void __fastcall FUN_005f67d0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1011;
    int t1017;
    int t1018;
    int t1021;
    int t1027;
    int t1031;
    int t1034;
    int t1039;
    int t1044;
    int t1049;
    int t1055;
    int t1058;
    int t1061;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 40));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        ((il2c_vc0*)(t1004))->s17();
        t1011 = (int)(*(int*)((char*)(t1003) + 40));
        if (t1011 != t1005) {
            *(int*)((char*)(t1003) + 40) = (int)(t1005);
            ((il2c_vc1*)(t1011))->s1();
        }
    }
    t1017 = (int)(t1003);
    t1018 = (int)((C_005f5aa0*)(t1017))->FUN_005f5aa0();
    t1021 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1021 != t1005) {
        ((C_0080dda0*)(t1021))->FUN_0080dda0((unsigned int)(t1005), (unsigned int)(t1005));
        t1018 = (int)FUN_0067cad0();
        if (t1018 != (int)0) {
            t1027 = (int)(*(int*)((char*)(t1003) + 4));
            t1018 = (int)((C_0080f7c0*)(((int)FUN_0067cad0())))->FUN_0080f7c0((unsigned int)(t1027));
        }
        t1034 = (int)(*(int*)((char*)(t1003) + 4));
        if (t1034 != t1005) {
            *(int*)((char*)(t1003) + 4) = (int)(t1005);
            t1018 = (int)((il2c_vc2*)(t1034))->s2();
        }
    }
    t1039 = (int)(*(int*)((char*)(t1003) + 32));
    if (t1039 != t1005) {
        t1018 = (int)((il2c_vc3*)(t1039))->s8();
        t1044 = (int)(*(int*)((char*)(t1003) + 32));
        if (t1044 != t1005) {
            *(int*)((char*)(t1003) + 32) = (int)(t1005);
            t1018 = (int)((il2c_vc4*)(t1044))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1003) + 44) != t1005) {
        t1049 = (int)(*(int*)((char*)(t1003) + 36));
        ((il2c_vc5*)(t1049))->s34((int)(t1005));
        t1055 = (int)(*(int*)((char*)(t1003) + 44));
        t1018 = (int)((C_0080dfc0*)(t1055))->FUN_0080dfc0();
        t1058 = (int)(*(int*)((char*)(t1003) + 44));
        if (t1058 != t1005) {
            *(int*)((char*)(t1003) + 44) = (int)(t1005);
            t1018 = (int)((C_0080df80*)(t1058))->FUN_0080df80();
        }
    }
    t1061 = (int)(*(int*)((char*)(t1003) + 36));
    if (t1061 != t1005) {
        *(int*)((char*)(t1003) + 36) = (int)(t1005);
        t1018 = (int)((il2c_vc6*)(t1061))->s1();
    }
    *(unsigned char*)((char*)(t1003)) = (unsigned char)((unsigned char)(t1005));
    return;
}

