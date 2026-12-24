// 0x00bad940: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bad7a0/s00bad7a0.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0156c63c[];
extern "C" int __cdecl FUN_00401090(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_004df3e0 { void FUN_004df3e0(unsigned int); };
extern "C" void __cdecl FUN_006782c0(...);
struct C_00bb9ad0 { void FUN_00bb9ad0(unsigned int); };
struct C_00bb9b00 { void FUN_00bb9b00(unsigned int, unsigned int); };
struct C_00bb9b90 { void FUN_00bb9b90(unsigned int); };
struct C_00bbaa60 { int FUN_00bbaa60(unsigned int); };
extern "C" int __cdecl FUN_00fd9c60(...);

extern "C" void __fastcall FUN_00bad940(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1016;
    int t1022;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1058;
    int t1064;
    int t1083;
    int t1086;
    int t1088;
    unsigned char t1092;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 124));
    t1007 = (int)((int)(self));
    if (t1003 == (int)0) {
        t1008 = (int)(*(int*)((char*)(t1007) + 332));
    } else if (t1003 == (int)(-1)) {
        t1008 = (int)((int)0);
    } else {
        t1011 = (int)((unsigned int)(((int)(t1003))) >> (int)12);
        t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1007) + 200)))) + (((int)(t1011 + ((int)(t1011 * (int)4)))))*4)))) + (((int)(t1003 & (int)4095)))*4));
    }
    t1015 = (int)((int)(a4) + (int)16);
    t1016 = (int)(t1008 + (int)96);
    if (t1015 != t1016) {
        ((C_00423650*)(t1016))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)(t1015))))), (unsigned int)(((int)(*(int*)((char*)(t1015) + 4)))));
    }
    t1022 = (int)(*(int*)((char*)((int)(a4)) + 72));
    if (t1022 != (int)0) {
        ((C_00bb9b90*)(((int)(t1008))))->FUN_00bb9b90((unsigned int)(((int)(t1022 + (int)1284))));
        ((C_004df3e0*)((int)FUN_00401090()))->FUN_004df3e0((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 72)))));
    }
    ((C_00bb9ad0*)(((int)(t1008))))->FUN_00bb9ad0((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 164)))));
    ((C_00bb9b00*)(((int)(t1008))))->FUN_00bb9b00((unsigned int)((int)2), (unsigned int)((int)0));
    t1046 = (int)((C_00bbaa60*)(((int)(t1008))))->FUN_00bbaa60((unsigned int)((int)0));
    *(int*)((char*)(t1046) + 404) = (int)(((int)(*(int*)((char*)((int)(a4)) + 164))));
    t1050 = (int)(*(int*)((char*)(t1007) + 224));
    t1051 = (int)(*(int*)((char*)(t1007) + 220));
    if (t1051 != t1050) {
        while ((int)*(int*)((char*)(t1051)) != t1008 && (t1051 = (int)(t1051 + (int)4), t1051 != t1050)) {
        }
    }
    if (t1051 != (int)*(int*)((char*)(t1007) + 224)) {
        t1053 = (int)(t1051 + (int)4);
        t1052 = (int)(*(volatile int*)((char*)(t1007) + 224));
        if ((unsigned int)(t1053) < (unsigned int)(t1052)) {
            FUN_006782c0((unsigned int)(t1053), (unsigned int)(t1052), (unsigned int)(t1051));
        }
        *(int*)((char*)(t1007) + 224) += (int)(-4);
        t1057 = (int)(*(volatile int*)((char*)(t1007) + 224));
        t1058 = (int)(*(int*)((char*)(t1057)));
        if (t1058 != (int)0) {
            ((il2c_vc0*)(t1058))->s1();
        }
    }
    t1064 = (int)(*(int*)((char*)(t1007) + 476));
    if (t1008 != t1064) {
        if (t1008 != (int)0) {
            ((il2c_vc1*)(((int)(t1008))))->s0();
        }
        *(int*)((char*)(t1007) + 476) = (int)(t1008);
        if (t1064 != (int)0) {
            ((il2c_vc2*)(((int)(t1064))))->s1();
        }
    }
    if ((int)(a4) != (int)g_0156c63c) {
        ((C_00423650*)(((int)((int)g_0156c63c))))->FUN_00423650((unsigned int)(((int)(*(int*)((char*)((int)(a4)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 4)))));
    }
    t1083 = (int)FUN_00fd9c60();
    t1086 = (int)(*(int*)((char*)(t1083) + 392));
    *(int*)((char*)(t1086) + 88) = (int)(((int)(*(int*)((char*)(t1086) + 84))));
    t1088 = (int)FUN_00fd9c60();
    t1092 = (unsigned char)((int)1);
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(t1088) + 392)))) + 72) = (unsigned char)(t1092);
    *(unsigned char*)((char*)(((int)(*(int*)((char*)(((int)FUN_00fd9c60())) + 392)))) + 73) = (unsigned char)(t1092);
    return;
}
