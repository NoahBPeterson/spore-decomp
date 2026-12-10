// 0x00de20e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de1710/s00de1710.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s10(int, unsigned char);
};

struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00de20e0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1013;
    int t1019;
    int t1030;
    int t1031;
    t1002 = (int)self;
    if (*(int*)((char*)t1002 + 112) != 0) {
        t1005 = *(int*)((char*)t1002 + 36);
        t1006 = *(int*)(char*)t1005;
        if (t1006 == 0) {
            t1005 = t1005 + 4;
            if (*(int*)(char*)t1005 == t1006) {
                do {
                    t1005 = t1005 + 4;
                } while (*(int*)(char*)t1005 == 0);
            }
            t1006 = (int)(*(volatile int*)((char*)(t1005)));
        }
        int* hs_p1 = (int*)((char*)(t1002) + 40);
        if (t1006 != (int)*(int*)((char*)(((int)(*(volatile int*)((char*)(t1002) + 36)))) + (((int)(*hs_p1)))*4)) {
            do {
                t1013 = (int)((C_008105b0*)*(int*)((char*)t1002 + 112))->FUN_008105b0((unsigned int)*(int*)(char*)t1006, (unsigned int)1);
                if (t1013 != 0) {
                    t1019 = (int)((il2c_vc0*)t1013)->s3(-1898807686);
                    if (t1019 != 0) {
                        ((il2c_vc1*)t1019)->s10(4, (unsigned char)(unsigned char)(*(int*)(char*)t1006 == a4));
                    }
                }
                t1006 = *(int*)((char*)t1006 + 24);
                if (t1006 == 0) {
                    do {
                        t1006 = *(int*)((char*)t1005 + 4);
                        t1005 = t1005 + 4;
                    } while (t1006 == 0);
                }
                t1030 = *(int*)((char*)t1002 + 40);
                t1031 = *(int*)((char*)t1002 + 36);
            } while (t1006 != *(int*)((char*)t1031 + t1030 * 4));
        }
    }
    return;
}
