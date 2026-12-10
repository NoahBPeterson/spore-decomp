// 0x00477700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00476dd0/s00476dd0.cpp.
#pragma optimize("y", off)
struct C_00424f70 { void FUN_00424f70(unsigned int); };
struct C_0042cd50 { void FUN_0042cd50(unsigned int, unsigned int, unsigned int); };
struct C_0042d020 { void FUN_0042d020(unsigned int, unsigned int, unsigned int); };
struct C_004772a0 { void FUN_004772a0(unsigned int, unsigned int); };
struct C_004ce270 { void FUN_004ce270(unsigned int, unsigned int); };


struct D_00477700 { int FUN_00477700(int a4); };
int D_00477700::FUN_00477700(int a4)
{
    int dead_0[7];
    char dead_1_c;
    int v_l40_w;
    int v_l36;
    char dead_2;
    int v_l48_b;
    unsigned char v_l43;
    int v_l96_g;
    int v_l92_f;
    unsigned char v_l87_50;
    char dead_5_16;
    char dead_4_35;
    int v_l84_n;
    int v_l80_a;
    int dead_3[6];
    int v_l52;
    ((C_00424f70*)(int)this)->FUN_00424f70((unsigned int)a4);
    *(int*)((char*)(int)this + 16) = (int)(int)*(int*)((char*)a4 + 16);
    v_l52 = a4 + 20;
    v_l48_b = (int)this + 20;
    if (v_l48_b != v_l52) {
        ((C_004ce270*)v_l48_b)->FUN_004ce270((unsigned int)(int)*(int*)(char*)v_l48_b, (unsigned int)(int)*(int*)((char*)v_l48_b + 4));
        v_l36 = (int)(int)*(int*)((char*)v_l52 + 4);
        v_l40_w = (int)(int)*(int*)(char*)v_l52;
        ((C_0042cd50*)v_l48_b)->FUN_0042cd50((unsigned int)v_l40_w, (unsigned int)v_l36, (unsigned int)(int)v_l43);
    }
    v_l96_g = a4 + 68;
    v_l92_f = (int)this + 68;
    if (v_l92_f != v_l96_g) {
        ((C_004772a0*)v_l92_f)->FUN_004772a0((unsigned int)(int)*(int*)(char*)v_l92_f, (unsigned int)(int)*(int*)((char*)v_l92_f + 4));
        v_l80_a = (int)(int)*(int*)((char*)v_l96_g + 4);
        v_l84_n = (int)(int)*(int*)(char*)v_l96_g;
        ((C_0042d020*)v_l92_f)->FUN_0042d020((unsigned int)v_l84_n, (unsigned int)v_l80_a, (unsigned int)(int)v_l87_50);
    }
    return (int)this;
}

