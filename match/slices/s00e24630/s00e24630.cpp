// 0x00e24630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e23710/s00e23710.cpp, src/game/SPGonzago/SPUIPosse.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0148058c[];
extern "C" unsigned char g_0148059c[];
extern "C" unsigned char g_014805b8[];
struct C_00811fe0 { int FUN_00811fe0(); };
struct C_008e2b20 { void FUN_008e2b20(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00e24630(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1013;
    int t1017;
    int t1021;
    int t1027;
    int t1031;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014805b8);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0148059c);
    int* vp2 = (int*)((char*)(t1002) + 12);
    *vp2 = (int)((int)g_0148058c);
    t1003 = (int)(*(int*)((char*)(t1002) + 316));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 292));
    if (t1009 != (int)0) {
        FUN_00f47380((unsigned int)(t1009));
    }
    t1013 = (int)(t1002 + (int)256);
    ((C_008e2b20*)(t1013))->FUN_008e2b20();
    t1017 = (int)(t1002 + (int)212);
    ((C_008e2b20*)(t1017))->FUN_008e2b20();
    t1021 = (int)(*(int*)((char*)(t1002) + 156));
    if (t1021 != (int)0) {
        ((il2c_vc1*)(t1021))->s1();
    }
    t1027 = (int)(t1002 + (int)124);
    ((C_00811fe0*)(t1027))->FUN_00811fe0();
    t1031 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1031 != (int)0) {
        ((il2c_vc2*)(t1031))->s1();
    }
    int* vp3 = (int*)((char*)(t1002) + 12);
    *vp3 = (int)((int)g_013eb394);
    int* vp4 = (int*)((char*)(t1002) + 4);
    *vp4 = (int)((int)g_013eb938);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}
