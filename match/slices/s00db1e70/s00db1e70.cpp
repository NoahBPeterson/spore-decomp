// 0x00db1e70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db10d0/s00db10d0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00da7e20(...);
extern "C" void __cdecl FUN_018eb4b7(...);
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
    virtual void s33(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm3 { void m(); };
typedef void (il2c_gm3::*il2c_gp3)();

extern "C" unsigned char g_0147c260[];
struct C_00427fd0 { void FUN_00427fd0(unsigned int); };
struct C_005727b0 { int FUN_005727b0(); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca2c0 { int FUN_00bca2c0(); };
struct C_00bca620 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bcb0b0 { int FUN_00bcb0b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bcb480 { void FUN_00bcb480(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d99500(...);
extern "C" int __cdecl FUN_00d99980(...);
extern "C" bool __cdecl FUN_00da6270(...);

extern "C" bool __cdecl FUN_00db1e70(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1007;
    int t1010;
    int t1013;
    int t1016;
    int t1020;
    int t1028;
    int t1032;
    int t1035;
    int t1041;
    int t1045;
    int t1050;
    int t1059;
    int t1064;
    int t1068;
    int t1069;
    bool t1075;
    bool t1082;
    bool t1084;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 12) = (int)((int)0);
    }
    t1007 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)1048576));
    t1010 = (int)FUN_00d99980((unsigned int)(t1007));
    t1013 = (int)FUN_00d99500((unsigned int)(t1010));
    t1016 = (int)(t1013);
    if (t1016 != (int)0) {
        *(int*)((char*)((int)(a24))) = (int)((int)0);
        t1020 = (int)((int)(a4));
        int ab1 = (int)(t1016 + (int)1448); int& ar1 = ab1;
        ((il2c_vc0*)(t1020))->s33((int)(ar1), (int)((int)1), (int)((int)2));
        t1028 = (int)((C_00bca620*)((int)FUN_00bc9b00()))->FUN_00bca620((unsigned int)((int)90530944), (unsigned int)((int)&FUN_00da7e20), (unsigned int)((int)(a4)));
        if (t1028 == (int)0) {
            t1032 = (int)(*(int*)((char*)((int)(a24)) + 12));
            if (t1016 != t1032) {
                t1035 = (int)(t1016);
                ((il2c_vc1*)(t1035))->s0();
                *(int*)((char*)((int)(a24)) + 12) = (int)(t1016);
                if (t1032 != (int)0) {
                    t1041 = (int)(t1032);
                    ((il2c_vc2*)(t1041))->s1();
                }
            }
            t1045 = (int)((int)0);
            *(int*)((char*)((int)(a24)) + 8) = (int)(t1045);
            *(int*)((char*)((int)(a24)) + 4) = (int)(t1045);
            t1050 = (int)((C_00bcb0b0*)((int)FUN_00bc9b00()))->FUN_00bcb0b0((unsigned int)((int)90530944), (unsigned int)((int)1), (unsigned int)((int)&FUN_018eb4b7), (unsigned int)((int)g_0147c260));
            ((C_00bcb480*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))))->FUN_00bcb480((unsigned int)(t1050), (unsigned int)((int)(a4)), (unsigned int)(t1045), (unsigned int)(t1045));
            t1059 = (int)((int)(a4) + (int)192);
            (((il2c_gm3*)(t1059))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1059))))) + 236))))();
            t1064 = (int)((C_00bca2c0*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))))->FUN_00bca2c0();
            if (t1064 != t1045) {
                if ((int)*(int*)((char*)(t1064)) == (int)25) {
                    t1068 = (int)(t1064 + (int)57);
                    if ((unsigned short)*(unsigned short*)((char*)(t1068) + 18) == (unsigned short)10) {
                        t1069 = (int)((C_005727b0*)(t1068))->FUN_005727b0();
                        *(int*)((char*)((int)(a24))) = (int)(((int)(*(int*)((char*)(t1069)))));
                        t1075 = true;
                        return (bool)(t1075);
                    }
                    ((C_00427fd0*)(t1068))->FUN_00427fd0((unsigned int)((int)(a24)));
                }
            }
            t1082 = true;
            return (bool)(t1082);
        }
    }
    t1084 = (bool)FUN_00da6270((unsigned int)((int)(a4)), (unsigned int)((int)25));
    _ReadWriteBarrier();
    return (bool)((unsigned char)(t1084));
}
