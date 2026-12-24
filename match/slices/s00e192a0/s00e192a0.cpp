// 0x00e192a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e18d40/s00e18d40.cpp, src/game/SPGonzago/_at_00e10000.cpp.
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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

extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00e18b10 { int FUN_00e18b10(unsigned int); };
struct C_00e18dd0 { void FUN_00e18dd0(unsigned int, unsigned int); };
struct C_00e19010 { void FUN_00e19010(); };

extern "C" bool __fastcall FUN_00e192a0(char* self, int edx_unused, int a4, int a8)

{
    int t1003;
    int t1005;
    bool t1006;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1025;
    int t1027;
    int t1033;
    bool t1039;
    bool t1046;
    int t1048;
    int t1049;
    bool t1054;
    bool t1057;
    bool t1061;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1006 = false;
    switch ((unsigned int)(t1005)) {
      case 678582774:
        t1013 = (int)((il2c_vc0*)(((int)(*(int*)((char*)((int)(a8)))))))->s7();
        t1016 = (int)(t1013);
        t1017 = (int)(t1003);
        if (t1016 != (int)(-16)) {
            t1018 = (int)((C_00e18b10*)(t1017))->FUN_00e18b10((unsigned int)(t1016));
            if (t1018 != (int)0) {
                t1021 = (int)FUN_00a206f0();
                if (t1021 != (int)0) {
                    t1025 = (int)(t1021);
                    t1027 = (int)((il2c_vc1*)(t1025))->s8();
                } else {
                    t1027 = (int)((int)0);
                }
                FUN_00435ed0((unsigned int)((int)(-1040622502)), (unsigned int)(t1027));
                t1033 = (int)(t1003);
                ((C_00e18dd0*)(t1033))->FUN_00e18dd0((unsigned int)(t1016), (unsigned int)((int)0));
                t1039 = true;
                t1006 = (bool)(t1039);
                break;
            }
            t1061 = t1006;
            t1006 = t1061;
            break;
        }
        ((C_00e19010*)(t1017))->FUN_00e19010();
        t1046 = true;
        t1006 = (bool)(t1046);
        break;
      case 1:
        if ((int)*(int*)((char*)((int)(a8)) + 20) == (int)0) {
            t1048 = (int)(*(int*)((char*)((int)(a8)) + 16));
            if (t1048 != (int)27) {
                if (t1048 != (int)76) {
                    break;
                }
            }
            t1049 = (int)(t1003);
            ((C_00e19010*)(t1049))->FUN_00e19010();
            t1054 = true;
            t1006 = (bool)(t1054);
            break;
        }
    }
    return t1006;
}
