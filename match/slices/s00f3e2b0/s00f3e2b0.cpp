// 0x00f3e2b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f3de30/s00f3de30.cpp.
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
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
};

extern "C" unsigned char g_017f243b[];
extern "C" int __cdecl FUN_00eeca30(...);
extern "C" void __cdecl FUN_00eee760(...);
extern "C" void __cdecl FUN_00eef4b0(...);
extern "C" void __cdecl FUN_00eef570(...);
struct C_00f3b800 { void FUN_00f3b800(unsigned int, unsigned int, unsigned int); };
struct C_00f3da90 { void FUN_00f3da90(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00f3e2b0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t32;
    int t1006;
    int t1007;
    int t4;
    int t1011;
    int v_l20[5];
    int t1013;
    int t1021;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    unsigned char t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1049;
    int t1053;
    t32 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    if (t32 == (int)0) {
        t1007 = (int)FUN_00eeca30((unsigned int)((int)(a4)));
        t32 = (int)(t1007);
        if (t32 == (int)0) {
            return;
        }
    }
    t4 = (int)((int)*(int*)((char*)(t32) + 80) & (int)8192);
    if (t4 != (int)0) {
        t1011 = (int)((int)&v_l20);
        t1013 = (int)(t32);
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t32);
        (*(int*)&v_l20[0]) = (int)((int)0);
        (*(int*)&v_l20[1]) = (int)((int)0);
        (*(int*)&v_l20[2]) = (int)((int)0);
        FUN_00eef570((unsigned int)((int)rq1->s46((int)((int)g_017f243b))), (unsigned int)(t1011));
        t1021 = (int)(t1006);
        ((C_00f3b800*)(t1021))->FUN_00f3b800((unsigned int)((int)(a4)), (unsigned int)(t32), (unsigned int)((int)(a12)));
        t1025 = (int)(t1006);
        ((C_00f3da90*)(t1025))->FUN_00f3da90((unsigned int)((int)(a4)), (unsigned int)((int)0));
        t1029 = (int)((int)&v_l20);
        FUN_00eee760((unsigned int)((int)(a4)), (unsigned int)(t1029));
        t1033 = (int)((*(int*)&v_l20[0]));
        t1034 = (int)((*(int*)&v_l20[1]));
        _ReadWriteBarrier();
        if (t1033 != t1034) {
            t1035 = (unsigned char)((int)1);
            do {
                t1036 = (int)(*(int*)((char*)(t1033)));
                *(unsigned char*)((char*)(t1036) + 521) = (unsigned char)(t1035);
                t1033 = (int)(t1033 + (int)32);
            } while (t1033 != t1034);
        }
        t1037 = (int)((int)&v_l20);
        FUN_00eef4b0((unsigned int)(t1037));
        t1041 = (int)((*(int*)&v_l20[0]));
        if (t1041 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1041) - 4) == (int)0) {
            return;
        }
        FUN_00f47380((unsigned int)(t1041));
        return;
    }
    t1049 = (int)(t1006);
    ((C_00f3b800*)(t1049))->FUN_00f3b800((unsigned int)((int)(a4)), (unsigned int)(t32), (unsigned int)((int)(a12)));
    t1053 = (int)(t1006);
    ((C_00f3da90*)(t1053))->FUN_00f3da90((unsigned int)((int)(a4)), (unsigned int)((int)0));
    return;
}
