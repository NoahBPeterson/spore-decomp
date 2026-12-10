// 0x01068230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010678e0/s010678e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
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
    virtual int s10(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_00572020(...);
extern "C" int __cdecl FUN_00a206f0(...);

extern "C" int __fastcall FUN_01068230(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1009;
    int t1011;
    int t1017;
    int t1022;
    int t12;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 1468));
    t1005 = (int)FUN_00a206f0();
    if (t1005 != (int)0) {
        t1009 = (int)(t1005);
        t1011 = (int)((il2c_vc0*)(t1009))->s10((int)(t1004));
        t1005 = (int)((unsigned char)(t1011));
        if ((unsigned char)(t1005) != (unsigned char)0) {
            t1005 = (int)FUN_00572020((unsigned int)((int)(*(int*)((char*)(t1002) + 1468))), (unsigned int)((int)1));
        }
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 1472));
    if (t1017 != (int)0) {
        t1005 = (int)((il2c_vc1*)(t1017))->s3((int)((int)0));
        t1022 = (int)(*(int*)((char*)(t1002) + 1472));
        if (t1022 != (int)0) {
            *(int*)((char*)(t1002) + 1472) = (int)((int)0);
            t12 = (int)((il2c_vc2*)(t1022))->s1();
            return (int)(t12);
        }
    }
    return (int)(t1005);
}

