// 0x00a26450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a25c40/s00a25c40.cpp, src/game/SPAudio/AudioSystem.cpp.
extern "C" void __cdecl FUN_00a20eb0(...);
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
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
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual int s83(int, int);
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
    virtual int s8(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, float, int);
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
    virtual int s8(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, float, int);
};
struct il2c_vc6 {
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
    virtual void s32(int, int);
};

struct C_00a24210 { void FUN_00a24210(unsigned int); };
struct C_00ef6410 { int FUN_00ef6410(); };

struct il2c_m1_00a26450 {
    __forceinline int f() {
        int t1015;
        ((C_00a24210*)((int)this))->FUN_00a24210((unsigned int)((int)&FUN_00a20eb0));
        t1015 = (int)(*(int*)((char*)((int)this)));
        return t1015;
    }
};

extern "C" void __fastcall FUN_00a26450(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1027;
    int t1032;
    int t1036;
    int t1040;
    int t1042;
    int t1047;
    int t1055;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1003) + 320))))();
    t1010 = (int)(t1002 + (int)1406008);
    t1015 = ((il2c_m1_00a26450*)((int)(t1002 + (int)1406008)))->f();
    if (t1015 != (int)0) {
        t1016 = (int)(t1015 + (int)(-16));
    } else {
        t1016 = (int)((int)0);
    }
    if (t1010 != (int)0) {
        t1017 = (int)(t1010 + (int)(-16));
    } else {
        t1017 = (int)((int)0);
    }
    if (t1016 != t1017) {
        do {
            t1020 = (int)(t1002);
            t1021 = (int)((il2c_vc1*)(t1020))->s83((int)(t1016), (int)((int)1));
            t1024 = (int)(t1016);
            if ((unsigned char)(t1021) != (unsigned char)0) {
                t1027 = (int)((il2c_vc2*)(t1024))->s8((int)((int)3), (int)((int)0));
                if ((unsigned char)(t1027) != (unsigned char)0) {
                    t1032 = (int)(t1016);
                    ((il2c_vc3*)(t1032))->s7((int)((int)0), (int)((int)3), (float)((float)1), (int)((int)1));
                }
            } else {
                t1036 = (int)((C_00ef6410*)(t1024))->FUN_00ef6410();
                t1040 = (int)(t1016);
                if ((unsigned char)(t1036) != (unsigned char)0) {
                    t1042 = (int)((il2c_vc4*)(t1040))->s8((int)((int)3), (int)((int)0));
                    if ((unsigned char)(t1042) == (unsigned char)0) {
                        t1047 = (int)(t1016);
                        ((il2c_vc5*)(t1047))->s7((int)((int)1), (int)((int)3), (float)((float)1), (int)((int)1));
                    }
                } else {
                    ((il2c_vc6*)(t1040))->s32((int)((int)3), (int)((int)1));
                }
            }
            t1055 = (int)(*(int*)((char*)(t1016) + 16));
            if (t1055 != (int)0) {
                t1016 = (int)(t1055 + (int)(-16));
            } else {
                t1016 = (int)((int)0);
            }
        } while (t1016 != t1017);
    }
    return;
}
