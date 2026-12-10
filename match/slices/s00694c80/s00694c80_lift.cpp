// 0x00694c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00694c80/s00694c80.cpp.
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
int __cdecl FUN_0093c6d0(...);
void __cdecl FUN_00f47380(...) throw();
struct G0_00694c80 {
    int v_l28[4];
    __forceinline G0_00694c80(int a4, int& t1003) {
        t1003 = (int)FUN_0093c6d0((unsigned int)((int)((int)&v_l28)), (unsigned int)((int)(a4)));
    }
    __forceinline ~G0_00694c80() {
        int t1012;
        int t1013;
        int t1014;
        int t1015;
        t1012 = (int)((*(int*)&v_l28[2]));
        t1013 = (int)((*(int*)&v_l28[0]));
        t1014 = (int)(t1012 - t1013);
        t1015 = (int)(t1014 & (int)(-2));
        if (t1015 > (int)2) {
            if (t1013 != (int)0) {
                FUN_00f47380((unsigned int)(t1013));
            }
        }
    }
};

void __cdecl FUN_00694c80(int a4, int a8)
{
    int t1003;
    int t1007;
    int t1008;
    G0_00694c80 o0(a4, t1003);
    if (t1003 != (int)(a8)) {
        t1007 = (int)(*(int*)((char*)(t1003) + 4));
        t1008 = (int)(*(int*)((char*)(t1003)));
        ((C_00423650*)((int)(a8)))->FUN_00423650((unsigned int)(t1008), (unsigned int)(t1007));
    }
    return;
}
