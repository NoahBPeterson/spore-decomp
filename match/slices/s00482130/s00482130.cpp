// 0x00482130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00481f00/s00481f00.cpp, src/game/SPBake/SPEditorHandleDeform.cpp.
struct C_0044d4f0 { void FUN_0044d4f0(unsigned int); };
#pragma pack(push, 1)
struct Fr0_00482130 {
    int v_l44;
    int dead0[4];
    int v_l24;
    int v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)


struct D_00482130 { int FUN_00482130(int a4, int a8); };
int D_00482130::FUN_00482130(int a4, int a8)
{
    Fr0_00482130 fb;
    if ((int)(unsigned char)a8 != 0) {
        fb.v_l20 = (int)this + 156;
        fb.v_l16 = *(float*)(char*)fb.v_l20;
        fb.v_l12 = *(float*)((char*)fb.v_l20 + 4);
        fb.v_l8 = *(float*)((char*)fb.v_l20 + 8);
        fb.v_l24 = (int)(int)*(int*)((char*)(int)*(int*)((char*)(int)this + 16) + 16);
        ((C_0044d4f0*)(fb.v_l24 + 8))->FUN_0044d4f0((unsigned int)(int)(int)&fb.v_l16);
        *(float*)(char*)a4 = (float)fb.v_l16;
        *(float*)((char*)a4 + 4) = (float)fb.v_l12;
        *(float*)((char*)a4 + 8) = (float)fb.v_l8;
        return (a4);
    } else {
        fb.v_l44 = (int)this + 156;
        *(float*)(char*)a4 = *(float*)(char*)fb.v_l44;
        *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l44 + 4);
        *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l44 + 8);
        return (a4);
    }
}
