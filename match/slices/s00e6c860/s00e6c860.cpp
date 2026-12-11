// 0x00e6c860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e6bf30/s00e6bf30.cpp.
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
    virtual int s22();
};

extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c0c[];
extern "C" int __cdecl FUN_0067dd10(...);
struct C_00697ab0 { void FUN_00697ab0(unsigned int, float, float, unsigned int); };
struct C_00743b50 { void FUN_00743b50(); };
struct C_007c4730 { void FUN_007c4730(float, float, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00e4ce40(...);
extern "C" void __cdecl FUN_00e643e0(...);
extern "C" int __cdecl FUN_00e6c780(...);
struct C_00e82130 { void FUN_00e82130(); };
extern "C" int __cdecl FUN_00e87200(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float);

extern "C" bool __stdcall FUN_00e6c860(int a4, float a8, float a12, int a16)
{
    int t1000;
    int t1009;
    int v_l2076;
    int t1022;
    int t1025;
    int t1034;
    bool t1037;
    int t1039;
    bool t1042;
    int t1044;
    bool t1047;
    int t1049;
    int v_l2072[3];
    int v_l2060[3];
    int v_l2048[512];
    int t1065;
    int t1069;
    int t1073;
    bool t1075;
    ((C_00697ab0*)*(int*)g_016b3c0c)->FUN_00697ab0((unsigned int)a4, a8, a12, (unsigned int)a16);
    if ((unsigned char)((unsigned char)a16 & (unsigned char)3) == (unsigned char)0) {
        t1009 = (int)FUN_00e6c780();
        if (a4 == 1000) {
            if (t1009 != 0) {
                FUN_00e643e0((unsigned int)t1009);
            }
        }
        ((C_00743b50*)(int)&v_l2076)->FUN_00743b50();
        t1022 = (int)FUN_00e4ce40((unsigned int)(int)&v_l2076);
        t1025 = *(int*)((char*)t1022 + 212);
        ((C_00e82130*)(int)&v_l2076)->FUN_00e82130();
        switch ((unsigned int)(t1025)) {
          case 2:
            if (a4 != 1000) {
                break;
            }
            if (t1009 == 0) {
                break;
            }
            *(int*)((char*)*(int*)g_016b3c0c + 196) = t1009;
            return (bool)true;
          case 1:
            if (a4 != 1000) {
                if (a4 != 1002) {
                    break;
                }
            }
            if (t1009 != 0) {
                *(int*)((char*)*(int*)g_016b3c0c + 196) = t1009;
                return (bool)true;
            }
        }
        *(int*)((char*)*(int*)g_016b3c0c + 196) = 0;
        return (bool)false;
    }
    t1049 = (int)FUN_0067dd10();
    ((C_007c4730*)(int)((il2c_vc0*)t1049)->s22())->FUN_007c4730(a8, a12, (unsigned int)(int)&v_l2060, (unsigned int)(int)&v_l2072);
    if (((int)FUN_00e87200((unsigned int)(((int)(*(int*)((char*)((*(int*)g_016b3c04)) + 16636)))), (unsigned int)(((int)((int)&v_l2060))), (unsigned int)(((int)((int)&v_l2072))), (unsigned int)(((int)((int)&v_l2048))), (unsigned int)((int)512), (float)((float)(3.402823466e38f)))) != 0) {
        *(int*)((char*)*(int*)g_016b3c0c + 192) = *(int*)&v_l2048;
    }
    return (bool)true;
}
