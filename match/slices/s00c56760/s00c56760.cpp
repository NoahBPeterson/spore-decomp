// 0x00c56760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c562b0/s00c562b0.cpp, src/game/SPGonzago/SPMissionHappiness.cpp.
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
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual int s41();
};
struct il2c_vc1 {
    virtual int s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00970b30 { int FUN_00970b30(); };
struct C_00aeb3e0 { int FUN_00aeb3e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned char); };
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00c31bc0 { int FUN_00c31bc0(unsigned int); };
struct C_00c451e0 { int FUN_00c451e0(); };
struct C_00c47a10 { void FUN_00c47a10(); };
struct C_00ce6950 { int FUN_00ce6950(); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_00c56760(char* self, int edx_unused)
{
    int t1003;
    int t1008;
    int t1012;
    int t1015;
    int t1016;
    int t29;
    int t1025;
    int t1028;
    int t1030;
    int t1033;
    int t1051;
    int t1040;
    int t1044;
    int t1048;
    int t1055;
    int t1058;
    int t1059;
    t1003 = (int)((int)(self));
    ((C_00c47a10*)((int)(self)))->FUN_00c47a10();
    t1008 = (int)((C_00970b30*)(((int)(t1003))))->FUN_00970b30();
    *(unsigned char*)((char*)(t1008) + 440) += (unsigned char)1;
    t1012 = (int)((C_00c451e0*)(((int)(t1003))))->FUN_00c451e0();
    t1015 = (int)(t1012);
    t1016 = (int)FUN_01021300();
    t29 = (int)(t1016);
    if (t1015 != (int)0) {
        if (t1015 != t1016) {
            t1016 = (int)((C_00c31bc0*)(((int)(t1015))))->FUN_00c31bc0((unsigned int)(t1016));
            if ((unsigned char)(t1016) == (unsigned char)0) {
                return;
            }
        }
        t1025 = (int)((C_00970b30*)(((int)(t1003))))->FUN_00970b30();
        t1028 = (int)(*(int*)((char*)(t1025) + 316));
        t1030 = (int)((C_00970b30*)(((int)(t1003))))->FUN_00970b30();
        t1033 = (int)(*(int*)((char*)(t1030) + 316));
        t1051 = (int)(*(int*)((char*)(t1015) + 132));
        t1016 = (int)((C_00aeb3e0*)(((int)FUN_00b3d4a0())))->FUN_00aeb3e0((unsigned int)(t1051), (unsigned int)(((C_00b8de30*)(((int)(t1033))))->FUN_00b8de30()), (unsigned int)(((C_00ce6950*)(((int)(t1028))))->FUN_00ce6950()), (unsigned int)(((il2c_vc0*)(((int)(t1003))))->s41()), (unsigned int)((int)(-1955238069)), (unsigned int)((int)2), (unsigned int)(t1003), (unsigned char)(((unsigned char)((int)(t1015) == (int)(t29)))));
        t1058 = (int)(*(int*)((char*)(t1003) + 484));
        t1059 = (int)(t1016);
        if (t1059 != t1058) {
            if (t1059 != (int)0) {
                t1016 = (int)((il2c_vc1*)(((int)(t1059))))->s0();
            }
            *(int*)((char*)(t1003) + 484) = (int)(t1059);
            if (t1058 != (int)0) {
                ((il2c_vc2*)(((int)(t1058))))->s1();
                return;
            }
        }
    }
    return;
}

