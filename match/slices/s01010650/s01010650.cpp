// 0x01010650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010104c0/s010104c0.cpp, src/game/SPGonzago/SPSimulatorUniverse.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int, int);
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

extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_016dc798[];
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00bb59b0 { void FUN_00bb59b0(unsigned int, unsigned int); };
struct C_00c71400 { int FUN_00c71400(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0100fb00 { int FUN_0100fb00(unsigned int); };
extern "C" int __cdecl FUN_01021260(...);

extern "C" int __stdcall FUN_01010650(int a4, int a8)
{
    int t1002;
    int t1005;
    int t1008;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int v_l4;
    int t1031;
    int t1032;
    int t1039;
    int t1042;
    int t1043;
    int t1049;
    int t1052;
    int t1058;
    t1002 = (int)FUN_01002bd0();
    t1005 = (int)(*(int*)((char*)(t1002) + 48));
    t1008 = (int)(t1005 + (int)44);
    t1006 = (int)(*(int*)((char*)(t1008)));
    t1007 = (int)(*(int*)((char*)(t1008) + 4));
    if (t1006 != t1007) {
        t1009 = (int)(t1007 - t1006);
        t1010 = (int)(t1009 >> (int)2);
        t1011 = (int)((int)g_01601760);
        t1012 = (int)((C_00a68fb0*)(t1011))->FUN_00a68fb0((unsigned int)(t1010));
        t1006 = (int)(*(int*)((char*)(t1008)));
        t1015 = (int)(*(int*)((char*)(t1006) + (t1012)*4));
    } else {
        t1015 = (int)((int)0);
    }
    t1016 = (int)FUN_01021260();
    if (t1015 != (int)0) {
        if (t1016 != (int)0) {
            if (t1015 != (int)*(int*)((char*)(t1016) + 316)) {
                t1019 = (int)((int)(*(int*)g_016dc798));
                t1020 = (int)((C_0100fb00*)(t1019))->FUN_0100fb00((unsigned int)(t1015));
                if ((unsigned char)(t1020) != (unsigned char)0) {
                    t1023 = (int)((int)&v_l4);
                    v_l4 = (int)((int)0);
                    ((C_00bb59b0*)((int)FUN_00b3d2a0()))->FUN_00bb59b0((unsigned int)(t1015), (unsigned int)(t1023));
                    t1031 = (int)(v_l4);
                    t1032 = (int)((C_00c71400*)(t1031))->FUN_00c71400((unsigned int)((int)3));
                    if ((unsigned char)(t1032) == (unsigned char)0) {
                        t1039 = (int)((il2c_vc0*)((int)(a4)))->s1((int)(t1015), (int)((int)(a8)));
                        t1042 = (int)(v_l4);
                        t1043 = (int)(t1039);
                        if (t1042 != (int)0) {
                            ((il2c_vc1*)(t1042))->s48();
                        }
                        t1049 = (int)(t1043);
                        return (int)(t1049);
                    }
                    t1052 = (int)(v_l4);
                    if (t1052 != (int)0) {
                        ((il2c_vc2*)(t1052))->s48();
                    }
                }
            }
        }
    }
    t1058 = (int)((int)0);
    return (int)(t1058);
}
