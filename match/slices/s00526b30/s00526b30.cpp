// 0x00526b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005266f0/s005266f0.cpp, src/game/SPBake/_at_00520000.cpp.
#pragma optimize("y", off)
extern "C" void __cdecl FUN_00527a70(...);
struct C_00527b10 { int FUN_00527b10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_011e0744(...);


struct il2c_e28 { char x[28]; };
__forceinline int il2c_mv28_011e0744(int& d, int& f, int& l) { return (int)((il2c_e28*)FUN_011e0744((unsigned int)d, (unsigned int)f, (unsigned int)(l - f)) + ((il2c_e28*)l - (il2c_e28*)f)); }
struct D_00526b30 { int FUN_00526b30(int a4); };
int D_00526b30::FUN_00526b30(int a4)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int dead_0_15[13];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l85_c;
    int v_l84;
    unsigned char v_l171;
    unsigned char v_l170_d;
    unsigned char v_l169_48;
    int dead_2_16[2];
    int dead_1_32[15];
    int v_l100_34;
    int v_l96;
    int v_l92_n;
    unsigned char v_l87_d;
    unsigned char v_l86;
    int v_l184_31;
    int v_l180_20;
    int v_l176;
    int v_l188;
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 28);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 28)) {
            v_l12_40 = (int)((C_00527b10*)(int)this)->FUN_00527b10((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l72_k = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l72_k < (unsigned int)*(int*)((char*)(int)this + 4); v_l72_k = v_l72_k + 28) {
            }
            v_l84 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 28);
            v_l80_c = (int)(int)*(int*)(char*)(int)this;
            if (v_l80_c != 0) {
                if ((int)*(int*)((char*)v_l80_c - 4) != 0) {
                    v_l76_q = v_l80_c;
                    FUN_00f47380((unsigned int)v_l76_q);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 28 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 28)) {
                v_l100_34 = (int)(int)*(int*)(char*)(int)this;
                v_l96 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 28) * 28) + (int)*(int*)(char*)a4);
                v_l92_n = (int)(int)*(int*)(char*)a4;
                v_l86 = (unsigned char)0;
                v_l85_c = (unsigned char)0;
                v_l87_d = (unsigned char)1;
                FUN_011e0744((unsigned int)v_l100_34, (unsigned int)v_l92_n, (unsigned int)(v_l96 - v_l92_n));
                FUN_00527a70((unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 28) * 28) + (int)*(int*)(char*)a4), (unsigned int)(int)*(int*)((char*)a4 + 4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l184_31 = (int)(int)*(int*)(char*)(int)this;
                v_l180_20 = (int)(int)*(int*)((char*)a4 + 4);
                v_l176 = (int)(int)*(int*)(char*)a4;
                v_l170_d = (unsigned char)0;
                v_l169_48 = (unsigned char)0;
                v_l171 = (unsigned char)1;
                v_l16_i = (int)(int)il2c_mv28_011e0744(v_l184_31, v_l176, v_l180_20);
                v_l188 = v_l16_i;
                for (; (unsigned int)v_l188 < (unsigned int)*(int*)((char*)(int)this + 4); v_l188 = v_l188 + 28) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 28 + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}
