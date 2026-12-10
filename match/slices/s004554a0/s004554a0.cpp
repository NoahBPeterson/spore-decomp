// 0x004554a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004553b0/s004553b0.cpp.
#pragma optimize("y", off)
struct C_004554a0 { void FUN_004554a0(unsigned int); };
struct C_00456bb0 { void FUN_00456bb0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);


struct D_004554a0 { void FUN_004554a0(int a4); };
void D_004554a0::FUN_004554a0(int a4)
{
    int v_l8;
    int dead_0[5];
    int v_l32;
    while (a4 != 0) {
        ((C_004554a0*)(int)this)->FUN_004554a0((unsigned int)(int)*(int*)(char*)a4);
        v_l8 = (int)(int)*(int*)((char*)a4 + 4);
        ((C_00456bb0*)a4)->FUN_00456bb0((unsigned int)0);
        v_l32 = a4;
        FUN_00f47380((unsigned int)v_l32);
        *(int*)&a4 = v_l8;
    }
    return;
}

