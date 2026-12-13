// 0x00d59200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d58a80/s00d58a80.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct il2c_vc0 {
    virtual int s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};


struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00d59200(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int v_l4;
    int t1011;
    int t1016;
    int t1018;
    int t1021;
    int t1026;
    int t1029;
    int t1030;
    t1002 = (int)((int)(self));
    t1004 = (int)(((il2c_vr*)((char*)(t1002) + 4))->d4());
    t1006 = (int)(t1004 >> (int)2);
    t1007 = (int)((int)0);
    if ((unsigned int)(t1006) > (unsigned int)0) {
        t1008 = (int)(*(int*)((char*)(t1002) + 4));
        t1010 = (int)((int)(a4));
        v_l4 = (int)(t1008);
        t1011 = (int)(t1008);
        while (t1010 != (int)*(int*)((char*)(t1011))) {
            t1007 = (int)(t1007 + (int)1);
            t1011 = (int)(t1011 + (int)4);
            if ((unsigned int)(t1007) < (unsigned int)(t1006)) {
                continue;
            }
            return;
        }
        t1006 = (int)(*(int*)((char*)(t1002) + 8));
        t1016 = (int)(*(int*)((char*)(t1006) - 4));
        t1018 = (int)(*(int*)((char*)(t1008) + (t1007)*4));
        if (t1016 != t1018) {
            if (t1016 != (int)0) {
                t1021 = (int)(t1016);
                t1006 = (int)((il2c_vc0*)(t1021))->s0();
                t1008 = (int)(v_l4);
            }
            *(int*)((char*)(t1008) + (t1007)*4) = (int)(t1016);
            if (t1018 != (int)0) {
                t1026 = (int)(t1018);
                t1006 = (int)((il2c_vc1*)(t1026))->s1();
            }
        }
        *(int*)((char*)(t1002) + 8) += (int)(-4);
        t1029 = (int)(*(int*)((char*)(t1002) + 8));
        t1030 = (int)(*(int*)((char*)(t1029)));
        if (t1030 != (int)0) {
            t1006 = (int)((il2c_vc2*)(t1030))->s1();
        }
    }
    return;
}
