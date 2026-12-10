// 0x004b0490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004b0490/s004b0490.cpp, src/game/SPBake/_at_004b0000.cpp.
#pragma optimize("y", off)
#pragma pack(push, 1)
struct Fr0_004b0490 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    char dead0;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };


struct D_004b0490 { int FUN_004b0490(int a4, int a8); };
int D_004b0490::FUN_004b0490(int a4, int a8)
{
    Fr0_004b0490 fb;
    fb.v_l24 = *(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l20 = a4;
    fb.v_l16 = a8;
    for (; fb.v_l16 != fb.v_l24; fb.v_l20 = fb.v_l20 + 24, fb.v_l16 = fb.v_l16 + 24) {
        *(S3*)(fb.v_l20 + 12) = *(S3*)(fb.v_l16 + 12);
        *(S3*)fb.v_l20 = *(S3*)fb.v_l16;
    }
    fb.v_l8 = fb.v_l20;
    fb.v_l28 = fb.v_l8;
    for (; (unsigned int)fb.v_l28 < (unsigned int)*(int*)((char*)(int)this + 4); fb.v_l28 = fb.v_l28 + 24) {
    }
    *(int*)((char*)(int)this + 4) = *(int*)((char*)(int)this + 4) - (a8 - a4) / 24 * 24;
    return a4;
}
