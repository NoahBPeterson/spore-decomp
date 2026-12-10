// 0x00c31240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c308b0/s00c308b0.cpp, src/game/SPGonzago/SPEmpire.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01572b60[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { int FUN_00693e10(unsigned int); };
struct C_00885c90 { int FUN_00885c90(); };
extern "C" void __cdecl FUN_0093a780(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00b6e340 { int FUN_00b6e340(unsigned int); };
struct C_00eab410 { int FUN_00eab410(unsigned int); };
struct C_00eb0ea0 { int FUN_00eb0ea0(); };
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_01021300(...);

extern "C" bool __fastcall FUN_00c31240(char* self, int edx_unused, int a4)
{
    int t1008;
    int t1010;
    int t1016;
    int v_l2584;
    int v_l2580[645];
    unsigned char t1028;
    bool t1036;
    int t1037;
    int t1041;
    int t1048;
    int t1049;
    int t1067;
    int t1071;
    int t1074;
    int t1078;
    int t1081;
    t1008 = (int)((int)(self));
    t1010 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
    t1016 = (int)((il2c_vc1*)(((int)(t1010))))->s6();
    FUN_0093a780((unsigned int)(t1016), (unsigned int)(((int)((int)&v_l2584))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1028 = (unsigned char)((int)((unsigned char)(((int)((C_00b6e340*)(((int)(t1008 + (int)12))))->FUN_00b6e340((unsigned int)((int)(a4)))))) != (int)((int)0));
    ((C_00692f90*)(((int)((int)&v_l2580))))->FUN_00692f90((unsigned int)(t1008), (unsigned int)((int)g_01572b60), (unsigned int)((int)27790630));
    do {
        if (t1028 != (unsigned char)0) {
            if ((unsigned char)(((int)((C_00693e10*)(((int)((int)&v_l2580))))->FUN_00693e10((unsigned int)((int)(a4))))) != (unsigned char)0) {
                t1036 = true;
                break;
            }
        }
        t1036 = false;
    } while (0);
    t1037 = (int)(t1008 + (int)260);
    if ((int)*(int*)((char*)(t1008) + 260) == (int)0) {
        if (t1008 == ((int)FUN_01021300())) {
            t1041 = (int)FUN_00f473a0((unsigned int)((int)544), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1041 != (int)0) {
                t1048 = (int)(((int)((C_00eb0ea0*)(((int)(t1041))))->FUN_00eb0ea0()));
            } else {
                t1048 = (int)((int)0);
            }
            t1049 = (int)(*(int*)((char*)(t1037)));
            if (t1048 != t1049) {
                if (t1048 != (int)0) {
                    ((il2c_vc2*)(((int)(t1048))))->s0();
                }
                *(int*)((char*)(t1037)) = (int)(t1048);
                if (t1049 != (int)0) {
                    ((il2c_vc3*)(((int)(t1049))))->s1();
                    return (t1036);
                }
            }
        } else {
            t1067 = (int)FUN_00b3d2a0();
            t1071 = (int)((C_00885c90*)(((int)(t1067))))->FUN_00885c90();
            do {
                if (t1071 == (int)*(int*)((char*)(t1008) + 132)) {
                    t1074 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    if (t1074 != (int)0) {
                        t1078 = (int)((C_00eab410*)(((int)(t1074))))->FUN_00eab410((unsigned int)((int)4));
                        break;
                    }
                } else {
                    t1081 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                    if (t1081 != (int)0) {
                        t1078 = (int)((C_00eab410*)(((int)(t1081))))->FUN_00eab410((unsigned int)((int)3));
                        break;
                    }
                }
                t1078 = (int)((int)0);
            } while (0);
            ((C_00b5f950*)(((int)(t1037))))->FUN_00b5f950((unsigned int)(t1078));
        }
    }
    return (t1036);
}

