// 0x004961d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004956b0/s004956b0.cpp, match/slices/s005ab7a0/s005ab7a0.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.
#pragma optimize("y", off)
#include <string.h>
#pragma pack(push, 1)
struct Fr0_004961d0 {
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
struct S9 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; };

extern "C" void __cdecl FUN_004961d0(int a4, int a8)
{
    Fr0_004961d0 fb;
    if (a4 != 0) {
        *(S3*)(a4 + 84) = *(S3*)(a4 + 72);
        *(S9*)(a4 + 132) = *(S9*)(a4 + 96);
        *(S9*)(a4 + 204) = *(S9*)(a4 + 168);
        *(S9*)(a4 + 276) = *(S9*)(a4 + 240);
    }
    fb.v_l12 = 0;
    fb.v_l8 = *(int*)((char*)a8 + 4) - *(int*)(char*)a8 >> 2;
    for (; fb.v_l12 < fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
        fb.v_l20 = (int)(*(int*)(char*)a8 + (fb.v_l12 << 2));
        fb.v_l16 = *(int*)(char*)fb.v_l20;
        *(S3*)(fb.v_l16 + 84) = *(S3*)(fb.v_l16 + 72);
        *(S9*)(fb.v_l16 + 132) = *(S9*)(fb.v_l16 + 96);
        *(S9*)(fb.v_l16 + 204) = *(S9*)(fb.v_l16 + 168);
        *(S9*)(fb.v_l16 + 276) = *(S9*)(fb.v_l16 + 240);
    }
    return;
}
