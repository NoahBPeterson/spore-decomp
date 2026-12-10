// 0x0047a500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00473e40/s00473e40.cpp, match/slices/s00479830/s00479830.cpp, src/game/SPGonzago/InteractionAgent.cpp, src/game/SPGonzago/_at_00470000.cpp.
#pragma optimize("y", off)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

extern "C" int __cdecl FUN_0047a500(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    int v_l12;
    v_l8 = a16;
    for (; (int)(unsigned char)il2c_cc_ne(a8, a12) != 0; *(int*)&a8 = a8 + 16, v_l8 = v_l8 + 16) {
        v_l16 = v_l8;
        v_l12 = v_l16;
        if (v_l12 != 0) {
            v_l20_j = a8;
            *(float*)(char*)v_l12 = *(float*)(char*)v_l20_j;
            *(float*)((char*)v_l12 + 4) = *(float*)((char*)v_l20_j + 4);
            *(float*)((char*)v_l12 + 8) = *(float*)((char*)v_l20_j + 8);
            *(float*)((char*)v_l12 + 12) = *(float*)((char*)v_l20_j + 12);
            v_l24_m = v_l12;
        } else {
            v_l24_m = 0;
        }
    }
    *(int*)(char*)a4 = v_l8;
    return a4;
}

