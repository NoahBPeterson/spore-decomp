// 0x00daa170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da9600/s00da9600.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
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
    virtual int s19();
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
    virtual int s11();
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};

extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0 { int FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00d00a70 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };
struct C_00d997e0 { void FUN_00d997e0(); };
extern "C" int __cdecl FUN_00d999d0(...);

extern "C" float __cdecl FUN_00daa170(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1007;
    int t1010;
    int t1011;
    int t1070;
    int t1020;
    int v_l12[3];
    float t1030;
    float t1032;
    float t1034;
    int t1043;
    int t1050;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1062;
    int t1068;
    int t1069;
    int t1071;
    int t1072;
    t1001 = a4;
    t1007 = (int)((C_00bc96a0*)(*(int*)((char*)t1001 + 2892) + 8))->FUN_00bc96a0((unsigned int)4194304, (unsigned int)0);
    t1010 = t1007;
    if (t1010 != 0) {
        t1011 = (int)FUN_00d999d0((unsigned int)t1010);
        t1070 = t1011;
        if (t1070 == 0) {
            return (float)0;
        }
        t1011 = (int)((il2c_vc0*)t1070)->s19();
        t1020 = t1011;
        if (t1020 == -1) {
            return (float)0;
        }
        *(float*)&v_l12[0] = *(float*)((char*)t1010 + 12);
        *(float*)&v_l12[1] = *(float*)((char*)t1010 + 16);
        *(float*)&v_l12[2] = *(float*)((char*)t1010 + 20);
        t1011 = (int)((il2c_vc1*)(t1070 + 192))->s11();
        t1034 = *(float*)&v_l12[0] - *(float*)(char*)t1011;
        t1032 = *(float*)&v_l12[1] - *(float*)((char*)t1011 + 4);
        t1030 = *(float*)&v_l12[2] - *(float*)((char*)t1011 + 8);
        if (t1030 * t1030 + t1032 * t1032 + t1034 * t1034 > 1.0f) {
            return (float)0;
        }
        t1043 = (int)FUN_00b3d2c0();
        t1050 = (int)((il2c_vc2*)t1001)->s19();
        if (((int)(t1050)) == t1020 || (t1054 = (int)(((int)(t1043))), t1055 = (int)((C_00d00a70*)(t1054))->FUN_00d00a70((unsigned int)(((int)(t1050))), (unsigned int)(t1020), (unsigned int)((int)1)), !(t1055 < (int)3 && (t1058 = (int)(((int)(t1043))), t1059 = (int)((C_00d00a70*)(t1058))->FUN_00d00a70((unsigned int)(t1020), (unsigned int)(((int)(t1050))), (unsigned int)((int)1)), t1059 < (int)3)))) {
            t1062 = a20;
            if (t1062 != 0) {
                ((C_00d997e0*)t1062)->FUN_00d997e0();
            }
            t1068 = *(int*)&v_l12;
            t1069 = *(int*)&v_l12[1];
            *(unsigned char*)(char*)a24 = (unsigned char)1;
            t1071 = (int)(t1070 + (int)1448); int& ax1 = t1071;
            *(int*)((char*)t1062 + 12) = t1068;
            char * op1 = (char*)t1062 + 4;
            *(int*)op1 = (int)ax1;
            t1072 = *(int*)&v_l12[2];
            *(int*)((char*)t1062 + 16) = t1069;
            *(int*)((char*)t1062 + 20) = t1072;
            ((C_00bc98f0*)(*(int*)((char*)t1001 + 2892) + 8))->FUN_00bc98f0((unsigned int)4194304, (unsigned int)0);
            return (float)1;
        }
    }
    t1011 = (int)((C_00bc98f0*)(*(int*)((char*)t1001 + 2892) + 8))->FUN_00bc98f0((unsigned int)4194304, (unsigned int)0);
    return (float)0;
}
