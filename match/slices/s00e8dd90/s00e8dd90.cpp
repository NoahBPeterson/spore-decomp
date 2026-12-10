// 0x00e8dd90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e8d0e0/s00e8d0e0.cpp, src/game/SPGonzago/SPGameTerrainCursorView.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00b3d520(...);

extern "C" int __cdecl FUN_00e8dd90(void)
{
    il2c_fs3 v_g12;
    int t1002;
    int t1006;
    int t1008;
    float t1011;
    int t1012;
    int t1016;
    int t1022;
    t1002 = (int)FUN_00b3d520();
    t1006 = (int)(t1002);
    t1008 = (int)((il2c_vc0*)(t1006))->s3((int)((int)2138104587), (int)((int)1548734028), (int)((int)0));
    t1011 = (float)((float)(1.0f));
    t1012 = (int)(t1008);
    *(int*)((char*)(t1012) + 4) |= (int)2;
    v_g12.f0 = (float)(t1011);
    v_g12.f1 = (float)(t1011);
    v_g12.f2 = (float)(t1011);
    *(il2c_fs3*)((char*)(t1012) + 76) = v_g12;
    *(float*)((char*)(t1012) + 88) = (float)(t1011);
    int* lq1 = (int*)((char*)(t1012) + 100);
    t1016 = (int)(*lq1);
    if (t1016 != (int)0) {
        *(int*)((char*)(t1012) + 100) = (int)((int)0);
        ((il2c_vc1*)(t1016))->s1();
    }
    t1022 = (int)(t1012);
    return (int)(t1022);
}
