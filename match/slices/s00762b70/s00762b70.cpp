// 0x00762b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsMeshRenderware.cpp, src/game/SPEngine/SPGraphicsResourceFactory.cpp.
struct il2c_sc3 { int m0; int m1; int m2; };
void __cdecl FUN_00c2e4e0(...);
extern "C" unsigned char g_01538ff0[];
extern "C" unsigned char g_016c8b44[];
struct C_00762b00 { int FUN_00762b00(unsigned int); };
struct C_00928a30 { int FUN_00928a30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
void __stdcall FUN_011e0b22(unsigned int, unsigned int, unsigned int, unsigned int);
int __cdecl FUN_011f36d0(...);
void __cdecl FUN_011f51d0(...);
struct G0_00762b70 {
    int v_l44[8];
    __forceinline G0_00762b70(int a12, int a4, int a8) {
        FUN_011f51d0((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    }
    __forceinline ~G0_00762b70() {
        FUN_011e0b22((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)8), (unsigned int)((int)4), (unsigned int)((int)&FUN_00c2e4e0));
    }
};

int __cdecl FUN_00762b70(int a4, int a8, int a12, int a16)
{
    int t1017;
    int v_l60[4];
    int t1021;
    int t1025;
    int t1026;
    int v_l72[3];
    int t1029;
    G0_00762b70 o0(a12, a4, a8);
    t1017 = (int)((C_00928a30*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_00928a30((unsigned int)(((int)((*(int*)&o0.v_l44[0])))), (unsigned int)(((int)((*(int*)&o0.v_l44[1])))), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
    (*(int*)&v_l60[0]) = (int)(t1017);
    (*(int*)&v_l60[1]) = (int)((int)(0));
    (*(int*)&v_l60[2]) = (int)((int)(0));
    (*(int*)&v_l60[3]) = (int)((int)(0));
    t1021 = (int)FUN_011f36d0((unsigned int)((int)((int)&v_l60)), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    t1025 = (int)((int)(a16));
    if (t1025 != (int)(0)) {
        t1026 = (int)(t1025);
    } else {
        (*(int*)&v_l72[0]) = (int)((int)(0));
        (*(int*)&v_l72[1]) = (int)((int)(0));
        (*(int*)&v_l72[2]) = (int)((int)(0));
        t1026 = (int)((int)&v_l72);
    }
    *(int*)&(a16) = (int)(t1021);
    t1029 = (int)((C_00762b00*)((int)g_01538ff0))->FUN_00762b00((unsigned int)(((int)((int)&a16))));
    *(il2c_sc3*)((char*)(t1029)) = *(il2c_sc3*)((char*)(t1026));
    return (int)(t1021);
}
