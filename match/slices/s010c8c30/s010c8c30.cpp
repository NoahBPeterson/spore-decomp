// 0x010c8c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010c8130/s010c8130.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};


extern "C" void __fastcall FUN_010c8c30(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1021;
    int v_l36[8];
    float t11;
    float t13;
    float t15;
    float t17;
    float t19;
    float t21;
    float t23;
    float t25;
    int t1035;
    __declspec(align(16)) int il2c_al = 0;
    t1007 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1007) + 16));
    t1009 = (int)(*(int*)((char*)(t1008)));
    ((il2c_vc0*)(t1009))->s3((int)((int)(a4)), (int)((int)(a8)), (int)((int)(a12)));
    t1016 = (int)(*(int*)((char*)(t1007) + 20));
    t1017 = (int)((int)1);
    if (t1016 > t1017) {
        do {
            t1018 = (int)(*(int*)((char*)(t1007) + 16));
            t1019 = (int)(*(int*)((char*)(t1018) + (t1017)*8));
            t1021 = (int)((int)&v_l36);
            ((il2c_vc1*)(t1019))->s3((int)((int)(a4)), (int)((int)(a8)), (int)(t1021));
            if ((float)*(float*)((char*)((int)(a12))) < (*(float*)&v_l36)) {
                t11 = *(float*)((char*)((int)(a12)));
            } else {
                t11 = (float)((*(float*)&v_l36));
            }
            *(float*)((char*)((int)(a12))) = t11;
            if ((float)*(float*)((char*)((int)(a12)) + 4) < (*(float*)&v_l36[1])) {
                t13 = *(float*)((char*)((int)(a12)) + 4);
            } else {
                t13 = (float)((*(float*)&v_l36[1]));
            }
            *(float*)((char*)((int)(a12)) + 4) = t13;
            if ((float)*(float*)((char*)((int)(a12)) + 8) < (*(float*)&v_l36[2])) {
                t15 = *(float*)((char*)((int)(a12)) + 8);
            } else {
                t15 = (float)((*(float*)&v_l36[2]));
            }
            *(float*)((char*)((int)(a12)) + 8) = t15;
            if ((float)*(float*)((char*)((int)(a12)) + 12) < (*(float*)&v_l36[3])) {
                t17 = *(float*)((char*)((int)(a12)) + 12);
            } else {
                t17 = (float)((*(float*)&v_l36[3]));
            }
            *(float*)((char*)((int)(a12)) + 12) = t17;
            if ((float)*(float*)((char*)((int)(a12)) + 16) > (*(float*)&v_l36[4])) {
                t19 = *(float*)((char*)((int)(a12)) + 16);
            } else {
                t19 = (float)((*(float*)&v_l36[4]));
            }
            *(float*)((char*)((int)(a12)) + 16) = t19;
            if ((float)*(float*)((char*)((int)(a12)) + 20) > (*(float*)&v_l36[5])) {
                t21 = *(float*)((char*)((int)(a12)) + 20);
            } else {
                t21 = (float)((*(float*)&v_l36[5]));
            }
            *(float*)((char*)((int)(a12)) + 20) = t21;
            if ((float)*(float*)((char*)((int)(a12)) + 24) > (*(float*)&v_l36[6])) {
                t23 = *(float*)((char*)((int)(a12)) + 24);
            } else {
                t23 = (float)((*(float*)&v_l36[6]));
            }
            *(float*)((char*)((int)(a12)) + 24) = t23;
            if ((float)*(float*)((char*)((int)(a12)) + 28) > (*(float*)&v_l36[7])) {
                t25 = *(float*)((char*)((int)(a12)) + 28);
            } else {
                t25 = (float)((*(float*)&v_l36[7]));
            }
            *(float*)((char*)((int)(a12)) + 28) = t25;
            t1035 = (int)(*(int*)((char*)(t1007) + 20));
            t1017 = (int)(t1017 + (int)1);
        } while (t1017 < t1035);
    }
    return;
}
