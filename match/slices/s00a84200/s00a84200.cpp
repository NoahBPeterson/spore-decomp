// 0x00a84200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a83c00/s00a83c00.cpp, src/game/Swarm/VisualEffect.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int, int);
};

extern "C" unsigned char g_01456024[];
struct C_007d55e0 { int FUN_007d55e0(); };
struct C_00a82500 { void FUN_00a82500(unsigned int); };
struct C_00a84040 { bool FUN_00a84040(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00a84200(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    unsigned char t3;
    bool t1009;
    bool t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    bool t1027;
    int t1034;
    int t1035;
    int t1039;
    bool t1040;
    int t1041;
    int t1042;
    unsigned char t25;
    int t1044;
    int t1048;
    bool t1053;
    bool t1056;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 372) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 40));
        if (t1003 == (int)0 || (t1004 = (int)(*(int*)((char*)(t1003))), t1005 = (int)((unsigned int)(t1004) >> (int)7), t3 = (unsigned char)((unsigned char)(t1005) & (unsigned char)1), t3 == (unsigned char)0)) {
            if ((int)(a12) <= (int)0) {
                t1009 = false;
                return (bool)(t1009);
            }
            if ((unsigned int)((int)(a4)) > (unsigned int)10) {
                t1015 = false;
                return (bool)(t1015);
            }
            if ((int)*(int*)((char*)(t1002) + 380) == (int)0) {
                t1017 = (int)FUN_00f473a0((unsigned int)((int)216), (unsigned int)((int)g_01456024), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                if (t1017 != (int)0) {
                    t1020 = (int)(t1017);
                    t1021 = (int)((C_007d55e0*)(t1020))->FUN_007d55e0();
                } else {
                    t1021 = (int)((int)0);
                }
                *(int*)((char*)(t1002) + 380) = (int)(t1021);
            }
            t1024 = (int)(*(volatile int*)((char*)(t1002) + 380));
            t1027 = (bool)((C_00a84040*)(t1024))->FUN_00a84040((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            if ((unsigned char)(t1027) == (unsigned char)0) {
                return (bool)((unsigned char)(t1027));
            }
            if ((int)(a4) == (int)3) {
                t1034 = (int)(*(int*)((char*)((int)(a8))));
                t1035 = (int)(t1002);
                ((C_00a82500*)(t1035))->FUN_00a82500((unsigned int)(t1034));
            }
            t1039 = (int)(*(int*)((char*)(t1002) + 324));
            t1040 = false;
            if (t1039 != (int)*(int*)((char*)(t1002) + 328)) {
                do {
                    t1041 = (int)(*(int*)((char*)(t1039) + 68));
                    t1042 = (int)((unsigned int)(t1041) >> (int)5);
                    t25 = (unsigned char)((unsigned char)(t1042) & (unsigned char)1);
                    if (t25 == (unsigned char)0) {
                        t1044 = (int)(*(int*)((char*)(t1039) + 56));
                        t1048 = (int)((il2c_vc0*)(t1044))->s8((int)((int)(a4)), (int)((int)(a8)), (int)((int)(a12)));
                        if ((unsigned char)(t1048) != (unsigned char)0 || t1040 != (unsigned char)0) {
                            t1040 = true;
                        }
                    }
                    t1039 = (int)(t1039 + (int)92);
                } while (t1039 != (int)*(int*)((char*)(t1002) + 328));
            }
            t1053 = t1040;
            return t1053;
        }
    }
    t1056 = false;
    return (bool)(t1056);
}

