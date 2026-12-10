// 0x00c8f3d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c8ec60/s00c8ec60.cpp, src/game/SPGonzago/SPTribe.cpp.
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
    virtual int s36();
};

struct C_00bc97f0 { int FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
struct C_00c24560 { int FUN_00c24560(); };

extern "C" void __fastcall FUN_00c8f3d0(char* self, int edx_unused, int a4, int a8, float a12, int a16, int a20, int a24)
{
    int t1030;
    int t1029;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    t1030 = (int)((il2c_vc0*)((int)(self)))->s36();
    t1029 = (int)(*(int*)((char*)(t1030)));
    if (t1029 != (int)*(int*)((char*)(t1030) + 4)) {
        do {
            t1014 = (int)(*(int*)((char*)(t1029)));
            t1015 = (int)(t1014);
            t1016 = (int)((C_00c24560*)(t1015))->FUN_00c24560();
            if ((unsigned char)(t1016) != (unsigned char)0) {
                t1019 = (int)(*(int*)((char*)(t1014) + 2892));
                if (t1019 != (int)0) {
                    t1022 = (int)(t1019 + (int)8);
                    t1023 = (int)((C_00bc97f0*)(t1022))->FUN_00bc97f0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (float)((float)(a12)), (unsigned int)((int)0));
                    *(int*)((char*)(t1023) + 12) = (int)((int)(a16));
                    *(int*)((char*)(t1023) + 16) = (int)((int)(a24));
                    t1026 = (int)(*(int*)((char*)((int)(a20))));
                    *(int*)((char*)(t1023) + 20) = (int)(t1026);
                    t1027 = (int)(*(int*)((char*)((int)(a20)) + 4));
                    *(int*)((char*)(t1023) + 24) = (int)(t1027);
                    t1028 = (int)(*(int*)((char*)((int)(a20)) + 8));
                    *(int*)((char*)(t1023) + 28) = (int)(t1028);
                }
            }
            t1029 = (int)(t1029 + (int)4);
        } while (t1029 != (int)*(int*)((char*)(t1030) + 4));
    }
    return;
}
