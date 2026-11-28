// 0x00487140: C++ lifted from retail's machine code by vs2005-cpp lift2il, /Od mode (il2c_od); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00486910/s00486910.cpp, src/game/SPBake/_at_00480000.cpp.

extern "C" int __cdecl FUN_0041db10(...);
struct C_0048c720 { int FUN_0048c720(unsigned int); };


struct D_00487140 { void FUN_00487140(int a4); };
// @ 0x00487140
void D_00487140::FUN_00487140(int a4)
{
    int v_l8;
    int v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int v_l44_b[3];
    int v_l32_j[3];
    int v_l20[3];
    int dead_0[3];
    v_l48 = (int)(int)*(int*)((char*)(int)this + 12);
    v_l52_w = (int)(int)*(int*)((char*)(int)this + 8);
    v_l56_a = v_l52_w;
    while (v_l56_a != v_l48 && (int)*(int*)(char*)v_l56_a != a4) {
        v_l56_a = v_l56_a + 4;
    }
    v_l8 = v_l56_a;
    v_l60_f = (int)(int)*(int*)((char*)(int)this + 12);
    if (v_l8 != v_l60_f) {
        v_l68_i = (int)(int)FUN_0041db10((unsigned int)(int)&v_l20, (unsigned int)(a4 + 28), (unsigned int)((int)this + 28));
        v_l64_z = a4 + 64;
        *(float*)(char*)v_l64_z = *(float*)(char*)v_l68_i;
        *(float*)((char*)v_l64_z + 4) = *(float*)((char*)v_l68_i + 4);
        *(float*)((char*)v_l64_z + 8) = *(float*)((char*)v_l68_i + 8);
        v_l76_107 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l32_j, (unsigned int)(a4 + 40), (unsigned int)((int)this + 40));
        v_l72_l = a4 + 76;
        *(float*)(char*)v_l72_l = *(float*)(char*)v_l76_107;
        *(float*)((char*)v_l72_l + 4) = *(float*)((char*)v_l76_107 + 4);
        *(float*)((char*)v_l72_l + 8) = *(float*)((char*)v_l76_107 + 8);
        v_l84 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l44_b, (unsigned int)(a4 + 52), (unsigned int)((int)this + 52));
        v_l80_20 = a4 + 88;
        *(float*)(char*)v_l80_20 = *(float*)(char*)v_l84;
        *(float*)((char*)v_l80_20 + 4) = *(float*)((char*)v_l84 + 4);
        *(float*)((char*)v_l80_20 + 8) = *(float*)((char*)v_l84 + 8);
        ((C_0048c720*)((int)this + 8))->FUN_0048c720((unsigned int)v_l8);
    }
    return;
}
