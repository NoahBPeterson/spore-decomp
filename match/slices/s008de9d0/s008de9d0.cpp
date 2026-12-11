// 0x008de9d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008de020/s008de020.cpp, src/game/UTFSpore_Win32/Manager.cpp.
struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int);
};
struct il2c_gm2 { int m(unsigned int); };
typedef int (il2c_gm2::*il2c_gp2)(unsigned int);
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01436ab8[];
extern "C" int __cdecl FUN_008d5d00(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00a16f40 { int FUN_00a16f40(); };

extern "C" unsigned char __fastcall FUN_008de9d0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1004;
    int t1006;
    int t1007;
    int t1010;
    unsigned char t1013;
    int t1014;
    int t1020;
    int t1021;
    int t1024;
    unsigned char t1029;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1061;
    unsigned char t1070;
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(a8));
    t1007 = (int)((int)(self));
    t1010 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1007))))) + 20))))((unsigned int)(t1004), (unsigned int)(t1006));
    t1013 = (unsigned char)((unsigned char)(t1010));
    if (t1013 == (unsigned char)0) {
        int v_l4;
        t1014 = (int)FUN_008d5d00();
        v_l4 = (int)((int)0);
        if (t1014 != (int)0) {
            t1020 = (int)(t1014);
            t1021 = (int)((il2c_vc1*)(t1020))->s5((int)(t1004), (int)(((int)((int)&v_l4))));
            if ((unsigned char)(t1021) != (unsigned char)0) {
                t1024 = (int)((int)(a12));
                t1013 = (unsigned char)((int)1);
                if (t1024 != (int)0) {
                    *(int*)((char*)(t1024)) = (int)(((int)(v_l4)));
                    t1029 = (unsigned char)(t1013);
                    return (unsigned char)(t1029);
                }
                if (t1006 != (int)0) {
                    int x4;
                    if ((unsigned char)(a16) != (unsigned char)0) {
                        t1032 = (int)(t1007 + (int)328);
                        ((C_00922270*)(t1032))->FUN_00922270();
                    }
                    t1036 = (int)(v_l4);
                    *(int*)&(x4) = (int)((int)0);
                    t1037 = (int)(*(int*)((char*)(t1036)));
                    t1038 = (int)((int)&x4);
                    t1039 = (int)(t1036);
                    t1040 = (int)(t1037 + (int)20);
                    t1041 = (int)((C_00a16f40*)(t1038))->FUN_00a16f40();
                    t1045 = (int)(t1039);
                    t1046 = (int)(((il2c_gm2*)(t1045))->*(*(il2c_gp2*)&(*(int*)((char*)(t1040)))))((unsigned int)(t1041));
                    t1013 = (unsigned char)((unsigned char)(t1046));
                    if (t1013 != (unsigned char)0) {
                        t1049 = (int)((int)(x4));
                        t1051 = (int)((int)0);
                        *(int*)&(x4) = (int)(t1051);
                        *(int*)((char*)(((int)((int)(a8))))) = (int)(t1049);
                    } else {
                        t1051 = (int)((int)(x4));
                    }
                    if ((unsigned char)(a16) != (unsigned char)0) {
                        ((C_009221b0*)(((int)(t1007 + (int)328))))->FUN_009221b0((unsigned int)((int)g_01436ab8));
                        t1051 = (int)((int)(x4));
                    }
                    if (t1051 != (int)0) {
                        ((il2c_vc3*)(t1051))->s1();
                    }
                }
            }
            if ((int)(v_l4) != (int)0) {
                t1061 = (int)(v_l4);
                ((il2c_vc4*)(t1061))->s1();
            }
        }
    }
    t1070 = (unsigned char)(t1013);
    return (unsigned char)(t1070);
}
