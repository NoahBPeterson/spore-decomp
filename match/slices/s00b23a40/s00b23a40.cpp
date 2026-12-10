// 0x00b23a40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b230b0/s00b230b0.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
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
    virtual int s19();
};

extern "C" unsigned char g_018c6d19[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b23a40(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1008;
    int t1011;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1025;
    int t1030;
    t1005 = (int)((C_00b21340*)((int)(self)))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6d19));
    t1008 = (int)(t1005);
    t1011 = (int)(t1008 + (int)4);
    t1009 = (int)(*(int*)((char*)(t1011) + 4));
    t1010 = (int)(t1009 - (int)*(int*)((char*)(t1011)));
    t1012 = (int)(t1010 >> (int)2);
    t1013 = (int)((int)0);
    if ((unsigned int)(t1012) > (unsigned int)0) {
        do {
            t1014 = (int)(*(int*)((char*)(t1011)));
            t1015 = (int)(*(int*)((char*)(t1014) + (t1013)*4));
            t1018 = (int)(t1015);
            t1019 = (int)((il2c_vc0*)(t1018))->s19();
            if (t1019 == (int)(a4)) {
                t1030 = (int)(t1015);
                return (int)(t1030);
            }
            t1013 = (int)(t1013 + (int)1);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    t1025 = (int)((int)0);
    return (int)(t1025);
}
