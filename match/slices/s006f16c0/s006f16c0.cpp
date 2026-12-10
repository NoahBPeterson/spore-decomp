// 0x006f16c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f0890/s006f0890.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
struct C_006ec730 { int FUN_006ec730(); };
struct C_006f1510 { void FUN_006f1510(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct G0_006f16c0 {
    int v_l204[48];
    __forceinline G0_006f16c0(int& t1012) {
        t1012 = (int)((C_006ec730*)((int)((int)&v_l204)))->FUN_006ec730();
    }
    __forceinline ~G0_006f16c0() {
        int t1020;
        int t1021;
        int t1022;
        int t1023;
        t1020 = (int)((*(int*)&v_l204[3]));
        t1021 = (int)((*(int*)&v_l204[1]));
        t1022 = (int)(t1020 - t1021);
        t1023 = (int)(t1022 & (int)(-2));
        if (t1023 > (int)2) {
            if (t1021 != (int)0) {
                if (t1021 != (*(int*)&v_l204[5])) {
                    FUN_00f47380((unsigned int)(t1021));
                }
            }
        }
    }
};

void __fastcall FUN_006f16c0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1012;
    int t1015;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)(t1004) < (unsigned int)*(int*)((char*)((int)(self)) + 8)) {
        t1005 = (int)(t1004 + (int)192);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1005);
        if (t1004 == (int)0) {
            return;
        }
        ((C_006ec730*)(t1004))->FUN_006ec730();
        return;
    }
    {
        G0_006f16c0 o0(t1012);
        t1015 = (int)(*(int*)((char*)((int)(self)) + 4));
        ((C_006f1510*)((int)(self)))->FUN_006f1510((unsigned int)(t1015), (unsigned int)(t1012));
    }
    return;
}
