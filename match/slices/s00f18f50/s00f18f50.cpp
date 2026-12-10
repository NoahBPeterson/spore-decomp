// 0x00f18f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f18eb0/s00f18eb0.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148c168[];
extern "C" unsigned char g_0148c178[];
extern "C" unsigned char g_0148c180[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_007f8c20 { int FUN_007f8c20(); };

extern "C" void __fastcall FUN_00f18f50(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1020;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0148c180);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0148c178);
    int* vp2 = (int*)((char*)(t1002) + 8);
    *vp2 = (int)((int)g_0148c168);
    t1003 = (int)(*(int*)((char*)(t1002) + 84));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 100));
        t1005 = (int)(*(int*)((char*)(t1002) + 96));
        t1006 = (int)(*(int*)((char*)(t1002) + 92));
        t1007 = (int)(*(int*)((char*)(t1002) + 88));
        *(int*)((char*)(t1002) + 84) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1003), (unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1004));
    }
    t1011 = (int)(t1002 + (int)52);
    ((C_007f8c20*)(t1011))->FUN_007f8c20();
    t1015 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1015 != (int)0) {
        ((il2c_vc0*)(t1015))->s1();
    }
    t1020 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1020 != (int)0) {
        ((il2c_vc1*)(t1020))->s1();
    }
    int* vp3 = (int*)((char*)(t1002) + 8);
    *vp3 = (int)((int)g_013ec458);
    int* vp4 = (int*)((char*)(t1002) + 4);
    *vp4 = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}
