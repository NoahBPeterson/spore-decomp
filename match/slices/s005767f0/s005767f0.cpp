// 0x005767f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00576140/s00576140.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093aa70(...);

extern "C" void __cdecl FUN_005767f0(int a4, int a8)
{
    int x8;
    int t1001;
    int t1004;
    int t1005;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    unsigned char t1033;
    int t1034;
    int t1036;
    int t1039;
    unsigned char t1040;
    int t1046;
    t1001 = (int)((int)(a8));
    t1004 = (int)(*(int*)((char*)(t1001) + 4));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1001)));
    t1010 = (int)((int)(a4));
    t1011 = (int)((il2c_vc0*)(t1010))->s8();
    t1015 = (int)(t1011);
    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1011);
    *(int*)&(x8) = (int)(t1005);
    t1017 = (int)rq1->s6();
    t1020 = (int)((int)&x8);
    FUN_0093aa70((unsigned int)(t1017), (unsigned int)(t1020), (unsigned int)((int)1), (unsigned int)((int)0));
    t1024 = (int)(*(int*)((char*)(t1001)));
    t1025 = (int)(*(int*)((char*)(t1001) + 4));
    if (t1024 != t1025) {
        do {
            t1028 = (int)((int)(a4));
            t1029 = (int)((il2c_vc2*)(t1028))->s8();
            t1033 = (unsigned char)(*(unsigned char*)((char*)(t1024)));
            t1034 = (int)(t1029);
            t1036 = (int)((il2c_vc3*)(t1034))->s6();
            t1039 = (int)((int)&x8);
            t1040 = (unsigned char)((int)(t1033) != (int)((int)0));
            *(unsigned char*)&(x8) = (unsigned char)(t1040);
            FUN_0093a9a0((unsigned int)(t1036), (unsigned int)(t1039), (unsigned int)((int)1));
            t1024 = (int)(t1024 + (int)1);
        } while (t1024 != t1025);
    }
    t1046 = (int)((int)(a4));
    ((il2c_vc4*)(t1046))->s7();
    return;
}
