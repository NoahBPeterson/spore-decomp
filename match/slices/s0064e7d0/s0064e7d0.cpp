// 0x0064e7d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPUIAssetGrid.cpp.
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
    virtual void s12();
    virtual void s13();
    virtual int s14();
};


extern "C" bool __fastcall FUN_0064e7d0(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    float t1008;
    int t1009;
    float t1010;
    int t1011;
    int t1012;
    float t1015;
    float v_l8;
    float t1016;
    float v_l4;
    int t1017;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    bool t1025;
    bool t1027;
    t1000 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    il2c_v0 = (char*)(t1003) + 232;
    t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(t1005 >> (int)5);
    if ((unsigned int)(t1000) < (unsigned int)(t1006)) {
        if ((int)*(int*)((char*)(t1003) + 44) != (int)0) {
            t1007 = (int)(*(int*)((char*)(t1003) + 232));
            t1008 = (float)(*(float*)((char*)(t1003) + 264));
            t1009 = (int)(t1000 * (int)32);
            t1010 = (float)(*(float*)((char*)(t1009) + t1007 + 24));
            t1011 = (int)(*(int*)((char*)(t1003) + 396));
            t1012 = (int)(*(int*)((char*)(t1011) + 16));
            t1015 = (float)(t1008 + t1010);
            v_l8 = (float)(t1015);
            t1016 = (float)(*(float*)((char*)(t1003) + 388));
            v_l4 = (float)(t1010);
            *(float*)&(a4) = (float)(t1016);
            t1017 = (int)((il2c_vc0*)(t1012))->s14();
            t1020 = (float)((*(float*)&a4));
            if (!(t1020 > v_l8)) {
                t1021 = (float)(*(float*)((char*)(t1017) + 12));
                t1022 = (float)(t1021 - (float)*(float*)((char*)(t1017) + 4));
                t1023 = (float)(t1022 + (float)*(float*)((char*)(t1003) + 388));
                t1024 = (float)(v_l4);
                if (!(t1024 > t1023)) {
                    t1025 = true;
                    return (bool)(t1025);
                }
            }
        }
    }
    t1027 = false;
    return (bool)(t1027);
}
