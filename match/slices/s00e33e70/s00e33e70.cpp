// 0x00e33e70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e33270/s00e33270.cpp, src/game/SPGonzago/_at_00e30000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual ~il2c_vc2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01481a5c[];
extern "C" unsigned char g_01481a6c[];
extern "C" unsigned char g_01481a88[];

extern "C" void __fastcall FUN_00e33e70(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1016;
    int t1017;
    int t1024;
    int t1030;
    int t1036;
    int t1042;
    int t1048;
    int t1054;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01481a88);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_01481a6c);
    int* vp2 = (int*)((char*)(t1002) + 8);
    *vp2 = (int)((int)g_01481a5c);
    t1003 = (int)(*(int*)((char*)(t1002) + 48));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1009 != (int)0) {
        t1010 = (int)(t1009 + (int)16);
        ((il2c_vc1*)(t1010))->s1();
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1016 != (int)0) {
        t1017 = (int)(*(int*)((char*)(t1016) + 4));
        *(int*)((char*)(t1016) + 4) = (int)(t1017 + (int)(-1));
        if (t1017 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1016) + 4) = (int)((int)1);
            delete (il2c_vc2*)(t1016);
        }
    }
    t1024 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1024 != (int)0) {
        ((il2c_vc3*)(t1024))->s1();
    }
    t1030 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1030 != (int)0) {
        ((il2c_vc4*)(t1030))->s1();
    }
    t1036 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1036 != (int)0) {
        ((il2c_vc5*)(t1036))->s1();
    }
    t1042 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1042 != (int)0) {
        ((il2c_vc6*)(t1042))->s1();
    }
    t1048 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1048 != (int)0) {
        ((il2c_vc7*)(t1048))->s1();
    }
    t1054 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1054 != (int)0) {
        ((il2c_vc8*)(t1054))->s2();
    }
    int* vp3 = (int*)((char*)(t1002) + 4);
    *vp3 = (int)((int)g_013eb938);
    int* vp4 = (int*)((char*)(t1002) + 8);
    *vp4 = (int)((int)g_013ec458);
    return;
}
