// 0x008e14e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(const int& p0, const int& p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" unsigned char g_01436ab8[];
struct C_008db3d0 { void FUN_008db3d0(unsigned int, unsigned int); };
struct C_008e0fe0 { void FUN_008e0fe0(unsigned int, il2c_bi_ii); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" bool __fastcall FUN_008e14e0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int v_l8[2];
    int t1011;
    int t1016;
    int t1017;
    int t1018;
    t1002 = (int)self;
    t1004 = (int)(t1002 + (int)280);
    ((C_009221b0*)(((int)(t1004))))->FUN_009221b0((unsigned int)((int)g_01436ab8));
    t1011 = (int)(t1002 + (int)244);
    ((C_008db3d0*)(((int)(t1011))))->FUN_008db3d0((unsigned int)(((int)((int)&v_l8))), (unsigned int)a4);
    t1016 = (int)(*(int*)((char*)(t1011) + 8));
    t1017 = (int)(*(int*)((char*)(t1011) + 4));
    t1018 = (int)((*(int*)&v_l8[0]));
    if (t1018 != (int)*(int*)((char*)(t1017) + (t1016)*4)) {
        ((C_008e0fe0*)(((int)(t1011))))->FUN_008e0fe0((unsigned int)(((int)((int)&v_l8))), (il2c_bi_ii((int)(t1018), (int)(((int)((*(int*)&v_l8[1])))))));
        ((C_00922270*)(((int)(t1004))))->FUN_00922270();
        return (bool)((true));
    }
    ((C_00922270*)(((int)(t1004))))->FUN_00922270();
    return (bool)((false));
}

