// 0x00bfe4d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfd9f0/s00bfd9f0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

struct C_00bc3130 { int FUN_00bc3130(); };

extern "C" void __fastcall FUN_00bfe4d0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1011;
    int t1014;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002) + 528) = (int)(t1004);
    *(int*)((char*)(t1002) + 532) = (int)((int)(-1));
    int* lq1 = (int*)((char*)(t1002) + 480);
    t1005 = (int)(*lq1);
    if (t1005 != t1004) {
        *(int*)((char*)(t1002) + 480) = (int)(t1004);
        ((il2c_vc0*)(t1005))->s1();
    }
    if ((int)*(int*)((char*)(t1002) + 492) != t1004) {
        t1011 = (int)(t1002 + (int)496);
        *(int*)((char*)(t1002) + 492) = (int)(t1004);
        ((C_00bc3130*)(t1011))->FUN_00bc3130();
    }
    t1014 = (int)(*(int*)((char*)(t1002) + 648));
    if (t1014 != t1004) {
        *(int*)((char*)(t1014) + 4) = (int)(t1004);
    }
    return;
}
