// 0x00b938d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b930c0/s00b930c0.cpp, src/game/SPGonzago/_at_00b90000.cpp.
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

struct C_006bb5e0 { int FUN_006bb5e0(); };

extern "C" int __cdecl FUN_00b938d0(int a4, int a8, int a12, float a16, float a20, float a24)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    unsigned char t9;
    int t1013;
    int t1017;
    float t1019;
    float t1020;
    float t1021;
    char* __restrict rp_a4 = (char*)(a4);
    t1000 = (int)((int)(a8));
    if (t1000 != (int)0) {
        t1003 = (int)((int)&a8);
        t1004 = (int)((int)(a12));
        t1005 = (int)((il2c_vc0*)(t1000))->s9((int)(t1004), (int)(t1003));
        if ((unsigned char)(t1005) != (unsigned char)0) {
            t1008 = (int)((int)(a8));
            t1009 = (int)(*(unsigned short*)((char*)(t1008) + 18));
            do {
                if ((unsigned short)(t1009) != (unsigned short)49) {
                    if ((unsigned short)(t1009) != (unsigned short)16) {
                        t1010 = (int)((C_006bb5e0*)(t1008))->FUN_006bb5e0();
                        break;
                    }
                }
                t9 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 16) & (unsigned char)48);
                if (t9 != (unsigned char)0) {
                    t1010 = (int)(*(int*)((char*)(t1008)));
                } else {
                    t1013 = (int)((unsigned short)(t1009));
                    t1010 = (int)(((int)(t1013) != (int)((int)0)) ? (int)(t1008) : (int)((int)0));
                }
            } while (0);
            *(float*)(rp_a4) = (float)(*(float*)((char*)(t1010)));
            *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)(t1010) + 4));
            t1017 = (int)((int)(a4));
            *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)(t1010) + 8));
            return (int)(t1017);
        }
    }
    t1019 = (float)((float)(a16));
    *(float*)(rp_a4) = (float)(t1019);
    t1020 = (float)((float)(a20));
    *(float*)(rp_a4 + 4) = (float)(t1020);
    t1021 = (float)((float)(a24));
    *(float*)(rp_a4 + 8) = (float)(t1021);
    return (int)((int)(a4));
}
