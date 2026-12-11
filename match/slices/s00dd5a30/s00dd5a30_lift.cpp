// 0x00dd5a30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dd5a30/s00dd5a30.cpp, src/game/SPGonzago/SPUIEventLog.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013f63fc[];
extern "C" unsigned char g_013f6400[];
extern "C" unsigned char g_016a09ac[];
extern "C" unsigned char g_016a0a5c[];
extern "C" int __cdecl FUN_007f8290(unsigned int, unsigned int, unsigned int, float, float, unsigned int);
struct C_007f8d10 { int FUN_007f8d10(unsigned int, unsigned int, unsigned int); };
struct C_007f8fd0 { void FUN_007f8fd0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_007f9340(...);
extern "C" float __cdecl FUN_00805080(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00dd5a30(char* self, int edx_unused, int a4, int a8)
{
    int v_l260;
    int t1006;
    int t1009;
    int v_l268;
    int v_l128[32];
    float t6;
    float v_l264;
    unsigned char t7;
    float t1019;
    unsigned char t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    float v_l272;
    int t1028;
    int v_l256[32];
    int t1037;
    float t1044;
    float t1045;
    float t1046;
    int t1055;
    int t1067;
    v_l260 = (int)((int)(self));
    t1006 = (int)((C_008105b0*)(((int)(*(int*)((char*)((int)(a4)) + 120)))))->FUN_008105b0((unsigned int)((int)67110216), (unsigned int)((int)1));
    t1009 = (int)(t1006);
    FUN_007f9340((unsigned int)(((int)((int)&v_l128))), (unsigned int)(((int)((int)&v_l268))));
    t6 = (float)FUN_00805080();
    v_l264 = (float)(t6);
    t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 12) & (unsigned char)1);
    if (t7 != (unsigned char)0) {
        t1019 = (float)((float)0);
    } else {
        t1019 = (float)((float)(*(float*)g_016a09ac));
    }
    t1021 = (unsigned char)((unsigned char)(a8));
    t1022 = (int)(t1009);
    t1023 = (int)(t1022 << (int)8);
    t1024 = (int)(t1023 ^ (int)45590801);
    t1025 = (int)(t1021);
    v_l272 = (float)(t1019);
    t1028 = (int)(((int)(t1025) != (int)((int)0)) ? (int)((int)255) : (int)((int)0));
    ((C_007f8fd0*)((int)(v_l268)))->FUN_007f8fd0((unsigned int)((int)FUN_007f8290((unsigned int)(((int)((int)&v_l256))), (unsigned int)(t1009), (unsigned int)(t1028), (float)(t6), (float)(v_l272), (unsigned int)((int)0))), (unsigned int)((int)(a4)), (unsigned int)(t1024));
    t1037 = (int)((*(int*)&v_l256[3]));
    (*(int*)&v_l256[0]) = (int)((int)g_013f6400);
    (*(int*)&v_l256[2]) = (int)((int)g_013f63fc);
    if (t1037 != (int)0) {
        ((il2c_vc0*)(t1037))->s1();
    }
    if (t1021 != (unsigned char)0) {
        ((C_007f8fd0*)((int)(v_l268)))->FUN_007f8fd0((unsigned int)((int)FUN_007f8290((unsigned int)(((int)((int)&v_l256))), (unsigned int)(t1009), (unsigned int)((int)0), (float)(((float)(((float)(((float)((float)(*(float*)g_016a0a5c))) + v_l272)) + v_l264))), (float)(v_l272), (unsigned int)((int)0))), (unsigned int)((int)(a4)), (unsigned int)(t1024));
        t1055 = (int)((*(int*)&v_l256[3]));
        (*(int*)&v_l256[0]) = (int)((int)g_013f6400);
        (*(int*)&v_l256[2]) = (int)((int)g_013f63fc);
        if (t1055 != (int)0) {
            ((il2c_vc1*)(t1055))->s1();
        }
    }
    ((C_007f8d10*)(((int)(*(int*)((char*)(((int)(v_l260))) + 104)))))->FUN_007f8d10((unsigned int)(((int)((int)&v_l128))), (unsigned int)((int)(a4)), (unsigned int)(t1024));
    t1067 = (int)((*(int*)&v_l128[3]));
    (*(int*)&v_l128[0]) = (int)((int)g_013f6400);
    (*(int*)&v_l128[2]) = (int)((int)g_013f63fc);
    if (t1067 != (int)0) {
        ((il2c_vc2*)(t1067))->s1();
    }
    return;
}
