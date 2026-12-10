// 0x00ca3660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ca3030/s00ca3030.cpp, src/game/SPGonzago/SPVehicle.cpp.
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

extern "C" unsigned char g_0157cac8[];
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { int FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b18600 { int FUN_00b18600(unsigned int); };
struct C_00bfc540 { int FUN_00bfc540(unsigned int); };
struct C_00c43c10 { int FUN_00c43c10(unsigned int); };
struct C_00c9f7c0 { void FUN_00c9f7c0(); };
struct C_00ca2e80 { void FUN_00ca2e80(); };
extern "C" void __cdecl FUN_00dc4b70(...);

extern "C" bool __fastcall FUN_00ca3660(char* self, int edx_unused, int a4)
{
    int t1007;
    int t1009;
    int t1015;
    int v_l2584;
    int t1023;
    int t1027;
    int t1031;
    unsigned char t1034;
    int v_l2580[645];
    int t1040;
    bool t1043;
    bool t1064;
    t1007 = (int)((int)(self));
    t1009 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
    t1015 = (int)((il2c_vc1*)(((int)(t1009))))->s6();
    FUN_0093a780((unsigned int)(t1015), (unsigned int)(((int)((int)&v_l2584))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)((C_00b18600*)(((int)(t1007))))->FUN_00b18600((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1023) != (unsigned char)0) {
            t1027 = (int)((C_00bfc540*)(((int)(t1007 + (int)1288))))->FUN_00bfc540((unsigned int)((int)(a4)));
            if ((unsigned char)(t1027) != (unsigned char)0) {
                t1031 = (int)((C_00c43c10*)(((int)(t1007 + (int)52))))->FUN_00c43c10((unsigned int)((int)(a4)));
                if ((unsigned char)(t1031) != (unsigned char)0) {
                    t1034 = (unsigned char)((int)1);
                    break;
                }
            }
        }
        t1034 = (unsigned char)((int)0);
    } while (0);
    ((C_00692f90*)(((int)((int)&v_l2580))))->FUN_00692f90((unsigned int)(t1007), (unsigned int)((int)g_0157cac8), (unsigned int)((int)27790630));
    t1040 = (int)((C_00693e10*)(((int)((int)&v_l2580))))->FUN_00693e10((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1040) != (unsigned char)0) {
            if (t1034 != (unsigned char)0) {
                t1043 = true;
                break;
            }
        }
        t1043 = false;
    } while (0);
    ((C_00ca2e80*)(((int)(t1007))))->FUN_00ca2e80();
    FUN_00dc4b70((unsigned int)(t1007));
    *(int*)((char*)(((int)(*(int*)((char*)(t1007) + 2800)))) + 1532) &= (int)(-769);
    switch ((unsigned int)(((int)(*(int*)((char*)(t1007) + 2852))))) {
      case 1:
        *(int*)((char*)(((int)(*(int*)((char*)(t1007) + 2800)))) + 1532) |= (int)512;
        break;
      case 0:
        *(int*)((char*)(((int)(*(int*)((char*)(t1007) + 2800)))) + 1532) |= (int)256;
    }
    if (((int)(*(int*)((char*)(t1007) + 2920))) != (int)*(int*)((char*)(t1007) + 2924)) {
        ((C_00c9f7c0*)(((int)(t1007))))->FUN_00c9f7c0();
    }
    return (t1043);
}

