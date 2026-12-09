// 0x0048c610: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/_at_00480000.cpp, match/slices/s0048c0f0/s0048c0f0.cpp.

extern "C" int __cdecl FUN_0041dc10(...);
struct C_0043e080 { int FUN_0043e080(unsigned int); };
#pragma pack(push, 1)
struct Fr0_0048c610 {
    int v_l68;
    int v_l64;
    int dead0[7];
    int v_l32;
    int v_l28[3];
    int v_l16[3];
};
#pragma pack(pop)


struct D_0048c610 { int FUN_0048c610(int a4); };
// @ 0x0048c610
int D_0048c610::FUN_0048c610(int a4)
{
    Fr0_0048c610 fb;
    if ((int)*(int*)((char*)(int)this + 32) != 0) {
        fb.v_l32 = (int)(int)((int)*(int*)((char*)(int)this + 32) + 72);
        *(float*)(char*)a4 = *(float*)(char*)fb.v_l32;
        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l32 + 4);
        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l32 + 8);
        return (a4);
    } else {
        if ((int)*(int*)((char*)(int)this + 28) != 0) {
            fb.v_l64 = (int)(int)((int)*(int*)((char*)(int)this + 28) + 72);
            fb.v_l68 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l28, (unsigned int)fb.v_l64, (unsigned int)(int)((C_0043e080*)(int)*(int*)((char*)(int)this + 28))->FUN_0043e080((unsigned int)(int)&fb.v_l16));
            *(float*)(char*)a4 = *(float*)(char*)fb.v_l68;
            *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l68 + 4);
            *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l68 + 8);
            return (a4);
        } else {
            *(float*)(char*)a4 = (float)(0.0f);
            *(float*)((char*)a4 + 4) = (float)(0.0f);
            *(float*)((char*)a4 + 8) = (float)(0.0f);
            return (a4);
        }
    }
}
