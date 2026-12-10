// 0x0064fc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0064fa20/s0064fa20.cpp, src/game/SPEditors/SPUIAssetGrid.cpp.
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
};

struct C_0064e7d0 { int FUN_0064e7d0(unsigned int); };

extern "C" void __fastcall FUN_0064fc40(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t12;
    int t1018;
    int t1024;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    t1003 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1003) + 404) == (int)0) {
        t1005 = (int)(*(int*)((char*)(t1003) + 236));
        t1006 = (int)(t1005 - (int)*(int*)((char*)(t1003) + 232));
        t1007 = (int)(t1006 >> (int)5);
        t1008 = (int)(t1007 - (int)1);
        t1009 = (int)((int)(-1));
        t1016 = (int)(t1009);
    } else {
        t1010 = (int)(*(int*)((char*)(t1003) + 236));
        t1011 = (int)(t1010 - (int)*(int*)((char*)(t1003) + 232));
        t1008 = (int)((int)0);
        t1009 = (int)(t1011 >> (int)5);
        t1016 = (int)((int)1);
    }
    t1012 = (int)(t1008);
    if (t1008 != t1009) {
        t1013 = (int)(t1008 * (int)32);
        t1015 = (int)(t1013);
        t12 = (int)(t1016 * (int)32);
        do {
            t1018 = (int)(*(int*)((char*)(t1003) + 232));
            t1024 = (int)(*(int*)((char*)(t1018) + t1015 + 16));
            t1020 = (int)(t1003);
            t1021 = (int)((C_0064e7d0*)(t1020))->FUN_0064e7d0((unsigned int)(t1012));
            if ((unsigned char)(t1021) == (unsigned char)0 && (t1024 != (int)0 && ((unsigned char)*(unsigned char*)((char*)(t1024) + 245) != (unsigned char)(t1021) && (t1025 = (int)(*(int*)((char*)(t1003) + 232)), t1026 = (int)(t1025 + t1015), t1026 != (int)*(int*)((char*)(t1003) + 252))))) {
                ((il2c_vc0*)(t1024))->s13();
                return;
            }
            t1012 = (int)(t1012 + t1016);
            t1015 = (int)(t1015 + t12);
        } while (t1012 != t1009);
    }
    return;
}

