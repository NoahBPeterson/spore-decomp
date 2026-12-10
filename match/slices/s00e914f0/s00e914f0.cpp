// 0x00e914f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e90e00/s00e90e00.cpp, src/game/SPGonzago/SPRotationRingView.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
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
    virtual int s11(int, int, int);
};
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
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
struct C_006bb600 { int FUN_006bb600(); };

extern "C" int __cdecl FUN_00e914f0(int a4, int a8, int a12, int a16, float a20, float a24, float a28)
{
    int v_l8;
    int t1002;
    int t1005;
    int t1006;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int v_l4;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    unsigned char t15;
    int t1034;
    float t1038;
    float t1039;
    float t1040;
    int t1041;
    int t1047;
    char* __restrict rp_a4 = (char*)(a4);
    v_l8 = (int)((int)0);
    t1002 = (int)FUN_0067de30();
    t1005 = (int)(v_l8);
    t1006 = (int)(t1002);
    if (t1005 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1005);
        v_l8 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1014 = (int)((int)&v_l8);
    t1017 = (int)(t1006);
    t1018 = (int)((il2c_vc1*)(t1017))->s11((int)((int)(a8)), (int)((int)(a12)), (int)(t1014));
    do {
        if ((unsigned char)(t1018) != (unsigned char)0) {
            t1021 = (int)(v_l8);
            t1024 = (int)((int)&v_l4);
            t1026 = (int)((il2c_vc2*)(t1021))->s9((int)((int)(a16)), (int)(t1024));
            if ((unsigned char)(t1026) != (unsigned char)0) {
                t1029 = (int)(v_l4);
                t1030 = (int)(*(unsigned short*)((char*)(t1029) + 18));
                do {
                    if ((unsigned short)(t1030) != (unsigned short)50) {
                        if ((unsigned short)(t1030) != (unsigned short)16) {
                            t1031 = (int)((C_006bb600*)(t1029))->FUN_006bb600();
                            break;
                        }
                    }
                    t15 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1029) + 16) & (unsigned char)48);
                    if (t15 != (unsigned char)0) {
                        t1031 = (int)(*(int*)((char*)(t1029)));
                    } else {
                        t1034 = (int)((unsigned short)(t1030));
                        t1031 = (int)(((int)(t1034) != (int)((int)0)) ? (int)(t1029) : (int)((int)0));
                    }
                } while (0);
                *(float*)(rp_a4) = (float)(*(float*)((char*)(t1031)));
                *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)(t1031) + 4));
                *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)(t1031) + 8));
                break;
            }
        }
        t1038 = (float)((float)(a20));
        *(float*)(rp_a4) = (float)(t1038);
        t1039 = (float)((float)(a24));
        *(float*)(rp_a4 + 4) = (float)(t1039);
        t1040 = (float)((float)(a28));
        *(float*)(rp_a4 + 8) = (float)(t1040);
    } while (0);
    t1041 = (int)(v_l8);
    if (t1041 != (int)0) {
        ((il2c_vc3*)(t1041))->s1();
    }
    t1047 = (int)((int)(a4));
    return (int)(t1047);
}
