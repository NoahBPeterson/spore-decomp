// 0x0043e080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041dca0(...);


struct D_0043e080 { int FUN_0043e080(int a4); };
int D_0043e080::FUN_0043e080(int a4)
{
    int v_l16_i[3];
    int v_l28[3];
    int v_l32;
    v_l32 = (int)(int)FUN_0041daf0((unsigned int)(int)&v_l28, (unsigned int)(int)FUN_0041dca0((unsigned int)(int)&v_l16_i, (unsigned int)((int)this + 1036), (unsigned int)((int)this + 472)), (unsigned int)((int)this + 96));
    *(float*)(char*)a4 = *(float*)(char*)v_l32;
    *(float*)((char*)a4 + 4) = *(float*)((char*)v_l32 + 4);
    *(float*)((char*)a4 + 8) = *(float*)((char*)v_l32 + 8);
    return a4;
}

