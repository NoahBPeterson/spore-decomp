// 0x00a71910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a70f70/s00a70f70.cpp, src/game/Swarm/EffectsWorld.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
};

struct C_00a70980 { void FUN_00a70980(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00a71260(...);

struct il2c_m1_00a71910 {
    __forceinline void f() {
        int t1004;
        int t1005;
        int t1014;
        int t1016;
        int t1017;
        int t1018;
        int t1019;
        int t1022;
        int t1026;
        int t1032;
        int t1039;
        int t1040;
        int t1041;
        int t1044;
        int t1049;
        int t1057;
        int t1058;
        t1004 = (int)(*(int*)((char*)this + 4));
        t1005 = (int)(t1004 - (int)*(int*)((char*)this));
        t1014 = (int)(t1005 / (int)92);
        if (t1014 != (int)0) {
            t1016 = (int)((int)0);
            t1017 = (int)(t1014);
            do {
                t1018 = (int)(*(int*)((char*)((int)this)));
                t1022 = (int)(t1018 + t1016);
                t1019 = (int)(*(int*)((char*)(t1022) + 56));
                ((il2c_vc0*)(t1019))->s3((int)((int)1));
                t1026 = (int)(*(int*)((char*)(t1022) + 56));
                ((il2c_vc1*)(t1026))->s1();
                t1032 = (int)(*(int*)((char*)(t1022) + 56));
                if (t1032 != (int)0) {
                    *(int*)((char*)(t1022) + 56) = (int)((int)0);
                    ((il2c_vc2*)(t1032))->s14();
                }
                t1016 = (int)(t1016 + (int)92);
                t1017 = (int)(t1017 - (int)1);
            } while (t1017 != (int)0);
        }
        t1039 = (int)(*(int*)((char*)((int)this)));
        t1040 = (int)(*(int*)((char*)((int)this) + 4));
        t1041 = (int)FUN_00a71260((unsigned int)(t1040), (unsigned int)(t1040), (unsigned int)(t1039));
        t1044 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00a70980*)((int)this))->FUN_00a70980((unsigned int)(t1041), (unsigned int)(t1044));
        t1049 = (int)(t1040 - t1039);
        t1057 = (int)(t1049 / (int)(-92));
        t1058 = (int)(t1057 * (int)92);
        *(int*)((char*)((int)this) + 4) += t1058;
    }
};

extern "C" void __stdcall FUN_00a71910(int a4)
{
    ((il2c_m1_00a71910*)((int)((int)(a4) + (int)324)))->f();
    return;
}

