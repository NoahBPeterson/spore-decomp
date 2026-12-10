// 0x00c63dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c63a60/s00c63a60.cpp, src/game/SPGonzago/_at_00c60000.cpp.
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
    virtual int s22();
};

extern "C" int __cdecl FUN_0067dd10(...);
struct C_007c4900 { int FUN_007c4900(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c63dd0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1015;
    int t1016;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    if ((unsigned char)(int)((C_007c4900*)(int)((il2c_vc0*)(int)FUN_0067dd10())->s22())->FUN_007c4900((unsigned int)a4, (unsigned int)a8) != (unsigned char)0) {
        t1022 = *(float*)((char*)(int)self + 268) + *(float*)((char*)a4 + 4);
        t1023 = *(float*)((char*)(int)self + 272) + *(float*)((char*)a4 + 8);
        *(float*)(char*)a4 = *(float*)((char*)(int)self + 264) + *(float*)(char*)a4;
        *(float*)((char*)a4 + 4) = t1022;
        *(float*)((char*)a4 + 8) = t1023;
    }
    return;
}
