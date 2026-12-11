// 0x007764c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00775760/s00775760.cpp, src/game/SPEngine/_at_00770000.cpp.
struct il2c_fs4 { float f0; float f1; float f2; float f3; };
extern "C" void __fastcall FUN_007764c0(char* self, int edx_unused, int a4, int a8, float a12, int a16)
{
    il2c_fs4 v_g16;
    float t1001;
    float t1002;
    float t1003;
    float t1007;
    t1001 = (float)(*(float*)((char*)((int)(a8))));
    v_g16.f0 = (float)(t1001);
    t1002 = (float)(*(float*)((char*)((int)(a8)) + 4));
    v_g16.f1 = (float)(t1002);
    t1003 = (float)(*(float*)((char*)((int)(a8)) + 8));
    v_g16.f2 = (float)(t1003);
    t1007 = (float)((float)(a12));
    v_g16.f3 = (float)(t1007);
    *(il2c_fs4*)((char*)((int)(self)) + 288) = v_g16;
    return;
}
