// 0x0089fb80: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s10(int, int);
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
    virtual void s10(int, int);
};

struct C_00928ba0 { int FUN_00928ba0(unsigned int); };
extern "C" void __cdecl FUN_0093a700(...);
extern "C" void __cdecl FUN_0093a780(...);

// @ 0x0089fb80
extern "C" bool __fastcall FUN_0089fb80(char* self, int edx_unused, int a4, int a8)
{
    int x4;
    int t1005;
    int t1013;
    int t1015;
    int t1019;
    int t1021;
    int t1022;
    int t1025;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1051;
    int t1052;
    int t1075;
    int t1077;
    int t1079;
    int v_l4;
    int t1082;
    int t1085;
    int t1086;
    int t1090;
    int t1099;
    t1005 = (int)((int)(self));
    ((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)(((int)((int)(a8)))), (int)((int)0));
    t1013 = (int)((int)(a4));
    t1015 = (int)(t1013 + (int)2);
    FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(t1015), (unsigned int)((int)1), (unsigned int)((int)0));
    t1019 = (int)(*(unsigned short*)((char*)(t1015)));
    t1021 = (int)(((int)(*(int*)((char*)(t1005) + 320))) - (int)*(int*)((char*)(t1005) + 324));
    *(int*)&(x4) = (int)(t1019);
    t1022 = (int)(t1005 + (int)312);
    t1025 = (int)(((int)(((int)(t1019 << (int)4)) + (int)11)) & (int)(-8));
    if (((int)(t1021 - t1025)) < (int)0 && (t1027 = (int)(t1022), t1028 = (int)((C_00928ba0*)(t1027))->FUN_00928ba0((unsigned int)(t1025)), (unsigned char)(t1028) == (unsigned char)0)) {
        t1031 = (int)((int)0);
    } else {
        t1031 = (int)(*(int*)((char*)(t1022) + 12));
        t1032 = (int)(t1025 + t1031);
        *(int*)((char*)(t1022) + 12) = (int)(t1032);
        *(int*)((char*)(t1022) + 16) = (int)(t1032);
    }
    *(int*)((char*)(t1031)) = (int)(((int)((int)(x4))));
    t1036 = (int)((int)0);
    *(int*)((char*)(t1013) + 4) = (int)(((int)(t1031 + (int)4)));
    if ((unsigned short)(((int)((int)0))) < (unsigned short)*(unsigned short*)((char*)(t1013) + 2)) {
        t1037 = (int)((int)0);
        do {
            FUN_0093a780((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(*(int*)((char*)(t1013) + 4))) + t1037))), (unsigned int)((int)1), (unsigned int)((int)0));
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(t1037 + ((int)(*(int*)((char*)(t1013) + 4))))) + (int)4))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1036 = (int)(t1036 + (int)1);
            t1037 = (int)(t1037 + (int)16);
        } while ((unsigned int)(t1036) < (unsigned int)(((int)(*(unsigned short*)((char*)(t1013) + 2)))));
    }
    t1051 = (int)((int)0);
    t1052 = (int)((int)0);
    *(int*)&(x4) = (int)(t1051);
    if ((unsigned short)(t1052) < (unsigned short)*(unsigned short*)((char*)(t1013) + 2)) {
        do {
            ((il2c_vc1*)(((int)(*(int*)((char*)(t1005) + 308)))))->s10((int)(((int)(((int)(*(unsigned short*)((char*)(t1051) + ((int)(*(int*)((char*)(t1013) + 4))) + 4))) + (int)(a8)))), (int)((int)0));
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(t1051 + ((int)(*(int*)((char*)(t1013) + 4))))) + (int)6))), (unsigned int)((int)1), (unsigned int)((int)0));
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(((int)(t1051 + ((int)(*(int*)((char*)(t1013) + 4))))) + (int)8))), (unsigned int)((int)1), (unsigned int)((int)0));
            t1075 = (int)(*(unsigned short*)((char*)(t1051) + ((int)(*(int*)((char*)(t1013) + 4))) + 8));
            t1077 = (int)(t1005 + (int)312);
            t1079 = (int)(((int)(((int)(t1075 + t1075)) + (int)11)) & (int)(-8));
            v_l4 = (int)(t1075);
            if (((int)(((int)(((int)(*(int*)((char*)(t1005) + 320))) - t1079)) - (int)*(int*)((char*)(t1077) + 12))) < (int)0 && (t1082 = (int)((C_00928ba0*)(t1077))->FUN_00928ba0((unsigned int)(t1079)), (unsigned char)(t1082) == (unsigned char)0)) {
                t1085 = (int)((int)0);
            } else {
                t1085 = (int)(*(int*)((char*)(t1005) + 324));
                t1086 = (int)(t1079 + t1085);
                *(int*)((char*)(t1005) + 324) = (int)(t1086);
                *(int*)((char*)(t1005) + 328) = (int)(t1086);
            }
            *(int*)((char*)(t1085)) = (int)(((int)(v_l4)));
            *(int*)((char*)(t1051) + ((int)(*(int*)((char*)(t1013) + 4))) + 12) = (int)(((int)(t1085 + (int)4)));
            t1090 = (int)(*(int*)((char*)(t1013) + 4));
            FUN_0093a700((unsigned int)(((int)(*(int*)((char*)(t1005) + 308)))), (unsigned int)(((int)(*(int*)((char*)(t1090) + t1051 + 12)))), (unsigned int)(((int)(*(unsigned short*)((char*)(t1090) + t1051 + 8)))), (unsigned int)((int)0));
            t1099 = (int)(*(unsigned short*)((char*)(t1013) + 2));
            t1052 = (int)(((int)((int)(x4))) + (int)1);
            t1051 = (int)(t1051 + (int)16);
            *(int*)&(x4) = (int)(t1052);
        } while ((unsigned int)(t1052) < (unsigned int)(t1099));
    }
    return (bool)((true));
}
