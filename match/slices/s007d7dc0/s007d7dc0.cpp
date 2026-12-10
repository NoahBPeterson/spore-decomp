// 0x007d7dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d76d0/s007d76d0.cpp, src/game/SPEngine/_at_007d0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, float, float);
};


extern "C" void __fastcall FUN_007d7dc0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    float t1005;
    float v_l28;
    int t1006;
    float t1007;
    int t1008;
    float t1009;
    int v_l24[3];
    float t1010;
    float t1011;
    float t1012;
    int v_l12[3];
    float t1013;
    float t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 20) == (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 16));
        if (t1003 != (int)0) {
            t1004 = (int)(*(int*)((char*)(t1002) + 12));
            t1005 = (float)((float)(0.1f));
            *(unsigned char*)((char*)(t1002) + 20) = (unsigned char)((int)1);
            v_l28 = (float)(t1005);
            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 12) == (unsigned char)4) {
                t1006 = (int)(*(int*)((char*)(t1004) + 64));
                t1007 = (float)(*(float*)((char*)(t1006)));
                v_l28 = (float)(t1007);
            }
            t1008 = (int)(*(int*)((char*)(t1004) + 24));
            t1009 = (float)(*(float*)((char*)(t1008)));
            (*(float*)&v_l24[0]) = (float)(t1009);
            t1010 = (float)(*(float*)((char*)(t1008) + 4));
            (*(float*)&v_l24[1]) = (float)(t1010);
            t1011 = (float)(*(float*)((char*)(t1008) + 8));
            (*(float*)&v_l24[2]) = (float)(t1011);
            t1012 = (float)(*(float*)((char*)(t1002) + 24));
            (*(float*)&v_l12[0]) = (float)(t1012);
            t1013 = (float)(*(float*)((char*)(t1002) + 28));
            (*(float*)&v_l12[1]) = (float)(t1013);
            t1014 = (float)(*(float*)((char*)(t1002) + 32));
            (*(float*)&v_l12[2]) = (float)(t1014);
            t1015 = (int)(*(int*)((char*)(t1004) + 44));
            t1018 = (int)((int)&v_l24);
            t1019 = (int)((int)&v_l12);
            t1020 = (int)((il2c_vc0*)(t1003))->s3((int)(t1019), (int)(t1018), (float)(*(float*)((char*)(t1015))), (float)(v_l28));
            *(int*)((char*)(t1002) + 36) = (int)(t1020);
        }
    }
    return;
}
