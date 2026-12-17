// 0x0068bec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0068b150/s0068b150.cpp, src/game/SPEngine/SPGameCommand.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

struct C_00689dc0 { void FUN_00689dc0(unsigned int, unsigned int, unsigned int); };
struct C_0068b950 { void FUN_0068b950(unsigned int, il2c_bi_i); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0068bec0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1015;
    int t1021;
    bool t1025;
    bool t1032;
    t1004 = (int)((int)(self));
    t1007 = (int)(t1004 + (int)4);
    t1008 = (int)(t1007);
    {
        int v_l4;
        ((C_00e5c780*)(t1008))->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&a4))));
        t1012 = (int)(v_l4);
    }
    if (t1012 != ((int)(t1004 + (int)8))) {
        t1015 = (int)(t1004);
        ((C_00689dc0*)(t1015))->FUN_00689dc0((unsigned int)(((int)(t1012 + (int)20))), (unsigned int)((int)0), (unsigned int)((int)0));
        t1021 = (int)(t1007);
        ((C_0068b950*)(t1021))->FUN_0068b950((unsigned int)(((int)((int)&a4))), (il2c_bi_i((int)(t1012))));
        t1025 = true;
        return (bool)(t1025);
    }
    t1032 = false;
    return (bool)(t1032);
}
