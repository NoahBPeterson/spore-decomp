// 0x005dae60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005dae60/s005dae60.cpp, src/game/SPEditors/SPEditorTactilityManager.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_005d9370 { int FUN_005d9370(unsigned int, unsigned int); };
struct C_005dab20 { void FUN_005dab20(unsigned int, il2c_bi_i, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_005dae60(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int v_l44[5];
    int t1014;
    int v_l24[6];
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1036;
    t1000 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 12));
    t1008 = (int)((int)0);
    t1010 = (int)(((int)(t1006 + (int)4)));
    if (t1007 != t1008) {
        t1011 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1007) + 16) >= (unsigned int)(t1011)) {
                t1010 = (int)(t1007);
                t1007 = (int)(*(int*)((char*)(t1007) + 4));
            } else {
                t1007 = (int)(*(int*)((char*)(t1007)));
            }
        } while (t1007 != t1008);
    }
    if (t1010 == ((int)(t1006 + (int)4)) || (t1012 = (int)(*(int*)((char*)(t1000))), (unsigned int)(t1012) < (unsigned int)*(int*)((char*)(t1010) + 16))) {
        t1013 = (int)((int)&v_l44);
        t1014 = (int)((int)&v_l24);
        (*(int*)&v_l44[0]) = (int)(t1008);
        (*(int*)&v_l44[1]) = (int)(t1008);
        (*(int*)&v_l44[2]) = (int)(t1008);
        t1015 = (int)((C_005d9370*)(t1014))->FUN_005d9370((unsigned int)(t1000), (unsigned int)(t1013));
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1008));
        t1018 = (int)((int)(a4));
        t1020 = (int)((int)&a4);
        t1021 = (int)(t1006);
        ((C_005dab20*)(t1021))->FUN_005dab20((unsigned int)(t1020), (il2c_bi_i((int)(t1010))), (unsigned int)(t1015), (unsigned int)(t1018));
        t1025 = (int)((*(int*)&v_l24[1]));
        t1010 = (int)((int)(a4));
        if (t1025 != t1008) {
            if ((int)*(int*)((char*)(t1025) - 4) != t1008) {
                FUN_00f47380((unsigned int)(t1025));
            }
        }
        t1029 = (int)((*(int*)&v_l24[0]));
        if (t1029 != t1008) {
            ((il2c_vc1*)(t1029))->s2();
        }
    }
    t1036 = (int)(t1010 + (int)20);
    return (int)(t1036);
}
