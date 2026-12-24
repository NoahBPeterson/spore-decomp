// 0x00502f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00502ee0/s00502ee0.cpp, src/game/UTFSpore_Win32/_at_00500000.cpp.
#pragma optimize("y", off)
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_005030e0 { void FUN_005030e0(unsigned int); };
struct S4 { int m0; int m1; int m2; int m3; };


struct D_00502f60 { int FUN_00502f60(int a4); };
int D_00502f60::FUN_00502f60(int a4)
{
    int dead_0[5];
    int v_l28;
    int dead_2_d[9];
    int v_l80_d;
    int v_l76;
    int v_l72_c;
    int dead_1_d[9];
    int v_l32;
    int v_l128_14;
    int v_l124_49;
    int v_l120;
    int v_l176_20;
    int dead_3[11];
    *(int*)((char*)(int)this + 0) = *(int*)((char*)a4 + 0);
    *(int*)((char*)(int)this + 4) = *(int*)((char*)a4 + 4);
    *(int*)((char*)(int)this + 8) = *(int*)((char*)a4 + 8);
    *(int*)((char*)(int)this + 12) = *(int*)((char*)a4 + 12);
    ((C_005030e0*)((int)this + 16))->FUN_005030e0((unsigned int)(a4 + 16));
    v_l32 = a4 + 72;
    v_l28 = (int)this + 72;
    *(float*)(char*)v_l28 = *(float*)(char*)v_l32;
    *(float*)((char*)v_l28 + 4) = *(float*)((char*)v_l32 + 4);
    *(float*)((char*)v_l28 + 8) = *(float*)((char*)v_l32 + 8);
    v_l72_c = (int)this + 84;
    ((C_0041cb40*)v_l72_c)->FUN_0041cb40((unsigned int)(a4 + 84));
    v_l80_d = a4 + 120;
    v_l76 = (int)this + 120;
    *(float*)(char*)v_l76 = *(float*)(char*)v_l80_d;
    *(float*)((char*)v_l76 + 4) = *(float*)((char*)v_l80_d + 4);
    *(float*)((char*)v_l76 + 8) = *(float*)((char*)v_l80_d + 8);
    v_l120 = (int)this + 132;
    ((C_0041cb40*)v_l120)->FUN_0041cb40((unsigned int)(a4 + 132));
    v_l128_14 = a4 + 168;
    v_l124_49 = (int)this + 168;
    *(float*)(char*)v_l124_49 = *(float*)(char*)v_l128_14;
    *(float*)((char*)v_l124_49 + 4) = *(float*)((char*)v_l128_14 + 4);
    *(float*)((char*)v_l124_49 + 8) = *(float*)((char*)v_l128_14 + 8);
    v_l176_20 = (int)this + 180;
    ((C_0041cb40*)v_l176_20)->FUN_0041cb40((unsigned int)(a4 + 180));
    return (int)this;
}
