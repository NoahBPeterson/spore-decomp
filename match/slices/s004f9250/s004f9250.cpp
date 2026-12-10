// 0x004f9250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004f85b0/s004f85b0.cpp.
__forceinline float il2c_idf(float v) { return v; }
#pragma optimize("y", off)
struct C_004f8f70 { int FUN_004f8f70(unsigned int); };
struct C_004f9360 { void FUN_004f9360(unsigned int, unsigned int, unsigned int); };
struct S3 { int m0; int m1; int m2; };


struct D_004f9250 { bool FUN_004f9250(int a4, int a8); };
bool D_004f9250::FUN_004f9250(int a4, int a8)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    int v_l8;
    int v_l28;
    int dead_0_12[15];
    int v_l32;
    int dead_1[7];
    int dead_2_13[12];
    int v_l124;
    v_l12_40 = (float)-*(float*)((char*)(int)this + 12);
    v_l24 = (float)(0.0f);
    v_l20_q = (float)(0.0f);
    v_l16_i = (float)(0.0f);
    v_l8 = (int)((C_004f8f70*)(int)this)->FUN_004f8f70((unsigned int)a4);
    if (v_l8 != 0) {
        v_l124 = v_l8;
        v_l28 = (int)(int)*(int*)((char*)v_l124 - 8);
        v_l32 = 0;
        for (; (unsigned int)v_l32 < (unsigned int)v_l28; v_l32 = v_l32 + 1) {
            ((C_004f9360*)((v_l32 << 7) + v_l8))->FUN_004f9360((unsigned int)a4, (unsigned int)(int)(int)&v_l12_40, (unsigned int)(int)(int)&v_l24);
        }
    }
    *(S3*)a8 = *(S3*)&v_l24;
    return (bool)(unsigned char)(unsigned char)((float)(il2c_idf((float)((float)((float)v_l24 * v_l24) + (float)((float)v_l20_q * v_l20_q)) + (float)((float)v_l16_i * v_l16_i))) > (float)(1.0e-8f) ? 1 : 0);
}
