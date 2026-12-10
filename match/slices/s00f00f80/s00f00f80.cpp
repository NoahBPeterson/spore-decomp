// 0x00f00f80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f00610/s00f00610.cpp, src/game/SPEditors/_at_00f00000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s22();
    virtual void s23();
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
    virtual void s15(int);
};

extern "C" unsigned char g_016c7b88[];
extern "C" int __cdecl FUN_00b18e00(...);
struct C_00efc4c0 { float FUN_00efc4c0(); };
struct C_00eff4c0 { void FUN_00eff4c0(unsigned int, float); };

extern "C" void __fastcall FUN_00f00f80(char* self, int edx_unused)
{
    int t1000;
    int t1002;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1028;
    float t10;
    unsigned char t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1043;
    float t17;
    int t1047;
    int t1048;
    t1000 = (int)((int)(*(int*)g_016c7b88));
    t1002 = (int)(*(int*)((char*)(t1000) + 16));
    t1005 = (int)((int)(self));
    if (t1002 != (int)0) {
        if ((int)*(int*)((char*)(t1000) + 12) != (int)0) {
            t1008 = (int)(t1002);
            ((il2c_vc0*)(t1008))->s23();
            t1012 = (int)((int)(*(int*)g_016c7b88));
            if (t1002 == (int)*(int*)((char*)(t1012) + 32)) {
                t1013 = (int)(*(int*)((char*)(t1012) + 12));
                t1014 = (int)FUN_00b18e00((unsigned int)(t1013));
                t1017 = (int)((int)(*(int*)g_016c7b88));
                t1018 = (int)(*(int*)((char*)(t1017) + 32));
                t1021 = (int)(t1018 + (int)420);
                t1022 = (int)(t1014);
                ((il2c_vc1*)(t1022))->s15((int)(t1021));
                return;
            }
            t1028 = (int)(*(int*)((char*)(t1012) + 92));
            if (t1002 == t1028) {
                t10 = (float)((C_00efc4c0*)(t1028))->FUN_00efc4c0();
                t1033 = (unsigned char)(*(unsigned char*)((char*)(t1005) + 5));
                *(unsigned char*)((char*)(t1005) + 5) = (unsigned char)((int)1);
                _ReadWriteBarrier();
                t1034 = (int)((int)(*(int*)g_016c7b88));
                t1035 = (int)(*(int*)((char*)(t1034) + 12));
                t1036 = (int)(t1005);
                ((C_00eff4c0*)(t1036))->FUN_00eff4c0((unsigned int)(t1035), (float)((t10 + (float)(3.0f))));
                *(unsigned char*)((char*)(t1005) + 5) = (unsigned char)(t1033);
                return;
            }
            t1043 = (int)(*(int*)((char*)(t1012) + 96));
            if ((int)*(int*)((char*)(t1012) + 16) == t1043) {
                t17 = (float)((C_00efc4c0*)(t1043))->FUN_00efc4c0();
                t1047 = (int)(*(int*)((char*)(t1005) + 8));
                t1048 = (int)(*(int*)((char*)(t1047) + 432));
                *(float*)((char*)(t1048) + 12) = (float)(t17);
            }
        }
    }
    return;
}
