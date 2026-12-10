// 0x00a36570: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a35d20/s00a35d20.cpp, src/game/SPAudio/SPAudioAmbienceLayer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};

extern "C" unsigned char g_014335e4[];
extern "C" unsigned char g_014335e8[];
extern "C" unsigned char g_014530bc[];
extern "C" unsigned char g_014530c4[];
extern "C" unsigned char g_014530c8[];
extern "C" unsigned char g_014530ca[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
struct C_00455d60 { void FUN_00455d60(unsigned int, unsigned int); };
struct C_0057cb10 { void FUN_0057cb10(unsigned int); };
int __cdecl FUN_00883860(...);
struct C_0091ba20 { void FUN_0091ba20(unsigned int, unsigned int, unsigned int); };
int __cdecl FUN_00932e80(...);
struct C_00a36490 { bool FUN_00a36490(); };
void __cdecl FUN_00f47380(...) throw();
struct G0_00a36570 {
    int v_l28[4];
    __forceinline G0_00a36570(int t1010) {
        ((C_0057cb10*)((int)((int)&v_l28)))->FUN_0057cb10((unsigned int)(t1010));
    }
    __forceinline ~G0_00a36570() {
        int t1070;
        int t1071;
        int t1072;
        t1070 = (int)((*(int*)&v_l28[2]));
        t1071 = (int)((*(int*)&v_l28[0]));
        t1072 = (int)(t1070 - t1071);
        if (t1072 > (int)1) {
            if (t1071 != (int)0) {
                FUN_00f47380((unsigned int)(t1071));
            }
        }
    }
};

bool __fastcall FUN_00a36570(char* self, int edx_unused)
{
    bool t1004;
    int t1010;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1041;
    int t1042;
    int t1046;
    int t1047;
    int t1056;
    int t1057;
    int t1060;
    t1004 = (bool)((C_00a36490*)((int)(self)))->FUN_00a36490();
    if ((unsigned char)(t1004) == (unsigned char)0) {
        return (bool)((unsigned char)(t1004));
    }
    t1010 = (int)((int)(self) + (int)16);
    G0_00a36570 o0(t1010);
    ((C_00455d60*)((int)((int)&o0.v_l28)))->FUN_00455d60((unsigned int)((int)g_014530c8), (unsigned int)((int)g_014530ca));
    t1019 = (int)((*(int*)&o0.v_l28[0]));
    t1020 = (int)FUN_00932e80((unsigned int)(t1019), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1023 = (int)((*(int*)&o0.v_l28[1]));
    t1024 = (int)(t1023 - (*(int*)&o0.v_l28[0]));
    t1025 = (int)(t1024 - (int)1);
    *(int*)((char*)((int)(self)) + 640) = (int)(t1020);
    ((C_0091ba20*)((int)((int)&o0.v_l28)))->FUN_0091ba20((unsigned int)(t1025), (unsigned int)((int)1), (unsigned int)((int)g_014335e8));
    t1030 = (int)((*(int*)&o0.v_l28[0]));
    t1031 = (int)FUN_00932e80((unsigned int)(t1030), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)((char*)((int)(self)) + 644) = (int)(t1031);
    t1034 = (int)((*(int*)&o0.v_l28[1]));
    t1035 = (int)(t1034 - (*(int*)&o0.v_l28[0]));
    t1036 = (int)(t1035 - (int)1);
    ((C_0091ba20*)((int)((int)&o0.v_l28)))->FUN_0091ba20((unsigned int)(t1036), (unsigned int)((int)1), (unsigned int)((int)g_014335e4));
    t1041 = (int)((*(int*)&o0.v_l28[0]));
    t1042 = (int)FUN_00932e80((unsigned int)(t1041), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)((char*)((int)(self)) + 648) = (int)(t1042);
    if (t1010 != (int)((int)&o0.v_l28)) {
        t1046 = (int)(*(int*)((char*)(t1010) + 4));
        t1047 = (int)(*(int*)((char*)(t1010)));
        ((C_00454cb0*)((int)((int)&o0.v_l28)))->FUN_00454cb0((unsigned int)(t1047), (unsigned int)(t1046));
    }
    ((C_00455d60*)((int)((int)&o0.v_l28)))->FUN_00455d60((unsigned int)((int)g_014530bc), (unsigned int)((int)g_014530c4));
    t1056 = (int)((*(int*)&o0.v_l28[0]));
    t1057 = (int)FUN_00932e80((unsigned int)(t1056), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    *(int*)((char*)((int)(self)) + 652) = (int)(t1057);
    t1060 = (int)FUN_00883860();
    if (t1060 != (int)0) {
        ((il2c_vc0*)(t1060))->s8((int)((int)(self)), (int)((int)60893148));
    }
    return (bool)((unsigned char)(1));
}
