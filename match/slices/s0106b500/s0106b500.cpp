// 0x0106b500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0106ada0/s0106ada0.cpp, src/game/SPGonzago/SPUISpace.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s42(int, int);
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
    virtual void s41(int);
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
    virtual void s48(int);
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
    virtual void s37(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01476a7c[];
extern "C" void __cdecl FUN_00806230(...);
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
struct C_00c37230 { void FUN_00c37230(unsigned int, unsigned int); };
struct C_00e24c90 { int FUN_00e24c90(unsigned int); };
struct C_00e259d0 { int FUN_00e259d0(unsigned int); };

extern "C" void __fastcall FUN_0106b500(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1012;
    int t1025;
    int t1028;
    int t1032;
    int t1035;
    int t1049;
    int v_l12[3];
    int t1054;
    int v_l16;
    int t1055;
    int t1059;
    int t1066;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1476));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        t1007 = (int)((int)(a4));
        t1008 = (int)((C_00e24c90*)(t1004))->FUN_00e24c90((unsigned int)(t1007));
        if (t1008 == (int)0) {
            t1012 = (int)((C_00e24c90*)(((int)(*(int*)((char*)(t1003) + 1476)))))->FUN_00e24c90((unsigned int)(t1005));
            if (t1012 != t1005) {
                do {
                    ((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 1476)))))->s42((int)(t1012), (int)((int)1));
                    t1012 = (int)((C_00e24c90*)(((int)(*(int*)((char*)(t1003) + 1476)))))->FUN_00e24c90((unsigned int)(t1005));
                } while (t1012 != t1005);
            }
            t1025 = (int)FUN_009512c0();
            t1028 = (int)FUN_009512d0((unsigned int)((int)332), (unsigned int)((int)4), (unsigned int)((int)g_01476a7c), (unsigned int)(t1025));
            if (t1028 != t1005) {
                t1032 = (int)((C_00e259d0*)(((int)(t1028))))->FUN_00e259d0((unsigned int)(t1007));
                _ReadWriteBarrier();
                t1035 = (int)(t1032);
            } else {
                _ReadWriteBarrier();
                t1035 = (int)((int)0);
            }
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1003) + 1476)))))->s41((int)(t1035));
            ((il2c_vc2*)(((int)(*(int*)((char*)(t1003) + 1476)))))->s48((int)((int)1));
            t1049 = (int)((int)&v_l12);
            (*(int*)&v_l12[0]) = (int)(t1005);
            (*(int*)&v_l12[1]) = (int)(t1005);
            (*(int*)&v_l12[2]) = (int)(t1005);
            ((C_00c37230*)(((int)(t1007))))->FUN_00c37230((unsigned int)(t1049), (unsigned int)(((int)((int)&a4))));
            t1054 = (int)((int)&v_l16);
            t1055 = (int)((int)&v_l12);
            (*(int*)&v_l12[1]) = (int)((int)796721156);
            v_l16 = (int)(t1005);
            FUN_00806230((unsigned int)(t1055), (unsigned int)(t1054), (unsigned int)(t1005), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)));
            t1059 = (int)(v_l16);
            if (t1059 != t1005) {
                ((il2c_vc3*)(((int)(t1035))))->s37((int)(t1059), (int)(t1005));
                t1066 = (int)(v_l16);
                if (t1066 != t1005) {
                    ((il2c_vc4*)(t1066))->s1();
                }
            }
        }
    }
    return;
}
