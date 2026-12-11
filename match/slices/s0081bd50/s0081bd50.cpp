// 0x0081bd50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0081b990/s0081b990.cpp, src/game/Spui/SPUIPopupMenu.cpp.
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
    virtual bool s12(int, int, int);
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
    virtual bool s14(int, int);
};


extern "C" bool __fastcall FUN_0081bd50(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    bool t1007;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    bool t1015;
    int t1019;
    int t1020;
    int t1022;
    bool t1024;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)(rp_a8 + 8));
    switch ((unsigned int)(t1003)) {
      default:
        t1007 = false;
        return (bool)(t1007);
      case 1:
        t1009 = (int)(*(int*)(rp_self + 12));
        if (t1009 != (int)0) {
            t1010 = (int)(*(int*)(rp_a8 + 20));
            t1013 = (int)(*(int*)(rp_a8 + 16));
            t1014 = (int)(*(int*)(rp_a8 + 12));
            t1015 = (bool)((il2c_vc0*)(t1009))->s12((int)(t1014), (int)(t1013), (int)(t1010));
            return (bool)((unsigned char)(t1015));
        }
      case 5:
        t1019 = (int)(*(int*)(rp_self + 12));
        if (t1019 == (int)0) {
            t1007 = false;
            return (bool)(t1007);
        }
        t1020 = (int)(*(unsigned short*)(rp_a8 + 16));
        t1022 = (int)(*(int*)(rp_a8 + 12));
        t1024 = (bool)((il2c_vc1*)(t1019))->s14((int)(t1022), (int)(t1020));
        return (bool)((unsigned char)(t1024));
    }
}
