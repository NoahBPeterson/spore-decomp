// 0x004822d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00480320/s00480320.cpp, match/slices/s00481f00/s00481f00.cpp, src/game/SPBake/SPEditorHandleDeform.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_015d4e28[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" void __cdecl FUN_004a89e0(...);


struct D_004822d0 { int FUN_004822d0(int a4); };
int D_004822d0::FUN_004822d0(int a4)
{
    float v_l44_f;
    int v_l40_h[9];
    int v_l64_z[3];
    float v_l52_w;
    float v_l48;
    int v_l100_b;
    int v_l96_a;
    int v_l92;
    int v_l88_m[3];
    float v_l76_c;
    float v_l72_a;
    float v_l68;
    int dead_0[11];
    v_l92 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l64_z, (unsigned int)((int)this + 156), (unsigned int)((int)this + 144));
    v_l52_w = *(float*)(char*)v_l92;
    v_l48 = *(float*)((char*)v_l92 + 4);
    v_l44_f = *(float*)((char*)v_l92 + 8);
    v_l96_a = (int)(int)*(int*)((char*)(int)*(int*)((char*)(int)this + 16) + 16);
    v_l100_b = (int)(int)FUN_0041daf0((unsigned int)(int)&v_l88_m, (unsigned int)(int)(int)&v_l52_w, (unsigned int)(v_l96_a + 28));
    v_l76_c = *(float*)(char*)v_l100_b;
    v_l72_a = *(float*)((char*)v_l100_b + 4);
    v_l68 = *(float*)((char*)v_l100_b + 8);
    FUN_004a89e0((unsigned int)(int)&v_l40_h, (unsigned int)(int)(int)&v_l76_c, (unsigned int)(int)g_015d4e28);
    ((C_0041cb40*)a4)->FUN_0041cb40((unsigned int)(int)&v_l40_h);
    return a4;
}

