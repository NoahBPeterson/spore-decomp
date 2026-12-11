// 0x00440c40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
struct C_00425990 { int FUN_00425990(); };
struct C_00440e60 { void FUN_00440e60(unsigned int); };
struct C_00454420 { int FUN_00454420(unsigned int); };
extern "C" void __cdecl FUN_004b8750(...);
#pragma pack(push, 1)
struct Fr0_00440c40 {
    int dead0[2];
    int v_l148;
    int dead1[23];
    int v_l52;
    int v_l48;
    int v_l44;
    int dead2[1];
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int dead3[2];
};
struct Fr1_00440c40 {
    int dead0[1];
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };


struct D_00440c40 { void FUN_00440c40(int a4, int a8); };
void D_00440c40::FUN_00440c40(int a4, int a8)
{
    Fr0_00440c40 fb;
    Fr1_00440c40 fa;
    fb.v_l24 = 0;
    fb.v_l20 = 0;
    fb.v_l16 = 0;
    fb.v_l44 = *(int*)((char*)(int)this + 24);
    fb.v_l48 = *(int*)((char*)(int)this + 16);
    FUN_004b8750((unsigned int)fb.v_l48, (unsigned int)fb.v_l44, (unsigned int)(int)&fb.v_l24, (unsigned int)a8);
    fb.v_l28 = 0;
    fb.v_l32 = fb.v_l20 - fb.v_l24 >> 2;
    for (; fb.v_l28 < fb.v_l32; fb.v_l28 = fb.v_l28 + 1) {
        fb.v_l52 = fb.v_l24 + (fb.v_l28 << 2);
        fb.v_l36 = (int)((C_00454420*)((int)this + 1224))->FUN_00454420((unsigned int)fb.v_l52);
        *(int*)(char*)fb.v_l36 = *(int*)(char*)a4;
        *(S3*)(fb.v_l36 + 4) = *(S3*)(a4 + 4);
        *(S3*)(fb.v_l36 + 16) = *(S3*)(a4 + 16);
        ((C_00440e60*)(int)this)->FUN_00440e60((unsigned int)*(int*)((char*)fb.v_l24 + fb.v_l28 * 4));
    }
    fb.v_l148 = fb.v_l24;
    for (; (unsigned int)fb.v_l148 < (unsigned int)fb.v_l20; fb.v_l148 = fb.v_l148 + 4) {
    }
    ((C_00425990*)(int)&fb.v_l24)->FUN_00425990();
    return;
}
