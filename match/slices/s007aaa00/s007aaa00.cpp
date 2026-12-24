// 0x007aaa00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a9ae0/s007a9ae0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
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
    virtual void s30(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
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
    virtual void s13(int);
};
struct il2c_vc6 {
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
    virtual bool s22(int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_0140faa8[];
extern "C" unsigned char g_0140fab8[];
struct C_00576650 { void FUN_00576650(unsigned int); };
int __cdecl FUN_0067dd50(...);
int __cdecl FUN_00f473a0(...);
struct G0_007aaa00 {
    int v_l4012;
    __forceinline G0_007aaa00(int t1025) {
        int t1028;
        v_l4012 = (int)(t1025);
        if (t1025 != (int)(0)) {
            t1028 = (int)(t1025);
            ((il2c_vc0*)(t1028))->s0();
        }
    }
    __forceinline ~G0_007aaa00() {
        ((il2c_vc4*)(((int)((v_l4012)))))->s1();
    }
};

bool __fastcall FUN_007aaa00(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1025;
    int t1033;
    int t1036;
    int t1047;
    int v_l56[11];
    int t1051;
    unsigned char t35;
    bool t1084;
    if ((int)(a4) != (int)(0)) {
        t1008 = (int)((int)(a4) + (int)(-8));
    } else {
        t1008 = (int)((int)0);
    }
    if ((unsigned char)(a12) != (unsigned char)((int)(0))) {
        t1009 = (int)((int)(a16));
        if (t1009 == (int)(0)) {
            t1009 = (int)((int)86124109);
        }
        t1010 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
        if (t1010 != (int)(0)) {
            *(int*)((char*)(t1010) + 48) = (int)(t1009);
            *(int*)((char*)(t1010)) = (int)((int)g_013eb90c);
            t1013 = (int)(t1010 + (int)4);
            _InterlockedExchange((long volatile*)(t1013), (long)((int)(0)));
            *(int*)((char*)(t1010)) = (int)((int)g_013eb844);
            *(int*)((char*)(t1010) + 56) = (int)((int)(0));
            t1016 = (int)(t1010);
        } else {
            t1016 = (int)((int)0);
        }
        t1017 = (int)(*(int*)((char*)(t1008) + 32));
        *(int*)((char*)(t1016) + 16) = (int)(t1017);
        t1018 = (int)(*(int*)((char*)(t1008) + 24));
        *(int*)((char*)(t1016) + 24) = (int)(t1018);
        t1019 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
        if (t1019 != (int)(0)) {
            *(int*)((char*)(t1019)) = (int)((int)g_0140faa8);
            t1022 = (int)(t1019 + (int)4);
            _InterlockedExchange((long volatile*)(t1022), (long)((int)(0)));
            *(int*)((char*)(t1019)) = (int)((int)g_0140fab8);
            *(int*)((char*)(t1019) + 8) = (int)((int)(0));
            *(int*)((char*)(t1019) + 12) = (int)((int)(0));
            *(int*)((char*)(t1019) + 16) = (int)((int)(0));
            t1025 = (int)(t1019);
        } else {
            t1025 = (int)((int)0);
        }
        G0_007aaa00 o0(t1025);
        t1033 = (int)(*(int*)((char*)(t1025) + 16));
        if (t1016 != t1033) {
            t1036 = (int)(t1016);
            ((il2c_vc1*)(t1036))->s1();
            *(int*)((char*)(t1025) + 16) = (int)(t1016);
            if (t1033 != (int)(0)) {
                ((il2c_vc2*)(t1033))->s2();
            }
        }
        ((C_00576650*)(((int)(t1025 + (int)8))))->FUN_00576650((unsigned int)((int)(a4)));
        *(int*)((char*)(t1025) + 12) = (int)((int)(0));
        (*(int*)&v_l56[1]) = (int)((int)(0));
        (*(unsigned char*)&v_l56[2]) = (unsigned char)((int)1);
        (*(int*)&v_l56[3]) = (int)((int)(0));
        (*(int*)&v_l56[4]) = (int)((int)(0));
        (*(int*)&v_l56[5]) = (int)((int)(0));
        (*(int*)&v_l56[6]) = (int)((int)(0));
        (*(int*)&v_l56[7]) = (int)((int)(0));
        (*(int*)&v_l56[8]) = (int)((int)(0));
        (*(int*)&v_l56[9]) = (int)((int)(0));
        (*(int*)&v_l56[10]) = (int)((int)(0));
        (*(int*)&v_l56[0]) = (int)((int)4);
        t1051 = (int)FUN_0067dd50();
        ((il2c_vc3*)(t1051))->s30((int)(t1025), (int)((int)(0)), (int)((int)((int)&v_l56)));
        return (bool)((unsigned char)(1));
    }
    t35 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 12) & (unsigned char)1);
    if (t35 == (unsigned char)0) {
        int ab1 = (int)(t1008 + (int)8); int& ar1 = ab1;
        ((il2c_vc5*)((int)(self)))->s13((int)(ar1));
    }
    t1084 = (bool)((il2c_vc6*)((int)(self)))->s22((int)((int)(*(int*)((char*)(t1008) + 8))), (int)((int)(a8)), (int)((int)(0)), (int)((int)(0)));
    return (bool)((unsigned char)(t1084));
}
