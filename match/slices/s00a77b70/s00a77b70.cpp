// 0x00a77b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a76cf0/s00a76cf0.cpp, src/game/Swarm/Maps.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" void __fastcall FUN_00a77b70(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1008;
    int t1011;
    int t1017;
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 20) = (int)((int)(a4));
    *(float*)((char*)(t1005) + 24) = (float)(*(float*)((char*)((int)(a8))));
    *(float*)((char*)(t1005) + 28) = (float)(*(float*)((char*)((int)(a8)) + 4));
    *(float*)((char*)(t1005) + 32) = (float)(*(float*)((char*)((int)(a8)) + 8));
    *(float*)((char*)(t1005) + 36) = (float)(*(float*)((char*)((int)(a8)) + 12));
    int* lq1 = (int*)((char*)(t1005) + 124);
    t1008 = (int)(*lq1);
    if ((int)(a12) != t1008) {
        if ((int)(a12) != (int)0) {
            t1011 = (int)((int)(a12));
            ((il2c_vc0*)(t1011))->s0();
        }
        *(int*)((char*)(t1005) + 124) = (int)((int)(a12));
        if (t1008 != (int)0) {
            t1017 = (int)(t1008);
            ((il2c_vc1*)(t1017))->s1();
        }
    }
    return;
}
