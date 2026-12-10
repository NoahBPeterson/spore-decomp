// 0x00abc440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00abc1a0/s00abc1a0.cpp.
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
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25(int, int);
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
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28(int);
};


extern "C" void __fastcall FUN_00abc440(char* self, int edx_unused, int a4)
{
    int v_l24[6];
    unsigned char t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    unsigned char t1010;
    unsigned short t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1023;
    t1001 = (unsigned char)((unsigned char)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(unsigned char*)((char*)(t1004) + 25) = (unsigned char)(t1001);
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 24) != (unsigned char)(t1005)) {
        t1006 = (int)(*(int*)((char*)(t1004) + 20));
        if (t1006 != t1005) {
            if (t1001 != (unsigned char)(t1005)) {
                t1007 = (int)((int)0);
                *(unsigned short*)((char*)&v_l24 + 2) = (unsigned short)((unsigned short)(t1007));
                t1008 = (int)((int)(-1));
                (*(int*)&v_l24[2]) = (int)(t1008);
                (*(int*)&v_l24[3]) = (int)(t1008);
                t1009 = (int)(*(int*)((char*)(t1004) + 12));
                *(unsigned char*)&v_l24[0] = (unsigned char)((unsigned char)(t1005));
                (*(int*)&v_l24[4]) = (int)(t1005);
                *(unsigned char*)((char*)&v_l24 + 1) = (unsigned char)((unsigned char)(t1005));
                t1010 = (unsigned char)(*(unsigned char*)((char*)(t1009) + 8));
                *(unsigned char*)&v_l24[0] = (unsigned char)(t1010);
                t1011 = (unsigned short)(*(unsigned short*)((char*)(t1009) + 104));
                *(unsigned short*)((char*)&v_l24 + 2) = (unsigned short)(t1011);
                t1012 = (int)(*(int*)((char*)(t1009) + 96));
                (*(int*)&v_l24[2]) = (int)(t1012);
                t1013 = (int)(*(int*)((char*)(t1009) + 100));
                t1014 = (int)(t1009 + (int)108);
                (*(int*)&v_l24[3]) = (int)(t1013);
                (*(int*)&v_l24[4]) = (int)(t1014);
                t1017 = (int)(t1004 + (int)28);
                t1018 = (int)((int)&v_l24);
                ((il2c_vc0*)(t1006))->s25((int)(t1018), (int)(t1017));
                return;
            }
            t1023 = (int)(*(int*)((char*)(t1004) + 28));
            if (t1023 >= t1005) {
                ((il2c_vc1*)(t1006))->s28((int)(t1023));
            }
            *(int*)((char*)(t1004) + 28) = (int)((int)(-1));
        }
    }
    return;
}
