// 0x00bcc760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bcc010/s00bcc010.cpp, src/game/SPGonzago/SPBuildings.cpp.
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
    virtual int s33();
};

extern "C" void __cdecl FUN_00be2440(...);
struct C_00bfc600 { int FUN_00bfc600(); };

extern "C" void __fastcall FUN_00bcc760(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    unsigned char t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 656));
    if (t1003 != (int)(a4)) {
        do {
            if (t1003 <= (int)0) {
                t1007 = (int)(t1002 + (int)288);
                t1008 = (int)((C_00bfc600*)(t1007))->FUN_00bfc600();
                if ((unsigned char)(t1008) == (unsigned char)0) {
                    t1011 = (unsigned char)((int)0);
                    break;
                }
            }
            t1011 = (unsigned char)((int)1);
        } while (0);
        *(int*)((char*)(t1002) + 656) = (int)((int)(a4));
        do {
            if ((int)(a4) <= (int)0) {
                t1012 = (int)(t1002 + (int)288);
                t1013 = (int)((C_00bfc600*)(t1012))->FUN_00bfc600();
                if ((unsigned char)(t1013) == (unsigned char)0) {
                    t1016 = (int)((int)0);
                    break;
                }
            }
            t1016 = (int)((int)1);
        } while (0);
        if (t1011 != (unsigned char)(t1016)) {
            t1020 = (int)(t1002);
            FUN_00be2440((unsigned int)((int)((il2c_vc0*)(t1020))->s33()), (unsigned int)((int)0), (unsigned int)((int)0));
        }
    }
    return;
}
