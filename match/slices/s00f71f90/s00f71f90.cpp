// 0x00f71f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f717b0/s00f717b0.cpp, src/game/SPTerrain/_at_00f70000.cpp.
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };

extern "C" void __stdcall FUN_00f71f90(int a4, int a8, int a12, int a16)
{
    int t1003;
    float t1009;
    int t1010;
    int t1011;
    t1003 = (int)((int)(a16));
    ((C_00537dc0*)(t1003))->FUN_00537dc0((unsigned int)((int)(a12)));
    t1009 = (float)0;
    *(float*)((char*)((int)(a16)) + 56) = t1009;
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 64));
    if (((int)(*(int*)((char*)((int)(a4)) + 64))) != (int)*(int*)((char*)((int)(a4)) + 68)) {
        t1011 = (int)(((int)(*(int*)((char*)((int)(a4)) + 64))));
        *(float*)((char*)((int)(a16)) + 56) = *(float*)((char*)(t1011));
    }
    return;
}
