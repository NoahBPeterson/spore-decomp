// 0x0043f3a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
struct C_0043eed0 { float FUN_0043eed0(); };


struct D_0043f3a0 { float FUN_0043f3a0(); };
float D_0043f3a0::FUN_0043f3a0()
{
    int v_l8;
    v_l8 = (int)(int)*(int*)((char*)(int)this + 1004);
    if (v_l8 != 0) {
        return (float)((float)((float)((float)((C_0043eed0*)(int)this)->FUN_0043eed0() * (float)(0.3f)) * (float)(0.5f)) * (float)*(float*)((char*)(int)this + 1108));
    } else {
        return (float)(float)0;
    }
}
