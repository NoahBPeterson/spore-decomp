// 0x00fa7220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa6480/s00fa6480.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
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
    virtual int s21(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015fd918[];
struct C_0041e990 { int FUN_0041e990(); };
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00f9b1e0 { void FUN_00f9b1e0(unsigned int); };
struct C_00f9b2b0 { int FUN_00f9b2b0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f9f770(...);
struct C_00fa47b0 { void FUN_00fa47b0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00fa7220(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1006;
    int v_l192;
    int t1007;
    int t1013;
    int t1016;
    int t1017;
    int t1032;
    int t1046;
    int v_l184[3];
    int t1047;
    int v_l188;
    int t1054;
    int t1055;
    int t1060;
    int t1068;
    int t1069;
    int t1070;
    int v_l172[43];
    int t1076;
    int t1079;
    int t1089;
    int t1090;
    t1006 = (int)((int)(self));
    v_l192 = (int)(((int)((int)0)));
    t1007 = (int)FUN_0067ddd0();
    t1013 = (int)((il2c_vc0*)(((int)(t1007))))->s21((int)((int)66825764));
    t1016 = (int)(v_l192);
    t1017 = (int)(t1013);
    if (t1016 != ((int)((int)0))) {
        il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1016);
        v_l192 = (int)(((int)((int)0)));
        _ReadWriteBarrier();
        rq1->s1();
    }
    if ((unsigned char)(((int)((il2c_vc2*)(((int)(t1017))))->s2((int)((int)(a8)), (int)((int)(a12)), (int)(((int)((int)&v_l192)))))) != (unsigned char)0) {
        t1032 = (int)(v_l192);
        ((il2c_vc3*)(t1032))->s6((int)((int)(a4)));
        ((il2c_vc4*)(((int)(v_l192))))->s2((int)(((int)((int)0))));
        t1046 = (int)((int)(*(int*)g_015fd918));
        (*(int*)&v_l184[1]) = (int)(((int)((int)0)));
        (*(int*)&v_l184[2]) = (int)(((int)((int)0)));
        (*(int*)&v_l184[0]) = (int)((int)(a8));
        t1047 = (int)((int)50);
        if (t1046 != (int)0) {
            if ((unsigned char)(((int)((il2c_vc5*)(t1046))->s9((int)((int)61388439), (int)(((int)((int)&v_l188)))))) != (unsigned char)0) {
                t1054 = (int)(v_l188);
                if ((unsigned short)*(unsigned short*)((char*)(t1054) + 18) == (unsigned short)9) {
                    t1055 = (int)((C_0041e990*)(t1054))->FUN_0041e990();
                    t1047 = (int)(*(int*)((char*)(t1055)));
                }
            }
        }
        t1060 = (int)(t1006 + (int)1944);
        if (((int)(((int)(((int)(*(int*)((char*)(t1006) + 1948))) - (int)*(int*)((char*)(t1006) + 1944))) / (int)172)) == t1047) {
            t1068 = (int)(*(int*)((char*)(t1060)));
            t1070 = (int)(t1068 + (int)172);
            t1069 = (int)(*(int*)((char*)(t1060) + 4));
            if ((unsigned int)(t1070) < (unsigned int)(t1069)) {
                FUN_00f9f770((unsigned int)(t1070), (unsigned int)(t1069), (unsigned int)(t1068));
            }
            *(int*)((char*)(t1060) + 4) += (int)(-172);
        }
        t1076 = (int)((C_00f9b2b0*)(((int)((int)&v_l172))))->FUN_00f9b2b0((unsigned int)(((int)((int)&v_l184))), (unsigned int)((int)(a4)), (unsigned int)((int)0));
        t1079 = (int)(*(int*)((char*)(t1060) + 4));
        if ((unsigned int)(t1079) < (unsigned int)*(int*)((char*)(t1060) + 8)) {
            *(int*)((char*)(t1060) + 4) = (int)(((int)(t1079 + (int)172)));
            if (t1079 != (int)0) {
                ((C_00f9b1e0*)(t1079))->FUN_00f9b1e0((unsigned int)(t1076));
            }
        } else {
            ((C_00fa47b0*)(((int)(t1060))))->FUN_00fa47b0((unsigned int)(t1079), (unsigned int)(t1076));
        }
        t1089 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 1948)))) - 4));
        t1090 = (int)(v_l192);
        *(int*)((char*)(t1006) + 2068) += ((int)((int)1));
        *(int*)((char*)(t1006) + 2072) += ((int)((int)1));
        if (t1090 != (int)0) {
            ((il2c_vc6*)(t1090))->s1();
        }
        return (int)(((int)(t1089)));
    }
    t1032 = (int)(v_l192);
    if (t1032 != ((int)((int)0))) {
        ((il2c_vc7*)(t1032))->s1();
    }
    return (int)(((int)((int)0)));
}
