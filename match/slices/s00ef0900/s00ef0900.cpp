// 0x00ef0900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef07d0/s00ef07d0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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
    virtual void s22(float, float, int);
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
    virtual void s21();
    virtual void s22();
    virtual bool s23(float, float, int);
};

extern "C" unsigned char g_015acc34[];
extern "C" unsigned char g_015acd0c[];
extern "C" unsigned char g_015acd10[];
extern "C" unsigned char g_015acd14[];
extern "C" unsigned char g_015acd18[];
extern "C" unsigned char g_015ad298[];
extern "C" unsigned char g_016c7b34[];
struct C_00697b20 { void FUN_00697b20(float, float, unsigned int); };
extern "C" int __cdecl FUN_00b3d250(...);
struct C_00eeffc0 { void FUN_00eeffc0(float, float); };

extern "C" bool __fastcall FUN_00ef0900(char* self, int edx_unused, float a4, float a8, int a12)
{
    bool t1000;
    float t1001;
    float t1002;
    bool t1007;
    int t1010;
    int t1014;
    int t1020;
    int t1024;
    int t1028;
    bool t1030;
    if ((int)(*(int*)g_015acc34) != (int)4) {
        t1000 = true;
        return (bool)(t1000);
    }
    t1001 = (float)((float)(a8));
    t1002 = (float)((float)(a4));
    if ((unsigned char)(*(unsigned char*)g_015acd18) != (unsigned char)0) {
        if (!(t1002 != (float)(*(float*)g_015acd14))) {
            if (!(t1001 != (float)(*(float*)g_015acd10))) {
                if ((int)(a12) == (int)(*(int*)g_015acd0c)) {
                    t1007 = false;
                    return (bool)(t1007);
                }
            }
        }
    }
    t1010 = (int)((int)(self) + (int)32);
    *(float*)g_015acd14 = (float)(t1002);
    *(float*)g_015acd10 = (float)(t1001);
    *(int*)g_015acd0c = (int)((int)(a12));
    ((C_00697b20*)(t1010))->FUN_00697b20((float)((float)(a4)), (float)((float)(a8)), (unsigned int)((int)(a12)));
    t1014 = (int)((int)(*(int*)g_015ad298));
    ((il2c_vc0*)(t1014))->s22((float)((float)(a4)), (float)((float)(a8)), (int)((int)(a12)));
    t1020 = (int)((int)g_016c7b34);
    ((C_00eeffc0*)(t1020))->FUN_00eeffc0((float)((float)(a4)), (float)((float)(a8)));
    t1024 = (int)FUN_00b3d250();
    t1028 = (int)(t1024);
    t1030 = (bool)((il2c_vc1*)(t1028))->s23((float)((float)(a4)), (float)((float)(a8)), (int)((int)(a12)));
    return (bool)((unsigned char)(t1030));
}
