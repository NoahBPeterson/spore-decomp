// 0x00671440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006708d0/s006708d0.cpp.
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
    virtual void s31(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};

extern "C" unsigned char g_013cc4d8[];
extern "C" unsigned char g_014007c4[];
struct C_0054e530 { int FUN_0054e530(unsigned int, unsigned int, unsigned int); };
struct C_0066f8e0 { void FUN_0066f8e0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_006708d0 { void FUN_006708d0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb30(...);

extern "C" bool __fastcall FUN_00671440(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int v_l12[3];
    int v_l20[2];
    bool t1040;
    unsigned char t1043;
    int t1066;
    bool t1077;
    t1005 = (int)((int)(self));
    if ((int)(a4) != (int)500678057) {
        if ((int)(a4) == (int)(-1809725927)) {
            t1006 = (int)((int)(a8));
            t1007 = (int)(*(int*)((char*)(t1006)));
            t1008 = (int)(*(int*)((char*)(t1006) + 4));
            t1009 = (int)(*(int*)((char*)(t1006) + 8));
            (*(int*)&v_l12[2]) = (int)(t1009);
            t1006 = (int)((int)(-1));
            (*(int*)&v_l12[0]) = (int)(t1007);
            (*(int*)&v_l12[1]) = (int)(t1008);
            (*(int*)&v_l20[0]) = (int)(t1006);
            (*(int*)&v_l20[1]) = (int)(t1006);
            t1007 = (int)FUN_0067cb30();
            t1008 = (int)(*(int*)((char*)(t1007) + 88));
            t1009 = (int)((int)&v_l20);
            t1006 = (int)((int)&v_l12);
            t1007 = (int)(t1008);
            t1008 = (int)((C_0054e530*)(t1007))->FUN_0054e530((unsigned int)(t1006), (unsigned int)(t1009), (unsigned int)((int)0));
            if ((unsigned char)(t1008) != (unsigned char)0) {
                t1009 = (int)(t1005 + (int)140);
                t1006 = (int)(t1005 + (int)20);
                t1007 = (int)((int)2);
                do {
                    t1008 = (int)(*(int*)((char*)(t1006)));
                    if (t1008 == (*(int*)&v_l20[0])) {
                        t1008 = (int)(*(int*)((char*)(t1006) + 4));
                        if (t1008 == (*(int*)&v_l20[1])) {
                            t1008 = (int)(*(int*)((char*)(t1009) - 8));
                            if (t1008 != (int)0) {
                                ((il2c_vc0*)(t1008))->s31((int)((int)1), (int)((int)0));
                            }
                            t1008 = (int)(*(int*)((char*)(t1009)));
                            if (t1008 != (int)0) {
                                ((il2c_vc1*)(t1008))->s31((int)((int)1), (int)((int)1));
                            }
                        }
                    }
                    t1009 = (int)(t1009 + (int)4);
                    t1006 = (int)(t1006 + (int)40);
                    t1007 = (int)(t1007 - (int)1);
                } while (t1007 != (int)0);
                t1040 = false;
                return (bool)(t1040);
            }
        }
    } else {
        t1009 = (int)((int)(a8));
        t1043 = (unsigned char)((int)(*(int*)((char*)(t1009))) == (int)((int)1));
        *(unsigned char*)&(a8) = (unsigned char)(t1043);
        t1006 = (int)(*(int*)((char*)(t1009) + 4));
        if (t1006 != (int)0) {
            t1007 = (int)((il2c_vc2*)(t1006))->s4();
            t1008 = (int)((int)(a8));
            if (t1007 == (int)(-2046294650)) {
                t1006 = (int)(*(int*)((char*)(t1009) + 4));
                t1007 = (int)(t1005 + (int)(-4));
                ((C_006708d0*)(t1007))->FUN_006708d0((unsigned int)(t1008), (unsigned int)(t1006));
            }
            t1006 = (int)(*(int*)((char*)(t1009) + 4));
            t1007 = (int)((il2c_vc3*)(t1006))->s4();
            if (t1007 == (int)50674786) {
                t1006 = (int)(*(int*)((char*)(t1009) + 4));
                if ((int)*(int*)((char*)(t1006) + 12) == (int)1) {
                    t1009 = (int)((int)(-1));
                    t1007 = (int)((int)&v_l20);
                    (*(int*)&v_l20[0]) = (int)(t1009);
                    (*(int*)&v_l20[1]) = (int)(t1009);
                    t1009 = (int)(*(int*)((char*)(t1006) + 28));
                    t1066 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4d8))(t1009, (int)g_014007c4, t1007);
                    if (t1066 == (int)1) {
                        t1007 = (int)((*(int*)&v_l20[1]));
                        t1009 = (int)((*(int*)&v_l20[0]));
                        t1066 = (int)(t1005 + (int)(-4));
                        ((C_0066f8e0*)(t1066))->FUN_0066f8e0((unsigned int)(t1008), (unsigned int)(t1006), (unsigned int)(t1009), (unsigned int)(t1007));
                    }
                }
            }
        }
    }
    t1077 = false;
    return (bool)(t1077);
}
