// 0x007f2500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPArithmetica.cpp.
struct C_0050d4e0 { void FUN_0050d4e0(unsigned int); };
struct C_007f2a70 { int FUN_007f2a70(unsigned int, unsigned int, unsigned int, unsigned int); };
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G0_007f2500 {
    int v_l52[5]; int v_l32[5];
    __forceinline G0_007f2500() {
        (*(int*)&v_l52[0]) = (int)((int)(0));
        (*(int*)&v_l52[1]) = (int)((int)(0));
        (*(int*)&v_l52[2]) = (int)((int)(0));
        (*(int*)&v_l32[0]) = (int)((int)(0));
        (*(int*)&v_l32[1]) = (int)((int)(0));
        (*(int*)&v_l32[2]) = (int)((int)(0));
    }
    __forceinline ~G0_007f2500() {
        il2c_gone(0);
    }
};

void __fastcall FUN_007f2500(char* self, int edx_unused)
{
    int t1007;
    int t1013;
    int t1017;
    int t1018;
    {
        G0_007f2500 o0;
        t1007 = (int)((int)(self) + (int)88);
        ((C_0050d4e0*)(t1007))->FUN_0050d4e0((unsigned int)((int)((int)&o0.v_l52)));
        t1013 = (int)(t1007 + (int)20);
        ((C_0050d4e0*)(t1013))->FUN_0050d4e0((unsigned int)((int)((int)&o0.v_l32)));
    }
    t1017 = (int)(*(int*)((char*)((int)(self)) + 44));
    t1018 = (int)((int)(self) + (int)64);
    ((C_007f2a70*)(t1007))->FUN_007f2a70((unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)((int)(-1)), (unsigned int)((int)(-1)));
    return;
}
