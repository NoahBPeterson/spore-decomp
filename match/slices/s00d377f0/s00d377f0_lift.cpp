// 0x00d377f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d377f0/s00d377f0.cpp, src/game/SPGonzago/SPCreatureInputStrategy.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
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
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b1b830 { void FUN_00b1b830(unsigned int); };
struct C_00d34230 { void FUN_00d34230(); };
struct C_00e4b990 { void FUN_00e4b990(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00d377f0 {
    __forceinline void f(int t1011) {
        int t1021;
        int t1023;
        int t1032;
        int t37;
        t1021 = (int)(*(int*)((char*)this + 12));
        if (t1021 != t1011) {
            do {
                t1023 = (int)(*(int*)((char*)(t1021)));
                ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1023));
                t37 = (int)(*(int*)((char*)(t1021) + 4));
                FUN_00f47380((unsigned int)(t1021));
                t1021 = (int)(t37);
            } while (t1021 != t1011);
        }
        t1032 = (int)((int)this + (int)4);
        *(int*)((char*)(t1032)) = (int)(t1032);
        *(int*)((char*)((int)this) + 8) = (int)(t1032);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1011));
        *(int*)((char*)((int)this) + 20) = (int)(t1011);
    }
};
struct il2c_m2_00d377f0 {
    __forceinline int f(int t1011) {
        int t1041;
        int t1047;
        t1041 = (int)(*(int*)((char*)this + 12));
        ((C_00b1b830*)((int)this))->FUN_00b1b830((unsigned int)(t1041));
        t1047 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 8) = (int)(t1047);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1011));
        *(int*)((char*)((int)this) + 20) = (int)(t1011);
        return t1047;
    }
};
struct il2c_m3_00d377f0 {
    __forceinline void f(int t1011, int t1047) {
        int t1049;
        int t1054;
        *(int*)((char*)(t1047)) = (int)(t1047);
        t1049 = (int)(*(int*)((char*)((int)this) + 12));
        ((C_00e4b990*)((int)this))->FUN_00e4b990((unsigned int)(t1049));
        t1054 = (int)((int)this + (int)4);
        *(int*)((char*)(t1054)) = (int)(t1054);
        *(int*)((char*)((int)this) + 8) = (int)(t1054);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1011));
        *(int*)((char*)((int)this) + 20) = (int)(t1011);
    }
};

extern "C" void __fastcall FUN_00d377f0(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1047;
    int t1055;
    int t1061;
    int t1067;
    int t1073;
    int t1079;
    int t1085;
    t1005 = (int)((int)(self));
    ((C_00d34230*)((int)(self)))->FUN_00d34230();
    t1009 = (int)(*(int*)((char*)(t1005) + 116));
    t1010 = (int)(t1005 + (int)112);
    t1011 = (int)((int)0);
    if (t1009 != t1010) {
        do {
            t1012 = (int)(*(int*)((char*)(t1009) + 20));
            if (t1012 != t1011) {
                delete (il2c_vc0*)(t1012);
            }
            t1018 = (int)FUN_00921580((unsigned int)(t1009));
            t1009 = (int)(t1018);
        } while (t1009 != t1010);
    }
    ((il2c_m1_00d377f0*)((int)(t1005 + (int)108)))->f(t1011);
    t1033 = (int)(*(int*)((char*)(t1005) + 136));
    if (t1033 != t1011) {
        t1034 = (int)(*(int*)((char*)(t1005) + 152));
        t1035 = (int)(*(int*)((char*)(t1005) + 148));
        t1036 = (int)(*(int*)((char*)(t1005) + 144));
        t1037 = (int)(*(int*)((char*)(t1005) + 140));
        *(int*)((char*)(t1005) + 136) = (int)(t1011);
        FUN_00571db0((unsigned int)(t1033), (unsigned int)(t1037), (unsigned int)(t1036), (unsigned int)(t1035), (unsigned int)(t1034));
    }
    t1047 = ((il2c_m2_00d377f0*)((int)(t1005 + (int)4)))->f(t1011);
    ((il2c_m3_00d377f0*)((int)(t1005 + (int)32)))->f(t1011, t1047);
    t1055 = (int)(*(int*)((char*)(t1005) + 196));
    if (t1055 != t1011) {
        *(int*)((char*)(t1005) + 196) = (int)(t1011);
        ((il2c_vc1*)(t1055))->s48();
    }
    t1061 = (int)(*(int*)((char*)(t1005) + 224));
    if (t1061 != t1011) {
        ((il2c_vc2*)(t1061))->s3((int)((int)1));
        t1067 = (int)(*(int*)((char*)(t1005) + 224));
        if (t1067 != t1011) {
            *(int*)((char*)(t1005) + 224) = (int)(t1011);
            ((il2c_vc3*)(t1067))->s1();
        }
    }
    t1073 = (int)(*(int*)((char*)(t1005) + 240));
    if (t1073 != t1011) {
        ((il2c_vc4*)(t1073))->s3((int)((int)1));
        t1079 = (int)(*(int*)((char*)(t1005) + 240));
        if (t1079 != t1011) {
            *(int*)((char*)(t1005) + 240) = (int)(t1011);
            ((il2c_vc5*)(t1079))->s1();
        }
    }
    t1085 = (int)(*(int*)((char*)(t1005) + 244));
    if (t1085 != t1011) {
        *(int*)((char*)(t1005) + 244) = (int)(t1011);
        ((il2c_vc6*)(t1085))->s1();
        return;
    }
    return;
}
