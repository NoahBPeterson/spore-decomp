// 0x00a38490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a37dd0/s00a37dd0.cpp, src/game/SPAudio/SPAudioEmitterModelSound.cpp.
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
    virtual int s18();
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
    virtual int s18();
};


extern "C" int __fastcall FUN_00a38490(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1017;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    if (!(t1003 == (int)0 || (t1006 = (int)((il2c_vc0*)(t1003))->s18(), (unsigned char)(t1006) != (unsigned char)0)) || (t1009 = (int)(*(int*)((char*)(t1002) + 16)), !(t1009 == (int)0 || (t1012 = (int)((il2c_vc1*)(t1009))->s18(), (unsigned char)(t1012) != (unsigned char)0)))) {
        t1015 = (int)((int)0);
        return (int)(t1015);
    }
    t1017 = (int)((int)1);
    return (int)(t1017);
}
