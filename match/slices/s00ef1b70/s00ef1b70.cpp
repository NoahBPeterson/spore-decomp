// 0x00ef1b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef16a0/s00ef16a0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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
    virtual int s38();
};

extern "C" int __cdecl FUN_00401d90(...);
struct C_004e19a0 { void FUN_004e19a0(unsigned int); };
struct C_008dfcd0 { void FUN_008dfcd0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b18e00(...);
struct C_00b96600 { void FUN_00b96600(unsigned int, unsigned int); };
struct C_00c77680 { int FUN_00c77680(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ef1b70(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1003;
    int v_l20;
    int t1007;
    int t1010;
    int t1013;
    int v_l16;
    int t1014;
    int t1018;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int v_l12[3];
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1036;
    int t1037;
    int t1041;
    int t1043;
    int t1042;
    int t1044;
    int t1049;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    v_l20 = (int)(t1003);
    if (t1000 != (int)0) {
        t1007 = (int)FUN_00b18e00((unsigned int)(t1000));
        t1010 = (int)(t1007);
        t1013 = (int)(t1010);
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1007);
        v_l16 = (int)(t1010);
        t1014 = (int)rq1->s38();
        t1018 = (int)(t1003 + (int)44);
        t1017 = (int)(*(int*)((char*)(t1018) + 4));
        t1019 = (int)(t1014);
        t1020 = (int)(*(int*)((char*)(t1018) + 8));
        t1021 = (int)(*(int*)((char*)(t1017) + (t1020)*4));
        t1022 = (int)((int)&v_l12);
        t1023 = (int)(t1018);
        t1024 = (int)((C_00c77680*)(t1023))->FUN_00c77680((unsigned int)(t1022), (unsigned int)(t1019));
        if ((int)*(int*)((char*)(t1024)) == t1021) {
            *(unsigned char*)&(a4) = (unsigned char)((int)0);
            t1027 = (int)((int)(a4));
            t1028 = (int)((int)&v_l12);
            t1029 = (int)(t1018);
            ((C_008dfcd0*)(t1029))->FUN_008dfcd0((unsigned int)(t1028), (unsigned int)(t1019), (unsigned int)(t1027));
            if ((int)*(int*)((char*)(t1019)) != (int)0) {
                t1033 = (int)FUN_00401d90((unsigned int)(t1019));
                _ReadWriteBarrier();
                if ((unsigned char)(t1033) == (unsigned char)0) {
                    t1036 = (int)(v_l20);
                    t1037 = (int)(t1036 + (int)76);
                    ((C_004e19a0*)(t1037))->FUN_004e19a0((unsigned int)(t1019));
                }
            }
            t1041 = (int)(v_l20);
            t1043 = (int)(t1041 + (int)96);
            t1042 = (int)(*(int*)((char*)(t1043) + 4));
            if ((unsigned int)(t1042) < (unsigned int)*(int*)((char*)(t1043) + 8)) {
                t1044 = (int)(t1042 + (int)4);
                *(int*)((char*)(t1043) + 4) = (int)(t1044);
                if (t1042 == (int)0) {
                    return;
                }
                *(int*)((char*)(t1042)) = (int)(t1010);
                return;
            }
            t1049 = (int)((int)&v_l16);
            ((C_00b96600*)(t1043))->FUN_00b96600((unsigned int)(t1042), (unsigned int)(t1049));
        }
    }
    return;
}
