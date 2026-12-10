// 0x00524150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00523690/s00523690.cpp, src/game/SPBake/SPSkinnerPaintSystem.cpp.
#pragma optimize("y", off)
struct il2c_bvni_ff { float m0; float m1; il2c_bvni_ff(const il2c_bvni_ff& o) : m0(o.m0), m1(o.m1) {} };
struct il2c_bvn_i_ff { int m0; il2c_bvni_ff n; il2c_bvn_i_ff(const il2c_bvn_i_ff& o) : m0(o.m0), n(o.n) {} };

struct C_0050bff0 { int FUN_0050bff0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_005240e0 { int FUN_005240e0(unsigned int, il2c_bvn_i_ff, unsigned int); };


struct D_00524150 { __forceinline int il2c_m16() { return *(int*)((char*)this + 16); } void FUN_00524150(int a4, int a8, int a12, int a16, int a20); };
void D_00524150::FUN_00524150(int a4, int a8, int a12, int a16, int a20)
{
    int v_l16;
    int v_l12[2];
    v_l16 = -1;
    ((C_0050bff0*)il2c_m16())->FUN_0050bff0((unsigned int)(int)&a8, (unsigned int)0, (unsigned int)(int)&v_l16, (unsigned int)(int)&v_l12, (unsigned int)0, (unsigned int)0);
    if (v_l16 != -1) {
        ((C_005240e0*)(((int)this)))->FUN_005240e0((unsigned int)(a4), (*(il2c_bvn_i_ff*)((int)&v_l16)), (unsigned int)(a20));
    }
    return;
}
