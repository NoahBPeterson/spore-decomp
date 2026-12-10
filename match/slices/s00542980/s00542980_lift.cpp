// 0x00542980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00542980/s00542980.cpp, src/game/SPGonzago/SPGameInputManager.cpp.
#pragma optimize("y", off)
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" unsigned char g_013cc4e0[];
extern "C" unsigned char g_013f01bc[];
extern "C" unsigned char g_013f3aa8[];
extern "C" unsigned char g_013f3ab0[];
extern "C" unsigned char g_013f3abc[];
struct C_00422eb0 { void FUN_00422eb0(unsigned int); };
struct C_00428060 { void FUN_00428060(unsigned int); };
struct C_00542b80 { void FUN_00542b80(unsigned int); };
struct C_00546880 { void FUN_00546880(unsigned int); };
struct C_0093db80 { void FUN_0093db80(unsigned int); };
#pragma pack(push, 1)
struct Fr0_00542980 {
    int dead0[13];
    int v_l48;
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32[4];
    unsigned short v_l16;
    unsigned short v_l14;
    int v_l12;
    int v_l8;
};
struct Fr1_00542980 {
    int dead0[1];
};
#pragma pack(pop)


struct D_00542980 { void FUN_00542980(); };
void D_00542980::FUN_00542980()
{
    Fr0_00542980 fb;
    Fr1_00542980 fa;
    if ((int)*(int*)((char*)(int)this + 48) != 0) {
        fb.v_l16 = (unsigned short)(unsigned short)0;
        fb.v_l14 = (unsigned short)(unsigned short)0;
        ((C_00542b80*)(int)((int)*(int*)((char*)(int)this + 48) + 32))->FUN_00542b80((unsigned int)(int)&fb.v_l32);
        if ((int)((int)fb.v_l16 & 4) != 0) {
            ((C_0093db80*)(int)&fb.v_l32)->FUN_0093db80((unsigned int)0);
        }
        fb.v_l36 = (int)(int)*(int*)((char*)(int)*(int*)((char*)(int)this + 48) + 16);
        if (((int)((int)wcscmp((const wchar_t*)(fb.v_l36), (const wchar_t*)((int)g_013f3abc)))) == 0) {
            fb.v_l40 = (int)(int)*(int*)((char*)(int)this + 16);
            if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((fb.v_l40), (int)g_013f01bc, ((int)&fb.v_l8))) == 1) {
                ((C_00422eb0*)(int)((int)*(int*)((char*)(int)this + 48) + 32))->FUN_00422eb0((unsigned int)(int)&fb.v_l8);
            }
        } else {
            fb.v_l44 = (int)(int)*(int*)((char*)(int)*(int*)((char*)(int)this + 48) + 16);
            if (((int)((int)wcscmp((const wchar_t*)(fb.v_l44), (const wchar_t*)((int)g_013f3ab0)))) == 0) {
                fb.v_l48 = (int)(int)*(int*)((char*)(int)this + 16);
                if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((fb.v_l48), (int)g_013f3aa8, ((int)&fb.v_l12))) == 1) {
                    ((C_00428060*)(int)((int)*(int*)((char*)(int)this + 48) + 32))->FUN_00428060((unsigned int)(int)&fb.v_l12);
                }
            }
        }
        if ((int)*(unsigned short*)((char*)(int)*(int*)((char*)(int)this + 48) + 50) == 0) {
            ((C_00546880*)(int)((int)*(int*)((char*)(int)this + 40) + 120))->FUN_00546880((unsigned int)(int)*(int*)((char*)(int)this + 48));
        }
        *(int*)((char*)(int)this + 48) = 0;
    }
    return;
}
