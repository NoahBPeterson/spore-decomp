// 0x006ae3f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ad5c0/s006ad5c0.cpp, src/game/SPEngine/SPResourceAsync.cpp.
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_01409448[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00a21dc0 { void FUN_00a21dc0(unsigned int, unsigned int); };
struct G0_006ae3f0 {
    int v_l16;
    __forceinline G0_006ae3f0(int t1005) {
        v_l16 = (int)(t1005);
        ((C_009221b0*)(t1005))->FUN_009221b0((unsigned int)((int)g_01409448));
    }
    __forceinline ~G0_006ae3f0() {
        ((C_00922270*)((v_l16)))->FUN_00922270();
    }
};

bool __fastcall FUN_006ae3f0(char* self, int edx_unused, int a4, int a8)
{
    int t1016;
    int t1017;
    int t1018;
    G0_006ae3f0 o0(((int)((int)(self) + (int)16)));
    ((C_00a21dc0*)(((int)((int)(self) + (int)64))))->FUN_00a21dc0((unsigned int)(((int)((int)&a4))), (unsigned int)(((int)((int)(a4)))));
    t1016 = (int)((int)(a4));
    t1017 = (int)((int)(self) + (int)68);
    if (t1016 != t1017) {
        t1018 = (int)(*(int*)((char*)(t1016) + 28));
        *(int*)((char*)((int)(a8))) = (int)(t1018);
        ((il2c_vc0*)(t1018))->s0();
        return (bool)((unsigned char)(1));
    }
    return (bool)((unsigned char)(0));
}
