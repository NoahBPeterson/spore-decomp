// 0x00e8f0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e8f0b0/s00e8f0b0.cpp.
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
    virtual void s9(int);
};

extern "C" unsigned char g_01460c4c[];
extern "C" unsigned char g_0148687c[];
struct C_00e92af0 { void FUN_00e92af0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_00e8f0b0(int a4)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1015;
    int t1019;
    int t1023;
    t1002 = (int)((int)0);
    t1004 = (int)FUN_00f473a0((unsigned int)((int)72), (unsigned int)((int)g_01460c4c), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002), (unsigned int)(t1002));
    t1007 = (int)(t1004);
    if (t1007 != t1002) {
        t1008 = (int)(t1007);
        ((C_00e92af0*)(t1008))->FUN_00e92af0();
        *(volatile int*)((char*)(t1007)) = (int)((int)g_0148687c);
        *(volatile int*)((char*)(t1007) + 52) = (int)(t1002);
        *(unsigned char*)((char*)(t1007) + 56) = (unsigned char)((unsigned char)(t1002));
        *(unsigned char*)((char*)(t1007) + 57) = (unsigned char)((unsigned char)(t1002));
        *(unsigned char*)((char*)(t1007) + 58) = (unsigned char)((unsigned char)(t1002));
        *(int*)((char*)(t1007) + 60) = (int)(t1002);
        *(int*)((char*)(t1007) + 64) = (int)(t1002);
        char* op1 = (char*)(t1007) + 68;
        *(int*)(op1) = (int)(t1002);
        (*(int*)((char*)(t1007)));
        t1015 = (int)(t1007);
        *(int*)((char*)(t1007) + 52) = (int)((int)(-1));
        ((il2c_vc0*)(t1015))->s9((int)((int)(a4)));
        t1019 = (int)(t1007);
        return (int)(t1019);
    }
    t1023 = (int)((int)0);
    return (int)(t1023);
}
