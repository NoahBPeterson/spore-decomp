// 0x004e8be0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004e88a0/s004e88a0.cpp, src/game/SPBake/SPEditorStats.cpp.
struct C_004e8d30 { int FUN_004e8d30(unsigned int); };
struct C_00566c50 { void FUN_00566c50(unsigned int); };
extern "C" void __cdecl FUN_009216a0(...);
__forceinline bool il2c_cc_l(int a, int b) { return a < b; }


struct D_004e8be0 { int FUN_004e8be0(int a4, int a8, int a12, int a16); };
int D_004e8be0::FUN_004e8be0(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int dead_0;
    int v_l16;
    if ((int)(unsigned char)a16 != 0 || !(a8 != (int)this + 4 && (int)(unsigned char)il2c_cc_l((int)(int)*(int*)(char*)a12, (int)*(int*)((char*)a8 + 16)) == 0)) {
        v_l16 = 0;
    } else {
        v_l16 = 1;
    }
    v_l8 = (int)((C_004e8d30*)(int)this)->FUN_004e8d30((unsigned int)a12);
    FUN_009216a0((unsigned int)v_l8, (unsigned int)a8, (unsigned int)((int)this + 4), (unsigned int)v_l16);
    *(int*)((char*)(int)this + 20) = (int)(int)((int)*(int*)((char*)(int)this + 20) + 1);
    ((C_00566c50*)a4)->FUN_00566c50((unsigned int)v_l8);
    return a4;
}
