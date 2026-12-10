// 0x0050c3b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0050bc80/s0050bc80.cpp.
#pragma optimize("y", off)
struct C_00409c00 { void FUN_00409c00(); };
struct C_0041bd50 { void FUN_0041bd50(unsigned int); };
struct C_00526430 { int FUN_00526430(); };
#pragma pack(push, 1)
struct Fr0_0050c3b0 {
    int v_l68;
    int v_l64;
    int dead0[12];
    int v_l12;
    int v_l8;
};
struct Fr1_0050c3b0 {
    int v_l72;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0050c3b0 { int FUN_0050c3b0(); };
int D_0050c3b0::FUN_0050c3b0()
{
    Fr0_0050c3b0 fb;
    Fr1_0050c3b0 fa;
    if ((int)(unsigned char)((C_00526430*)((int)this + 8))->FUN_00526430() != 0) {
        ((C_00409c00*)((int)this + 332))->FUN_00409c00();
    } else {
        fb.v_l68 = (int)(il2c_k(0) * 12 + *(int*)((char*)(int)this + 8));
        fb.v_l64 = (int)this + 332;
        *(S3*)fb.v_l64 = *(S3*)fb.v_l68;
        *(S3*)(fb.v_l64 + 12) = *(S3*)fb.v_l68;
        fb.v_l12 = 1;
        fa.v_l72 = (int)this + 8;
        fb.v_l8 = (*(int*)((char*)fa.v_l72 + 4) - *(int*)(char*)fa.v_l72) / 12;
        for (; (unsigned int)fb.v_l12 < (unsigned int)fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
            ((C_0041bd50*)((int)this + 332))->FUN_0041bd50((unsigned int)(int)(fb.v_l12 * 12 + *(int*)((char*)(int)this + 8)));
        }
    }
    return (int)this + 332;
}
