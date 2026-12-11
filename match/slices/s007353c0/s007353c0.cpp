// 0x007353c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00735350/s00735350.cpp, src/game/SPEngine/_at_00730000.cpp.
template<class T> __forceinline void il2c_swap(T& a, T& b) { T x = a; a = b; b = x; }
struct C_0072ac10 { void FUN_0072ac10(unsigned int); };
struct C_007348a0 { void FUN_007348a0(unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_007353c0 {
    int v_l36[6];
    __forceinline G0_007353c0(char* self) {
        ((C_0072ac10*)((int)((int)&v_l36)))->FUN_0072ac10((unsigned int)((int)(self)));
    }
    __forceinline ~G0_007353c0() {
        int t1030;
        t1030 = (int)((*(int*)&v_l36[0]));
        if (t1030 != (int)0) {
            if (t1030 != (*(int*)&v_l36[4])) {
                FUN_00f47380((unsigned int)(t1030));
            }
        }
    }
};

void __fastcall FUN_007353c0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    t1006 = (int)((int)(a4) + (int)12);
    if (((int)((int)(self) + (int)12)) == t1006) {
        il2c_swap(*(int*)((char*)((int)(self))), *(int*)((char*)((int)(a4))));
        il2c_swap(*(int*)((char*)((int)(self)) + 4), *(int*)((char*)((int)(a4)) + 4));
        il2c_swap(*(int*)((char*)((int)(self)) + 8), *(int*)((char*)((int)(a4)) + 8));
        return;
    }
    G0_007353c0 o0(self);
    ((C_007348a0*)((int)(self)))->FUN_007348a0((unsigned int)((int)(a4)));
    ((C_007348a0*)((int)(a4)))->FUN_007348a0((unsigned int)((int)((int)&o0.v_l36)));
    return;
}
