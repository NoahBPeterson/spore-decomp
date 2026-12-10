// 0x00b2a790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b29820/s00b29820.cpp.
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
    virtual int s11();
};

extern "C" unsigned char g_0167e0a0[];
extern "C" unsigned char g_0167e0a4[];
extern "C" unsigned char g_0167e0a8[];
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00cb8ba0 { void FUN_00cb8ba0(unsigned int, unsigned int); };
struct C_00ff3f00 { int FUN_00ff3f00(); };
extern "C" int __cdecl FUN_00ffbe50(...);
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0104cd50 { int FUN_0104cd50(); };
struct C_0104f930 { int FUN_0104f930(); };

struct il2c_R { float m0; float m1; float m2; il2c_R(float a0, float a1, float a2) : m0(a0), m1(a1), m2(a2) {} };
il2c_R __stdcall FUN_00b2a790()
{
    int t1002;
    int t1006;
    int t1010;
    int t1013;
    int t1015;
    int t1019;
    int t1022;
    int v_l24[3];
    int v_l12[3];
    int t1033;
    int t1037;
    int t1040;
    int t1044;
    int t1050;
    t1002 = (int)FUN_01002bd0();
    t1006 = (int)((C_00a1ad60*)(((int)(t1002))))->FUN_00a1ad60();
    t1010 = (int)((C_00ff3f00*)(((int)(t1006))))->FUN_00ff3f00();
    t1013 = (int)(t1010);
    if (t1013 != (int)0) {
        t1015 = (int)((C_0104cd50*)(((int)(t1013))))->FUN_0104cd50();
        if ((unsigned char)(t1015) != (unsigned char)0) {
            t1019 = (int)((C_0104f930*)(((int)(t1013))))->FUN_0104f930();
            if (t1019 != (int)0) {
                t1022 = (int)(*(int*)((char*)(t1013) + 292));
                if (t1022 != (int)0) {
                    ((C_00cb8ba0*)(t1022))->FUN_00cb8ba0((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l24))));
                    return il2c_R((((float)((*(float*)&v_l24)))), (((float)((*(float*)&v_l24[1])))), (((float)((*(float*)&v_l24[2])))));
                }
            }
        }
    }
    t1033 = (int)FUN_00ffbe50();
    t1037 = (int)((C_00a1ad60*)(((int)(t1033))))->FUN_00a1ad60();
    if (t1037 != (int)0) {
        t1040 = (int)FUN_00ffbe50();
        t1044 = (int)((C_00a1ad60*)(((int)(t1040))))->FUN_00a1ad60();
        t1050 = (int)((il2c_vc0*)(((int)(t1044 + (int)52))))->s11();
        return il2c_R((*(float*)((char*)(t1050))), (*(float*)((char*)(t1050) + 4)), (*(float*)((char*)(t1050) + 8)));
    }
    return il2c_R((((float)((float)(*(float*)g_0167e0a0)))), (((float)((float)(*(float*)g_0167e0a4)))), (((float)((float)(*(float*)g_0167e0a8)))));
}
