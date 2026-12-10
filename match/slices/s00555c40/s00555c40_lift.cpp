// 0x00555c40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00555c40/s00555c40.cpp.
#pragma optimize("y", off)
struct C_00423820 { void FUN_00423820(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00555c40(int a4, int a8, int a12)
{
    int v_l8;
    int v_l20_j;
    int v_l16;
    int v_l12;
    v_l8 = a4;
    for (; (unsigned int)a8 > (unsigned int)0; *(int*)&a8 = a8 - 1, v_l8 = v_l8 + 16) {
        v_l16 = v_l8;
        v_l12 = v_l16;
        if (v_l12 != 0) {
            *(int*)(char*)v_l12 = 0;
            *(int*)((char*)v_l12 + 4) = 0;
            *(int*)((char*)v_l12 + 8) = 0;
            ((C_00423820*)v_l12)->FUN_00423820((unsigned int)(int)*(int*)(char*)a12, (unsigned int)(int)*(int*)((char*)a12 + 4));
            v_l20_j = v_l12;
        } else {
            v_l20_j = 0;
        }
    }
    return;
}

