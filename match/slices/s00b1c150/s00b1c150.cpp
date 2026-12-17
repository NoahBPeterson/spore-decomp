// 0x00b1c150: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1b980/s00b1b980.cpp.
struct il2c_fr0 {
    int v_l44[5];
    int v_l24;
    int v_l20[5];
};
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

struct C_00b1a190 { void FUN_00b1a190(unsigned int, unsigned int); };
struct C_00b1a350 { void FUN_00b1a350(unsigned int); };
struct C_00b1b8b0 { void FUN_00b1b8b0(unsigned int, il2c_bi_i, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00b1c150(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1028;
    int t1029;
    int il2c_f1;
    il2c_fr0 fr0;
    t1000 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 12));
    t1008 = (int)((int)0);
    t1010 = (int)(((int)(t1006 + (int)4)));
    if (t1007 != t1008) {
        t1011 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1007) + 16) >= (unsigned int)(t1011)) {
                t1010 = (int)(t1007);
                t1007 = (int)(*(int*)((char*)(t1007) + 4));
            } else {
                t1007 = (int)(*(int*)((char*)(t1007)));
            }
        } while (t1007 != t1008);
    }
    il2c_f1 = 0;
    if (t1010 != ((int)(t1006 + (int)4))) {
        if ((unsigned int)(((int)(*(int*)((char*)(t1000))))) >= (unsigned int)*(int*)((char*)(t1010) + 16)) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        fr0.v_l24 = (int)(((int)(*(int*)((char*)(t1000)))));
        (*(int*)&fr0.v_l44[0]) = (int)(t1008);
        (*(int*)&fr0.v_l44[1]) = (int)(t1008);
        (*(int*)&fr0.v_l44[2]) = (int)(t1008);
        ((C_00b1a350*)(((int)((int)&fr0.v_l20))))->FUN_00b1a350((unsigned int)(((int)((int)&fr0.v_l44))));
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1008));
        ((C_00b1b8b0*)(((int)(t1006))))->FUN_00b1b8b0((unsigned int)(((int)((int)&a4))), (il2c_bi_i((int)(t1010))), (unsigned int)(((int)((int)&fr0.v_l24))), (unsigned int)(((int)((int)(a4)))));
        t1028 = (int)((*(int*)&fr0.v_l20[0]));
        t1029 = (int)((int)(a4));
        ((C_00b1a190*)(((int)((int)&fr0.v_l20))))->FUN_00b1a190((unsigned int)(t1028), (unsigned int)(((int)((*(int*)&fr0.v_l20[1])))));
        if (t1028 != t1008) {
            if ((int)*(int*)((char*)(t1028) - 4) != t1008) {
                FUN_00f47380((unsigned int)(t1028));
            }
        }
        ((C_00b1a190*)(((int)((int)&fr0.v_l44))))->FUN_00b1a190((unsigned int)(t1008), (unsigned int)(t1008));
        return (int)(((int)(t1029 + (int)20)));
    }
    return (int)(((int)(t1010 + (int)20)));
}
