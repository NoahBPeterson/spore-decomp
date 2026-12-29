// 0x00705f40: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int, int, float);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};

extern "C" unsigned char g_0140c6ec[];
extern "C" unsigned char g_0162992c[];
extern "C" unsigned char g_01629930[];
extern "C" unsigned char g_01629934[];
extern "C" unsigned char g_01629a74[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" void __cdecl FUN_006983a0(...);
extern "C" int __cdecl FUN_00932e80(...);

// @ 0x00705f40
extern "C" void __fastcall FUN_00705f40(char* self, int edx_unused, int a4)
{
    int v_l56[5];
    float t1000;
    int t1003;
    int t1004;
    float t1008;
    float t1009;
    float t1010;
    float t1013;
    float t1015;
    float t1017;
    float t1019;
    float t1023;
    float v_l128;
    float t3;
    float t1024;
    int t1030;
    int v_l36[9];
    int t1034;
    unsigned short t1035;
    float t1036;
    int t1037;
    int t1038;
    unsigned short t1039;
    int t1040;
    unsigned short t1041;
    int t1044;
    int v_l92[9];
    int t1049;
    int t1050;
    int v_l124[8];
    int t1059;
    int t1063;
    int t1064;
    int t1067;
    float t1070;
    float t1071;
    int t1072;
    int t1074;
    float t1075;
    float t1077;
    float t1078;
    int t1079;
    int t1081;
    int t1083;
    t1000 = 1.0f;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 16));
    t1008 = t1000;
    t1009 = (float)(t1008 / (float)*(float*)((char*)(t1004) + 316));
    t1010 = t1009;
    t1013 = t1009;
    t1015 = *(float*)((char*)((int)(a4)) + 28);
    t1017 = ((t1010 * *(float*)((char*)((int)(a4)) + 28)) * 2.0f) - (t1013 * t1009);
    t1019 = *(float*)((char*)((int)(a4)) + 12);
    t1023 = ((t1015 * *(float*)((char*)((int)(a4)) + 28)) - t1017) * ((t1019 * *(float*)((char*)((int)(a4)) + 12)) / t1017);
    v_l128 = t1023;
    if (t1023 > 4.0f) {
        t3 = (float)sqrt((double)(v_l128 - 4.0f));
        v_l128 = t3;
        t1024 = v_l128;
        if (t1024 > 0.05f) {
            *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
            *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
            (*(float*)&v_l56[1]) = (*(float*)g_0162992c);
            (*(float*)&v_l56[2]) = (*(float*)g_01629930);
            (*(float*)&v_l56[3]) = (*(float*)g_01629934);
            (*(float*)&v_l56[4]) = t1000;
            t1030 = (int)((int)&v_l36);
            ((C_0041cb40*)(t1030))->FUN_0041cb40((unsigned int)((int)g_01629a74));
            t1034 = (int)(*(int*)((char*)((int)(a4)) + 16));
            t1035 = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)));
            *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
            t1036 = v_l128;
            t1037 = (int)((int)(a4) + (int)16);
            *(int*)&v_l56[1] = (int)(t1034);
            t1038 = (int)(*(int*)((char*)(t1037) + 4));
            t1039 = (unsigned short)(t1035 + (unsigned short)1);
            *(int*)&v_l56[2] = (int)(t1038);
            t1040 = (int)(*(int*)((char*)(t1037) + 8));
            t1041 = (unsigned short)(t1039 + (unsigned short)1);
            (*(float*)&v_l56[4]) = t1036;
            *(int*)&v_l56[3] = (int)(t1040);
            *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(t1041);
            if ((int)*(int*)((char*)(t1003) + 24) == (int)2) {
                t1044 = (int)((int)&v_l92);
                FUN_006983a0((unsigned int)(t1037), (unsigned int)(t1044));
                t1049 = (int)((int)&v_l92);
                t1050 = (int)((int)&v_l36);
                memcpy((void*)(t1050), (const void*)(t1049), (unsigned int)((int)36));
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)2);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
            }
            (*(int*)&v_l124[0]) = (int)(((int)((int)(-1))));
            (*(int*)&v_l124[1]) = (int)(((int)((int)(-1))));
            (*(unsigned char*)&v_l124[2]) = (unsigned char)((int)0);
            (*(unsigned char*)((char*)&v_l124[0] + 9)) = (unsigned char)((int)0);
            (*(unsigned char*)((char*)&v_l124[0] + 10)) = (unsigned char)((int)0);
            (*(unsigned char*)((char*)&v_l124[0] + 11)) = (unsigned char)((int)0);
            (*(unsigned short*)&v_l124[3]) = (unsigned short)((unsigned short)(((int)((int)0))));
            (*(float*)&v_l124[4]) = ((float)0);
            (*(int*)&v_l124[6]) = (int)(((int)((int)(-1))));
            (*(int*)&v_l124[7]) = (int)(((int)((int)(-1))));
            t1059 = (int)FUN_00932e80((unsigned int)((int)g_0140c6ec), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
            (*(int*)&v_l124[0]) = (int)(t1059);
            (*(int*)&v_l124[1]) = (int)((int)0);
            (*(unsigned char*)((char*)&v_l124[0] + 9)) = (unsigned char)((int)4);
            (*(unsigned char*)((char*)&v_l124[0] + 10)) = (unsigned char)((*(unsigned char*)((char*)&v_l124[0] + 10)) | (unsigned char)1);
            t1063 = (int)((int)&v_l56);
            t1064 = (int)((int)&v_l124);
            t1067 = (int)((il2c_vc0*)((int)(*(int*)((char*)(t1003) + 1096))))->s4((int)((int)4), (int)(t1064), (int)(t1063), (float)0);
            t1070 = *(float*)((char*)((int)(a4)) + 4);
            t1071 = *(float*)((char*)((int)(a4)) + 8);
            *(int*)((char*)((int)(a4)) + 32) = (int)(t1067);
            t1072 = (int)(*(int*)((char*)(t1003) + 16));
            t1074 = (int)(t1072 + (int)312);
            t1075 = *(float*)((char*)(t1074));
            t1077 = t1070 * *(float*)((char*)(t1074));
            t1078 = t1071 * *(float*)((char*)(t1074));
            *(float*)((char*)(t1067) + 56) = ((float)(t1075 * (float)*(float*)((char*)((int)(a4)))));
            *(float*)((char*)(t1067) + 60) = t1077;
            *(float*)((char*)(t1067) + 64) = t1078;
            t1079 = (int)(*(int*)((char*)(t1003) + 1096));
            t1081 = (int)(*(int*)((char*)((int)(a4)) + 32));
            t1083 = (int)(t1079);
            ((il2c_vc1*)(t1083))->s5((int)(t1081));
        }
    }
    return;
}
