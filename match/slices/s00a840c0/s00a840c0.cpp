// 0x00a840c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a83c00/s00a83c00.cpp, src/game/Swarm/VisualEffect.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int);
};

extern "C" unsigned char g_01456024[];
struct C_007d55e0 { int FUN_007d55e0(); };
struct C_00a82a10 { void FUN_00a82a10(unsigned int); };
struct C_00a83fd0 { bool FUN_00a83fd0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00a840c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    unsigned char t3;
    bool t1009;
    bool t1016;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    bool t1028;
    int t1035;
    int t1036;
    unsigned char t23;
    int t1037;
    int t1041;
    bool t1042;
    int t1043;
    int t1044;
    unsigned char t29;
    int t1046;
    int t1050;
    bool t1055;
    bool t1058;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 372) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 40));
        if (t1003 == (int)0 || (t1004 = (int)(*(int*)((char*)(t1003))), t1005 = (int)((unsigned int)(t1004) >> (int)7), t3 = (unsigned char)((unsigned char)(t1005) & (unsigned char)1), t3 == (unsigned char)0)) {
            if ((int)(a12) <= (int)0) {
                t1009 = false;
                return (bool)(t1009);
            }
            if ((unsigned int)((int)(a4)) > (unsigned int)25) {
                if ((int)(a4) == (int)257) {
                    *(float*)((char*)(t1002) + 360) = (float)(*(float*)((char*)((int)(a8)) + 4));
                    *(float*)((char*)(t1002) + 364) = (float)(*(float*)((char*)((int)(a8)) + 16));
                }
                t1016 = false;
                return (bool)(t1016);
            }
            if ((int)*(int*)((char*)(t1002) + 380) == (int)0) {
                t1018 = (int)FUN_00f473a0((unsigned int)((int)216), (unsigned int)((int)g_01456024), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                if (t1018 != (int)0) {
                    t1021 = (int)(t1018);
                    t1022 = (int)((C_007d55e0*)(t1021))->FUN_007d55e0();
                } else {
                    t1022 = (int)((int)0);
                }
                *(int*)((char*)(t1002) + 380) = (int)(t1022);
            }
            t1025 = (int)(*(volatile int*)((char*)(t1002) + 380));
            t1028 = (bool)((C_00a83fd0*)(t1025))->FUN_00a83fd0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            if ((unsigned char)(t1028) == (unsigned char)0) {
                return (bool)((unsigned char)(t1028));
            }
            if ((int)(a4) == (int)11) {
                t1035 = (int)(*(int*)((char*)(t1002) + 44));
                t1036 = (int)((unsigned int)(t1035) >> (int)13);
                t23 = (unsigned char)((unsigned char)(t1036) & (unsigned char)1);
                if (t23 != (unsigned char)0) {
                    t1037 = (int)(t1002);
                    ((C_00a82a10*)(t1037))->FUN_00a82a10((unsigned int)((int)(a8)));
                }
            } else if ((int)(a4) == (int)19) {
                *(float*)((char*)(t1002) + 88) = (float)(*(float*)((char*)((int)(a8))));
            }
            t1041 = (int)(*(int*)((char*)(t1002) + 324));
            t1042 = false;
            if (t1041 != (int)*(int*)((char*)(t1002) + 328)) {
                do {
                    t1043 = (int)(*(int*)((char*)(t1041) + 68));
                    t1044 = (int)((unsigned int)(t1043) >> (int)5);
                    t29 = (unsigned char)((unsigned char)(t1044) & (unsigned char)1);
                    if (t29 == (unsigned char)0) {
                        t1046 = (int)(*(int*)((char*)(t1041) + 56));
                        t1050 = (int)((il2c_vc0*)(t1046))->s7((int)((int)(a4)), (int)((int)(a8)), (int)((int)(a12)));
                        if ((unsigned char)(t1050) != (unsigned char)0 || t1042 != (unsigned char)0) {
                            t1042 = true;
                        }
                    }
                    t1041 = (int)(t1041 + (int)92);
                } while (t1041 != (int)*(int*)((char*)(t1002) + 328));
            }
            t1055 = t1042;
            return t1055;
        }
    }
    t1058 = false;
    return (bool)(t1058);
}
