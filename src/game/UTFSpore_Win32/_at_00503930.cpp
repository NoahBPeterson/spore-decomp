// 0x00503930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
namespace mig_s0042c2a0 { struct DwordVector { void assign(unsigned int const *, unsigned int const *, int); }; }
struct UIntVecOut { unsigned int * erase(unsigned int *, unsigned int *); };
#pragma optimize("y", off)
struct S3 { int m0; int m1; int m2; };


struct D_00503930 { int FUN_00503930(int a4); };
// @ 0x00503930
int D_00503930::FUN_00503930(int a4)
{
    char dead_1_a;
    int v_l28_g;
    int v_l24;
    int dead_0_15[4];
    char dead_2;
    int v_l36_d;
    unsigned char v_l31;
    int v_l40;
    *(S3*)(int)this = *(S3*)a4;
    v_l40 = a4 + 12;
    v_l36_d = (int)this + 12;
    if (v_l36_d != v_l40) {
        ((UIntVecOut*)v_l36_d)->erase((unsigned int *)((unsigned int)(int)*(int*)(char*)v_l36_d), (unsigned int *)((unsigned int)(int)*(int*)((char*)v_l36_d + 4)));
        v_l24 = (int)(int)*(int*)((char*)v_l40 + 4);
        v_l28_g = (int)(int)*(int*)(char*)v_l40;
        ((mig_s0042c2a0::DwordVector*)v_l36_d)->assign((unsigned int const *)((unsigned int)v_l28_g), (unsigned int const *)((unsigned int)v_l24), (int)((unsigned int)(int)v_l31));
    }
    *(int*)((char*)(int)this + 68) = (int)(int)*(int*)((char*)a4 + 68);
    return (int)this;
}
