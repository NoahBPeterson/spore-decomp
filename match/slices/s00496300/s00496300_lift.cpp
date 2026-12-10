// 0x00496300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00496300/s00496300.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041db10(...);
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041dca0(...);
struct C_00448e90 { void FUN_00448e90(unsigned int, unsigned int); };
struct C_0044ae00 { int FUN_0044ae00(unsigned int, unsigned int, unsigned int, unsigned int); };
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" bool __cdecl FUN_00496300(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36, int a40, int a44, int a48)
{
    int v_l72_k[3];
    int v_l60_g;
    float v_l56_j;
    int v_l52_a[8];
    unsigned char v_l17;
    int v_l16_i[3];
    float v_l188_15;
    int v_l184_b[3];
    float v_l172;
    float v_l168_17;
    float v_l164_21;
    int v_l160_d[3];
    int v_l148_13[3];
    int v_l136[3];
    float v_l124_33;
    int v_l120_c[6];
    int v_l96[6];
    float v_l196_20;
    float v_l192;
    int v_l216_26;
    int v_l212;
    int v_l208[3];
    int v_l228_10;
    int v_l224_a;
    int v_l220;
    int v_l272_18;
    int v_l268_d;
    int v_l264_16;
    int v_l260;
    int v_l256;
    int v_l252;
    int v_l248_d;
    int v_l244_34;
    int v_l240_63;
    int v_l236_18;
    int v_l232;
    int v_l284_c;
    int v_l280_19;
    int v_l276;
    v_l212 = (int)(int)FUN_0041db10((unsigned int)(int)&v_l72_k, (unsigned int)(a4 + 72), (unsigned int)(int)&a36);
    *(float*)&v_l16_i[0] = *(float*)(char*)v_l212;
    *(float*)&v_l16_i[1] = *(float*)((char*)v_l212 + 4);
    *(float*)&v_l16_i[2] = *(float*)((char*)v_l212 + 8);
    v_l17 = (unsigned char)0;
    *(int*)&v_l52_a[7] = (int)(int)((int)((int)*(int*)((char*)a8 + 4) - (int)*(int*)(char*)a8) >> 2);
    if ((int)(unsigned char)a48 != 0) {
        *(int*)&v_l52_a[6] = a4;
        v_l216_26 = (int)((C_0044ae00*)a4)->FUN_0044ae00((unsigned int)(int)&v_l96, (unsigned int)0, (unsigned int)0, (unsigned int)0);
        *(float*)&v_l52_a[5] = (float)((float)(*(float*)((char*)(int)&a36 + (il2c_k(2) << 2)) + (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2))) + (float)*(float*)((char*)v_l216_26 + (il2c_k(2) << 2)));
        *(int*)&v_l52_a[4] = 0;
        for (; *(int*)&v_l52_a[4] < *(int*)&v_l52_a[7]; *(int*)&v_l52_a[4] = *(int*)&v_l52_a[4] + 1) {
            v_l220 = (int)(int)((int)*(int*)(char*)a8 + (*(int*)&v_l52_a[4] << 2));
            v_l224_a = (int)(int)*(int*)(char*)v_l220;
            v_l228_10 = (int)((C_0044ae00*)v_l224_a)->FUN_0044ae00((unsigned int)(int)&v_l120_c, (unsigned int)1, (unsigned int)0, (unsigned int)0);
            *(float*)&v_l52_a[3] = *(float*)((char*)v_l228_10 + (il2c_k(2) << 2));
            v_l232 = (int)(int)((int)*(int*)(char*)a8 + (*(int*)&v_l52_a[4] << 2));
            v_l236_18 = (int)(int)*(int*)(char*)v_l232;
            if ((float)*(float*)&v_l52_a[5] > (float)((float)(*(float*)((char*)v_l236_18 + (il2c_k(2) << 2) + 72) + (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2))) + *(float*)&v_l52_a[3])) {
                v_l240_63 = (int)(int)((int)*(int*)(char*)a8 + (*(int*)&v_l52_a[4] << 2));
                v_l244_34 = (int)(int)*(int*)(char*)v_l240_63;
                *(float*)&v_l52_a[5] = (float)((float)(*(float*)((char*)v_l244_34 + (il2c_k(2) << 2) + 72) + (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2))) + *(float*)&v_l52_a[3]);
                v_l248_d = (int)(int)((int)*(int*)(char*)a8 + (*(int*)&v_l52_a[4] << 2));
                *(int*)&v_l52_a[6] = (int)(int)*(int*)(char*)v_l248_d;
            }
        }
        if ((float)(-0.0001f) > *(float*)&v_l52_a[5]) {
            v_l124_33 = (float)(-1.0f);
            v_l252 = (int)(int)FUN_0041dca0((unsigned int)(int)&v_l136, (unsigned int)(int)&a24, (unsigned int)(int)(int)&v_l124_33);
            *(float*)&v_l52_a[0] = *(float*)(char*)v_l252;
            *(float*)&v_l52_a[1] = *(float*)((char*)v_l252 + 4);
            *(float*)&v_l52_a[2] = *(float*)((char*)v_l252 + 8);
            v_l56_j = (float)((float)-(float)*(float*)&v_l52_a[5] / (float)*(float*)((char*)(int)&v_l52_a + (il2c_k(2) << 2)));
            v_l256 = (int)(int)FUN_0041dca0((unsigned int)(int)&v_l148_13, (unsigned int)(int)&v_l52_a, (unsigned int)(int)(int)&v_l56_j);
            *(float*)&v_l52_a[0] = *(float*)(char*)v_l256;
            *(float*)&v_l52_a[1] = *(float*)((char*)v_l256 + 4);
            *(float*)&v_l52_a[2] = *(float*)((char*)v_l256 + 8);
            v_l260 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l160_d, (unsigned int)(int)&v_l16_i, (unsigned int)(int)&v_l52_a);
            *(float*)&v_l16_i[0] = *(float*)(char*)v_l260;
            *(float*)&v_l16_i[1] = *(float*)((char*)v_l260 + 4);
            *(float*)&v_l16_i[2] = *(float*)((char*)v_l260 + 8);
            v_l17 = (unsigned char)1;
        }
    }
    v_l264_16 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l184_b, (unsigned int)(int)&a36, (unsigned int)(int)&v_l16_i);
    v_l172 = *(float*)(char*)v_l264_16;
    v_l168_17 = *(float*)((char*)v_l264_16 + 4);
    v_l164_21 = *(float*)((char*)v_l264_16 + 8);
    ((C_00448e90*)a4)->FUN_00448e90((unsigned int)(int)(int)&v_l172, (unsigned int)1);
    v_l60_g = 0;
    for (; v_l60_g < *(int*)&v_l52_a[7]; v_l60_g = v_l60_g + 1) {
        v_l268_d = (int)(int)((int)*(int*)(char*)a8 + (v_l60_g << 2));
        v_l272_18 = (int)(int)*(int*)(char*)v_l268_d;
        v_l276 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l208, (unsigned int)(v_l272_18 + 72), (unsigned int)(int)&v_l16_i);
        v_l196_20 = *(float*)(char*)v_l276;
        v_l192 = *(float*)((char*)v_l276 + 4);
        v_l188_15 = *(float*)((char*)v_l276 + 8);
        v_l280_19 = (int)(int)((int)*(int*)(char*)a8 + (v_l60_g << 2));
        v_l284_c = (int)(int)*(int*)(char*)v_l280_19;
        ((C_00448e90*)v_l284_c)->FUN_00448e90((unsigned int)(int)(int)&v_l196_20, (unsigned int)1);
    }
    return *(bool*)&v_l17;
}
