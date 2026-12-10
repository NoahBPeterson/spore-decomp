// 0x00f98020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f977c0/s00f977c0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};

extern "C" unsigned char g_015fd918[];
extern "C" unsigned char g_016ca590[];
extern "C" unsigned char g_016ca594[];
extern "C" unsigned char g_016ca598[];
extern "C" unsigned char g_016ca59c[];
extern "C" unsigned char g_016ca5a0[];
struct C_006a25a0 { int FUN_006a25a0(unsigned int); };
extern "C" int __cdecl FUN_00777ae0(...);
struct C_00fb6850 { void FUN_00fb6850(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00fb8a00 { float FUN_00fb8a00(); };
struct C_00fb9ad0 { int FUN_00fb9ad0(unsigned int); };
extern "C" int __cdecl FUN_00fc1fd0(float);

extern "C" void __fastcall FUN_00f98020(char* self, int edx_unused, int a4, int a8)
{
    unsigned char t1;
    int t1002;
    int t1004;
    int t1006;
    int v_l16[4];
    int t1007;
    int t1022;
    int t1023;
    int t1026;
    float t13;
    int t1030;
    unsigned char t15;
    int v_l24;
    unsigned char t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    int t1042;
    int t1044;
    int t1046;
    int t1047;
    int v_l20;
    unsigned char t22;
    int t1049;
    int t1050;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_016ca5a0) & (unsigned char)1);
    t1002 = (int)((int)(*(int*)g_015fd918));
    t1004 = (int)((int)(self));
    if (t1 == (unsigned char)0) {
        *(int*)g_016ca5a0 = (int)((int)(*(int*)g_016ca5a0) | (int)1);
    }
    t1006 = (int)((int)&v_l16);
    t1007 = (int)((C_00fb9ad0*)(((int)(*(int*)((char*)(t1004) + 524)))))->FUN_00fb9ad0((unsigned int)(t1006));
    *(int*)g_016ca590 = (int)(((int)(*(int*)((char*)(t1007)))));
    *(int*)g_016ca594 = (int)(((int)(*(int*)((char*)(t1007) + 4))));
    *(int*)g_016ca598 = (int)(((int)(*(int*)((char*)(t1007) + 8))));
    *(int*)g_016ca59c = (int)(((int)(*(int*)((char*)(t1007) + 12))));
    FUN_00777ae0((unsigned int)((int)592), (unsigned int)((int)g_016ca590), (unsigned int)((int)0));
    FUN_00777ae0((unsigned int)((int)597), (unsigned int)((int)1), (unsigned int)((int)0));
    t1022 = (int)(t1004);
    t1023 = (int)((il2c_vc0*)(t1022))->s4();
    t1026 = (int)(t1023);
    t13 = (float)((C_00fb8a00*)(t1026))->FUN_00fb8a00();
    t1030 = (int)FUN_00fc1fd0((float)(t13));
    t15 = (unsigned char)((unsigned char)(t1030) & (unsigned char)1);
    if (t15 != (unsigned char)0) {
        v_l24 = (int)((int)2);
    } else if (t1030 == (int)2) {
        v_l24 = (int)((int)4);
    } else {
        t1034 = (unsigned char)((int)(t1030) == (int)((int)4));
        t1035 = (int)((int)(t1034) + (int)2);
        v_l24 = (int)(t1035);
    }
    t1036 = (int)(t1002);
    t1037 = (int)((C_006a25a0*)(t1036))->FUN_006a25a0((unsigned int)((int)(-1418468103)));
    if ((unsigned char)(t1037) != (unsigned char)0) {
        t1041 = (int)(((int)(*(int*)((char*)(t1004) + 404))) - (int)*(int*)((char*)(t1004) + 400));
        t1042 = (int)(t1041 >> (int)4);
        if (t1042 > (int)0) {
            t1044 = (int)((int)(a4));
            t1046 = (int)((int)(a8));
            t1047 = (int)((int)0);
            v_l20 = (int)(t1042);
            do {
                t22 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1047) + ((int)(*(int*)((char*)(t1004) + 400))) + 12) & (unsigned char)64);
                t1049 = (int)(t1047 + ((int)(*(int*)((char*)(t1004) + 400))));
                if (t22 == (unsigned char)0) {
                    t1050 = (int)(v_l24);
                    ((C_00fb6850*)(((int)(*(int*)((char*)(t1049))))))->FUN_00fb6850((unsigned int)(((int)(*(int*)((char*)(t1004) + 2276)))), (unsigned int)(t1044), (unsigned int)(t1050), (unsigned int)(t1046));
                }
                t1047 = (int)(t1047 + (int)16);
                v_l20 = (int)(v_l20 - (int)1);
            } while (v_l20 != (int)0);
        }
    }
    FUN_00777ae0((unsigned int)((int)597), (unsigned int)((int)0), (unsigned int)((int)0));
    FUN_00777ae0((unsigned int)((int)592), (unsigned int)((int)0), (unsigned int)((int)0));
    return;
}

