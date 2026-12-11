// 0x00ba3a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba3860/s00ba3860.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00ba3250 { void FUN_00ba3250(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00ba3a80(char* self, int edx_unused, int a4)
{
    int t1002;
    int v_l20[2];
    int t1005;
    int t1011;
    int t1013;
    int t1015;
    int v_l12[3];
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1037;
    t1002 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    ((C_00645ed0*)((int)(self)))->FUN_00645ed0((unsigned int)(((int)((int)&v_l20))), (unsigned int)(t1002));
    t1011 = (int)((*(int*)&v_l20[0]));
    if (t1011 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 4)))) + (((int)(*(int*)((char*)(t1005) + 8))))*4)) {
        t1013 = (int)(t1011 + (int)4);
        return (int)(t1013);
    }
    t1015 = (int)(*(int*)((char*)(t1002)));
    (*(int*)&v_l20[0]) = (int)(t1015);
    if (t1015 != (int)0) {
        ((il2c_vc0*)(t1015))->s0();
    }
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    t1024 = (int)(t1005);
    (*(int*)&v_l20[1]) = (int)((int)0);
    ((C_00ba3250*)(t1024))->FUN_00ba3250((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), (unsigned int)(a4));
    t1028 = (int)((*(int*)&v_l12[0]));
    t1029 = (int)((*(int*)&v_l20[0]));
    t1030 = (int)(t1028 + (int)4);
    if (t1029 != (int)0) {
        ((il2c_vc1*)(t1029))->s1();
    }
    t1037 = (int)(t1030);
    return (int)(t1037);
}
