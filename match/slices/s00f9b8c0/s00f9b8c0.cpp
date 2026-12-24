// 0x00f9b8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9b620/s00f9b620.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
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
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_015fd918[];
struct C_0041e920 { int FUN_0041e920(); };
struct C_0041e990 { int FUN_0041e990(); };
extern "C" void __cdecl FUN_006a1110(...);
extern "C" int __cdecl FUN_00f48a70(...);
struct C_00f67540 { void FUN_00f67540(float); };
struct C_00f678a0 { int FUN_00f678a0(); };
struct C_00f67a60 { void FUN_00f67a60(unsigned int); };
struct C_00f67da0 { void FUN_00f67da0(); };
struct C_00f97750 { void FUN_00f97750(); };

extern "C" void __fastcall FUN_00f9b8c0(char* self, int edx_unused, int a4, int a8, int a12, int a16, float a20)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    float t1016;
    int v_l12[3];
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1040;
    int t1041;
    int t1045;
    int t1052;
    int t1053;
    float t1056;
    int t1057;
    int t1068;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f48a70();
    t1007 = (int)(t1004);
    t1008 = (int)(t1007);
    ((C_00f67a60*)(t1008))->FUN_00f67a60((unsigned int)(t1003));
    t1012 = (int)(t1007);
    ((C_00f67da0*)(t1012))->FUN_00f67da0();
    t1016 = 0.5f;
    *(int*)((char*)(t1007) + 352) = (int)((int)0);
    (*(float*)&v_l12[0]) = 0.5f;
    t1017 = (int)(*(int*)((char*)(t1003) + 40));
    t1018 = (int)((int)&v_l12);
    (*(float*)&v_l12[1]) = t1016;
    (*(float*)&v_l12[2]) = t1016;
    FUN_006a1110((unsigned int)(t1017), (unsigned int)((int)60964760), (unsigned int)(t1018));
    t1022 = (int)(t1007);
    ((C_00f67540*)(t1022))->FUN_00f67540((float)((*(float*)&v_l12[0])));
    t1026 = (int)FUN_00f48a70();
    t1029 = (int)(t1026);
    t1030 = (int)((C_00f678a0*)(t1029))->FUN_00f678a0();
    do {
        if ((unsigned char)(t1030) != (unsigned char)0) {
            *(unsigned char*)((char*)(t1003) + 264) = (unsigned char)((int)0);
            t1033 = (int)((int)(*(int*)g_015fd918));
            if (t1033 != (int)0) {
                if ((unsigned char)((int)((il2c_vc0*)(t1033))->s9((int)((int)832084655), (int)(((int)((int)&a12))))) != (unsigned char)0) {
                    t1040 = (int)((int)(a12));
                    if ((unsigned short)*(unsigned short*)((char*)(t1040) + 18) == (unsigned short)1) {
                        t1041 = (int)((C_0041e920*)(t1040))->FUN_0041e920();
                        *(unsigned char*)((char*)(t1003) + 264) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1041)))));
                    }
                }
                t1033 = (int)((int)(*(int*)g_015fd918));
            }
            t1045 = (int)((int)10);
            if (t1033 != (int)0) {
                if ((unsigned char)((int)((il2c_vc1*)(t1033))->s9((int)((int)(-1420644265)), (int)(((int)((int)&a12))))) != (unsigned char)0) {
                    t1052 = (int)((int)(a12));
                    if ((unsigned short)*(unsigned short*)((char*)(t1052) + 18) == (unsigned short)9) {
                        t1053 = (int)((C_0041e990*)(t1052))->FUN_0041e990();
                        t1045 = (int)(*(int*)((char*)(t1053)));
                    }
                }
            }
            t1056 = (float)(t1045);
            *(float*)((char*)(t1003) + 268) = t1056;
            t1057 = (int)(t1003 + (int)184);
            *(int*)((char*)(t1003) + 252) = (int)(t1057);
        } else {
            if ((unsigned char)(a12) != (unsigned char)0) {
                *(unsigned char*)((char*)(t1003) + 264) = (unsigned char)(((unsigned char)((unsigned char)(a16))));
                *(float*)((char*)(t1003) + 268) = a20;
                *(int*)((char*)(t1003) + 252) = (int)(((int)(t1003 + (int)48)));
                break;
            }
            t1057 = (int)(t1003 + (int)116);
            *(int*)((char*)(t1003) + 252) = (int)(t1057);
        }
    } while (0);
    ((il2c_vc2*)(((int)(*(volatile int*)((char*)(t1003) + 252)))))->s2();
    if ((int)*(int*)((char*)(t1003) + 252) == ((int)(t1003 + (int)116))) {
        t1068 = (int)(t1003);
        ((C_00f97750*)(t1068))->FUN_00f97750();
        *(int*)((char*)(t1003) + 2072) = (int)(((int)(*(int*)((char*)(t1003) + 2068))));
        return;
    }
    *(int*)((char*)(t1003) + 2072) = (int)(((int)(*(int*)((char*)(t1003) + 2068))));
    return;
}
