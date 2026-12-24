// 0x00d07470: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCommunityEditor.cpp.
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
    virtual void s32(int);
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
    virtual int s32(int);
};

extern "C" unsigned char g_01464c1c[];
extern "C" unsigned char g_016e0d08[];
struct C_005c65e0 { int FUN_005c65e0(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_009399c0(...);
extern "C" int __cdecl FUN_00b3d430(...);
struct C_00bbce40 { int FUN_00bbce40(unsigned int); };
struct C_00bbe470 { int FUN_00bbe470(unsigned int); };
struct C_00c71000 { int FUN_00c71000(); };
struct C_00ff0420 { int FUN_00ff0420(); };
extern "C" int __cdecl FUN_01021260(...);
struct C_01049f50 { int FUN_01049f50(unsigned int); };

extern "C" void __fastcall FUN_00d07470(char* self, int edx_unused)
{
    int nn1;
    int t1042;
    int t1005;
    int t31;
    int t1009;
    int t1010;
    int t1051;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t32;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1032;
    int t1034;
    int t1039;
    int t1044;
    int t1047;
    int t1050;
    int t1058;
    int t1059;
    int t1064;
    int t1067;
    int t1068;
    int t1075;
    int t1076;
    int t1081;
    t1042 = (int)((int)(self));
    t1005 = (int)FUN_01021260();
    t31 = (int)(t1005);
    t1009 = (int)((int)0);
    t1010 = (int)(t31);
    t1051 = (int)(t1009);
    t1011 = (int)((C_00c71000*)(t1010))->FUN_00c71000();
    t1014 = (int)(t1011);
    t1015 = (int)(*(int*)((char*)(t1014) + 4));
    t1016 = (int)(t1015 - (int)*(int*)((char*)(t1014)));
    t1017 = (int)(t1016 >> (int)2);
    if (t1017 > (int)0) {
        for (;;) {
            t1021 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + (t1009)*4));
            t32 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1042) + 8)))) + 132));
            t1023 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1014))))) + (t1009)*4));
            t1024 = (int)((C_00ff0420*)(t1023))->FUN_00ff0420();
            if (t1024 != t32) {
                t1009 = (int)(t1009 + (int)1);
                if (t1009 < t1017) {
                    continue;
                }
            } else {
                t1027 = (int)(t1021);
                t1028 = (int)((C_005c65e0*)(t1027))->FUN_005c65e0();
                t1032 = (int)(((int)(*(int*)((char*)(t1028) + 4))) - (int)*(int*)((char*)(t1028)));
                t1051 = (int)(t1032 >> (int)2);
            }
            break;
        }
    }
    t1034 = (int)(*(int*)((char*)(t31) + 316));
    t1039 = (int)((C_00bbe470*)((int)FUN_00b3d430()))->FUN_00bbe470((unsigned int)(t1034));
    t1044 = (int)(t1039);
    if ((int)(t1051) > (int)(t1044)) t1044 = (int)(t1051);
    nn1 = (int)(((int)(*(int*)((char*)(t1042) + 4))));
    t1047 = (int)((C_008105b0*)(nn1))->FUN_008105b0((unsigned int)((int)103221847), (unsigned int)((int)1));
    t1050 = (int)(t1047);
    if (t1050 != (int)0) {
        int v_l64[16];
        FUN_009399c0((unsigned int)(((int)((int)&v_l64))), (unsigned int)((int)g_01464c1c), (unsigned int)(t1051), (unsigned int)(t1044));
        t1058 = (int)((int)&v_l64);
        t1059 = (int)(t1050);
        ((il2c_vc0*)(t1059))->s32((int)(t1058));
    }
    t1064 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1042) + 4)))))->FUN_008105b0((unsigned int)((int)103221848), (unsigned int)((int)1));
    t1067 = (int)(t1064);
    if (t1067 != (int)0) {
        t1068 = (int)(*(int*)((char*)(t31) + 316));
        t1064 = (int)((C_00bbce40*)((int)FUN_00b3d430()))->FUN_00bbce40((unsigned int)(t1068));
        t1075 = (int)((int)(*(int*)g_016e0d08));
        if (t1075 != (int)0) {
            t1076 = (int)((C_01049f50*)(t1075))->FUN_01049f50((unsigned int)(t1064));
            t1081 = (int)(t1067);
            t1064 = (int)((il2c_vc1*)(t1081))->s32((int)(t1076));
        }
    }
    return;
}
