// 0x00ef3d20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef3370/s00ef3370.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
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

extern "C" unsigned char g_0148b208[];
struct C_006582f0 { void FUN_006582f0(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __fastcall FUN_00ef3d20(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    char* il2c_r0;
    int t1006;
    int t1008;
    int t1012;
    int t1016;
    int t1019;
    int t1021;
    int t1035;
    int t1036;
    int t1040;
    t1006 = (int)((int)(self));
    char* il2c_so = (char*)(t1006) + 144;
    t1008 = (int)(t1006);
    ((C_006582f0*)(t1008))->FUN_006582f0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)));
    t1012 = (int)(*(int*)((il2c_so)));
    if (t1012 != (int)0) {
        t1016 = (int)((il2c_vc0*)((t1012 + (int)(16))))->s3((int)((int)(-1929241367)));
        t1019 = (int)(t1016);
    } else {
        t1019 = (int)((int)0);
    }
    t1021 = (int)(*(int*)((il2c_so + 144)));
    if (t1019 != t1021) {
        if (t1019 != (int)0) {
            ((il2c_vc1*)((t1019 + (int)(16))))->s0();
        }
        *(int*)((il2c_so + 144)) = (int)(t1019);
        if (t1021 != (int)0) {
            ((il2c_vc2*)((t1021 + (int)(16))))->s1();
        }
    }
    if (t1006 != (int)0) {
        t1035 = (int)(t1006 + (int)264);
    } else {
        t1035 = (int)((int)0);
    }
    t1036 = (int)FUN_0067dcc0();
    il2c_r0 = (il2c_so + 124);
    *(int*)(il2c_r0) = (int)(t1036);
    *(int*)(il2c_r0 + 4) = (int)(t1035);
    *(int*)(il2c_r0 + 8) = (int)((int)g_0148b208);
    *(int*)(il2c_r0 + 12) = (int)((int)1);
    *(int*)(il2c_r0 + 16) = (int)((int)0);
    if (*(int*)(il2c_r0) != (int)0) {
        if (*(int*)(il2c_r0 + 4) != (int)0) {
            t1040 = (int)(t1036);
            t1036 = (int)((il2c_vc3*)(t1040))->s9((int)(t1035), (int)((int)(-1743213716)));
        }
    }
    return;
}
