// 0x00e64980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e63ac0/s00e63ac0.cpp, src/game/SPGonzago/SPCellGame.cpp.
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
    virtual int s12(int, int, int, int, int);
};

extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_015a7d0c[];
extern "C" unsigned char g_016b3c08[];
extern "C" unsigned char g_016b3c28[];
struct C_00a80dd0 { int FUN_00a80dd0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00e64980(int a4)
{
    int t1001;
    int v_l12[3];
    int t1007;
    int t1010;
    int t1012;
    int t1011;
    int t1014;
    t1001 = (int)((int)(a4));
    (*(int*)&v_l12[0]) = (int)(t1001);
    (*(int*)&v_l12[1]) = (int)((int)1033349348);
    (*(int*)&v_l12[2]) = (int)(((int)((int)(*(int*)g_015a7d0c))));
    t1007 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016b3c08)))) + 88)))))->s12((int)(((int)((int)&v_l12))), (int)((int)2), (int)((int)g_016b3c28), (int)((int)g_015a7c4c), (int)((int)1));
    if (t1007 != (int)0) {
        int x4;
        t1010 = (int)((int)(*(int*)g_016b3c08));
        t1012 = (int)(t1010 + (int)40);
        t1011 = (int)(*(int*)((char*)(t1012) + 4));
        *(int*)&(x4) = (int)(t1007);
        if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)(t1012) + 8)) {
            t1014 = (int)(t1011 + (int)4);
            *(int*)((char*)(t1012) + 4) = (int)(t1014);
            if (t1011 == (int)0) {
                return;
            }
            *(int*)((char*)(t1011)) = (int)(t1007);
            return;
        }
        t1007 = (int)((C_00a80dd0*)(t1012))->FUN_00a80dd0((unsigned int)(t1011), (unsigned int)(((int)((int)&x4))));
    }
    return;
}
