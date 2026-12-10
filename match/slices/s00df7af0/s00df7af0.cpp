// 0x00df7af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00df6db0/s00df6db0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual void s23(int);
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
    virtual void s31(int, int);
};

extern "C" unsigned char g_016a1344[];
struct C_0067c3b0 { void FUN_0067c3b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00dd9190(...);
struct C_00dda0d0 { void FUN_00dda0d0(unsigned int); };
struct C_00de53d0 { void FUN_00de53d0(unsigned int); };
struct C_00de9ec0 { void FUN_00de9ec0(); };
struct C_00df6db0 { void FUN_00df6db0(unsigned int); };

extern "C" void __fastcall FUN_00df7af0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1030;
    int t1031;
    int t1050;
    int il2c_f1;
    int il2c_f2;
    t1000 = (int)((int)(*(int*)g_016a1344));
    if ((int)*(int*)((char*)(t1000) + 252) != (int)(a4)) {
        do {
            il2c_f1 = 0;
            il2c_f2 = 0;
            if ((int)(a4) != (int)0) {
                ((il2c_vc0*)((int)(self)))->s23((int)((int)0));
                ((C_00dda0d0*)((int)FUN_00dd9190()))->FUN_00dda0d0((unsigned int)((int)2));
                *(unsigned char*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 625) = (unsigned char)((int)0);
                *(unsigned char*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 200) = (unsigned char)((int)0);
                ((C_0067c3b0*)((int)FUN_0067cac0()))->FUN_0067c3b0((unsigned int)((int)774209886), (unsigned int)((int)0));
            } else {
                if ((int)*(int*)((char*)(t1000) + 264) != (int)2) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    ((C_00de9ec0*)(((int)(t1000))))->FUN_00de9ec0();
                    t1000 = (int)((int)(*(int*)g_016a1344));
                    if ((int)*(int*)((char*)(t1000) + 252) == (int)0) {
                        break;
                    }
                    t1030 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1000) + 252)))) + 184));
                    if (t1030 == (int)0) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        t1031 = (int)((C_008105b0*)(t1030))->FUN_008105b0((unsigned int)((int)74111021), (unsigned int)((int)1));
                        if (t1031 != (int)0) {
                            ((il2c_vc1*)(((int)(t1031))))->s31((int)((int)1), (int)((int)0));
                        }
                        ((C_00de53d0*)(((int)((int)(*(int*)g_016a1344)))))->FUN_00de53d0((unsigned int)((int)0));
                    }
                }
            }
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    t1000 = (int)((int)(*(int*)g_016a1344));
                }
            }
            if ((int)*(int*)((char*)(t1000) + 252) != (int)0) {
                if ((unsigned char)(a8) != (unsigned char)0) {
                    ((C_00df6db0*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1000) + 252)))) + 184)))))->FUN_00df6db0((unsigned int)((int)1));
                    t1000 = (int)((int)(*(int*)g_016a1344));
                }
            }
        } while (0);
        *(int*)((char*)(t1000) + 252) = (int)((int)0);
        if ((int)(a4) != (int)0) {
            *(int*)((char*)(((int)((int)(*(int*)g_016a1344)))) + 252) = (int)((int)(a4));
            if ((unsigned char)(a8) != (unsigned char)0) {
                t1050 = (int)(*(int*)((char*)((int)(a4)) + 184));
                if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 172) != (unsigned char)0) {
                    ((C_00df6db0*)(t1050))->FUN_00df6db0((unsigned int)((int)5));
                    return;
                }
                ((C_00df6db0*)(t1050))->FUN_00df6db0((unsigned int)((int)4));
            }
        }
    }
    return;
}
