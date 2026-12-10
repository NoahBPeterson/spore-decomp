// 0x00d88e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d885a0/s00d885a0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01601760[];
struct C_009360d0 { float FUN_009360d0(); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c12310 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c13a30 { void FUN_00c13a30(unsigned int); };
extern "C" void __cdecl FUN_00d88c70(...);
extern "C" int __cdecl FUN_00d999d0(...);

extern "C" bool __cdecl FUN_00d88e50(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1013;
    int t1015;
    float t9;
    int t1019;
    int t1022;
    int t1028;
    int t1032;
    int t1036;
    bool t1046;
    bool t1050;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a24 = (char*)(a24);
    if ((int)(a24) != (int)0) {
        *(int*)(rp_a24 + 4) = (int)((int)0);
    }
    t1005 = (int)(*(int*)(rp_a4 + 2892));
    t1006 = (int)(t1005 + (int)8);
    t1007 = (int)((C_00bc96a0*)(t1006))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)4));
    if (t1007 != (int)0) {
        t1010 = (int)FUN_00d999d0((unsigned int)(t1007));
        t1013 = (int)(t1010);
        if (t1013 != (int)0) {
            t1015 = (int)((int)g_01601760);
            t9 = (float)((C_009360d0*)(t1015))->FUN_009360d0();
            *(float*)(rp_a24) = (float)(t9);
            t1019 = (int)(*(int*)(rp_a24 + 4));
            if (t1013 != t1019) {
                t1022 = (int)(t1013);
                ((il2c_vc0*)(t1022))->s0();
                *(int*)(rp_a24 + 4) = (int)(t1013);
                if (t1019 != (int)0) {
                    t1028 = (int)(t1019);
                    ((il2c_vc1*)(t1028))->s1();
                }
            }
            t1032 = (int)((int)(a4));
            ((C_00c13a30*)(t1032))->FUN_00c13a30((unsigned int)((int)1));
            t1036 = (int)((int)(a4));
            ((C_00c12310*)(t1036))->FUN_00c12310((unsigned int)((int)1917730852), (unsigned int)((int)(-1)), (unsigned int)((int)0));
            FUN_00d88c70((unsigned int)((int)(a24)), (unsigned int)((int)(a4)));
            t1046 = true;
            return (bool)(t1046);
        }
    }
    t1050 = false;
    return (bool)(t1050);
}
