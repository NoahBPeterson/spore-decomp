// 0x00976c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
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
    virtual void s31(int, int);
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
};

struct C_00973a90 { int FUN_00973a90(unsigned int, unsigned int, unsigned int); };
struct C_009768e0 { void FUN_009768e0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __fastcall FUN_00976c60(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1007;
    int v_l4;
    int t1008;
    int t1009;
    unsigned char t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    bool t1044;
    t1005 = (int)((int)(self));
    t1007 = (int)((int)&v_l4);
    t1008 = (int)(t1005 + (int)276);
    t1009 = (int)(t1008);
    t1010 = (unsigned char)((int)0);
    v_l4 = (int)((int)0);
    t1011 = (int)((C_00973a90*)(t1009))->FUN_00973a90((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1007));
    if ((unsigned char)(t1011) != (unsigned char)0) {
        t1015 = *(volatile int*)&v_l4;
        if (t1015 != (int)0) {
            t1016 = (int)(*(int*)((char*)(t1015)));
            t1017 = (int)(*(int*)((char*)(t1016) + 16));
            if (t1017 != (int)0) {
                if ((int)*(int*)((char*)(t1017)) != (int)0) {
                    t1010 = (unsigned char)((int)1);
                }
                FUN_00f47380((unsigned int)(t1017));
                t1021 = (int)(*(int*)((char*)(t1015)));
                *(int*)((char*)(t1021) + 16) = (int)((int)0);
                t1022 = (int)(*(int*)((char*)(t1015)));
                do {
                    if ((int)*(int*)((char*)(t1022) + 12) == (int)0) {
                        t1025 = (int)(t1008);
                        ((C_009768e0*)(t1025))->FUN_009768e0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)0));
                    } else if (t1010 == (unsigned char)0) {
                        break;
                    }
                    *(unsigned char*)((char*)(t1005) + 8) = (unsigned char)((int)1);
                    ((il2c_vc0*)((t1005 + (int)(-520))))->s31((int)((int)8), (int)((int)1));
                } while (0);
            }
        }
    }
    ((il2c_vc1*)((t1005 + (int)(-520))))->s36();
    t1044 = true;
    return (bool)(t1044);
}
