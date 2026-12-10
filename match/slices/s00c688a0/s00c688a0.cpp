// 0x00c688a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c68280/s00c68280.cpp, src/game/SPGonzago/_at_00c60000.cpp.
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
    virtual int s11();
};

struct C_004b5ad0 { void FUN_004b5ad0(unsigned int, unsigned int); };
struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c688a0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_v0;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t4;
    int t1015;
    int t1016;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    unsigned char t1032;
    unsigned char t1037;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)((int)(a4))));
    t1008 = (int)((int)(a4));
    ((C_0050f740*)(t1008))->FUN_0050f740((unsigned int)(t1007), (unsigned int)(t1003));
    il2c_v0 = (char*)(t1006) + 4;
    t1013 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1014 = (int)((int)0);
    t4 = (int)(t1013 & (int)(-4));
    if (t4 > (int)0) {
        do {
            t1015 = (int)(*(int*)((char*)(t1006) + 4));
            t1016 = (int)(*(int*)((char*)(t1015) + (t1014)*4));
            t1020 = (int)((il2c_vc0*)((t1016 + (int)(52))))->s11();
            t1023 = (int)(*(int*)((char*)((int)(a4)) + 4));
            if ((unsigned int)(t1023) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                t1024 = (int)(t1023 + (int)12);
                *(int*)((char*)((int)(a4)) + 4) = (int)(t1024);
                if (t1023 != (int)0) {
                    *(float*)((char*)(t1023)) = (float)(*(float*)((char*)(t1020)));
                    *(float*)((char*)(t1023) + 4) = (float)(*(float*)((char*)(t1020) + 4));
                    *(float*)((char*)(t1023) + 8) = (float)(*(float*)((char*)(t1020) + 8));
                }
            } else {
                t1025 = (int)((int)(a4));
                ((C_004b5ad0*)(t1025))->FUN_004b5ad0((unsigned int)(t1023), (unsigned int)(t1020));
            }
            t1029 = (int)(*(int*)((char*)(t1006) + 8));
            t1030 = (int)(t1029 - (int)*(int*)((char*)(t1006) + 4));
            t1014 = (int)(t1014 + (int)1);
            t1031 = (int)(t1030 >> (int)2);
        } while (t1014 < t1031);
        t1032 = (unsigned char)(*(unsigned char*)((char*)(t1006)));
        *(unsigned char*)((char*)((int)(a8))) = (unsigned char)(t1032);
        return;
    }
    t1037 = (unsigned char)(*(unsigned char*)((char*)(t1006)));
    *(unsigned char*)((char*)((int)(a8))) = (unsigned char)(t1037);
    return;
}

