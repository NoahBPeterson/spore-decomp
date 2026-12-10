// 0x00d6dc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d6dc40/s00d6dc40.cpp.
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
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33(int, int, int);
};

extern "C" float __cdecl FUN_004e1c70(unsigned int, unsigned int, float);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c1d460 { void FUN_00c1d460(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d38840(...);

extern "C" bool __cdecl FUN_00d6dc40(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1004;
    int t1005;
    int t1012;
    int t1014;
    float t1020;
    int t1021;
    int t1024;
    int t1025;
    float t10;
    int t1029;
    bool t1034;
    bool t1036;
    t1001 = (int)FUN_00b3d300();
    t1004 = (int)(t1001);
    t1005 = (int)((C_00b1fdb0*)(t1004))->FUN_00b1fdb0();
    if (t1005 != (int)0) {
        t1012 = (int)(t1005 + (int)1448);
        t1014 = (int)((int)(a4));
        ((il2c_vc0*)(t1014))->s33((int)(t1012), (int)((int)1), (int)((int)0));
        t1020 = (float)((float)0);
        *(int*)((char*)((int)(a24))) = (int)((int)0);
        *(float*)((char*)((int)(a24)) + 4) = (float)(t1020);
        t1021 = (int)FUN_00d38840();
        t1024 = (int)(t1021 + (int)180);
        t1025 = (int)(*(int*)((char*)(t1024)));
        t10 = (float)FUN_004e1c70((unsigned int)(t1025), (unsigned int)((int)(-1384830438)), (float)((float)(4.0f)));
        *(float*)((char*)((int)(a24)) + 8) = (float)(t10);
        t1029 = (int)((int)(a4));
        ((C_00c1d460*)(t1029))->FUN_00c1d460((unsigned int)((int)(-1403677193)), (unsigned int)((int)(-1403677193)));
        t1034 = true;
        return (bool)(t1034);
    }
    t1036 = false;
    return (bool)(t1036);
}
