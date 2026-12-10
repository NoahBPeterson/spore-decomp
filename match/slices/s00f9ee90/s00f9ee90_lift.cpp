// 0x00f9ee90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9ee90/s00f9ee90.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015b1174[];
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_007dad80(...);
extern "C" int __cdecl FUN_007dae20(unsigned int, unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" void __fastcall FUN_00f9ee90(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int v_l20;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int v_l12[3];
    int t1026;
    int t1027;
    float t1035;
    int t1037;
    int t1038;
    int v_l16;
    int t1039;
    int t1043;
    float t1048;
    int t1049;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_0067ddd0();
    t1009 = (int)(t1006);
    t1010 = (int)FUN_007dad80((unsigned int)(t1009));
    t1013 = (int)((int)&v_l20);
    t1014 = (int)(t1010);
    t1015 = (int)((int)0);
    v_l20 = (int)(t1015);
    t1018 = (int)(t1014);
    t1019 = (int)((il2c_vc0*)(t1018))->s2((int)((int)(-204489920)), (int)(t1015), (int)(t1013));
    if ((unsigned char)(t1019) != (unsigned char)0) {
        t1022 = (int)(*(int*)((char*)(t1005) + 40));
        t1023 = (int)(*(int*)((char*)(t1022) + 12));
        t1024 = (int)(*(int*)((char*)(t1022) + 8));
        (*(int*)&v_l12[1]) = (int)(t1023);
        t1025 = (int)(*(int*)((char*)(t1022) + 16));
        (*(int*)&v_l12[0]) = (int)(t1024);
        t1026 = (int)(v_l20);
        (*(int*)&v_l12[1]) = (int)(t1025);
        t1027 = (int)((int)&v_l12);
        (*(int*)&v_l12[2]) = (int)(t1015);
        ((il2c_vc1*)(t1026))->s18((int)((int)6), (int)(t1027), (int)((int)3));
        t1035 = (float)((float)0);
        t1037 = (int)(v_l20);
        t1038 = (int)((int)&v_l16);
        t1039 = (int)(t1005);
        *(float*)&(v_l16) = (float)(t1035);
        t1043 = (int)FUN_007dae20((unsigned int)(t1014), (unsigned int)(t1037), (unsigned int)((int)((il2c_vc2*)(t1039))->s6()), (unsigned int)((int)33), (float)((float)(*(float*)g_015b1174)), (unsigned int)(t1009), (unsigned int)(t1038), (unsigned int)((int)0), (unsigned int)((int)0));
        if ((int)(a4) != (int)0) {
            *(int*)((char*)((int)(a4))) = (int)(t1043);
        }
        if ((int)(a8) != (int)0) {
            t1048 = (float)((*(float*)&v_l16));
            *(float*)((char*)((int)(a8))) = (float)(t1048);
        }
    }
    t1049 = (int)(v_l20);
    if (t1049 != (int)0) {
        ((il2c_vc3*)(t1049))->s1();
    }
    return;
}
