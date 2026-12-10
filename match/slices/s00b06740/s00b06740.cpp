// 0x00b06740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b05980/s00b05980.cpp, src/game/SPGonzago/SPPlanet.cpp.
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
    virtual void s37(int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0156741c[];
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d440(...);
struct C_00c3fc80 { int FUN_00c3fc80(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00b06740(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1012;
    int t1022;
    int t1025;
    int t1029;
    int t1033;
    int t1032;
    int t1034;
    int t1037;
    int t1041;
    int t1042;
    int t1048;
    bool t1052;
    bool t1054;
    t1000 = (int)((int)(a12));
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004);
    t1007 = (int)((C_00c3fc80*)(t1006))->FUN_00c3fc80((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1000));
    if ((unsigned char)(t1007) != (unsigned char)0) {
        t1012 = (int)(t1004);
        ((il2c_vc0*)(t1012))->s23();
        ((il2c_vc1*)((t1004 + (int)(52))))->s37((int)((int)g_0156741c));
        t1022 = (int)((int)2);
        if ((int)*(int*)((char*)(t1004) + 364) != t1022) {
            *(int*)((char*)(t1004) + 360) = (int)((int)0);
            *(int*)((char*)(t1004) + 364) = (int)(t1022);
        }
        *(int*)((char*)(t1004) + 328) |= (int)1;
        t1025 = (int)(t1004);
        _ReadWriteBarrier();
        *(int*)&(a12) = (int)(t1004);
        ((il2c_vc2*)(t1025))->s0();
        t1029 = (int)FUN_00b3d440();
        t1033 = (int)(t1029 + (int)1806428);
        t1032 = (int)(*(int*)((char*)(t1033) + 4));
        if ((unsigned int)(t1032) < (unsigned int)*(int*)((char*)(t1033) + 8)) {
            t1034 = (int)(t1032 + (int)4);
            *(int*)((char*)(t1033) + 4) = (int)(t1034);
            if (t1032 != (int)0) {
                *(int*)((char*)(t1032)) = (int)(t1004);
                t1037 = (int)(t1004);
                ((il2c_vc3*)(t1037))->s0();
            }
        } else {
            t1041 = (int)((int)&a12);
            t1042 = (int)(t1033);
            ((C_00aea5d0*)(t1042))->FUN_00aea5d0((unsigned int)(t1032), (unsigned int)(t1041));
            t1004 = (int)((int)(a12));
        }
        if (t1004 != (int)0) {
            t1048 = (int)(t1004);
            ((il2c_vc4*)(t1048))->s1();
        }
        t1052 = true;
        return (bool)(t1052);
    }
    t1054 = false;
    return (bool)(t1054);
}
