// 0x00568400: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00567a90/s00567a90.cpp.
struct C_00566c50 { void FUN_00566c50(unsigned int); };
struct C_00569b10 { int FUN_00569b10(unsigned int); };
extern "C" void __cdecl FUN_009216a0(...);


struct D_00568400 { int FUN_00568400(int a4, int a8, int a12, int a16); };
int D_00568400::FUN_00568400(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int dead_0;
    int v_l16;
    if ((int)(unsigned char)a16 != 0 || !(a8 != (int)this + 4 && (int)(unsigned char)(*(float*)((char*)a8 + 16) > (float)*(float*)(char*)a12 ? 1 : 0) == 0)) {
        v_l16 = 0;
    } else {
        v_l16 = 1;
    }
    v_l8 = (int)((C_00569b10*)(int)this)->FUN_00569b10((unsigned int)a12);
    FUN_009216a0((unsigned int)v_l8, (unsigned int)a8, (unsigned int)((int)this + 4), (unsigned int)v_l16);
    *(int*)((char*)(int)this + 20) = (int)(int)((int)*(int*)((char*)(int)this + 20) + 1);
    ((C_00566c50*)a4)->FUN_00566c50((unsigned int)v_l8);
    return a4;
}
