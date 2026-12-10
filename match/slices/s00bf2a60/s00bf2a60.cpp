// 0x00bf2a60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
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
};

struct C_00bf2380 { void FUN_00bf2380(); };
struct C_00c8e810 { int FUN_00c8e810(); };

extern "C" bool __fastcall FUN_00bf2a60(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1020;
    int t1021;
    int t1027;
    bool t1033;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 156));
    if (t1004 != (int)*(int*)((char*)(t1003) + 160)) {
        do {
            t1007 = (int)(*(int*)((char*)(t1004)));
            t1008 = (int)((C_00c8e810*)(t1007))->FUN_00c8e810();
            t1011 = (int)(t1008);
            t1012 = (int)(*(int*)((char*)(t1011)));
            if (t1012 != (int)*(int*)((char*)(t1011) + 4)) {
                do {
                    t1013 = (int)(*(int*)((char*)(t1012)));
                    ((il2c_vc0*)(t1013))->s16();
                    t1012 = (int)(t1012 + (int)4);
                } while (t1012 != (int)*(int*)((char*)(t1011) + 4));
            }
            t1004 = (int)(t1004 + (int)4);
        } while (t1004 != (int)*(int*)((char*)(t1003) + 160));
    }
    t1020 = (int)(*(int*)((char*)(t1003) + 176));
    if (t1020 != (int)*(int*)((char*)(t1003) + 180)) {
        do {
            t1021 = (int)(*(int*)((char*)(t1020)));
            ((il2c_vc1*)(t1021))->s16();
            t1020 = (int)(t1020 + (int)4);
        } while (t1020 != (int)*(int*)((char*)(t1003) + 180));
    }
    t1027 = (int)(t1003 + (int)108);
    ((C_00bf2380*)(t1027))->FUN_00bf2380();
    t1033 = true;
    return (bool)(t1033);
}

