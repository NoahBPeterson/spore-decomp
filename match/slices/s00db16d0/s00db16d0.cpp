// 0x00db16d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00db10d0/s00db10d0.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm2 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm2::*il2c_gp2)(unsigned int, unsigned int, unsigned int);
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00c97d40 { void FUN_00c97d40(unsigned int, unsigned int); };
struct C_00c98750 { void FUN_00c98750(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00db16d0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1005;
    int t1011;
    int t1012;
    int t1023;
    int t1031;
    int t1041;
    int t1046;
    t1004 = (int)(*(int*)((char*)((int)(a24)) + 12));
    if (t1004 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 2896) == (int)(a4)) {
            t1005 = (int)(*(volatile int*)((char*)(t1004) + 2896));
            if (t1005 != (int)0) {
                *(int*)((char*)(t1004) + 2896) = (int)((int)0);
                ((il2c_vc0*)(t1005))->s1();
            }
        }
    }
    t1011 = (int)(*(int*)((char*)((int)(a24)) + 16));
    if (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) + 540) == (int)(a4)) {
            t1012 = (int)(*(volatile int*)((char*)(t1011) + 540));
            if (t1012 != (int)0) {
                *(int*)((char*)(t1011) + 540) = (int)((int)0);
                ((il2c_vc1*)(t1012))->s1();
            }
        }
    }
    ((C_00c98750*)(((int)((C_00c22f50*)(((int)((int)(a4)))))->FUN_00c22f50())))->FUN_00c98750((unsigned int)((int)13), (unsigned int)(((int)(*(int*)((char*)((int)(a24)) + 32)))));
    ((C_00c97d40*)(((int)((C_00c22f50*)(((int)((int)(a4)))))->FUN_00c22f50())))->FUN_00c97d40((unsigned int)((int)13), (unsigned int)((int)(a4)));
    (((il2c_gm2*)(((int)((int)(a4)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 132))))((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1041 = (int)(*(int*)((char*)((int)(a24)) + 16));
    if (t1041 != (int)0) {
        ((il2c_vc3*)(t1041))->s1();
    }
    t1046 = (int)(*(int*)((char*)((int)(a24)) + 12));
    if (t1046 != (int)0) {
        ((il2c_vc4*)(t1046))->s1();
        return;
    }
    return;
}

