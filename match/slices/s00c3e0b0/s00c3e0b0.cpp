// 0x00c3e0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3daa0/s00c3daa0.cpp, src/game/SPGonzago/SPGameDataUFO.cpp.
extern "C" void __cdecl FUN_00b4c850(...);
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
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
    virtual void s9(int, int);
};

extern "C" unsigned char g_0146bb58[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00c326b0 { int FUN_00c326b0(); };
struct C_00c37180 { void FUN_00c37180(unsigned int, unsigned int); };
struct C_00c3dba0 { void FUN_00c3dba0(unsigned int, unsigned int); };
struct C_00c43fe0 { int FUN_00c43fe0(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_00ffd8e0 { float FUN_00ffd8e0(); };
struct C_00ffda80 { float FUN_00ffda80(); };

extern "C" void __fastcall FUN_00c3e0b0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_r0;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    float t10;
    float t12;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1049;
    int t1057;
    int t1061;
    t1007 = (int)((int)(self));
    *(int*)((char*)(t1007) + 1812) = (int)((int)(a4));
    if ((int)(a8) != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1007)));
        t1009 = (int)(*(int*)((char*)((int)(a8)) + 132));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1008) + 72))))((unsigned int)(t1009));
        t1014 = (int)((int)(a8));
        ((C_00c37180*)((int)(t1007)))->FUN_00c37180((unsigned int)((int)((C_00c326b0*)(t1014))->FUN_00c326b0()), (unsigned int)((int)1));
    }
    if ((int)*(int*)((char*)(t1007) + 1812) == (int)0) {
        t10 = (float)((C_00ffd8e0*)(((int)FUN_00ffbe50())))->FUN_00ffd8e0();
        *(float*)((char*)(t1007) + 1332) = t10;
        *(float*)((char*)(t1007) + 1344) = t10;
        t12 = (float)((C_00ffda80*)(((int)FUN_00ffbe50())))->FUN_00ffda80();
        *(float*)((char*)(t1007) + 2040) = t12;
        *(float*)((char*)(t1007) + 2036) = t12;
        t1036 = (int)(t1007 + (int)1512);
        t1040 = (int)FUN_0067dcc0();
        t1041 = (int)((int)0);
        il2c_r0 = (char*)(t1007) + 2052;
        *(int*)(il2c_r0) = (int)(t1040);
        *(int*)(il2c_r0 + 4) = (int)(t1036);
        *(int*)(il2c_r0 + 8) = (int)((int)g_0146bb58);
        *(int*)(il2c_r0 + 12) = (int)((int)2);
        *(int*)(il2c_r0 + 16) = (int)(t1041);
        if (*(int*)(il2c_r0) != t1041) {
            if (*(int*)(il2c_r0 + 4) != t1041) {
                do {
                    t1042 = (int)(*(int*)((char*)(t1041) + (int)g_0146bb58));
                    t1045 = (int)(t1040);
                    ((il2c_vc1*)(t1045))->s9((int)(t1036), (int)(t1042));
                    t1041 = (int)(t1041 + (int)4);
                } while ((unsigned int)(t1041) < (unsigned int)8);
                t1049 = (int)(t1007 + (int)52);
                ((C_00c43fe0*)(t1049))->FUN_00c43fe0((unsigned int)((int)&FUN_00b4c850));
                return;
            }
        }
    } else {
        t1057 = (int)(t1007);
        ((C_00c3dba0*)(t1057))->FUN_00c3dba0((unsigned int)((int)(a8)), (unsigned int)((int)(-1)));
    }
    t1061 = (int)(t1007 + (int)52);
    ((C_00c43fe0*)(t1061))->FUN_00c43fe0((unsigned int)((int)&FUN_00b4c850));
    return;
}
