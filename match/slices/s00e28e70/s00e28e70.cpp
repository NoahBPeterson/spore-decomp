// 0x00e28e70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e282d0/s00e282d0.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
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

struct C_006bb600 { int FUN_006bb600(); };

extern "C" bool __fastcall FUN_00e28e70(char* self, int edx_unused, int a4)
{
    il2c_fs3 v_g12;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    unsigned char t8;
    int t1016;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1024;
    float t1026;
    bool t1031;
    bool t1033;
    char* __restrict rp_self = (char*)(self);
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1006 = (int)((int)&a4);
    t1007 = (int)(*(int*)(rp_self + 4));
    t1008 = (int)((il2c_vc0*)(t1003))->s9((int)(t1007), (int)(t1006));
    if ((unsigned char)(t1008) != (unsigned char)0) {
        t1011 = (int)((int)(a4));
        t1012 = (int)(*(unsigned short*)((char*)(t1011) + 18));
        do {
            if ((unsigned short)(t1012) != (unsigned short)50) {
                if ((unsigned short)(t1012) != (unsigned short)16) {
                    t1013 = (int)((C_006bb600*)(t1011))->FUN_006bb600();
                    break;
                }
            }
            t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 16) & (unsigned char)48);
            if (t8 != (unsigned char)0) {
                t1013 = (int)(*(int*)((char*)(t1011)));
            } else {
                t1016 = (int)((unsigned short)(t1012));
                t1013 = (int)(((int)(t1016) != (int)((int)0)) ? (int)(t1011) : (int)((int)0));
            }
        } while (0);
        t1019 = (float)(*(float*)((char*)(t1013)));
        t1020 = (float)(*(float*)((char*)(t1013) + 4));
        t1021 = (float)(*(float*)((char*)(t1013) + 8));
        t1022 = (float)(*(float*)(rp_self + 12));
        v_g12.f0 = (float)(t1019);
        v_g12.f1 = (float)(t1020);
        v_g12.f2 = (float)(t1021);
        if (t1022 != t1019 || (t1024 = (float)(*(float*)(rp_self + 16)), !(!(t1024 != t1020) && (t1026 = (float)(*(float*)(rp_self + 20)), t1026 == t1021)))) {
            *(il2c_fs3*)(rp_self + 12) = v_g12;
            t1031 = true;
            return (bool)(t1031);
        }
    }
    t1033 = false;
    return (bool)(t1033);
}
