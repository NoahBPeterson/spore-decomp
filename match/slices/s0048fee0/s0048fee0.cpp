// 0x0048fee0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <math.h>
struct il2c_vs2 { int b, e; __forceinline int size() const { return (e - b) >> 2; } };
struct C_004098a0 { void FUN_004098a0(unsigned int); };
struct C_00409b90 { void FUN_00409b90(unsigned int); };
extern "C" float __cdecl FUN_0040ae50(...);
extern "C" int __cdecl FUN_0041db10(...);
struct C_0044ae00 { int FUN_0044ae00(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_004748c0 { int FUN_004748c0(); };
struct C_004a9e40 { void FUN_004a9e40(unsigned int); };
struct C_00526430 { int FUN_00526430(); };
struct C_00540470 { void FUN_00540470(unsigned int); };
struct S3 { int m0; int m1; int m2; };
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

// @ 0x0048fee0
extern "C" float __cdecl FUN_0048fee0(int a4, int a8, int a12, float a16)
{
    int v_l44_f;
    int dead_1_a[3];
    int v_l28_g;
    int dead_0_15[2];
    int v_l16_i[3];
    int v_l112_15;
    int v_l108_18;
    int v_l104_72;
    int v_l100_12[4];
    int v_l84[2];
    int dead_2_66;
    int v_l72_l[4];
    int v_l56_a;
    int v_l52_w;
    int v_l48;
    int dead_3_16[2];
    float v_l116;
    char dead_5_b;
    char dead_4;
    char v_l165_19;
    int v_l164_19[6];
    int v_l140_19;
    int v_l136_41;
    float v_l132_11;
    int v_l128;
    char dead_6;
    char dead_8_39;
    unsigned char v_l229_28;
    int v_l228_45;
    float v_l224_13;
    float v_l220_68;
    int v_l216_15[3];
    float v_l204_19;
    float v_l200_30;
    float v_l196_a;
    int v_l192_33;
    int dead_7[5];
    char dead_10_j;
    char dead_9;
    int dead_12_h[7];
    int v_l268_a;
    int v_l264_19;
    int dead_11[7];
    int v_l348;
    float v_l344_b;
    float v_l340_d;
    int v_l336_34;
    int dead_13_18[6];
    float v_l308_14;
    int v_l304_a;
    float v_l300;
    ((C_004098a0*)(int)&v_l28_g)->FUN_004098a0((unsigned int)(a4 + 72));
    *(S3*)(char*)a12 = *(S3*)&v_l28_g;
    do {
        if ((int)(unsigned char)((C_00526430*)a8)->FUN_00526430() == 0) {
            if (il2c_k((unsigned int)27) < (unsigned int)60) {
                v_l228_45 = (int)(int)*(int*)((char*)a4 + (int)(il2c_k((unsigned int)27) >> 5) * 4 + 3528);
                v_l229_28 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)27) % (unsigned int)32)) & v_l228_45));
            } else {
                v_l229_28 = (unsigned char)0;
            }
            if ((int)v_l229_28 != 0) {
                break;
            }
        }
        return (float)(-1.0f);
    } while (0);
    ((C_00409b90*)((C_0044ae00*)a4)->FUN_0044ae00((unsigned int)(int)&v_l164_19, (unsigned int)0, (unsigned int)0, (unsigned int)0))->FUN_00409b90((unsigned int)(int)&v_l16_i);
    ((C_00540470*)(int)&v_l48)->FUN_00540470((unsigned int)(int)&v_l165_19);
    v_l52_w = 0;
    v_l56_a = ((il2c_vs2*)(a8))->size();
    for (; v_l52_w < v_l56_a; v_l52_w = v_l52_w + 1) {
        v_l264_19 = (int)(int)((int)*(int*)(char*)a8 + (v_l52_w << 2));
        v_l268_a = (int)(int)*(int*)(char*)v_l264_19;
        ((C_00409b90*)((C_0044ae00*)v_l268_a)->FUN_0044ae00((unsigned int)(int)&v_l192_33, (unsigned int)0, (unsigned int)0, (unsigned int)0))->FUN_00409b90((unsigned int)(int)&v_l84);
        *(float*)&v_l72_l[3] = (float)(*(float*)((char*)(int)&v_l84 + (il2c_k(2) << 2)) - (float)*(float*)((char*)(int)&v_l16_i + (il2c_k(2) << 2)));
        ((C_004098a0*)(int)&v_l72_l)->FUN_004098a0((unsigned int)(int)&v_l84);
        v_l336_34 = (int)&v_l72_l + (il2c_k(2) << 2);
        *(float*)(char*)v_l336_34 = (float)(*(float*)(char*)v_l336_34 - *(float*)&v_l72_l[3]);
        v_l340_d = (float)(float)fabs((double)*(float*)&v_l72_l[3]);
        v_l300 = (float)v_l340_d;
        if ((float)((float)(0.2f) * (float)a16) > v_l300) {
            v_l116 = (float)(0.0f);
            v_l304_a = (int)(int)FUN_0041db10((unsigned int)(int)&v_l216_15, (unsigned int)(int)&v_l84, (unsigned int)(int)&v_l16_i);
            v_l204_19 = *(float*)(char*)v_l304_a;
            v_l200_30 = *(float*)((char*)v_l304_a + 4);
            v_l196_a = *(float*)((char*)v_l304_a + 8);
            v_l344_b = (float)(float)fabs((double)*(float*)&v_l72_l[3]);
            v_l308_14 = (float)v_l344_b;
            *(float*)&v_l100_12[3] = (float)((float)FUN_0040ae50((unsigned int)(int)(int)&v_l204_19) * v_l308_14);
            v_l116 = (float)*(float*)&v_l100_12[3];
            ((C_004098a0*)(int)&v_l100_12)->FUN_004098a0((unsigned int)(int)&v_l28_g);
            v_l348 = (int)&v_l100_12 + (il2c_k(2) << 2);
            *(float*)(char*)v_l348 = (float)(*(float*)(char*)v_l348 + *(float*)&v_l72_l[3]);
            v_l112_15 = *(int*)&v_l100_12[0];
            v_l108_18 = *(int*)&v_l100_12[1];
            v_l104_72 = *(int*)&v_l100_12[2];
            ((C_004a9e40*)(int)&v_l48)->FUN_004a9e40((unsigned int)(int)(int)&v_l116);
        }
    }
    if ((int)(unsigned char)((C_00526430*)(int)&v_l48)->FUN_00526430() == 0) {
        v_l132_11 = (float)(1000000.0f);
        ((C_004098a0*)(int)&v_l128)->FUN_004098a0((unsigned int)(int)&v_l28_g);
        v_l136_41 = 0;
        v_l140_19 = v_l44_f - v_l48 >> 4;
        for (; v_l136_41 < v_l140_19; v_l136_41 = v_l136_41 + 1) {
            if ((float)v_l132_11 > (float)*(float*)((char*)v_l48 + (v_l136_41 << 4))) {
                v_l132_11 = *(float*)((char*)v_l48 + (v_l136_41 << 4));
                *(S3*)&v_l128 = *(S3*)(char*)(v_l48 + (v_l136_41 << 4) + 4);
            }
        }
        *(S3*)(char*)a12 = *(S3*)&v_l128;
        v_l220_68 = (float)v_l132_11;
        ((C_004748c0*)(int)&v_l48)->FUN_004748c0();
        return (float)v_l220_68;
    } else {
        v_l224_13 = (float)(-1.0f);
        ((C_004748c0*)(int)&v_l48)->FUN_004748c0();
        return (float)v_l224_13;
    }
    ((C_004748c0*)(int)&v_l48)->FUN_004748c0();
    return 0;
}
