// 0x0048bdd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
struct il2c_va { int* b; __forceinline int& at(int i) { return b[i]; } };
struct il2c_vs2 { int b, e; __forceinline int size() const { return (e - b) >> 2; } };
struct il2c_sr12 { int d[3]; il2c_sr12(const il2c_sr12&); };

struct C_00485b90 { il2c_sr12 FUN_00485b90(); };
struct C_0048a650 { void FUN_0048a650(unsigned int, il2c_sr12); };
struct C_0048bae0 { void FUN_0048bae0(unsigned int); };
struct C_0048bbb0 { int FUN_0048bbb0(unsigned int); };


struct D_0048bdd0 { void FUN_0048bdd0(); };
void D_0048bdd0::FUN_0048bdd0()
{
    int v_l8;
    int v_l20_j;
    int v_l16;
    float v_l12;
    v_l8 = 0;
    v_l12 = (float)(3.402823466e38f);
    v_l20_j = 0;
    v_l16 = ((il2c_vs2*)((int)this + 44))->size();
    for (; v_l20_j < v_l16; v_l20_j = v_l20_j + 1) {
        ((C_0048a650*)(int)this)->FUN_0048a650((unsigned int)((il2c_va*)((int)this + 44))->at(v_l20_j), ((C_00485b90*)((il2c_va*)((int)this + 44))->at(v_l20_j))->FUN_00485b90());
    }
    ((C_0048bae0*)(int)this)->FUN_0048bae0((unsigned int)0);
    ((C_0048bbb0*)(int)this)->FUN_0048bbb0((unsigned int)0);
    return;
}
