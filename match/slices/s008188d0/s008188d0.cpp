// 0x008188d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00817cb0/s00817cb0.cpp, src/game/Spui/SPUIPieMenu.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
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
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54(int);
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
    virtual void s55(int);
};

struct C_00818000 { void FUN_00818000(unsigned int); };

extern "C" void __fastcall FUN_008188d0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1012;
    int t1015;
    int t1017;
    int t1026;
    int t1029;
    int t1031;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 48));
    *(int*)((char*)(t1003) + 16) = (int)((int)(a4));
    if ((int)(a4) != (int)*(int*)((char*)(t1002) + 4)) {
        ((C_00818000*)((int)(self)))->FUN_00818000((unsigned int)((int)0));
        t1009 = (int)(*(int*)((char*)(t1002) + 8));
        *(int*)((char*)(t1002) + 4) = (int)((int)(a4));
        if ((int)(a4) != (int)(-1)) {
            if (t1009 != (int)0) {
                t1012 = (int)((il2c_vc0*)(t1009))->s4();
                if (t1012 == (int)0) {
                    t1015 = (int)(*(int*)((char*)(t1002) + 44));
                    t1017 = (int)(*(int*)((char*)(t1002) + 8));
                    ((il2c_vc1*)(t1015))->s54((int)(t1017));
                    *(int*)((char*)(t1002) + 20) = (int)((int)3);
                    return;
                }
            }
        } else if (t1009 != (int)0) {
            t1026 = (int)((il2c_vc2*)(t1009))->s4();
            if (t1026 != (int)0) {
                t1029 = (int)(*(int*)((char*)(t1002) + 44));
                t1031 = (int)(*(int*)((char*)(t1002) + 8));
                ((il2c_vc3*)(t1029))->s55((int)(t1031));
            }
        }
        *(int*)((char*)(t1002) + 20) = (int)((int)3);
    }
    return;
}

