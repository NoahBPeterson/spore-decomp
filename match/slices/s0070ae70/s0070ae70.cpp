// 0x0070ae70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0070a5b0/s0070a5b0.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_0070a3f0 { void FUN_0070a3f0(); };
extern "C" void __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0070ae70(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1020;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)&a4);
    {
        int v_l4;
        t1005 = (int)((int)&v_l4);
        t1006 = (int)(t1003 + (int)44);
        t1007 = (int)(t1006);
        ((C_00e5c780*)(t1007))->FUN_00e5c780((unsigned int)(t1005), (unsigned int)(t1004));
        t1011 = (int)(t1003 + (int)48);
        t1012 = (int)(v_l4);
    }
    if (t1012 != t1011) {
        t1013 = (int)(*(int*)((char*)(t1012) + 20));
        ((C_0070a3f0*)(t1013))->FUN_0070a3f0();
        *(int*)((char*)(t1006) + 20) -= (int)1;
        FUN_00921580((unsigned int)(t1012));
        t1020 = (int)(t1006 + (int)4);
        FUN_00921880((unsigned int)(t1012), (unsigned int)(t1020));
        t1024 = (int)(*(int*)((char*)(t1012) + 20));
        if (t1024 != (int)0) {
            ((il2c_vc0*)(t1024))->s1();
        }
        FUN_00f47380((unsigned int)(t1012));
    }
    return;
}
