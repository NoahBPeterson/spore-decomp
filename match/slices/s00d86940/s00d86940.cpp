// 0x00d86940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d85ad0/s00d85ad0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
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
    virtual int s46(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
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
    virtual int s48();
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

extern "C" void __cdecl FUN_00b530e0(...);
extern "C" void __cdecl FUN_00b54300(...);
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c14750 { int FUN_00c14750(unsigned int); };
struct C_00c40830 { void FUN_00c40830(float, unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __cdecl FUN_00d86940(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1003;
    int t1004;
    int t1009;
    int t1013;
    int t1014;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1038;
    int t1043;
    int t1048;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 2892));
    t1004 = (int)(t1003 + (int)8);
    ((C_00bc98f0*)(t1004))->FUN_00bc98f0((unsigned int)((int)0), (unsigned int)((int)262144));
    if ((int)*(int*)((char*)((int)(a24))) == (int)2) {
        t1009 = (int)(*(int*)((char*)((int)(a24)) + 8));
        FUN_00b530e0((unsigned int)(t1009), (unsigned int)((int)0));
        t1013 = (int)(*(int*)((char*)((int)(a24)) + 8));
        *(unsigned char*)((char*)(t1013) + 112) = (unsigned char)((int)0);
        t1014 = (int)(*(int*)((char*)((int)(a24)) + 8));
        if (t1014 != (int)0) {
            t1017 = (int)((il2c_vc0*)(t1014))->s46((int)((int)60969241));
            if (t1017 != (int)0) {
                t1020 = (int)(t1017);
                ((C_00c40830*)(t1020))->FUN_00c40830((float)((float)(0.5f)), (unsigned int)((int)1));
            }
        }
    } else {
        t1025 = (int)((int)(a4) + (int)192);
        t1024 = (int)(*(int*)((char*)((int)(a24)) + 8));
        _ReadWriteBarrier();
        FUN_00b54300((unsigned int)(hs_bind(t1025)), (unsigned int)(t1024));
    }
    t1029 = (int)((int)(a4));
    t1030 = (int)((C_00c14750*)(t1029))->FUN_00c14750((unsigned int)((int)0));
    t1033 = (int)(*(int*)((char*)((int)(a24)) + 8));
    if (t1033 != (int)0) {
        t1030 = (int)((il2c_vc1*)(t1033))->s46((int)((int)60310029));
        if (t1030 != (int)0) {
            if ((int)*(int*)((char*)(t1030) + 264) == (int)(a4)) {
                t1038 = (int)(*(volatile int*)((char*)(t1030) + 264));
                if (t1038 != (int)0) {
                    *(int*)((char*)(t1030) + 264) = (int)((int)0);
                    t1030 = (int)((il2c_vc2*)(t1038))->s1();
                }
            }
        }
    }
    t1043 = (int)(*(int*)((char*)((int)(a24)) + 8));
    if (t1043 != (int)0) {
        *(int*)((char*)((int)(a24)) + 8) = (int)((int)0);
        t1030 = (int)((il2c_vc3*)(t1043))->s48();
    }
    t1048 = (int)(*(int*)((char*)((int)(a24)) + 8));
    if (t1048 != (int)0) {
        ((il2c_vc4*)(t1048))->s48();
        return;
    }
    return;
}
