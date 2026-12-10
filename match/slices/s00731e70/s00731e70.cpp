// 0x00731e70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00731620/s00731620.cpp.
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_015fd918[];
struct C_0041e920 { int FUN_0041e920(); };
extern "C" void __cdecl FUN_00730240(...);
extern "C" void __cdecl FUN_00730d10(...);
extern "C" void __cdecl FUN_00731620(...);

extern "C" void __cdecl FUN_00731e70(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44)
{
    int v_l8;
    int t1000;
    int t1003;
    int v_l4;
    int t1004;
    int t1007;
    int t1008;
    unsigned char t1011;
    int t1014;
    int t1027;
    int t1040;
    t1000 = (int)((int)(*(int*)g_015fd918));
    *(unsigned char*)&(v_l8) = (unsigned char)((int)1);
    if (t1000 != (int)0) {
        t1003 = (int)((int)&v_l4);
        t1004 = (int)((il2c_vc0*)(t1000))->s9((int)((int)(-320559195)), (int)(t1003));
        if ((unsigned char)(t1004) != (unsigned char)0) {
            t1007 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1007) + 18) == (unsigned short)1) {
                t1008 = (int)((C_0041e920*)(t1007))->FUN_0041e920();
                t1011 = (unsigned char)(*(unsigned char*)((char*)(t1008)));
                *(unsigned char*)&(v_l8) = (unsigned char)(t1011);
            }
        }
    }
    if ((int)(a8) == (int)7) {
        if ((int)*(int*)((char*)((int)(a28)) + 4) != (int)0) {
            if ((unsigned short)*(unsigned short*)((char*)((int)(a28)) + 8) == (unsigned short)4) {
                t1014 = (int)(v_l8);
                FUN_00730240((unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a4)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)), (unsigned int)((int)(a28)), (unsigned int)((int)(a32)), (unsigned int)((int)(a36)), (unsigned int)((int)(a40)), (unsigned int)((int)(a44)), (unsigned int)(t1014));
                return;
            }
        }
        t1027 = (int)(v_l8);
        FUN_00730d10((unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a4)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)), (unsigned int)((int)(a28)), (unsigned int)((int)(a32)), (unsigned int)((int)(a36)), (unsigned int)((int)(a40)), (unsigned int)((int)(a44)), (unsigned int)(t1027));
        return;
    }
    if ((int)(a8) != (int)8) {
        if ((int)(a8) != (int)9) {
            return;
        }
    }
    t1040 = (int)(v_l8);
    FUN_00731620((unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a4)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)), (unsigned int)((int)(a28)), (unsigned int)((int)(a32)), (unsigned int)((int)(a36)), (unsigned int)((int)(a40)), (unsigned int)((int)(a44)), (unsigned int)(t1040));
    return;
}

