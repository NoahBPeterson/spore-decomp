// 0x004fde90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004fd9a0/s004fd9a0.cpp, src/game/SPBake/_at_004f0000.cpp.
#pragma optimize("y", off)
extern "C" float __cdecl FUN_005056d0(...);
extern "C" float __cdecl FUN_00505850(...);
struct S2 { int m0; int m1; };
template<class T> __forceinline T il2c_k(T v) { return v; }

struct S1_004fde90 {
    char pad_0[24];
    int* f_18;
    int f_1c;
};
struct D_004fde90 {
    void FUN_004fde90(S1_004fde90* a4, int a8);
    int FUN_004fde90(unsigned int, unsigned int);
    char pad_0[8];
    int f_8;
    int* f_c;
    char pad_10[52];
    float f_44;
    int f_48;
};
void D_004fde90::FUN_004fde90(S1_004fde90* arg1, int arg2)
{
    int v_l52_i;
    int v_l48_i;
    float v_l44;
    int v_l40_w;
    int v_l36[8];
    if ((arg1->f_1c & -256) != 0) {
        *&v_l36[7] = (int)arg1->f_18;
        *&v_l36[5] = arg1->f_1c;
        *(float*)&v_l36[4] = FUN_005056d0(arg2, *&v_l36[7], *&v_l36[7] + 12);
        *(float*)&v_l36[6] = FUN_005056d0(arg2, *&v_l36[5], *&v_l36[5] + 12);
        if (*(float*)&v_l36[6] > *(float*)&v_l36[4]) {
            if (this->f_44 > *(float*)&v_l36[4]) {
                this->FUN_004fde90(*&v_l36[7], arg2);
                if (this->f_44 > *(float*)&v_l36[6]) {
                    this->FUN_004fde90(*&v_l36[5], arg2);
                }
            }
        } else {
            if (this->f_44 > *(float*)&v_l36[6]) {
                this->FUN_004fde90(*&v_l36[5], arg2);
                if (this->f_44 > *(float*)&v_l36[4]) {
                    this->FUN_004fde90(*&v_l36[7], arg2);
                }
            }
        }
    } else {
        *&v_l36[2] = 0;
        *&v_l36[3] = arg1->f_1c;
        for (; (unsigned int)*&v_l36[2] < (unsigned int)*&v_l36[3]; *&v_l36[2] = *&v_l36[2] + 1) {
            v_l40_w = arg1->f_18[*&v_l36[2]];
            int n1 = *(int*)((char*)this->f_c + v_l40_w * 4 + 8) * 12 + this->f_8;
            v_l52_i = *(int*)((char*)this->f_c + v_l40_w * 4 + 4) * 12 + this->f_8;
            v_l48_i = this->f_c[v_l40_w] * 12 + this->f_8;
            v_l44 = FUN_00505850(arg2, v_l48_i, v_l52_i, n1, (unsigned int)((int)&v_l36 + (il2c_k(0) << 2)), (unsigned int)((int)&v_l36 + (il2c_k(1) << 2)));
            if (this->f_44 > v_l44) {
                this->f_44 = v_l44;
                this->f_48 = v_l40_w;
                *(S2*)((char*)this + 0x4c) = *(S2*)&v_l36[0];
            }
        }
    }
}
