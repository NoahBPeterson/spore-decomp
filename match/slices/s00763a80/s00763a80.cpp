// 0x00763a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00762d70/s00762d70.cpp, src/game/SPEngine/SPGraphicsResourceFactory.cpp.
void __cdecl FUN_00763490(...);
extern "C" unsigned char g_016303f0[];
struct C_011e2690 { void FUN_011e2690(); };
struct C_011e2fe0 { void FUN_011e2fe0(); };
struct C_011e3350 { int FUN_011e3350(unsigned int, unsigned int); };
int __cdecl FUN_011e34d0(...);
int __cdecl FUN_011e3940(...);
int __cdecl FUN_011e3c50(...);
struct G0_00763a80 {
    int v_l320[77];
    __forceinline G0_00763a80() {
        ((C_011e2fe0*)((int)((int)&v_l320)))->FUN_011e2fe0();
    }
    __forceinline ~G0_00763a80() {
        ((C_011e2690*)((int)((int)&v_l320)))->FUN_011e2690();
    }
};

bool __stdcall FUN_00763a80(int a4, int a8)
{
    int t1003;
    int t1010;
    int t1021;
    int t1026;
    int t1030;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 24));
    G0_00763a80 o0;
    t1010 = (int)((C_011e3350*)(t1003))->FUN_011e3350((unsigned int)((int)((int)&o0.v_l320)), (unsigned int)((int)0));
    if (t1010 == (int)0) {
        return (bool)((unsigned char)(0));
    }
    do {
        t1021 = (int)FUN_011e34d0((unsigned int)((int)((int)&o0.v_l320)));
    } while (t1021 != (int)0);
    *(int*)g_016303f0 = (int)((int)(a8));
    t1026 = (int)FUN_011e3c50((unsigned int)((int)((int)&o0.v_l320)), (unsigned int)((int)&FUN_00763490));
    if (t1026 == (int)0) {
        return (bool)((unsigned char)(0));
    }
    do {
        t1030 = (int)FUN_011e3940((unsigned int)((int)((int)&o0.v_l320)));
    } while (t1030 != (int)0);
    *(int*)g_016303f0 = (int)(t1030);
    return (bool)((unsigned char)(1));
}

