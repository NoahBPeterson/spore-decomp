// 0x00834f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00834a00/s00834a00.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5();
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
    virtual int s18(int);
};

extern "C" int __cdecl FUN_00805150(...);
struct C_00834a00 { void FUN_00834a00(unsigned int); };
struct C_00834c60 { void FUN_00834c60(unsigned int); };

extern "C" bool __fastcall FUN_00834f30(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    bool t1027;
    int t1029;
    bool t1033;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 8));
    if (t1004 >= (int)27 && t1004 <= (int)28) {
        if ((int)*(int*)((char*)((int)(a8)) + 12) == (int)1) {
            t1009 = (int)((il2c_vc0*)((int)(a4)))->s5();
            t1013 = (int)(t1009);
            t1015 = (int)((il2c_vc1*)(t1013))->s18((int)((int)1));
            t1018 = (int)(*(int*)((char*)(t1002) + 100));
            t1019 = (int)FUN_00805150((unsigned int)(t1018), (unsigned int)(t1015));
            if ((unsigned char)(t1019) != (unsigned char)0) {
                t1022 = (int)(*(int*)((char*)(t1002) + 72));
                t1023 = (int)(t1002 + (int)(-12));
                ((C_00834a00*)(t1023))->FUN_00834a00((unsigned int)(t1022));
                t1027 = false;
                return (bool)(t1027);
            }
            t1029 = (int)(t1002 + (int)(-12));
            ((C_00834c60*)(t1029))->FUN_00834c60((unsigned int)((int)0));
        }
    }
    t1033 = false;
    return (bool)(t1033);
}
