// 0x00e1f4a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e1eab0/s00e1eab0.cpp, src/game/SPGonzago/_at_00e10000.cpp.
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
    virtual void s7();
    virtual int s8();
};

struct C_00e1ef90 { void FUN_00e1ef90(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00e1f4a0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1006;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    bool t1020;
    int t1022;
    int t1025;
    int t1028;
    int t1029;
    bool t1034;
    t1002 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1006 = (int)((int)(self));
    switch ((unsigned int)(t1002)) {
      case 28:
        t1008 = (int)(*(int*)((char*)((int)(a8))));
        t1011 = (int)((il2c_vc0*)(t1008))->s8();
        if (t1011 != (int)107368899) {
            break;
        }
        t1014 = (int)(*(int*)((char*)((int)(a8))));
        t1015 = (int)(t1006 + (int)(-8));
        ((C_00e1ef90*)(t1015))->FUN_00e1ef90((unsigned int)(t1014), (unsigned int)((int)0));
        t1020 = false;
        return (bool)(t1020);
      case 27:
        t1022 = (int)(*(int*)((char*)((int)(a8))));
        t1025 = (int)((il2c_vc1*)(t1022))->s8();
        if (t1025 == (int)107368899) {
            t1028 = (int)(*(int*)((char*)((int)(a8))));
            t1029 = (int)(t1006 + (int)(-8));
            ((C_00e1ef90*)(t1029))->FUN_00e1ef90((unsigned int)(t1028), (unsigned int)((int)1));
        }
    }
    t1034 = false;
    return (bool)(t1034);
}

