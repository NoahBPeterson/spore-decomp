// 0x0067c790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067c450/s0067c450.cpp, src/game/Spui/SPHints.cpp.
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
    virtual void s11(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

struct C_0067bc30 { void FUN_0067bc30(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd30(...);

extern "C" void __stdcall FUN_0067c790(int a4)
{
    int t1002;
    int t1005;
    int t1007;
    unsigned char t1008;
    float t1010;
    unsigned char t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1022;
    int t1026;
    int t1031;
    int t1035;
    t1002 = (int)FUN_0067cac0();
    t1005 = (int)(t1002);
    if ((unsigned int)*(volatile int*)((char*)(t1005) + 72) <= (unsigned int)2) {
        t1007 = (int)(*(int*)((char*)(t1005) + 76));
        t1008 = (unsigned char)((int)0);
        *(int*)((char*)(t1005) + 72) = (int)((int)2);
        if (t1007 != (int)0) {
            if ((int)*(int*)((char*)(t1007) + 112) == (int)530457064) {
                t1008 = (unsigned char)((int)1);
            }
            t1010 = (float)((float)0);
            t1012 = (unsigned char)((int)(t1008) == (int)((int)0));
            *(int*)((char*)(t1007) + 144) = (int)((int)(t1012));
            t1013 = (int)(*(int*)((char*)(t1005) + 76));
            *(float*)((char*)(t1013) + 148) = (float)(t1010);
            t1014 = (int)(*(int*)((char*)(t1005) + 76));
            t1015 = (int)(t1005);
            ((C_0067bc30*)(t1015))->FUN_0067bc30((unsigned int)((int)0), (unsigned int)(t1014));
        }
        *(int*)((char*)(t1005) + 76) = (int)((int)0);
    }
    t1019 = (int)FUN_0067cac0();
    *(int*)((char*)(t1019) + 72) = (int)((int)3);
    t1022 = (int)FUN_0067dd30();
    t1026 = (int)(t1022);
    ((il2c_vc0*)(t1026))->s11((int)((int)82482891), (int)((int)0));
    t1031 = (int)FUN_0067dcc0();
    t1035 = (int)(t1031);
    ((il2c_vc1*)(t1035))->s5((int)((int)108063949), (int)((int)0), (int)((int)0));
    return;
}
