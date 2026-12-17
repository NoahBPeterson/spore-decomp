// 0x007d3860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d2a30/s007d2a30.cpp, src/game/SPEngine/SPAppGameModelDescription.cpp.
struct C_007d0670 { int FUN_007d0670(); };
struct C_007d29e0 { int FUN_007d29e0(unsigned int, unsigned int); };
struct C_007d2c70 { void FUN_007d2c70(unsigned int, unsigned int, unsigned int); };
struct C_009a9600 { int FUN_009a9600(unsigned int); };
struct G0_007d3860 {
    int v_l116[19]; int v_l40[7];
    __forceinline G0_007d3860(int& t1020) {
        t1020 = (int)((C_007d0670*)((int)((int)&v_l116)))->FUN_007d0670();
    }
    __forceinline ~G0_007d3860() {
        ((C_009a9600*)((int)((int)&v_l40)))->FUN_009a9600((unsigned int)(((int)((*(int*)&v_l40[3])))));
    }
};

void __fastcall FUN_007d3860(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1009;
    int t1020;
    int t1024;
    int t1026;
    int t1034;
    int t1050;
    t1006 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(*(int*)((char*)((int)(self))));
    t1009 = (int)(t1006 - t1007);
    if ((unsigned int)((int)(a4)) > (unsigned int)(((int)(t1009 / (int)104)))) {
        G0_007d3860 o0(t1020);
        t1024 = (int)(*(int*)((char*)((int)(self)) + 4));
        t1026 = (int)(t1024 - (int)*(int*)((char*)((int)(self))));
        t1034 = (int)((int)(a4) - ((int)(t1026 / (int)104)));
        ((C_007d2c70*)((int)(self)))->FUN_007d2c70((unsigned int)(t1024), (unsigned int)(t1034), (unsigned int)(t1020));
        return;
    }
    t1050 = (int)(((int)((int)(a4) * (int)104)) + t1007);
    ((C_007d29e0*)((int)(self)))->FUN_007d29e0((unsigned int)(t1050), (unsigned int)(t1006));
    return;
}
