// 0x0089c5d0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
extern "C" unsigned char g_013cc4bc[];
extern "C" void __cdecl FUN_00705250(...);
struct C_0089b080 { int FUN_0089b080(); };
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
float __cdecl FUN_011e0906(void);
float __cdecl FUN_011e0906(double);

// @ 0x0089c5d0
extern "C" void __fastcall FUN_0089c5d0(char* self, int edx_unused, int a4, int a8, float a12)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1013;
    int t1012;
    int t1014;
    int t1016;
    int t1017;
    float t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    float t1028;
    float t1029;
    float v_l8;
    float t9;
    float v_l4;
    double v_l20;
    float t16;
    int t1040;
    int t1039;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1049;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1016));
    t1005 = (int)(t1004 + (int)*(int*)((char*)(t1003) + 1012));
    t1006 = (int)(*(int*)((char*)(t1003) + 1020));
    t1007 = (int)(t1006 - (int)*(int*)((char*)(t1003) + 1032));
    t1008 = (int)(*(int*)((char*)(t1003) + 1008));
    t1013 = (int)(((int)(t1007) != (int)((int)0)) ? (int)((int)0) : (int)((int)2));
    *(int*)((char*)(t1003) + 1220) = (int)(t1005);
    t1012 = (int)(*(volatile int*)((char*)(t1003) + 1012));
    *(int*)((char*)(t1003) + 1044) = (int)(t1013);
    t1014 = (int)(*(volatile int*)((char*)(t1003) + 1016));
    *(int*)((char*)(t1003) + 996) = (int)(t1008);
    *(int*)((char*)(t1003) + 1020) = (int)(t1008);
    *(int*)((char*)(t1003) + 1000) = (int)(t1012);
    *(int*)((char*)(t1003) + 1024) = (int)(t1012);
    *(int*)((char*)(t1003) + 1004) = (int)(t1014);
    *(int*)((char*)(t1003) + 1028) = (int)(t1014);
    *(unsigned char*)((char*)(t1003) + 972) = (unsigned char)((int)0);
    t1016 = (int)(*(int*)((char*)(t1003) + 1228));
    t1017 = (int)(*(int*)((char*)(t1003) + 1232));
    FUN_00705250((unsigned int)(t1017), (unsigned int)(t1017), (unsigned int)(t1016));
    t1022 = (float)((float)0);
    t1023 = (int)(t1017 - t1016);
    t1024 = (int)(t1023 >> (int)4);
    t1025 = (int)(-t1024);
    t1026 = (int)(t1025 * (int)16);
    *(int*)((char*)(t1003) + 1232) += t1026;
    *(float*)((char*)(t1003) + 1320) = (float)(t1022);
    *(float*)((char*)(t1003) + 1324) = (float)(t1022);
    if ((unsigned char)(a4) != (unsigned char)0) {
        t1027 = (int)(*(int*)((char*)(t1003) + 956));
        do {
            if (t1027 != (int)0) {
                t1028 = (float)(*(float*)((char*)(t1027) + 628));
                if (t1028 > t1022) {
                    t1029 = (float)(t1028 / (float)*(float*)((char*)(t1027) + 512));
                    break;
                }
            }
            t1029 = (float)((float)(1.0f));
        } while (0);
        *(float*)&(a4) = (float)(t1029);
        v_l8 = (float)(*(float*)((char*)(t1003) + 1212));
        t9 = (float)FUN_011e0906((double)((*(float*)((char*)(t1003) + 1208))));
        v_l4 = (float)(t9);
        v_l20 = (double)(((((*(float*)&a4) - ((float (__stdcall*)(double))(*(int*)g_013cc4bc))((double)((v_l8)))) * (float)*(float*)((char*)(t1003) + 888)) * (float)(a12)));
        t16 = (float)FUN_011e0906();
        *(float*)((char*)(t1003) + 968) = (float)((t16 + (float)*(float*)((char*)(t1003) + 968)));
    }
    t1040 = (int)(t1003 + (int)1048);
    t1039 = (int)(*(int*)((char*)(t1040) + 4));
    if (t1039 != (int)*(int*)((char*)(t1040) + 8)) {
        t1041 = (int)((int)0);
        *(unsigned short*)((char*)(t1039)) = (unsigned short)((unsigned short)(t1041));
        t1042 = (int)(*(int*)((char*)(t1040) + 4));
        *(int*)((char*)(t1040) + 8) = (int)(t1042);
    }
    t1043 = (int)(*(int*)((char*)(t1040) + 28));
    t1044 = (int)(*(int*)((char*)(t1040) + 24));
    t1045 = (int)(t1040 + (int)24);
    ((C_009e0480*)(t1045))->FUN_009e0480((unsigned int)(t1044), (unsigned int)(t1043));
    t1049 = (int)(t1040);
    ((C_0089b080*)(t1049))->FUN_0089b080();
    return;
}
