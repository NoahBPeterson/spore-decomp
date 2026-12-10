// 0x0049d390: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041ded0(...);
struct C_00448e90 { int FUN_00448e90(unsigned int, unsigned int); };
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" void __cdecl FUN_0049d390(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44, int a48, int a52, int a56, int a60, int a64, int a68, int a72, int a76, int a80, int a84, int a88, int a92, int a96, int a100, int a104, int a108, int a112, int a116, int a120)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    float v_l32;
    int v_l112[3];
    int v_l100_25[3];
    int v_l88_k[9];
    float v_l52;
    float v_l48_y;
    float v_l44_e;
    int v_l40[2];
    int v_l160_c;
    int v_l156;
    int v_l152_d;
    int v_l148_31;
    int v_l144_a;
    int v_l140_c;
    int v_l136_b[3];
    int v_l124[3];
    v_l140_c = a4 + 72;
    v_l52 = *(float*)(char*)v_l140_c;
    v_l48_y = *(float*)((char*)v_l140_c + 4);
    v_l44_e = *(float*)((char*)v_l140_c + 8);
    v_l144_a = (int)&a12;
    v_l16_i = *(float*)(char*)v_l144_a;
    v_l12_40 = *(float*)((char*)v_l144_a + 4);
    v_l8 = *(float*)((char*)v_l144_a + 8);
    v_l148_31 = (int)(int)FUN_0041daf0((unsigned int)(int)&v_l112, (unsigned int)(int)FUN_0041db10((unsigned int)(int)&v_l100_25, (unsigned int)(a4 + 72), (unsigned int)(int)&a12), (unsigned int)(int)FUN_0041ded0((unsigned int)(int)&v_l88_k, (unsigned int)(int)&a28));
    *(float*)&v_l40[0] = *(float*)(char*)v_l148_31;
    *(float*)&v_l40[1] = *(float*)((char*)v_l148_31 + 4);
    v_l32 = *(float*)((char*)v_l148_31 + 8);
    if ((int)(unsigned char)a120 != 0) {
        v_l156 = (int)&v_l40 + (il2c_k(0) << 2);
        *(float*)(char*)v_l156 = (float)(*(float*)(char*)v_l156 * (float)(-1.0f));
    } else {
        v_l160_c = (int)&v_l40 + (il2c_k(0) << 2);
        *(float*)(char*)v_l160_c = (float)(*(float*)(char*)v_l160_c * (float)(-1.0f));
    }
    v_l152_d = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l136_b, (unsigned int)(int)FUN_0041daf0((unsigned int)(int)&v_l124, (unsigned int)(int)&v_l40, (unsigned int)(int)&a84), (unsigned int)(int)&a68);
    v_l28 = *(float*)(char*)v_l152_d;
    v_l24 = *(float*)((char*)v_l152_d + 4);
    v_l20_q = *(float*)((char*)v_l152_d + 8);
    ((C_00448e90*)a4)->FUN_00448e90((unsigned int)(int)(int)&v_l28, (unsigned int)1);
    return;
}
