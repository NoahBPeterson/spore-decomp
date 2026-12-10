// 0x00d3aff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d3a830/s00d3a830.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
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
    virtual int s17(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc2 {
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
    virtual bool s19(int, int);
};

extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00d4a4a0(...);

extern "C" bool __fastcall FUN_00d3aff0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1011;
    int t1013;
    bool t1018;
    unsigned char t1020;
    int t1021;
    int v_l24[6];
    int t1024;
    int t1025;
    int t1026;
    int t1029;
    int t1033;
    int t1037;
    bool t1039;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00b3d250();
    t1011 = (int)(t1005);
    t1013 = (int)((il2c_vc0*)(t1011))->s17((int)((int)(a4)), (int)((int)(a8)));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1018 = true;
        return (bool)(t1018);
    }
    switch ((unsigned int)((int)(a8))) {
      case 2:
        t1020 = (unsigned char)((int)((int)(a4)) == (int)((int)17));
        do {
            break;
          case 4:
            t1020 = (unsigned char)((int)((int)(a4)) == (int)((int)18));
            break;
          case 1:
            t1020 = (unsigned char)((int)((int)(a4)) == (int)((int)16));
        } while (0);
        if (t1020 == (unsigned char)0) {
            break;
        }
      case 0:
        t1021 = (int)FUN_00d4a4a0((unsigned int)((int)(a4)));
        if ((unsigned char)(t1021) != (unsigned char)0) {
            t1018 = true;
            return (bool)(t1018);
        }
    }
    if ((int)(a8) == (int)0) {
        if ((int)(a4) == (int)27) {
            (*(int*)&v_l24[0]) = (int)((int)(a8));
            (*(int*)&v_l24[1]) = (int)((int)(a8));
            (*(int*)&v_l24[2]) = (int)((int)(a8));
            t1024 = (int)(*(int*)((char*)(t1004) + 188));
            t1025 = (int)(*(int*)((char*)(t1004) + 192));
            if (t1024 != t1025) {
                do {
                    t1026 = (int)(*(int*)((char*)(t1024)));
                    t1029 = (int)((int)&v_l24);
                    ((il2c_vc1*)(t1026))->s6((int)((int)(-751487438)), (int)(t1029));
                    t1024 = (int)(t1024 + (int)4);
                } while (t1024 != t1025);
            }
        }
    }
    t1033 = (int)FUN_00b3d250();
    t1037 = (int)(t1033);
    t1039 = (bool)((il2c_vc2*)(t1037))->s19((int)((int)(a4)), (int)((int)(a8)));
    return (bool)((unsigned char)(t1039));
}
