// 0x007366e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007361e0/s007361e0.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb8a4[];
struct C_004751a0 { void FUN_004751a0(unsigned int); };
struct C_00723680 { int FUN_00723680(unsigned int); };
struct C_00732ff0 { int FUN_00732ff0(unsigned int); };
int __cdecl FUN_00f473a0(...);
struct G1_007366e0 {
    int v_l28[4];
    __forceinline G1_007366e0(int t1017, int t1061, int& t1069) {
        int t1062;
        t1062 = (int)((C_00732ff0*)(t1061))->FUN_00732ff0((unsigned int)((int)((int)&v_l28)));
        *(int*)((char*)(t1017)) = (int)(((int)(*(int*)((char*)(t1062)))));
        *(int*)((char*)(t1017) + 4) = (int)(((int)(*(int*)((char*)(t1062) + 4))));
        *(unsigned short*)((char*)(t1017) + 8) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1062) + 8))));
        *(unsigned short*)((char*)(t1017) + 10) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1062) + 10))));
        t1069 = (int)(*(int*)((char*)(t1062) + 12));
    }
    __forceinline ~G1_007366e0() {
        if (((int)((*(int*)&v_l28[3]))) != (int)0) {
            ((il2c_vc4*)(((int)((*(int*)&v_l28[3])))))->s1();
        }
    }
};
struct N0_007366e0 {
    char pad[36];
    N0_007366e0(unsigned int);
    __forceinline static void* operator new(unsigned int n, unsigned int x0, unsigned int x1, unsigned int x2, unsigned int x3, unsigned int x4) { return (void*)FUN_00f473a0(n, x0, x1, x2, x3, x4); }
    static void operator delete(void*);
    static void operator delete(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
};

void __cdecl FUN_007366e0(int a4)
{
    int t1002;
    int t1012;
    int t1017;
    int t1019;
    int t1024;
    int t1029;
    int t1030;
    int t1045;
    int t1046;
    int t1049;
    int t1054;
    int t1058;
    int t1061;
    int t1069;
    int t1070;
    t1002 = (int)((int)(a4));
    t1012 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 32))) - (int)*(int*)((char*)(t1002) + 28))) / (int)140);
    if (t1012 > (int)0) {
        int v_l36;
        int v_l40;
        v_l40 = (int)((int)0);
        v_l36 = (int)(t1012);
        for (;;) {
            t1017 = (int)(((int)(*(int*)((char*)(t1002) + 28))) + v_l40);
            t1019 = (int)(t1017 + (int)68);
            if (((int)(*(int*)((char*)(t1017) + 68))) == (int)*(int*)((char*)(t1019) + 4)) {
                ((C_004751a0*)(t1019))->FUN_004751a0((unsigned int)((int)1));
                t1024 = (int)(*(int*)((char*)(t1019)));
                *(int*)((char*)(t1024)) = (int)(((int)(*(int*)((char*)(t1017)))));
                *(int*)((char*)(t1024) + 4) = (int)(((int)(*(int*)((char*)(t1017) + 4))));
                *(unsigned short*)((char*)(t1024) + 8) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1017) + 8))));
                *(unsigned short*)((char*)(t1024) + 10) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)(t1017) + 10))));
                t1029 = (int)(*(int*)((char*)(t1017) + 12));
                char* op1 = (char*)(t1024) + 12;
                t1030 = (int)(*(int*)(op1));
                if (t1029 != t1030) {
                    if (t1029 != (int)0) {
                        ((il2c_vc0*)(t1029))->s0();
                    }
                    *(int*)((char*)(t1024) + 12) = (int)(t1029);
                    if (t1030 != (int)0) {
                        ((il2c_vc1*)(t1030))->s1();
                    }
                }
                t1045 = (int)((int)0);
                t1046 = (int)(((int)(((int)(*(int*)((char*)(t1017) + 24))) - (int)*(int*)((char*)(t1017) + 20))) >> (int)2);
                if (t1046 > (int)0) {
                    do {
                        *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1017) + 20)))) + (t1045)*4 + 2) = (unsigned short)((unsigned short)((int)(0)));
                        t1045 = (int)(t1045 + (int)1);
                    } while (t1045 < t1046);
                }
                t1049 = (int)(*(int*)((char*)(t1017)));
                *(int*)((char*)(t1017) + 16) = (int)(t1049);
                t1054 = (int)(new ((unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0)) N0_007366e0((unsigned int)(t1049)));
                t1058 = (int)((int)0);
                if (t1049 > (int)0) {
                    do {
                        *(int*)((char*)(((int)(*(int*)((char*)(t1054) + 12)))) + (t1058)*4) = (int)(t1058);
                        t1058 = (int)(t1058 + (int)1);
                    } while (t1058 < t1049);
                }
                t1061 = (int)(t1054);
                G1_007366e0 o1(t1017, t1061, t1069);
                char* op2 = (char*)(t1017) + 12;
                t1070 = (int)(*(int*)(op2));
                if (t1069 != t1070) {
                    if (t1069 != (int)0) {
                        ((il2c_vc2*)(t1069))->s0();
                    }
                    *(int*)((char*)(t1017) + 12) = (int)(t1069);
                    if (t1070 != (int)0) {
                        ((il2c_vc3*)(t1070))->s1();
                    }
                }
            }
            v_l40 = (int)(v_l40 + (int)140);
            v_l36 = (int)(v_l36 - (int)1);
            if (v_l36 == (int)0) {
                break;
            }
            t1002 = (int)((int)(a4));
        }
    }
    return;
}
