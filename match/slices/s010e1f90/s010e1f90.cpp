// 0x010e1f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010e1340/s010e1340.cpp.
struct il2c_fr0 {
    int v_l100[4];
    int v_l84;
    char pad0[12];
    int v_l68[16];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};

struct C_010810f0 { void FUN_010810f0(unsigned int, unsigned int); };
struct C_01081440 { void FUN_01081440(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_010e1f90(int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1016;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1029;
    float t13;
    float t15;
    float t17;
    float t19;
    float t21;
    float t23;
    float t25;
    il2c_fr0 fr0;
    __declspec(align(16)) int il2c_al = 0;
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1008 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1009 = (int)((int)&fr0.v_l68);
    ((C_010810f0*)(t1009))->FUN_010810f0((unsigned int)(t1008), (unsigned int)(t1005));
    t1013 = (int)(*(int*)((char*)((int)(a4))));
    t1016 = (int)(*(int*)((char*)((int)(a12)) + 8));
    t1018 = (int)((int)&fr0.v_l68);
    ((il2c_vc0*)(t1013))->s3((int)(t1018), (int)(t1016), (int)((int)(a16)));
    t1022 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1023 = (int)((int)(a12) + (int)16);
    t1024 = (int)((int)&fr0.v_l100);
    ((C_01081440*)(t1024))->FUN_01081440((unsigned int)(t1022), (unsigned int)(t1023));
    if (0.0f < (*(float*)&fr0.v_l100)) {
        fr0.v_l84 = (int)((int)0);
    } else {
        t1029 = (int)((*(int*)&fr0.v_l100[0]));
        fr0.v_l84 = (int)(t1029);
    }
    if (0.0f < (*(float*)&fr0.v_l100[1])) {
        t13 = 0.0f;
    } else {
        t13 = (float)((*(float*)&fr0.v_l100[1]));
    }
    if (0.0f < (*(float*)&fr0.v_l100[2])) {
        t15 = 0.0f;
    } else {
        t15 = (float)((*(float*)&fr0.v_l100[2]));
    }
    if (0.0f < (*(float*)&fr0.v_l100[3])) {
        t17 = 0.0f;
    } else {
        t17 = (float)((*(float*)&fr0.v_l100[3]));
    }
    if (0.0f > (*(float*)&fr0.v_l100)) {
        t19 = 0.0f;
    } else {
        t19 = (float)((*(float*)&fr0.v_l100));
    }
    if (0.0f > (*(float*)&fr0.v_l100[1])) {
        t21 = 0.0f;
    } else {
        t21 = (float)((*(float*)&fr0.v_l100[1]));
    }
    if (0.0f > (*(float*)&fr0.v_l100[2])) {
        t23 = 0.0f;
    } else {
        t23 = (float)((*(float*)&fr0.v_l100[2]));
    }
    if (0.0f > (*(float*)&fr0.v_l100[3])) {
        t25 = 0.0f;
    } else {
        t25 = (float)((*(float*)&fr0.v_l100[3]));
    }
    *(float*)((char*)((int)(a16))) = (float)(((*(float*)&fr0.v_l84) + (float)*(float*)((char*)((int)(a16)))));
    *(float*)((char*)((int)(a16)) + 4) = (float)((t13 + (float)*(float*)((char*)((int)(a16)) + 4)));
    *(float*)((char*)((int)(a16)) + 8) = (float)((t15 + (float)*(float*)((char*)((int)(a16)) + 8)));
    *(float*)((char*)((int)(a16)) + 12) = (float)((t17 + (float)*(float*)((char*)((int)(a16)) + 12)));
    *(float*)((char*)((int)(a16)) + 16) = (float)((t19 + (float)*(float*)((char*)((int)(a16)) + 16)));
    *(float*)((char*)((int)(a16)) + 20) = (float)((t21 + (float)*(float*)((char*)((int)(a16)) + 20)));
    *(float*)((char*)((int)(a16)) + 24) = (float)((t23 + (float)*(float*)((char*)((int)(a16)) + 24)));
    *(float*)((char*)((int)(a16)) + 28) = (float)((t25 + (float)*(float*)((char*)((int)(a16)) + 28)));
    return;
}
