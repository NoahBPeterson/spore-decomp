// 0x01065900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01064990/s01064990.cpp, src/game/SPGonzago/SPEmpire.cpp.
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_01400244[];
struct C_00662920 { void FUN_00662920(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b5770 { void FUN_006b5770(unsigned int, unsigned int, unsigned int); };
struct C_00e18860 { void FUN_00e18860(unsigned int); };
struct C_00e18890 { void FUN_00e18890(unsigned int); };
struct C_01064fd0 { void FUN_01064fd0(); };
struct C_010655a0 { void FUN_010655a0(); };

extern "C" void __fastcall FUN_01065900(char* self, int edx_unused, int a4)
{
    char* il2c_r0;
    int t1002;
    int t1008;
    int v_l20[5];
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1024;
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    int t1042;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 64) == (unsigned char)0) {
        ((C_00e18860*)((int)(self)))->FUN_00e18860((unsigned int)((int)(a4)));
        t1008 = (int)((int)&v_l20);
        ((C_006b5770*)(t1008))->FUN_006b5770((unsigned int)((int)(-169781512)), (unsigned int)((int)100894054), (unsigned int)((int)0));
        t1012 = (int)((int)&v_l20);
        t1013 = (int)((C_006b55c0*)(t1012))->FUN_006b55c0();
        t1016 = (int)(t1002);
        ((C_00e18890*)(t1016))->FUN_00e18890((unsigned int)(t1013));
        t1020 = (int)(t1002);
        *(unsigned char*)((char*)(t1002) + 64) = (unsigned char)((int)1);
        ((C_010655a0*)(t1020))->FUN_010655a0();
        t1024 = (int)(t1002);
        ((C_01064fd0*)(t1024))->FUN_01064fd0();
        t1028 = (int)(*(int*)((char*)(t1002) + 208));
        ((C_00662920*)(t1028))->FUN_00662920((unsigned int)((int)1));
        t1032 = (int)(t1002 + (int)12);
        t1033 = (int)FUN_0067dcc0();
        il2c_r0 = (char*)(t1002) + 188;
        *(int*)(il2c_r0) = (int)(t1033);
        *(int*)(il2c_r0 + 4) = (int)(t1032);
        *(int*)(il2c_r0 + 8) = (int)((int)g_01400244);
        *(int*)(il2c_r0 + 12) = (int)((int)1);
        *(int*)(il2c_r0 + 16) = (int)((int)0);
        if (*(int*)(il2c_r0) != (int)0) {
            if (*(int*)(il2c_r0 + 4) != (int)0) {
                t1037 = (int)(t1033);
                ((il2c_vc0*)(t1037))->s9((int)(t1032), (int)((int)(-1277870187)));
            }
        }
        t1042 = (int)((int)&v_l20);
        ((C_006b5240*)(t1042))->FUN_006b5240();
    }
    return;
}
