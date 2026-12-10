// 0x00a6d950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6d020/s00a6d020.cpp, src/game/Swarm/EffectsManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

extern "C" unsigned char g_016759f8[];
extern "C" unsigned char g_01675e78[];
extern "C" unsigned char g_01675eb0[];
extern "C" unsigned char g_016766b0[];
struct C_00961d60 { void FUN_00961d60(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00a6d950(char* self, int edx_unused)
{
    int t1002;
    int v_l4;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1016;
    int t1022;
    int t1023;
    int t1027;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1047;
    int t1048;
    int t1049;
    bool t1057;
    t1002 = (int)((int)(self));
    v_l4 = (int)(t1002);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 12) != (unsigned char)0) {
        *(unsigned char*)((char*)(t1002) + 12) = (unsigned char)((int)0);
        t1006 = (int)((int)g_01675eb0);
        do {
            t1007 = (int)(*(int*)((char*)(t1006)));
            if (t1007 != (int)0) {
                ((void (__cdecl*)(int))(t1007))((int)((int)0));
            }
            t1006 = (int)(t1006 + (int)32);
        } while (t1006 < (int)g_016766b0);
        t1011 = (int)((int)g_016759f8);
        do {
            t1012 = (int)(*(int*)((char*)(t1011)));
            if (t1012 != (int)0) {
                ((void (__cdecl*)(int))(t1012))((int)((int)0));
            }
            t1011 = (int)(t1011 + (int)36);
        } while (t1011 < (int)g_01675e78);
        t1016 = (int)(*(int*)((char*)(t1002) + 580));
        if (t1016 != (int)0) {
            *(int*)((char*)(t1002) + 580) = (int)((int)0);
            ((il2c_vc0*)(t1016))->s1();
        }
        t1022 = (int)(*(int*)((char*)(t1002) + 552));
        t1023 = (int)(*(int*)((char*)(t1022)));
        if (t1023 == (int)0) {
            t1022 = (int)(t1022 + (int)4);
            if ((int)*(int*)((char*)(t1022)) == t1023) {
                do {
                    t1022 = (int)(t1022 + (int)4);
                } while ((int)*(int*)((char*)(t1022)) == (int)0);
            }
            t1023 = (int)(*(int*)((char*)(t1022)));
        }
        t1027 = (int)(t1002 + (int)548);
        t1024 = (int)(*(int*)((char*)(t1027) + 8));
        t1025 = (int)(*(int*)((char*)(t1027) + 4));
        t1026 = (int)(*(int*)((char*)(t1025) + (t1024)*4));
        if (t1023 != t1026) {
            do {
                t1028 = (int)(*(int*)((char*)(t1023) + 4));
                ((il2c_vc1*)(t1028))->s20();
                t1023 = (int)(*(int*)((char*)(t1023) + 8));
                if (t1023 == (int)0) {
                    do {
                        t1023 = (int)(*(int*)((char*)(t1022) + 4));
                        t1022 = (int)(t1022 + (int)4);
                    } while (t1023 == (int)0);
                }
            } while (t1023 != t1026);
        }
        t1034 = (int)(*(int*)((char*)(t1027) + 8));
        t1035 = (int)(*(int*)((char*)(t1027) + 4));
        t1036 = (int)(t1027);
        ((C_00961d60*)(t1036))->FUN_00961d60((unsigned int)(t1035), (unsigned int)(t1034));
        t1040 = (int)(v_l4);
        t1041 = (int)((int)0);
        *(int*)((char*)(t1027) + 12) = (int)(t1041);
        t1042 = (int)(*(int*)((char*)(t1040) + 496));
        if (t1042 != t1041) {
            *(int*)((char*)(t1040) + 496) = (int)(t1041);
            ((il2c_vc2*)(t1042))->s3();
        }
        t1047 = (int)(t1040 + (int)500);
        t1048 = (int)((int)12);
        do {
            t1049 = (int)(*(int*)((char*)(t1047)));
            if (t1049 != t1041) {
                *(int*)((char*)(t1047)) = (int)(t1041);
                ((il2c_vc3*)(t1049))->s3();
            }
            t1047 = (int)(t1047 + (int)4);
            t1048 = (int)(t1048 - (int)1);
        } while (t1048 != (int)0);
    }
    t1057 = true;
    return (bool)(t1057);
}
