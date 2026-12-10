// 0x0066c370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0066bf70/s0066bf70.cpp, src/game/SPEditors/SPUILargeAssetView.cpp.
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
    virtual void s16(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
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
    virtual void s30(int);
};

extern "C" void __cdecl FUN_00571db0(...);
struct C_006571e0 { void FUN_006571e0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dd00(...);
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
struct C_00f47040 { void FUN_00f47040(); };

extern "C" void __fastcall FUN_0066c370(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1014;
    int t1018;
    int t1024;
    int t1028;
    int t1034;
    int t1038;
    int t1044;
    int t1048;
    int t1049;
    int t1055;
    int t1061;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1075;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 172) != (unsigned char)(t1004)) {
        *(unsigned char*)((char*)(t1003) + 172) = (unsigned char)((unsigned char)(t1004));
        t1005 = (int)FUN_0067dd00();
        t1009 = (int)(t1005);
        ((il2c_vc0*)(t1009))->s16((int)(t1004));
    }
    t1014 = (int)(*(int*)((char*)(t1003) + 12));
    *(unsigned char*)((char*)(t1003) + 158) = (unsigned char)((unsigned char)(t1004));
    if (t1014 != t1004) {
        ((C_00811ad0*)(t1014))->FUN_00811ad0((unsigned int)((int)1));
        t1018 = (int)(*(int*)((char*)(t1003) + 12));
        if (t1018 != t1004) {
            *(int*)((char*)(t1003) + 12) = (int)(t1004);
            ((il2c_vc1*)(t1018))->s2();
        }
    }
    t1024 = (int)(*(int*)((char*)(t1003) + 84));
    if (t1024 != t1004) {
        ((C_00f47040*)(t1024))->FUN_00f47040();
        t1028 = (int)(*(int*)((char*)(t1003) + 84));
        if (t1028 != t1004) {
            *(int*)((char*)(t1003) + 84) = (int)(t1004);
            ((il2c_vc2*)(t1028))->s1();
        }
    }
    t1034 = (int)(*(int*)((char*)(t1003) + 88));
    if (t1034 != t1004) {
        ((C_00f47040*)(t1034))->FUN_00f47040();
        t1038 = (int)(*(int*)((char*)(t1003) + 88));
        if (t1038 != t1004) {
            *(int*)((char*)(t1003) + 88) = (int)(t1004);
            ((il2c_vc3*)(t1038))->s1();
        }
    }
    t1044 = (int)(*(int*)((char*)(t1003) + 100));
    if (t1044 != t1004) {
        ((C_006571e0*)(t1044))->FUN_006571e0((unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
    }
    t1048 = (int)(*(int*)((char*)(t1003) + 104));
    if (t1048 != t1004) {
        t1049 = (int)(t1048 + (int)16);
        *(int*)((char*)(t1003) + 104) = (int)(t1004);
        ((il2c_vc4*)(t1049))->s1();
    }
    t1055 = (int)(*(int*)((char*)(t1003) + 108));
    if (t1055 != t1004) {
        *(int*)((char*)(t1003) + 108) = (int)(t1004);
        ((il2c_vc5*)(t1055))->s1();
    }
    t1061 = (int)(*(int*)((char*)(t1003) + 124));
    if (t1061 != t1004) {
        *(int*)((char*)(t1003) + 124) = (int)(t1004);
        ((il2c_vc6*)(t1061))->s1();
    }
    t1067 = (int)(*(int*)((char*)(t1003) + 176));
    if (t1067 != t1004) {
        t1068 = (int)(*(int*)((char*)(t1003) + 192));
        t1069 = (int)(*(int*)((char*)(t1003) + 188));
        t1070 = (int)(*(int*)((char*)(t1003) + 184));
        t1071 = (int)(*(int*)((char*)(t1003) + 180));
        *(int*)((char*)(t1003) + 176) = (int)(t1004);
        FUN_00571db0((unsigned int)(t1067), (unsigned int)(t1071), (unsigned int)(t1070), (unsigned int)(t1069), (unsigned int)(t1068));
    }
    t1075 = (int)(*(int*)((char*)(t1003) + 20));
    if (t1075 != t1004) {
        ((il2c_vc7*)(t1075))->s30((int)((int)4098));
    }
    return;
}

