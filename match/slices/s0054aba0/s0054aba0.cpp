// 0x0054aba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00549e40/s00549e40.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0054b510(...);


struct D_0054aba0 { int FUN_0054aba0(int a4); };
int D_0054aba0::FUN_0054aba0(int a4)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l14_12;
    char dead_0_15;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int dead_1[4];
    v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 4);
    *(int*)(char*)(int)this = (int)(int)(v_l8 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l8 << 4), (unsigned int)4, (unsigned int)0) : 0);
    *(int*)((char*)(int)this + 4) = (int)(int)*(int*)(char*)(int)this;
    *(int*)((char*)(int)this + 8) = (int)(int)((v_l8 << 4) + (int)*(int*)(char*)(int)this);
    v_l56_b = (int)(int)*(int*)(char*)(int)this;
    v_l52 = (int)(int)*(int*)((char*)a4 + 4);
    v_l48_y = (int)(int)*(int*)(char*)a4;
    v_l20_q = v_l56_b;
    v_l24 = v_l52;
    v_l28 = v_l48_y;
    FUN_0054b510((unsigned int)(int)&v_l12_40, (unsigned int)v_l28, (unsigned int)v_l24, (unsigned int)v_l20_q, (unsigned int)(int)v_l14_12);
    *(int*)((char*)(int)this + 4) = v_l12_40;
    return (int)this;
}

