// 0x00694c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00694210/s00694210.cpp, src/game/SPEngine/SPLoadSaveHelp.cpp.
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
int __cdecl FUN_0093c570(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_00694c10 {
    int v_l28[4];
    __forceinline G0_00694c10(int a8, int& t1003) {
        t1003 = (int)FUN_0093c570((unsigned int)((int)((int)&v_l28)), (unsigned int)((int)(a8)));
    }
    __forceinline ~G0_00694c10() {
        int t1012;
        int t1013;
        int t1014;
        t1012 = (int)((*(int*)&v_l28[2]));
        t1013 = (int)((*(int*)&v_l28[0]));
        t1014 = (int)(t1012 - t1013);
        if (t1014 > (int)1) {
            if (t1013 != (int)0) {
                FUN_00f47380((unsigned int)(t1013));
            }
        }
    }
};

void __cdecl FUN_00694c10(int a4, int a8)
{
    int t1003;
    int t1007;
    int t1008;
    G0_00694c10 o0(a8, t1003);
    if (t1003 != (int)(a4)) {
        t1007 = (int)(*(int*)((char*)(t1003) + 4));
        t1008 = (int)(*(int*)((char*)(t1003)));
        ((C_00454cb0*)((int)(a4)))->FUN_00454cb0((unsigned int)(t1008), (unsigned int)(t1007));
    }
    return;
}
