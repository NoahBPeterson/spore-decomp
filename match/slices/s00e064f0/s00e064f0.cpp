// 0x00e064f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e06220/s00e06220.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00badea0 { int FUN_00badea0(unsigned int); };
struct C_00e04770 { int FUN_00e04770(unsigned int); };

extern "C" void __fastcall FUN_00e064f0(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1008;
    int t1013;
    int t1015;
    int t1016;
    int t1024;
    int t1028;
    char* __restrict rp_self = (char*)(self);
    t1005 = (int)((int)(self));
    t1008 = (int)((C_00badea0*)(((int)(t1005 + (int)220))))->FUN_00badea0((unsigned int)(((int)((int)&a8))));
    *(int*)((char*)(t1008)) = (int)((int)(a4));
    t1013 = (int)(((int)(a4) * 3) + (int)36);
    *(unsigned char*)(rp_self + (t1013)*4) = (unsigned char)((int)1);
    t1015 = (int)((int)(a8));
    *(unsigned char*)((char*)(((int)(t1005 + ((int)(a4) * 12)))) + 145) = (unsigned char)((int)0);
    char* op1 = (char*)(((int)(t1005 + ((int)(a4) * 12)))) + 148;
    t1016 = (int)(*(int*)(op1));
    if (t1015 != t1016) {
        if (t1015 != (int)0) {
            ((il2c_vc0*)(t1015))->s0();
            t1015 = (int)((int)(a8));
        }
        *(int*)((char*)(((int)(t1005 + ((int)(a4) * 12)))) + 148) = (int)(t1015);
        if (t1016 != (int)0) {
            t1024 = (int)(t1016);
            ((il2c_vc1*)(t1024))->s1();
        }
    }
    t1028 = (int)(t1005);
    ((C_00e04770*)(t1028))->FUN_00e04770((unsigned int)((int)(a4)));
    return;
}
