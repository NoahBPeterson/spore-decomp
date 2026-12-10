// 0x00762c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGraphicsMeshRenderware.cpp, src/game/SPEngine/SPGraphicsResourceFactory.cpp.
struct il2c_sc3 { int m0; int m1; int m2; };
void __cdecl FUN_00c2e4e0(...);
extern "C" unsigned char g_01539010[];
extern "C" unsigned char g_016c8b44[];
struct C_00762b00 { int FUN_00762b00(unsigned int); };
struct C_00928a30 { int FUN_00928a30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
void __stdcall FUN_011e0b22(unsigned int, unsigned int, unsigned int, unsigned int);
int __cdecl FUN_011f5010(...);
void __cdecl FUN_011f51d0(...);
struct G0_00762c60 {
    int v_l44[8];
    __forceinline G0_00762c60(int a12, int a16, int a20, int a4, int a8) {
        FUN_011f51d0((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    }
    __forceinline ~G0_00762c60() {
        FUN_011e0b22((unsigned int)((int)((int)&v_l44)), (unsigned int)((int)8), (unsigned int)((int)4), (unsigned int)((int)&FUN_00c2e4e0));
    }
};

int __cdecl FUN_00762c60(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1018;
    int v_l60[4];
    int t1024;
    int t1028;
    int t1029;
    int v_l72[3];
    int t1032;
    G0_00762c60 o0(a12, a16, a20, a4, a8);
    t1018 = (int)((C_00928a30*)(((int)((int)(*(int*)g_016c8b44)))))->FUN_00928a30((unsigned int)(((int)((*(int*)&o0.v_l44[0])))), (unsigned int)(((int)((*(int*)&o0.v_l44[1])))), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)(0)));
    (*(int*)&v_l60[0]) = (int)(t1018);
    (*(int*)&v_l60[1]) = (int)((int)(0));
    (*(int*)&v_l60[2]) = (int)((int)(0));
    (*(int*)&v_l60[3]) = (int)((int)(0));
    t1024 = (int)FUN_011f5010((unsigned int)((int)((int)&v_l60)), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)));
    t1028 = (int)((int)(a24));
    if (t1028 != (int)(0)) {
        t1029 = (int)(t1028);
    } else {
        (*(int*)&v_l72[0]) = (int)((int)(0));
        (*(int*)&v_l72[1]) = (int)((int)(0));
        (*(int*)&v_l72[2]) = (int)((int)(0));
        t1029 = (int)((int)&v_l72);
    }
    *(int*)&(a24) = (int)(t1024);
    t1032 = (int)((C_00762b00*)((int)g_01539010))->FUN_00762b00((unsigned int)(((int)((int)&a24))));
    *(il2c_sc3*)((char*)(t1032)) = *(il2c_sc3*)((char*)(t1029));
    return (int)(t1024);
}
