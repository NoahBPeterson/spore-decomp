// 0x00fdf8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdeac0/s00fdeac0.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_016c7aa4[];
struct C_00421cf0 { void FUN_00421cf0(); };
extern "C" int __cdecl FUN_00883860(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d310(...);
struct C_00c37130 { void FUN_00c37130(unsigned int); };
struct C_00fdbf90 { void FUN_00fdbf90(); };
struct C_00fde3e0 { void FUN_00fde3e0(unsigned int); };
struct C_01003230 { void FUN_01003230(); };
extern "C" int __cdecl FUN_010212a0(...);

struct il2c_m1_00fdf8e0 {
    __forceinline int f(int t1022) {
        int t1061;
        int t1064;
        int t1065;
        int t1071;
        int t1072;
        t1061 = (int)(*(int*)((char*)((int)this)));
        t1064 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - t1061);
        t1065 = (int)(t1064 >> (int)2);
        if ((unsigned int)(t1065) > (unsigned int)0) {
            do {
                ((C_00c37130*)(((int)(*(int*)((char*)(t1061) + (t1022)*4)))))->FUN_00c37130((unsigned int)((int)1));
                t1061 = (int)(*(int*)((char*)((int)this)));
                t1071 = (int)(((int)(*(int*)((char*)((int)this) + 4))) - t1061);
                t1022 = (int)(t1022 + (int)1);
                t1072 = (int)(t1071 >> (int)2);
            } while ((unsigned int)(t1022) < (unsigned int)(t1072));
        }
        return t1022;
    }
};

extern "C" void __fastcall FUN_00fdf8e0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1008;
    int t1017;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    int t1028;
    int t1032;
    unsigned char t1033;
    int t1034;
    int t1040;
    int t1044;
    int t1048;
    int t1053;
    int t1056;
    int t1057;
    int t1060;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00b3d310();
    t1008 = (int)(t1004);
    ((il2c_vc0*)(t1008))->s5((int)((int)g_01654c05));
    ((C_01003230*)(((int)(*(int*)((char*)(t1003) + 348)))))->FUN_01003230();
    t1017 = (int)(t1003);
    ((C_00fde3e0*)(t1017))->FUN_00fde3e0((unsigned int)((int)1));
    t1021 = (int)((int)(*(int*)g_016c7aa4));
    t1022 = (int)((int)0);
    if (t1021 != t1022) {
        t1024 = (int)(t1021 + (int)184);
        if (t1024 != t1022) {
            int v_l60[15];
            int v_l64;
            (*(int*)&v_l60[11]) = (int)(t1022);
            v_l64 = (int)((int)g_013eb90c);
            t1025 = (int)((int)0);
            _InterlockedExchange((long volatile*)(((int)((int)&v_l60))), (long)(t1025));
            v_l64 = (int)((int)g_013eb844);
            (*(int*)&v_l60[13]) = (int)(t1022);
            t1028 = (int)FUN_010212a0();
            (*(int*)&v_l60[1]) = (int)(t1028);
            t1032 = (int)(*(int*)((char*)(t1024)));
            t1033 = (unsigned char)((int)(*(int*)((char*)(t1024) + 12)) == (int)((int)5));
            (*(int*)&v_l60[3]) = (int)(t1032);
            (*(int*)&v_l60[5]) = (int)((int)(t1033));
            t1034 = (int)FUN_00883860();
            t1040 = (int)(t1034);
            ((il2c_vc1*)(t1040))->s5((int)((int)71247250), (int)(((int)((int)&v_l64))), (int)(t1022));
            t1044 = (int)((int)&v_l64);
            ((C_00421cf0*)(t1044))->FUN_00421cf0();
        }
        t1048 = (int)(t1003);
        ((C_00fdbf90*)(t1048))->FUN_00fdbf90();
    }
    t1053 = (int)FUN_00b3d300();
    t1056 = (int)(t1053);
    t1057 = (int)((C_00b21340*)(t1056))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ad48b0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&FUN_018ebadc));
    t1060 = (int)(t1057);
    t1022 = ((il2c_m1_00fdf8e0*)((int)(t1060 + (int)4)))->f(t1022);
    return;
}
