// 0x007c8e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007c8940/s007c8940.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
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
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual int s39(int);
};

extern "C" unsigned char g_013fc890[];
extern "C" unsigned char g_01411934[];
extern "C" unsigned char g_01411944[];
extern "C" unsigned char g_0141194c[];
extern "C" unsigned char g_01411954[];
extern "C" unsigned char g_014f9174[];
extern "C" void __cdecl FUN_0052df30(...);
extern "C" void __cdecl FUN_006bb1c0(...);
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_008380b0 { int FUN_008380b0(unsigned int); };
struct C_00838330 { int FUN_00838330(unsigned int, unsigned int); };
extern "C" void __stdcall FUN_011e0912(unsigned int, unsigned int);

extern "C" void __fastcall FUN_007c8e50(char* self, int edx_unused, int a4)
{
    int v_l24[2];
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1041;
    int t1012;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    unsigned char t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1037;
    int t1038;
    int t1047;
    int t1048;
    int v_l16[4];
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    t1008 = (int)((C_00838020*)(t1007))->FUN_00838020((unsigned int)((int)((int)&v_l24)), (unsigned int)((int)1), (unsigned int)((int)2));
    t1011 = (int)(*(int*)((char*)(t1008)));
    (*(int*)&v_l24[1]) = (int)(t1011);
    t1041 = (int)((int)2000);
    if ((*(int*)&v_l24[0]) > (int)1) {
        t1012 = (int)(*(int*)((char*)(t1006) + 4));
        t1041 = (int)((il2c_vc0*)(t1012))->s39((int)((int)(*(int*)((char*)(t1008) + 4))));
    }
    t1019 = (int)((int)(a4));
    t1020 = (int)((int)2);
    t1021 = (int)((C_008380b0*)(t1019))->FUN_008380b0((unsigned int)((int)g_01411954));
    if ((unsigned char)(t1021) != (unsigned char)0) {
        t1020 = (int)((int)0);
    }
    t1024 = (int)((int)(a4));
    t1025 = (int)((C_008380b0*)(t1024))->FUN_008380b0((unsigned int)((int)g_0141194c));
    if ((unsigned char)(t1025) != (unsigned char)0) {
        t1020 = (int)((int)1);
    }
    t1028 = (int)((int)(a4));
    t1029 = (int)((C_008380b0*)(t1028))->FUN_008380b0((unsigned int)((int)g_01411944));
    do {
        if ((unsigned char)(t1029) == (unsigned char)0) {
            t1029 = (int)(*(int*)((char*)(t1006) + 12));
            if ((unsigned char)*(unsigned char*)((char*)(t1029) + 64) == (unsigned char)0) {
                if (t1020 != (int)2) {
                    t1032 = (unsigned char)((int)0);
                    break;
                }
            }
        }
        t1032 = (unsigned char)((int)1);
    } while (0);
    do {
        if (t1020 == (int)2) {
            t1033 = (int)(*(int*)((char*)(t1006) + 12));
            if ((unsigned char)*(unsigned char*)((char*)(t1033) + 67) != (unsigned char)0) {
                break;
            }
            t1020 = (int)((int)1);
        }
        t1034 = (int)(*(int*)((char*)(t1006) + 12));
        if ((unsigned char)*(unsigned char*)((char*)(t1034) + 66) == (unsigned char)0) {
            return;
        }
    } while (0);
    if (t1032 != (unsigned char)0) {
        t1036 = (int)((int)(a4));
        t1037 = (int)((int)0);
        t1038 = (int)((C_00838330*)(t1036))->FUN_00838330((unsigned int)((int)g_013fc890), (unsigned int)((int)1));
        if (t1038 != (int)0) {
            t1037 = (int)(*(int*)((char*)(t1038)));
        }
        FUN_006bb1c0((unsigned int)((int)((*(int*)&v_l24[1]))), (unsigned int)(t1041), (unsigned int)(t1020), (unsigned int)(t1037));
    }
    if (t1020 == (int)2) {
        t1047 = (int)(*(int*)((char*)(t1006) + 12));
        t1048 = (int)((int)&v_l16);
        *(unsigned char*)((char*)(t1047) + 65) = (unsigned char)((int)1);
        FUN_0052df30((unsigned int)(t1048), (unsigned int)((int)g_01411934));
        FUN_011e0912((unsigned int)((int)((int)&v_l16)), (unsigned int)((int)g_014f9174));
    }
    return;
}
