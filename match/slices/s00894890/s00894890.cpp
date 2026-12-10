// 0x00894890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned char g_013cc2d4[];
extern "C" unsigned char g_0142ee10[];
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00894890(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1004)) = (int)((int)g_0142ee10);
    t1007 = (int)(*(int*)((char*)(t1006)));
    if (t1007 == (int)0) {
        t1006 = (int)(t1006 + (int)4);
        if ((int)*(int*)((char*)(t1006)) == t1007) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == (int)0);
        }
        t1007 = (int)(*(volatile int*)((char*)(t1006)));
    }
    t1008 = (int)(*(int*)((char*)(t1004) + 20));
    t1009 = (int)(*(volatile int*)((char*)(t1004) + 16));
    t1010 = (int)(t1004 + (int)12);
    if (t1007 != (int)*(int*)((char*)(t1009) + (t1008)*4)) {
        do {
            t1011 = (int)(*(int*)((char*)(t1007) + 4));
            *(int*)((char*)(t1011) + 632) += (int)(-1);
            if ((int)*(int*)((char*)(t1011) + 632) == (int)0) {
                t1012 = (int)(*(int*)((char*)(t1004) + 8));
                ((il2c_vc0*)(t1012))->s3((int)(t1011), (int)((int)0));
            }
            *(int*)((char*)(t1007) + 4) = (int)((int)0);
            t1007 = (int)(*(int*)((char*)(t1007) + 8));
            if (t1007 == (int)0) {
                do {
                    t1007 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1007 == (int)0);
            }
            t1009 = (int)(*(int*)((char*)(t1010) + 8));
            t1018 = (int)(*(int*)((char*)(t1010) + 4));
        } while (t1007 != (int)*(int*)((char*)(t1018) + (t1009)*4));
    }
    t1019 = (int)(t1004 + (int)256);
    (((il2c_gm1*)(t1009))->*(*(il2c_gp1*)g_013cc2d4))((unsigned int)(t1019));
    t1023 = (int)(*(int*)((char*)(t1010) + 8));
    t1024 = (int)(*(int*)((char*)(t1010) + 4));
    t1025 = (int)(t1010);
    ((C_00a1b6c0*)(t1025))->FUN_00a1b6c0((unsigned int)(t1024), (unsigned int)(t1023));
    t1029 = (int)(*(int*)((char*)(t1010) + 4));
    *(int*)((char*)(t1010) + 12) = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1010) + 8) > (unsigned int)1) {
        if (t1029 != (int)*(int*)((char*)(t1010) + 48)) {
            if ((unsigned int)(t1029) >= (unsigned int)*(int*)((char*)(t1010) + 36)) {
                if ((unsigned int)(t1029) < (unsigned int)*(int*)((char*)(t1010) + 40)) {
                    t1030 = (int)(*(int*)((char*)(t1010) + 28));
                    *(int*)((char*)(t1029)) = (int)(t1030);
                    *(int*)((char*)(t1010) + 28) = (int)(t1029);
                    return;
                }
            }
            FUN_00f47380((unsigned int)(t1029));
        }
    }
    return;
}

