// 0x00711220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00711220/s00711220.cpp, src/game/SPEngine/SPGraphicsMaterialManager.cpp.
int __cdecl FUN_006f43e0(...);
struct C_0070f520 { int FUN_0070f520(unsigned int, unsigned int); };
struct C_0070ffa0 { int FUN_0070ffa0(unsigned int, unsigned int, unsigned int); };
void il2c_release();
__forceinline void il2c_gone(int x) { if (x) il2c_release(); }
struct G0_00711220 {
    int v_l4004;
    __forceinline G0_00711220() {
        v_l4004 = (int)((int)(0));
    }
    __forceinline ~G0_00711220() {
        il2c_gone(0);
    }
};

void __fastcall FUN_00711220(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1014;
    int t6;
    int t1023;
    int t1024;
    int t1027;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    t1006 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(*(int*)((char*)((int)(self))));
    t1008 = (int)((int)(a4));
    t1010 = (int)(t1006 - t1007);
    t1011 = (int)(t1010 >> (int)2);
    if ((unsigned int)(t1008) > (unsigned int)(t1011)) {
        G0_00711220 o0;
        t1014 = (int)(t1008 - t1011);
        ((C_0070ffa0*)((int)(self)))->FUN_0070ffa0((unsigned int)(t1006), (unsigned int)(t1014), (unsigned int)((int)((int)&o0.v_l4004)));
        return;
    }
    t6 = (int)(t1008 * (int)4);
    t1023 = (int)(t1007 + t6);
    t1024 = (int)FUN_006f43e0((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1023));
    t1027 = (int)(*(int*)((char*)((int)(self)) + 4));
    ((C_0070f520*)((int)(self)))->FUN_0070f520((unsigned int)(t1024), (unsigned int)(t1027));
    t1033 = (int)(t1006 - t1023);
    t1034 = (int)(t1033 >> (int)2);
    t1035 = (int)(-t1034);
    t1036 = (int)(t1035 + t1035);
    t1037 = (int)(t1036 + t1036);
    *(int*)((char*)((int)(self)) + 4) += t1037;
    return;
}
