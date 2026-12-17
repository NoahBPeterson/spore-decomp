// 0x00fd9ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fd90c0/s00fd90c0.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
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
    virtual int s17(int, int);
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
    virtual void s18();
    virtual bool s19(int, int);
};

struct C_00ae9390 { int FUN_00ae9390(); };
extern "C" int __cdecl FUN_00b3d250(...);
extern "C" int __cdecl FUN_00b3d3f0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00d09660 { int FUN_00d09660(); };
struct C_00e18c70 { int FUN_00e18c70(unsigned int); };
struct C_00e190c0 { void FUN_00e190c0(unsigned int); };
struct C_01065e20 { int FUN_01065e20(); };
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067b60 { void FUN_01067b60(); };

extern "C" bool __fastcall FUN_00fd9ea0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int pa4;
    int t1001;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1025;
    int t1028;
    int t1029;
    int t14;
    int t1032;
    int t1035;
    int t1036;
    int t1050;
    int t1056;
    int t1060;
    int t1062;
    int t1065;
    int t1069;
    bool t1071;
    pa8 = a8;
    pa4 = a4;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 348));
    if (t1001 == (int)0 || (t1006 = (int)(*(int*)((char*)(t1001) + 32)), !(t1006 != (int)0 && (t1007 = (int)(t1006), t1008 = (int)((C_00d09660*)(t1007))->FUN_00d09660(), (unsigned char)(t1008) != (unsigned char)0)))) {
        do {
            if ((int)(pa4) != (int)76) {
                if ((int)(pa4) != (int)82) {
                    if ((int)(pa4) != (int)89) {
                        continue;
                    }
                    t1011 = (int)FUN_010666a0();
                    t1014 = (int)(t1011);
                    t1015 = (int)((C_01065e20*)(t1014))->FUN_01065e20();
                    if ((unsigned char)(t1015) != (unsigned char)0) {
                        continue;
                    }
                    t1018 = (int)FUN_010666a0();
                    t1021 = (int)(t1018);
                    ((C_01067b60*)(t1021))->FUN_01067b60();
                    continue;
                }
                if ((int)(pa8) != (int)0) {
                    continue;
                }
                t1025 = (int)FUN_00b3d4a0();
                t1028 = (int)(t1025);
                t1029 = (int)((C_00ae9390*)(t1028))->FUN_00ae9390();
                if ((unsigned char)(t1029) != (unsigned char)0) {
                    continue;
                }
                t14 = (int)((int)(-13));
                ((C_00e190c0*)((int)FUN_00b3d3f0()))->FUN_00e190c0((unsigned int)(t14));
            } else {
                if ((int)(pa8) != (int)0) {
                    continue;
                }
                t1032 = (int)FUN_00b3d4a0();
                t1035 = (int)(t1032);
                t1036 = (int)((C_00ae9390*)(t1035))->FUN_00ae9390();
                if ((unsigned char)(t1036) != (unsigned char)0) {
                    break;
                }
                t14 = (int)((int)(-14));
                ((C_00e190c0*)((int)FUN_00b3d3f0()))->FUN_00e190c0((unsigned int)(t14));
            }
        } while (0);
    }
    t1050 = (int)((C_00e18c70*)((int)FUN_00b3d3f0()))->FUN_00e18c70((unsigned int)((int)0));
    if ((unsigned char)(t1050) != (unsigned char)0) {
        return true;
    }
    t1056 = (int)FUN_00b3d250();
    t1060 = (int)(t1056);
    t1062 = (int)((il2c_vc0*)(t1060))->s17((int)((int)(pa4)), (int)((int)(pa8)));
    if ((unsigned char)(t1062) != (unsigned char)0) {
        return true;
    }
    t1065 = (int)FUN_00b3d250();
    t1069 = (int)(t1065);
    t1071 = (bool)((il2c_vc1*)(t1069))->s19((int)((int)(pa4)), (int)((int)(pa8)));
    return (bool)((unsigned char)(t1071));
}
