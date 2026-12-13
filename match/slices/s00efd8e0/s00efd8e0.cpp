// 0x00efd8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efd020/s00efd020.cpp, src/game/SPEditors/_at_00ef0000.cpp.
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
    virtual int s12();
};

extern "C" unsigned char g_016c7b88[];
extern "C" int __cdecl FUN_0059aed0(...);
extern "C" int __cdecl FUN_00b18e00(...);
extern "C" int __cdecl FUN_00eebf80(...);

static int FUN_00efd8e0(int t1001, int t1027)
{
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int v_l16[4];
    int v_l28[3];
    int t1024;
    t1003 = (int)FUN_00b18e00((unsigned int)(t1001));
    t1006 = (int)(t1003);
    t1007 = (int)FUN_00eebf80((unsigned int)(t1001));
    if (t1007 != (int)0) {
        t1010 = (int)(t1007 + (int)16);
    } else {
        t1010 = (int)((il2c_vc0*)(((int)(t1006))))->s12();
    }
    (*(float*)&v_l16[0]) = *(float*)((char*)(t1010));
    (*(float*)&v_l16[1]) = *(float*)((char*)(t1010) + 4);
    (*(float*)&v_l16[2]) = *(float*)((char*)(t1010) + 8);
    (*(float*)&v_l16[3]) = *(float*)((char*)(t1010) + 12);
    t1024 = (int)FUN_0059aed0((unsigned int)(((int)((int)&v_l28))), (unsigned int)(((int)(((int)((int)(*(int*)g_016c7b88))) + (int)108))), (unsigned int)(((int)((int)&v_l16))));
    *(float*)((char*)(t1027)) = *(float*)((char*)(t1024));
    *(float*)((char*)(t1027) + 4) = *(float*)((char*)(t1024) + 4);
    *(float*)((char*)(t1027) + 8) = *(float*)((char*)(t1024) + 8);
    return (int)(((int)(t1027)));
}

extern "C" int __cdecl il2c_caller_00efd8e0(int t1001, int t1027)
{
    return FUN_00efd8e0(t1001, t1027);
}
