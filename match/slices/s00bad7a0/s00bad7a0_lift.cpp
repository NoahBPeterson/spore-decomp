// 0x00bad7a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bad7a0/s00bad7a0.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00bad7a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1022;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1001) + 132));
    t1006 = (int)((int)&a4);
    {
        int v_l4;
        t1007 = (int)((int)&v_l4);
        *(int*)&(a4) = (int)(t1005);
        t1008 = (int)(t1004 + (int)336);
        t1009 = (int)(t1008);
        ((C_00e5c780*)(t1009))->FUN_00e5c780((unsigned int)(t1007), (unsigned int)(t1006));
        t1013 = (int)(t1004 + (int)340);
        t1014 = (int)(v_l4);
    }
    if (t1014 != t1013) {
        *(int*)((char*)(t1008) + 20) -= (int)1;
        FUN_00921580((unsigned int)(t1014));
        t1018 = (int)(t1008 + (int)4);
        FUN_00921880((unsigned int)(t1014), (unsigned int)(t1018));
        t1022 = (int)(*(int*)((char*)(t1014) + 20));
        if (t1022 != (int)0) {
            ((il2c_vc0*)(t1022))->s1();
        }
        FUN_00f47380((unsigned int)(t1014));
    }
    return;
}
