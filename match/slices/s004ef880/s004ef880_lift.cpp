// 0x004ef880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004ef880/s004ef880.cpp, src/game/SPBake/SPEditorValidity.cpp.
struct S1_004ef880;
extern "C" unsigned char g_015da960[];
extern "C" int g_015fd918;
struct C_004f6720 { S1_004ef880* FUN_004f6720(unsigned int); };
template<class T> __forceinline T il2c_k(T v) { return v; }

struct S1_004ef880 {
    bool FUN_00526430();
    int f_0;
    int f_4;
};
struct S3_004ef880 {
    int f_0;
    int f_4;
};
struct S2_004ef880 {
    char pad_0[24];
    int f_18;
    char pad_1c[124];
    S3_004ef880 f_98;
};
struct S4_004ef880 {
    int f_0;
};
extern "C" bool __cdecl FUN_004ef880(S2_004ef880* arg1, int arg2, int arg3)
{
    int n1;
    S3_004ef880* v_l20_q;
    unsigned char v_l13_l;
    S3_004ef880* v_l12_40;
    int v_l28;
    int v_l36_i;
    int v_l32;
    int v_l120_13;
    int n2;
    int v_l112;
    int dead_1[2];
    int dead_0_d[15];
    int v_l40;
    int v_l156;
    S4_004ef880* v_l152_d;
    S4_004ef880* v_l148_31;
    int v_l144_a;
    int v_l140_c;
    int v_l136_b;
    int v_l132_13;
    int v_l128_b;
    int v_l124;
    v_l13_l = 1;
    n1 = arg1->f_18;
    S1_004ef880* v_l8 = ((C_004f6720*)g_015da960)->FUN_004f6720((int)&arg2);
    if (v_l8->FUN_00526430()) {
        if (arg3 != 0) {
            if (il2c_k((unsigned int)5) < 128) {
                if (il2c_k(0) != 0) {
                    v_l148_31 = (S4_004ef880*)(arg3 + ((int)(il2c_k((unsigned int)5) >> 5) << 2));
                    v_l148_31->f_0 = (1 << (int)(unsigned int)(il2c_k((unsigned int)5) % 32)) | v_l148_31->f_0;
                } else {
                    v_l152_d = (S4_004ef880*)(arg3 + ((int)(il2c_k((unsigned int)5) >> 5) << 2));
                    v_l152_d->f_0 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)5) % 32)) & v_l152_d->f_0;
                }
            }
        }
        return (unsigned char)1;
    }
    v_l12_40 = &arg1->f_98;
    v_l20_q = 0;
    v_l32 = 0;
    v_l28 = (v_l12_40->f_4 - v_l12_40->f_0) / 472;
    for (; v_l32 < v_l28 && (int)v_l13_l != 0; ++v_l32) {
        v_l20_q = (S3_004ef880*)(v_l32 * 472 + v_l12_40->f_0);
        n2 = v_l20_q->f_4;
        v_l112 = v_l20_q->f_0;
        v_l40 = v_l112;
        v_l36_i = n2;
        v_l120_13 = v_l8->f_4;
        v_l124 = v_l8->f_0;
        v_l136_b = v_l40;
        v_l132_13 = v_l36_i;
        v_l128_b = v_l124;
        while (v_l128_b != v_l120_13 && ((((int)*(int*)((char*)v_l128_b + 8) == v_l136_b && (int)*(int*)(char*)v_l128_b == v_l132_13) ? (void)((v_l156 = 1)) : (void)((v_l156 = 0))), (int)(unsigned char)v_l156 == 0)) {
            v_l128_b += 16;
        }
        v_l140_c = v_l8->f_4;
        if (v_l128_b == v_l140_c) {
            v_l13_l = 0;
        }
        v_l144_a = g_015fd918;
    }
    if (arg3 != 0) {
        if (il2c_k((unsigned int)5) < 128) {
            if ((unsigned char)(v_l13_l == 0) != 0) {
                S4_004ef880* obj1 = (S4_004ef880*)(arg3 + ((int)(il2c_k((unsigned int)5) >> 5) << 2));
                obj1->f_0 = (1 << (int)(unsigned int)(il2c_k((unsigned int)5) % 32)) | obj1->f_0;
            } else {
                S4_004ef880* obj2 = (S4_004ef880*)(arg3 + ((int)(il2c_k((unsigned int)5) >> 5) << 2));
                obj2->f_0 = ~(1 << (int)(unsigned int)(il2c_k((unsigned int)5) % 32)) & obj2->f_0;
            }
        }
    }
    return *(bool*)&v_l13_l;
}
