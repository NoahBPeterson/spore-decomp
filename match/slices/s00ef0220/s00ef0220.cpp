// 0x00ef0220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int);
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
    virtual void s18();
    virtual int s19(int, int);
};

extern "C" int __cdecl FUN_00401010(...);

extern "C" void __fastcall FUN_00ef0220(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1019;
    int v_l12;
    int t1020;
    int t1023;
    int t1024;
    int t1029;
    int t1030;
    int v_l8[2];
    int t1031;
    int t1032;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00401010();
    t1007 = (int)(*(int*)((char*)(t1003) + 80));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1003) + 76));
    t1009 = (int)(t1004);
    t1016 = (int)(t1008 / (int)12);
    if (t1016 != (int)0) {
        t1019 = (int)((int)0);
        v_l12 = (int)(t1016);
        do {
            t1020 = (int)(*(int*)((char*)(t1003) + 76));
            t1023 = (int)(t1020 + t1019);
            t1024 = (int)(t1009);
            t1016 = (int)((il2c_vc0*)(t1024))->s6((int)(t1023));
            if ((unsigned char)(t1016) == (unsigned char)0) {
                t1029 = (int)((int)0);
                (*(unsigned short*)&v_l8[1]) = (unsigned short)((unsigned short)(t1029));
                t1030 = (int)((int)&v_l8);
                t1031 = (int)((int)1);
                (*(unsigned short*)((char*)&v_l8[0] + 6)) = (unsigned short)((unsigned short)(t1031));
                t1032 = (int)(t1009);
                il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1009);
                (*(int*)&v_l8[0]) = (int)((int)782826392);
                t1016 = (int)rq1->s19((int)(t1023), (int)(t1030));
            }
            t1019 = (int)(t1019 + (int)12);
            v_l12 = (int)(v_l12 - (int)1);
        } while (v_l12 != (int)0);
    }
    return;
}
