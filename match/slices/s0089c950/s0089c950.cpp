// 0x0089c950: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <xmmintrin.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12(int);
};

__forceinline float il2c_fxor4(float a, float b) { float r; _mm_store_ss(&r, _mm_xor_ps(_mm_set_ss(a), _mm_set_ss(b))); return r; }
struct C_00897b40 { int FUN_00897b40(float, float, unsigned int, unsigned int); };
struct C_0089b900 { void FUN_0089b900(); };

// @ 0x0089c950
extern "C" void __fastcall FUN_0089c950(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    float t1009;
    int t1011;
    int t1014;
    int v_l68[17];
    unsigned char t2;
    int t1015;
    int t1019;
    float t1023;
    float t1024;
    float t1029;
    float t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    float t1038;
    float t1039;
    float t1040;
    float t1041;
    float t1042;
    float t1043;
    int t1047;
    int t1055;
    int t1057;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1116));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 1112));
    t1008 = (int)((int)0);
    if ((unsigned int)(((int)(t1005 >> (int)3))) > (unsigned int)0) {
        t1009 = -0.0f;
        t1011 = (int)((int)0);
        do {
            t1014 = (int)(((int)(*(int*)((char*)(t1003) + 1132))) + t1011);
            (*(int*)&v_l68[0]) = (int)((int)0);
            t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1003) + 1112)))) + (t1008)*8) & (unsigned char)16);
            if (t2 == (unsigned char)0) {
                t1015 = (int)(*(int*)((char*)(t1014)));
                t1019 = (int)(*(int*)((char*)(t1014)));
                ((il2c_vc0*)(t1019))->s12((int)(((int)((int)&v_l68))));
                t1023 = (float)((*(float*)&v_l68[7]));
                t1024 = (float)((*(float*)&v_l68[5]));
                t1009 = -0.0f;
            } else {
                t1023 = (float)il2c_fxor4(*(float*)((char*)(t1014) + 20), t1009);
                (*(float*)&v_l68[7]) = t1023;
                t1024 = (float)il2c_fxor4(*(float*)((char*)(t1014) + 28), t1009);
            }
            if (t1023 > (float)*(float*)((char*)(t1003) + 1208)) {
                *(float*)((char*)(t1003) + 1208) = t1023;
            }
            if (*(float*)((char*)(t1003) + 1212) > t1024) {
                *(float*)((char*)(t1003) + 1212) = t1024;
            }
            t1008 = (int)(t1008 + (int)1);
            t1011 = (int)(t1011 + (int)32);
        } while ((unsigned int)(t1008) < (unsigned int)(((int)(t1005 >> (int)3))));
    }
    t1029 = *(float*)((char*)(t1003) + 964);
    t1030 = *(float*)((char*)(t1003) + 968);
    {
        float v_l72;
        float v_l76;
        v_l76 = t1029;
        v_l72 = t1030;
        if ((int)*(int*)((char*)(t1003) + 832) == (int)3) {
            if (((int)(*(int*)((char*)(t1003) + 1052))) != (int)*(int*)((char*)(t1003) + 1056)) {
                int* vq3613 = (int*)((char*)(t1003) + 1056);
                t1033 = (int)(*(unsigned short*)((char*)(((int)(*vq3613))) - 2));
                if ((unsigned short)(t1033) == (unsigned short)10 || (t1034 = (int)((int)8233), !((unsigned short)(t1033) != (unsigned short)(t1034) && (t1035 = (int)((int)133), ((unsigned short)(t1033) != (unsigned short)(t1035) && (t1036 = (int)((int)8232), (unsigned short)(t1033) != (unsigned short)(t1036))))))) {
                    *(int*)((char*)(t1003) + 832) = (int)((int)0);
                }
            }
        }
        t1037 = (int)(*(volatile int*)((char*)(t1003) + 832));
        switch ((unsigned int)(t1037)) {
          case 0:
          case 4:
            if ((int)*(int*)((char*)(t1003) + 20) != (int)1) {
                break;
            }
            t1038 = *(float*)((char*)(t1003) + 960);
            t1039 = *(float*)((char*)(t1003) + 1200);
            if (!(t1038 > t1039)) {
                break;
            }
            t1040 = t1038 - t1039;
            t1041 = t1040 + t1029;
            v_l76 = t1041;
            break;
          case 2:
            if ((int)*(int*)((char*)(t1003) + 20) != (int)0) {
                break;
            }
            t1038 = *(float*)((char*)(t1003) + 960);
            t1039 = *(float*)((char*)(t1003) + 1200);
            if (!(t1038 > t1039)) {
                break;
            }
            t1040 = t1038 - t1039;
            t1041 = t1040 + t1029;
            v_l76 = t1041;
            break;
          case 1:
            t1042 = *(float*)((char*)(t1003) + 960);
            t1043 = *(float*)((char*)(t1003) + 1200);
            if (!(t1042 > t1043)) {
                break;
            }
            v_l76 = (t1042 - t1043) * 0.5f + t1029;
            break;
          case 3:
            t1047 = (int)(t1003);
            ((C_0089b900*)(t1047))->FUN_0089b900();
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 885) != (unsigned char)0) {
            v_l72 = ((float)(*(float*)((char*)(t1003) + 1208) * (float)*(float*)((char*)(t1003) + 888)) + v_l72);
        }
        t1055 = (int)(((int)(*(int*)((char*)(t1003) + 1136))) - (int)*(int*)((char*)(t1003) + 1132));
        C_00897b40* __restrict er1 = (C_00897b40*)(t1003 + (int)1048);
        t1057 = (int)(t1055 >> (int)5);
        er1->FUN_00897b40(v_l76, v_l72, (unsigned int)((int)0), (unsigned int)(t1057));
    }
    return;
}
