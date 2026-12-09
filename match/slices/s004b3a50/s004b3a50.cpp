// 0x004b3a50: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorPaintTheme.cpp, match/slices/s004b33e0/s004b33e0.cpp.

struct C_004b3910 { int FUN_004b3910(unsigned int, unsigned int, unsigned int); };
struct C_004b3b20 { int FUN_004b3b20(unsigned int, unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004b3a50 {
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_004b3a50 { bool FUN_004b3a50(int a4, int a8, int a12); };
// @ 0x004b3a50
bool D_004b3a50::FUN_004b3a50(int a4, int a8, int a12)
{
    Fr0_004b3a50 fb;
    if ((int)(unsigned char)((C_004b3b20*)(int)this)->FUN_004b3b20((unsigned int)a8, (unsigned int)(int)&fb.v_l8, (unsigned int)(int)&fb.v_l16) != 0) {
        fb.v_l20 = 0;
        for (; fb.v_l20 < fb.v_l8; fb.v_l20 = fb.v_l20 + 1) {
            if ((int)(unsigned char)((C_004b3910*)(int)this)->FUN_004b3910((unsigned int)a4, (unsigned int)(int)*(int*)((char*)fb.v_l16 + fb.v_l20 * 4), (unsigned int)a12) != 0) {
                return (bool)((unsigned char)1);
            }
        }
    } else {
        if ((int)(unsigned char)((C_004b3910*)(int)this)->FUN_004b3910((unsigned int)a4, (unsigned int)a8, (unsigned int)a12) != 0) {
            return (bool)((unsigned char)1);
        }
    }
    fb.v_l12 = 34;
    fb.v_l24 = 0;
    for (; fb.v_l24 < fb.v_l12; fb.v_l24 = fb.v_l24 + 1) {
        if ((int)(unsigned char)((C_004b3910*)(int)this)->FUN_004b3910((unsigned int)a4, (unsigned int)fb.v_l24, (unsigned int)a12) != 0) {
            return (bool)((unsigned char)1);
        }
    }
    return (bool)((unsigned char)0);
}
