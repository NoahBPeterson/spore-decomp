// 0x00b22ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b21e60/s00b21e60.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
extern "C" void __cdecl FUN_01186577(...);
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

struct C_00bab900 { void FUN_00bab900(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00b22ea0(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1007;
    int t1010;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1030;
    t1000 = (int)((int)(a8));
    if (t1000 != (int)0) {
        t1004 = (int)((il2c_vc0*)(t1000))->s3((int)((int)&FUN_01186577));
        t1007 = (int)(t1004);
    } else {
        t1007 = (int)((int)0);
    }
    *(int*)&(a8) = (int)(t1007);
    if (t1007 != (int)0) {
        t1010 = (int)(t1007);
        ((il2c_vc1*)(t1010))->s47();
    }
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1016 = (int)((int)(a4) + (int)4);
    if ((unsigned int)(t1015) < (unsigned int)*(int*)((char*)(t1016) + 8)) {
        t1017 = (int)(t1015 + (int)4);
        *(int*)((char*)(t1016) + 4) = (int)(t1017);
        if (t1015 != (int)0) {
            *(int*)((char*)(t1015)) = (int)(t1007);
            if (t1007 == (int)0) {
                return;
            }
            t1020 = (int)(t1007);
            ((il2c_vc2*)(t1020))->s47();
        }
    } else {
        t1024 = (int)((int)&a8);
        ((C_00bab900*)(t1016))->FUN_00bab900((unsigned int)(t1015), (unsigned int)(t1024));
        t1007 = (int)((int)(a8));
    }
    if (t1007 != (int)0) {
        t1030 = (int)(t1007);
        ((il2c_vc3*)(t1030))->s48();
        return;
    }
    return;
}
