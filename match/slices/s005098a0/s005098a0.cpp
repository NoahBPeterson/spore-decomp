// 0x005098a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00508fd0/s00508fd0.cpp, src/game/UTFSpore_Win32/_at_00500000.cpp.
extern "C" unsigned char g_013f18d0[];
struct C_0045daf0 { int FUN_0045daf0(); };
struct C_0050e200 { void FUN_0050e200(unsigned int); };
struct C_00526430 { bool FUN_00526430(); };
struct C_00530c80 { void FUN_00530c80(unsigned int, unsigned int); };
struct C_005402c0 { void FUN_005402c0(unsigned int); };
struct C_00540470 { void FUN_00540470(unsigned int); };
template<class T> __forceinline T il2c_k(T v) { return v; }

struct D_005098a0 {
    void FUN_005098a0();
    char pad_0[88];
    int* f_58;
    char pad_5c[56];
    int* f_94;
    char pad_98[36];
    int* f_bc;
};
struct S2_005098a0 {
    void FUN_004769b0(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct S3_005098a0 {
    int f_0;
};
void D_005098a0::FUN_005098a0()
{
    int v_l44_f;
    bool v_l37_x;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int dead_0_15[3];
    int v_l8;
    int v_l52_w;
    int v_l48;
    char dead_5_b;
    char dead_4;
    char dead_3_46;
    char dead_2_10;
    char dead_1_33;
    char n1;
    int v_l60_n;
    unsigned char v_l53;
    int v_l84_x;
    S3_005098a0* v_l80_o;
    int v_l76_b;
    int v_l72_d;
    unsigned char v_l68_u;
    char dead_6;
    int dead_8_39[3];
    int v_l148_12;
    S2_005098a0* obj1;
    int dead_7[14];
    ((C_00540470*)&v_l28_g)->FUN_00540470((int)&n1);
    v_l8 = 0;
    for (; (v_l76_b = (int)this + 188, (unsigned int)v_l8 < (unsigned int)(int)((int)((int)*(int*)((char*)v_l76_b + 4) - (int)*(int*)(char*)v_l76_b) >> 2)); v_l8 = v_l8 + 1) {
        v_l32_p = this->f_bc[v_l8];
        v_l36_c = v_l32_p;
        ((C_00530c80*)&v_l28_g)->FUN_00530c80(v_l28_g, v_l24);
        do {
            v_l80_o = (S3_005098a0*)((int)this->f_58 + (v_l36_c << 2));
            v_l84_x = *((char*)(v_l36_c - (int)((unsigned int)v_l36_c / 3) * 3) + (int)g_013f18d0) + v_l36_c;
            v_l37_x = (unsigned int)v_l80_o->f_0 < (unsigned int)this->f_58[v_l84_x];
            v_l72_d = v_l36_c;
            v_l68_u = v_l37_x;
            ((C_005402c0*)&v_l28_g)->FUN_005402c0((int)&v_l72_d);
            v_l36_c = this->f_94[v_l36_c];
        } while (v_l36_c != v_l32_p);
        while ((unsigned int)((v_l24 - v_l28_g) >> 3) >= 2) {
            v_l44_f = *(int*)((char*)v_l28_g + (il2c_k(0) << 3));
            v_l48 = -1;
            v_l53 = *(unsigned char*)((char*)v_l28_g + (il2c_k(0) << 3) + 4);
            v_l52_w = 1;
            for (; (unsigned int)v_l52_w < (unsigned int)((v_l24 - v_l28_g) >> 3); ++v_l52_w) {
                if (v_l53 != *(unsigned char*)((char*)v_l28_g + v_l52_w * 8 + 4)) {
                    v_l48 = *(int*)((char*)v_l28_g + v_l52_w * 8);
                    break;
                }
            }
            if (v_l52_w == ((v_l24 - v_l28_g) >> 3)) {
                break;
            }
            this->f_94[v_l44_f] = v_l48;
            this->f_94[v_l48] = v_l44_f;
            ((C_0050e200*)&v_l28_g)->FUN_0050e200(v_l28_g + (v_l52_w << 3));
            ((C_0050e200*)&v_l28_g)->FUN_0050e200((unsigned int)((il2c_k(0) << 3) + v_l28_g));
        }
        while (!((C_00526430*)&v_l28_g)->FUN_00526430()) {
            v_l60_n = *(int*)((char*)v_l24 - 8);
            v_l24 -= 8;
            this->f_94[v_l60_n] = v_l60_n;
        }
    }
    obj1 = (S2_005098a0*)&this->f_bc;
    obj1->FUN_004769b0(obj1->f_0, obj1->f_4);
    v_l148_12 = v_l28_g;
    for (; (unsigned int)v_l148_12 < (unsigned int)v_l24; v_l148_12 += 8) {
    }
    ((C_0045daf0*)&v_l28_g)->FUN_0045daf0();
}
