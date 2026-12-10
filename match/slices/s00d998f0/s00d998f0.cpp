// 0x00d998f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d990a0/s00d990a0.cpp, src/game/SPGonzago/SPCommonBehaviorTreeUtil.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();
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
    virtual int s11();
};
struct il2c_gm3 { int m(); };
typedef int (il2c_gm3::*il2c_gp3)();

struct C_008e7f80 { int FUN_008e7f80(); };
extern "C" int __cdecl FUN_00d99470(...);
extern "C" int __cdecl FUN_00f19200(...);

extern "C" int __cdecl FUN_00d998f0(int a4)
{
    int t1004;
    int t1010;
    int t1016;
    int t1022;
    int t1028;
    int t1031;
    int t1034;
    int t1041;
    if ((int)(a4) != (int)0) {
        if (((float)(*(float*)((char*)((int)(a4)) + 56))) > (float)(1.5258789e-5f)) {
            t1004 = (int)((C_008e7f80*)(((int)((int)(a4)))))->FUN_008e7f80();
            if (t1004 != (int)2) {
                t1010 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 8))))();
                if (t1010 == (int)0 || (unsigned char)*(unsigned char*)((char*)(t1010) + 117) != (unsigned char)0) {
                    t1016 = (int)(((il2c_gm1*)(((int)((int)(a4)))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))();
                    if (t1016 != (int)0) {
                        t1022 = (int)((il2c_vc2*)(((int)(t1016))))->s11();
                        if ((unsigned char)(t1022) != (unsigned char)0) {
                            t1041 = (int)((int)0);
                            return (int)(t1041);
                        }
                        t1028 = (int)(((il2c_gm3*)(((int)((int)(a4)))))->*(*(il2c_gp3*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 12))))();
                        t1031 = (int)FUN_00f19200((unsigned int)(t1028));
                        if (t1031 != (int)0) {
                            t1034 = (int)FUN_00d99470((unsigned int)(t1031));
                            if (t1034 == (int)0) {
                                t1041 = (int)((int)0);
                                return (int)(t1041);
                            }
                            return (int)(((int)(t1034 + (int)1448)));
                        }
                    }
                    return (int)(((int)((int)(a4))));
                }
            }
        }
    }
    t1041 = (int)((int)0);
    return (int)(t1041);
}

