// 0x00b76460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b75f70/s00b75f70.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00b752f0 { void FUN_00b752f0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b76460(char* self, int edx_unused, int a4)
{
    int t1002;
    int v_l20[2];
    int t1005;
    int t1011;
    int t1013;
    int t1015;
    int v_l12[3];
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1032;
    t1002 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    ((C_00645ed0*)((int)(self)))->FUN_00645ed0((unsigned int)(((int)((int)&v_l20))), (unsigned int)(t1002));
    t1011 = (int)((*(int*)&v_l20[0]));
    if (t1011 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1005) + 4)))) + (((int)(*(int*)((char*)(t1005) + 8))))*4)) {
        t1013 = (int)(t1011 + (int)4);
        return (int)(t1013);
    }
    t1015 = (int)(*(int*)((char*)(t1002)));
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    (*(int*)&v_l20[0]) = (int)(t1015);
    t1019 = (int)(t1005);
    (*(int*)&v_l20[1]) = (int)((int)0);
    ((C_00b752f0*)(t1019))->FUN_00b752f0((unsigned int)(((int)((int)&v_l12))), (unsigned int)(((int)((int)&v_l20))), (unsigned int)(a4));
    t1023 = (int)((*(int*)&v_l12[0]));
    t1024 = (int)((*(int*)&v_l20[1]));
    t1025 = (int)(t1023 + (int)4);
    if (t1024 != (int)0) {
        ((il2c_vc0*)(t1024))->s1();
    }
    t1032 = (int)(t1025);
    return (int)(t1032);
}
