// 0x0096b460: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_gm0 { int m(float, float); };
typedef int (il2c_gm0::*il2c_gp0)(float, float);
struct il2c_vc1 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int s15();
};
struct il2c_gm2 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int, unsigned int);
struct il2c_vc3 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual int s21(int);
};
struct il2c_vc4 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc5 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
};


// @ 0x0096b460
extern "C" bool __fastcall FUN_0096b460(char* self, int edx_unused, float a4, float a8, int a12, int a16)
{
    int t1002;
    int t1005;
    int t1008;
    unsigned char t6;
    unsigned char t8;
    int t1012;
    int t12;
    int t1020;
    int v_l8[2];
    int t1022;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    int t1040;
    int t1041;
    bool t1057;
    bool t1060;
    t1002 = (int)((int)(self));
    if ((int)(a16) == (int)8) {
        t1005 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1002))))) + 144))))(a4, a8);
        t1008 = (int)((int)(-1));
        *(int*)((char*)(t1002) + 536) = (int)(t1005);
        if (t1005 != t1008) {
            switch ((unsigned int)(t1005)) {
              case 0:
              case 1:
                t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 532) & (unsigned char)1);
                if (t6 != (unsigned char)0) {
                    break;
                }
                *(int*)((char*)(t1002) + 536) = (int)(t1008);
                break;
              case 2:
              case 3:
              case 4:
              case 5:
              case 6:
              case 7:
              case 8:
              case 9:
                t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1002) + 532) & (unsigned char)2);
                if (t8 != (unsigned char)0) {
                    break;
                }
                *(int*)((char*)(t1002) + 536) = (int)(t1008);
            }
        }
        if ((int)*(int*)((char*)(t1002) + 536) != t1008) {
            t1012 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 56)))) + 4));
            t12 = (int)((il2c_vc1*)(((int)(*(int*)((char*)(t1002) + 52)))))->s15();
            t1020 = (int)((int)&v_l8);
            t1022 = (int)(((int)(*(int*)((char*)(t1002) + 56))) + (int)4);
            (((il2c_gm2*)(t1022))->*(*(il2c_gp2*)&(*(int*)((char*)(t1012) + 196))))((unsigned int)(t1020), (unsigned int)(t12));
            switch ((unsigned int)(((int)(*(int*)((char*)(t1002) + 536))))) {
              case 3:
              case 5:
              case 9:
                t1028 = *(float*)((char*)(t1002) + 144);
                t1029 = (float)(t1028 - (*(float*)&v_l8));
                *(float*)((char*)(t1002) + 540) = t1029;
                t1030 = *(float*)((char*)(t1002) + 148);
                t1031 = (float)(t1030 - (*(float*)&v_l8[1]));
                *(float*)((char*)(t1002) + 544) = t1031;
                break;
              case 0:
              case 1:
              case 2:
              case 4:
              case 6:
                t1032 = (float)((*(float*)&v_l8));
                t1033 = (float)(t1032 - (float)*(float*)((char*)(t1002) + 136));
                *(float*)((char*)(t1002) + 540) = t1033;
                t1036 = (float)((*(float*)&v_l8[1]));
                t1031 = (float)(t1036 - (float)*(float*)((char*)(t1002) + 140));
                *(float*)((char*)(t1002) + 544) = t1031;
                break;
              case 8:
                t1034 = (float)((*(float*)&v_l8));
                t1029 = (float)(t1034 - (float)*(float*)((char*)(t1002) + 136));
                *(float*)((char*)(t1002) + 540) = t1029;
                t1030 = *(float*)((char*)(t1002) + 148);
                t1031 = (float)(t1030 - (*(float*)&v_l8[1]));
                *(float*)((char*)(t1002) + 544) = t1031;
                break;
              case 7:
                t1035 = *(float*)((char*)(t1002) + 144);
                t1033 = (float)(t1035 - (*(float*)&v_l8));
                *(float*)((char*)(t1002) + 540) = t1033;
                t1036 = (float)((*(float*)&v_l8[1]));
                t1031 = (float)(t1036 - (float)*(float*)((char*)(t1002) + 140));
                *(float*)((char*)(t1002) + 544) = t1031;
            }
            t1040 = (int)(t1002 + (int)4);
            t1041 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(t1002) + 52)))))->s21((int)((int)1));
            if (t1041 != t1040) {
                ((il2c_vc4*)(((int)(*(int*)((char*)(t1002) + 52)))))->s22((int)((int)1), (int)(t1040));
            }
        }
        ((il2c_vc5*)((t1002 + (int)(4))))->s36();
        t1057 = true;
        return (bool)(t1057);
    }
    t1060 = false;
    return (bool)(t1060);
}
