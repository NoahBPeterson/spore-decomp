// 0x00568740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00567a90/s00567a90.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" int __cdecl FUN_00511f70(...);


struct D_00568740 { void FUN_00568740(int a4, int a8, int a12); };
void D_00568740::FUN_00568740(int a4, int a8, int a12)
{
    int v_l8;
    int dead_0[15];
    int dead_1[3];
    v_l8 = a8 - a4 >> 2;
    *(int*)(char*)(int)this = (int)(int)(v_l8 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l8 << 2), (unsigned int)4, (unsigned int)0) : 0);
    *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 2));
    *(int*)((char*)(int)this + 4) = (int)(int)*(int*)((char*)(int)this + 8);
    FUN_00511f70((unsigned int)a4, (unsigned int)a8, (unsigned int)(int)*(int*)(char*)(int)this);
    return;
}

