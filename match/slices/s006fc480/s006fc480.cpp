// 0x006fc480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006fb5c0/s006fb5c0.cpp, src/game/SPEngine/SPGraphicsFragmentPS.cpp.
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_006fbc00 { int FUN_006fbc00(unsigned int, unsigned int); };
struct C_006fbc60 { int FUN_006fbc60(unsigned int, unsigned int, unsigned int); };
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G0_006fc480 {
    int v_l40[7];
    __forceinline G0_006fc480() {
        (*(int*)&v_l40[0]) = (int)((int)g_01667bac);
        (*(int*)&v_l40[1]) = (int)((int)g_01667bac);
        (*(int*)&v_l40[2]) = (int)((int)g_01667bad);
    }
    __forceinline ~G0_006fc480() {
        il2c_gone(0);
    }
};

void __fastcall FUN_006fc480(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    t1003 = (int)(*(int*)((char*)((int)(self))));
    t1005 = (int)(*(int*)((char*)((int)(self)) + 4));
    if ((unsigned int)((int)(a4)) > (unsigned int)(((int)(((int)(((int)(*(int*)((char*)((int)(self)) + 4))) - ((int)(*(int*)((char*)((int)(self))))))) / (int)28)))) {
        G0_006fc480 o0;
        ((C_006fbc60*)((int)(self)))->FUN_006fbc60((unsigned int)(((int)(*(int*)((char*)((int)(self)) + 4)))), (unsigned int)(((int)((int)(a4) - ((int)(((int)(((int)(*(int*)((char*)((int)(self)) + 4))) - ((int)(*(int*)((char*)((int)(self))))))) / (int)28))))), (unsigned int)((int)((int)&o0.v_l40)));
        return;
    }
    ((C_006fbc00*)((int)(self)))->FUN_006fbc00((unsigned int)(((int)(t1003 + ((int)(((int)(((int)((int)(a4) * (int)8)) - (int)(a4))) * (int)4))))), (unsigned int)(t1005));
    return;
}
