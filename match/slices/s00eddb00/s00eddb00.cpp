// 0x00eddb00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00edcfc0/s00edcfc0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int);
};

extern "C" void __cdecl FUN_00435f40(unsigned int, unsigned int, float, unsigned int);
extern "C" void __cdecl FUN_005ca880(unsigned int, float);
extern "C" void __cdecl FUN_00657240(...);
extern "C" int __cdecl FUN_006572b0(...);
extern "C" int __cdecl FUN_0067cb00(...);
extern "C" int __cdecl FUN_00a206f0(...);

extern "C" void __fastcall FUN_00eddb00(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1010;
    int t1012;
    int t1015;
    int t1019;
    int t1021;
    int t1025;
    int t1027;
    float t1030;
    int t1031;
    int v_l12[3];
    float t1032;
    int t1033;
    float t1034;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 44) != (int)0) {
        if ((int)*(int*)((char*)(t1002) + 48) == (int)0) {
            FUN_005ca880((unsigned int)((int)(-1912642796)), (float)((float)1));
            t1006 = (int)FUN_00a206f0();
            if (t1006 != (int)0) {
                t1010 = (int)(t1006);
                t1012 = (int)((il2c_vc0*)(t1010))->s8();
            } else {
                t1012 = (int)((int)0);
            }
            *(int*)((char*)(t1002) + 48) = (int)(t1012);
            t1015 = (int)FUN_0067cb00();
            t1019 = (int)(t1015);
            t1021 = (int)((il2c_vc1*)(t1019))->s7();
            t1025 = (int)(t1021);
            t1027 = (int)((il2c_vc2*)(t1025))->s4((int)((int)0));
            t1030 = (float)(*(float*)((char*)(t1027)));
            t1031 = (int)(*(int*)((char*)(t1002) + 48));
            (*(float*)&v_l12[0]) = (float)(t1030);
            t1032 = (float)(*(float*)((char*)(t1027) + 4));
            t1033 = (int)((int)&v_l12);
            (*(float*)&v_l12[1]) = (float)(t1032);
            t1034 = (float)(*(float*)((char*)(t1027) + 8));
            t1035 = (int)(*(int*)((char*)(t1002) + 44));
            (*(float*)&v_l12[2]) = (float)(t1034);
            FUN_00657240((unsigned int)(t1035), (unsigned int)(t1031), (unsigned int)(t1033));
            t1039 = (int)(*(int*)((char*)(t1002) + 48));
            FUN_00435f40((unsigned int)(t1039), (unsigned int)((int)315794644), (float)((float)0), (unsigned int)((int)0));
            t1043 = (int)(*(int*)((char*)(t1002) + 48));
            FUN_00435f40((unsigned int)(t1043), (unsigned int)((int)(-1173143150)), (float)((float)0), (unsigned int)((int)0));
            t1047 = (int)(*(int*)((char*)(t1002) + 48));
            FUN_006572b0((unsigned int)(t1047));
        }
    }
    return;
}
