// 0x00b65250: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};
struct il2c_vc2 {
    virtual ~il2c_vc2();
};
struct il2c_vc3 {
    virtual ~il2c_vc3();
};

extern "C" unsigned char g_0156ae40[];
extern "C" unsigned char g_015ba104[];
extern "C" unsigned char g_016872f8[];
extern "C" unsigned char g_016e4178[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_00b64a60(...);
struct C_010c6890 { int FUN_010c6890(float); };
struct C_010c8130 { int FUN_010c8130(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_010cbd40(...);
struct C_010cbf00 { void FUN_010cbf00(); };

// @ 0x00b65250
extern "C" int __cdecl FUN_00b65250(int a4, int a8, float a12, int a16)
{
    int v_l68[5];
    int t1004;
    int t1006;
    int t1007;
    int v_l48[11];
    float t1012;
    float t1013;
    float t1014;
    float v_l76;
    int t1017;
    float v_l72;
    float v_l80;
    unsigned short t1024;
    int t1025;
    unsigned short t1026;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1044;
    int t1047;
    int t1052;
    int t1056;
    int t1059;
    int t1062;
    int t1063;
    int t1064;
    int t1067;
    int t1068;
    int t1071;
    int t1075;
    int t1078;
    int t1082;
    int t1089;
    __declspec(align(16)) int il2c_al = 0;
    t1004 = (int)((int)0);
    t1006 = (int)((int)0);
    *(unsigned short*)((char*)&v_l68 + 2) = (unsigned short)((unsigned short)(t1004));
    t1007 = (int)((int)&v_l48);
    *(unsigned short*)&v_l68[0] = (unsigned short)((unsigned short)(t1006));
    ((C_0041cb40*)(t1007))->FUN_0041cb40((unsigned int)((int)g_016872f8));
    t1012 = *(float*)((char*)((int)(a16)) + 4);
    t1013 = *(float*)((char*)((int)(a16)));
    t1014 = *(float*)((char*)((int)(a16)) + 8);
    *(unsigned short*)&v_l68[0] = (unsigned short)((unsigned short)((*(int*)&v_l68[0])) | (unsigned short)4);
    v_l76 = -t1012;
    t1017 = (int)((*(int*)&v_l76));
    (*(int*)&v_l68[2]) = (int)(t1017);
    v_l72 = -t1014;
    v_l80 = -t1013;
    t1024 = (unsigned short)(((unsigned short)((*(unsigned short*)((char*)&v_l68 + 2)))) + (unsigned short)1);
    (*(int*)&v_l68[3]) = (int)(((int)((*(int*)&v_l72))));
    t1025 = (int)((int)(*(int*)g_016e4178));
    t1026 = (unsigned short)(t1024 + (unsigned short)1);
    (*(int*)&v_l68[1]) = (int)(((int)((*(int*)&v_l80))));
    *(unsigned short*)((char*)&v_l68 + 2) = (unsigned short)(t1026);
    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1025);
    (*(float*)&v_l68[4]) = a12;
    t1029 = (int)rq1->s4((int)((int)56), (int)((int)36));
    t1032 = (int)((int)56);
    *(unsigned short*)((char*)(t1029) + 4) = (unsigned short)((unsigned short)(t1032));
    t1033 = (int)(t1029);
    t1034 = (int)((C_010c6890*)(t1033))->FUN_010c6890(*(float*)g_015ba104);
    t1037 = (int)(t1034);
    t1044 = (int)FUN_00b64a60((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)1), (unsigned int)(((int)((int)(*(int*)g_0156ae40)))), (unsigned int)(((int)((int)&v_l68))), (unsigned int)(((int)(t1037 + (int)16))), (unsigned int)(((int)(t1037 + (int)28))));
    if ((unsigned char)(t1044) != (unsigned char)0) {
        t1047 = (int)((int)&v_l68);
        ((C_010cbf00*)(t1047))->FUN_010cbf00();
        t1052 = (int)FUN_010cbd40((unsigned int)(t1037), (unsigned int)(((int)((int)&v_l68))));
        t1056 = (int)(t1052);
        t1059 = (int)((il2c_vc1*)(((int)((int)(*(int*)g_016e4178)))))->s4((int)((int)20), (int)((int)36));
        t1062 = (int)((int)20);
        *(unsigned short*)((char*)(t1059) + 4) = (unsigned short)((unsigned short)(t1062));
        t1063 = (int)(t1059);
        t1064 = (int)((C_010c8130*)(t1063))->FUN_010c8130((unsigned int)(t1037), (unsigned int)(t1056));
        t1067 = (int)(t1064);
        if ((unsigned short)*(unsigned short*)((char*)(t1037) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1037) + 6) -= (unsigned short)1;
            t1068 = (int)(*(volatile unsigned short*)((char*)(t1037) + 6));
            if ((unsigned short)(t1068) == (unsigned short)0) {
                t1071 = (int)(t1037);
                delete (il2c_vc2*)(t1071);
            }
        }
        if ((unsigned short)*(unsigned short*)((char*)(t1056) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1056) + 6) -= (unsigned short)1;
            t1075 = (int)(*(volatile unsigned short*)((char*)(t1056) + 6));
            if ((unsigned short)(t1075) == (unsigned short)0) {
                t1078 = (int)(t1056);
                delete (il2c_vc3*)(t1078);
            }
        }
        t1082 = (int)(t1067);
        return (int)(t1082);
    }
    t1089 = (int)((int)0);
    return (int)(t1089);
}
