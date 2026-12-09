// 0x00571840: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/TraitVector.cpp, match/slices/s005709b0/s005709b0.cpp.

struct C_005715d0 { int FUN_005715d0(unsigned int); };
struct C_005718f0 { int FUN_005718f0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00571c40(...);
#pragma pack(push, 1)
struct Fr0_00571840 {
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead1;
    char dead2;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)


struct D_00571840 { int FUN_00571840(int a4, int a8); };
// @ 0x00571840
int D_00571840::FUN_00571840(int a4, int a8)
{
    Fr0_00571840 fb;
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l24 = (int)(int)*(int*)(char*)(int)this;
    fb.v_l8 = (int)(int)FUN_00571c40((unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)a8, (unsigned int)(int)*(unsigned char*)((char*)(int)this + 20));
    fb.v_l28 = (int)(int)*(int*)((char*)(int)this + 4);
    if (fb.v_l8 != fb.v_l28) {
        fb.v_l32 = fb.v_l8;
        if ((int)(unsigned char)((C_005715d0*)a8)->FUN_005715d0((unsigned int)fb.v_l32) == 0) {
            fb.v_l9 = (unsigned char)0;
            *(int*)(char*)a4 = fb.v_l8;
            *(unsigned char*)((char*)a4 + 4) = (unsigned char)(unsigned char)fb.v_l9;
            return (a4);
        }
    }
    fb.v_l10 = (unsigned char)1;
    fb.v_l16 = (int)((C_005718f0*)(int)this)->FUN_005718f0((unsigned int)fb.v_l8, (unsigned int)a8);
    *(int*)(char*)a4 = fb.v_l16;
    *(unsigned char*)((char*)a4 + 4) = (unsigned char)(unsigned char)fb.v_l10;
    return (a4);
}
