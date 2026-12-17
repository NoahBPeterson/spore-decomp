// 0x01054110: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01054110/s01054110.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual void s21(int);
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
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
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b30d70(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bebb10 { void FUN_00bebb10(); };
extern "C" void __cdecl FUN_00bed920(...);
extern "C" int __cdecl FUN_01002bd0(...);
struct C_010050d0 { void FUN_010050d0(unsigned int); };
extern "C" int __cdecl FUN_01021080(...);
struct C_010537e0 { int FUN_010537e0(unsigned int); };

extern "C" bool __fastcall FUN_01054110(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1021;
    int t1025;
    int t1027;
    int t1030;
    int t1033;
    int t1038;
    int t1041;
    int t1047;
    int t1051;
    int t1055;
    int t1059;
    int t1069;
    bool t1074;
    bool t1076;
    t1003 = (int)((C_010537e0*)((int)(self)))->FUN_010537e0((unsigned int)((int)(a4)));
    if ((unsigned char)(t1003) != (unsigned char)0) {
        t1006 = (int)FUN_01002bd0();
        t1009 = (int)(t1006);
        if (t1009 != (int)0) {
            t1010 = (int)FUN_01021080();
            if (t1010 == (int)0) {
                t1013 = (int)(t1009);
                ((C_010050d0*)(t1013))->FUN_010050d0((unsigned int)((int)1));
                t1021 = (int)((C_00b20c60*)((int)FUN_00b3d300()))->FUN_00b20c60((unsigned int)((int)38075144));
                if (t1021 != (int)0) {
                    t1025 = (int)(t1021);
                    t1027 = (int)((il2c_vc0*)(t1025))->s3((int)((int)38076451));
                    t1030 = (int)(t1027);
                } else {
                    t1030 = (int)((int)0);
                }
                if (t1030 != (int)0) {
                    t1033 = (int)(t1030);
                    ((il2c_vc1*)(t1033))->s0();
                }
                t1038 = (int)(t1030 + (int)52);
                *(unsigned char*)((char*)(t1030) + 166) = (unsigned char)((int)1);
                t1041 = (int)(t1038);
                ((il2c_vc2*)(t1041))->s21((int)((int)1));
                t1047 = (int)(t1030);
                ((il2c_vc3*)(t1047))->s26();
                t1051 = (int)(t1030);
                *(unsigned char*)((char*)(t1030) + 272) = (unsigned char)((int)1);
                ((C_00bebb10*)(t1051))->FUN_00bebb10();
                t1055 = (int)FUN_00b30d70();
                t1059 = (int)(t1055);
                ((il2c_vc4*)(t1059))->s52((int)(t1038));
                FUN_00bed920((unsigned int)((int)(-42983569)), (unsigned int)((int)5));
                t1069 = (int)(t1030);
                ((il2c_vc5*)(t1069))->s1();
                t1074 = true;
                return (bool)(t1074);
            }
        }
    }
    t1076 = false;
    return (bool)(t1076);
}
