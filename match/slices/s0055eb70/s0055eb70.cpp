// 0x0055eb70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0055dce0/s0055dce0.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_004bbd20(...);
extern "C" int __cdecl FUN_00567190(...);
#pragma pack(push, 1)
struct Fr0_0055eb70 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_0055eb70 { bool FUN_0055eb70(int a4); };
bool D_0055eb70::FUN_0055eb70(int a4)
{
    Fr0_0055eb70 fb;
    fb.v_l8 = (int)(int)*(int*)((char*)a4 + 4);
    if (fb.v_l8 == 446279787) {
        fb.v_l16 = (int)(int)*(int*)((char*)a4 + 8);
        fb.v_l12 = fb.v_l16;
        fb.v_l8 = (int)(int)FUN_004bbd20((unsigned int)(int)((int)((unsigned int)fb.v_l12 >> 16) & 255), (unsigned int)1);
    }
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 8);
    fb.v_l24 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l28 = (int)(int)FUN_00567190((unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)(int)&fb.v_l8);
    return (bool)(unsigned char)(unsigned char)((fb.v_l28 != fb.v_l20 && (unsigned int)fb.v_l8 >= (unsigned int)*(int*)(char*)fb.v_l28) ? 1 : 0);
}

