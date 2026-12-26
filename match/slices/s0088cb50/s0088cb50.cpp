// 0x0088cb50: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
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
    virtual int s10(int, int);
};

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_013cc4f0[];
struct C_005f8840 { void FUN_005f8840(unsigned int); };
struct C_005f96c0 { void FUN_005f96c0(); };
extern "C" int __cdecl FUN_0088b8a0(...);
extern "C" int __cdecl FUN_00925cb0(...);
struct C_0092f220 { void FUN_0092f220(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0093d320(...);

// @ 0x0088cb50
extern "C" int __fastcall FUN_0088cb50(char* self, int edx_unused, int a4, int a8)
{
    int v_l3216[14];
    int t1004;
    int t1006;
    int v_l3156;
    int v_l3160;
    int t1011;
    int v_l3220;
    int t1012;
    int t1013;
    unsigned short t1008;
    int t1015;
    int v_l1024[256];
    int t1016;
    int v_l3224;
    int v_l3104[7];
    int t1019;
    int t1022;
    int v_l3152[12];
    int t1026;
    int v_l2046;
    int t1027;
    unsigned short v_l2048;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1066;
    int t1067;
    int t1068;
    int t1072;
    int t1073;
    int t1074;
    int t1075;
    int t1078;
    int t1079;
    int t1080;
    int t1082;
    int t1083;
    int t38;
    int v_l3074[1];
    int t1084;
    int t39;
    int t40;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int v_l3076;
    int t1089;
    int t1090;
    int t44;
    int t45;
    int t1091;
    int t1093;
    int t1094;
    int t1098;
    unsigned short v_l2050;
    int t1099;
    int t1102;
    int t1103;
    int t1106;
    int t1108;
    int t1115;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)12208);
    v_l3156 = (int)(t1004);
    v_l3160 = (int)(t1006);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1006));
    t1011 = (int)((int)0);
    v_l3220 = (int)(t1011);
    if (a4 != t1011) {
        t1012 = (int)(a4);
        t1013 = (int)(t1012 + (int)2);
        do {
            t1008 = (unsigned short)(*(unsigned short*)((char*)(t1012)));
            t1012 = (int)(t1012 + (int)2);
        } while (t1008 != (unsigned short)(t1011));
        t1012 = (int)(t1012 - t1013);
        t1015 = (int)(t1012 >> (int)1);
    } else {
        a4 = (int)((int)&v_l1024);
        t1016 = (int)(a4);
        t1015 = (int)FUN_0088b8a0((unsigned int)(t1016), (unsigned int)((int)512));
    }
    v_l3224 = (int)(t1015);
    if (t1015 != t1011) {
        (*(int*)&v_l3104[0]) = (int)(t1011);
        (*(int*)&v_l3104[1]) = (int)(t1011);
        (*(int*)&v_l3104[2]) = (int)(t1011);
        (*(int*)&v_l3104[3]) = (int)(t1011);
        t1019 = (int)FUN_00925cb0();
        t1022 = (int)((int)&v_l3152);
        (*(int*)&v_l3152[0]) = (int)(t1011);
        (*(int*)&v_l3152[1]) = (int)(t1011);
        (*(int*)&v_l3152[2]) = (int)(t1011);
        (*(int*)&v_l3152[3]) = (int)(t1011);
        (*(int*)&v_l3152[4]) = (int)(t1011);
        (*(int*)&v_l3152[5]) = (int)(t1011);
        (*(int*)&v_l3152[6]) = (int)(t1011);
        (*(int*)&v_l3152[7]) = (int)(t1011);
        (*(int*)&v_l3152[8]) = (int)(t1011);
        (*(int*)&v_l3152[9]) = (int)(t1011);
        (*(int*)&v_l3152[10]) = (int)(t1019);
        (*(int*)&v_l3152[11]) = (int)(t1011);
        ((C_005f8840*)(t1022))->FUN_005f8840((unsigned int)(t1011));
        t1026 = (int)((int)&v_l2046);
        t1027 = (int)((int)0);
        v_l2048 = (unsigned short)((unsigned short)(t1027));
        memset((void*)((unsigned int)(t1026)), (int)((unsigned int)(t1011)), (unsigned int)((unsigned int)((int)1022)));
        t1031 = (int)((int)42);
        *(unsigned short*)&v_l3216[0] = (unsigned short)((unsigned short)(t1031));
        t1032 = (int)((int)116);
        t1033 = (int)(t1032);
        (*(unsigned short*)&v_l3216[1]) = (unsigned short)((unsigned short)(t1032));
        (*(unsigned short*)((char*)&v_l3216[0] + 6)) = (unsigned short)((unsigned short)(t1033));
        t1034 = (int)((int)46);
        *(unsigned short*)((char*)&v_l3216 + 2) = (unsigned short)((unsigned short)(t1034));
        t1035 = (int)((int)63);
        (*(unsigned short*)&v_l3216[2]) = (unsigned short)((unsigned short)(t1035));
        t1036 = (int)((int)42);
        (*(unsigned short*)&v_l3216[3]) = (unsigned short)((unsigned short)(t1036));
        t1037 = (int)((int)44);
        (*(unsigned short*)((char*)&v_l3216[0] + 10)) = (unsigned short)((unsigned short)(t1037));
        t1038 = (int)((int)46);
        (*(unsigned short*)((char*)&v_l3216[0] + 14)) = (unsigned short)((unsigned short)(t1038));
        t1039 = (int)((int)116);
        (*(unsigned short*)((char*)&v_l3216[0] + 18)) = (unsigned short)((unsigned short)(t1039));
        t1040 = (int)((int)111);
        (*(unsigned short*)&v_l3216[4]) = (unsigned short)((unsigned short)(t1040));
        t1041 = (int)((int)102);
        (*(unsigned short*)&v_l3216[5]) = (unsigned short)((unsigned short)(t1041));
        t1042 = (int)((int)42);
        (*(unsigned short*)&v_l3216[6]) = (unsigned short)((unsigned short)(t1042));
        t1043 = (int)((int)44);
        (*(unsigned short*)((char*)&v_l3216[0] + 22)) = (unsigned short)((unsigned short)(t1043));
        t1044 = (int)((int)46);
        (*(unsigned short*)((char*)&v_l3216[0] + 26)) = (unsigned short)((unsigned short)(t1044));
        t1045 = (int)((int)109);
        t1046 = (int)((int)98);
        (*(unsigned short*)&v_l3216[7]) = (unsigned short)((unsigned short)(t1046));
        (*(unsigned short*)((char*)&v_l3216[0] + 30)) = (unsigned short)((unsigned short)(t1045));
        t1047 = (int)((int)112);
        (*(unsigned short*)&v_l3216[8]) = (unsigned short)((unsigned short)(t1047));
        t1048 = (int)((int)111);
        t1049 = (int)((int)70);
        (*(unsigned short*)((char*)&v_l3216[0] + 34)) = (unsigned short)((unsigned short)(t1049));
        (*(unsigned short*)&v_l3216[9]) = (unsigned short)((unsigned short)(t1048));
        t1050 = (int)((int)110);
        t1051 = (int)((int)44);
        (*(unsigned short*)((char*)&v_l3216[0] + 38)) = (unsigned short)((unsigned short)(t1050));
        t1052 = (int)((int)116);
        t1053 = (int)((int)42);
        (*(unsigned short*)&v_l3216[10]) = (unsigned short)((unsigned short)(t1052));
        (*(unsigned short*)((char*)&v_l3216[0] + 42)) = (unsigned short)((unsigned short)(t1051));
        t1054 = (int)((int)102);
        t1055 = (int)((int)46);
        (*(unsigned short*)&v_l3216[11]) = (unsigned short)((unsigned short)(t1053));
        t1056 = (int)(t1054);
        (*(unsigned short*)((char*)&v_l3216[0] + 46)) = (unsigned short)((unsigned short)(t1055));
        (*(unsigned short*)&v_l3216[12]) = (unsigned short)((unsigned short)(t1054));
        (*(unsigned short*)((char*)&v_l3216[0] + 50)) = (unsigned short)((unsigned short)(t1056));
        t1057 = (int)((int)115);
        t1058 = (int)((int)0);
        (*(unsigned short*)((char*)&v_l3216[0] + 54)) = (unsigned short)((unsigned short)(t1058));
        t1059 = (int)((int)(a8));
        (*(unsigned short*)&v_l3216[13]) = (unsigned short)((unsigned short)(t1057));
        if (t1059 == t1011) {
            t1059 = (int)((int)&v_l3216);
            *(int*)&(a8) = (int)(t1059);
        }
        t1060 = (int)(*(int*)((char*)(t1004) + 12));
        t1061 = (int)((int)&a8);
        (*(int*)&v_l3152[10]) = (int)(t1060);
        t1062 = (int)((int)&v_l2048);
        t1063 = (int)FUN_0093d320((unsigned int)(t1059), (unsigned int)((int)(-1)), (unsigned int)((int)44), (unsigned int)(t1062), (unsigned int)((int)512), (unsigned int)(t1061));
        if ((unsigned char)(t1063) != (unsigned char)0) {
            do {
                t1066 = (int)((int)&v_l2048);
                t1067 = (int)((int)&v_l3152);
                t1068 = (int)((int)&v_l3104);
                ((C_0092f220*)(t1068))->FUN_0092f220((unsigned int)(a4), (unsigned int)(t1067), (unsigned int)(t1066), (unsigned int)((int)2), (unsigned int)((int)1), (unsigned int)(t1011), (unsigned int)((int)1048576), (unsigned int)(t1011));
                t1072 = (int)((int)(a8));
                t1073 = (int)((int)&a8);
                t1074 = (int)((int)&v_l2048);
                t1075 = (int)FUN_0093d320((unsigned int)(t1072), (unsigned int)((int)(-1)), (unsigned int)((int)44), (unsigned int)(t1074), (unsigned int)((int)512), (unsigned int)(t1073));
            } while ((unsigned char)(t1075) != (unsigned char)0);
        }
        t1078 = (int)((*(int*)&v_l3152[2]));
        if (t1078 != (*(int*)&v_l3152[6])) {
            t1079 = (int)((int)((char*)&v_l3074[0] + 2));
            t1080 = (int)(a4);
            t1079 = (int)(t1079 - a4);
            do {
                t1082 = (int)(*(unsigned short*)((char*)(t1080)));
                *(unsigned short*)((char*)(t1079) + t1080) = (unsigned short)((unsigned short)(t1082));
                t1080 = (int)(t1080 + (int)2);
            } while ((unsigned short)(t1082) != (unsigned short)(t1011));
            t1083 = (int)(v_l3224);
            t38 = (int)((int)&v_l3074);
            t1084 = (int)(*(unsigned short*)((char*)(t38) + (t1083)*2));
            t39 = (int)((int)((char*)&v_l3074[0] + 2));
            t40 = (int)(t1083 << (int)1);
            t1085 = (int)(t39 + t40);
            if (t1084 != (int)92) {
                if (t1084 != (int)47) {
                    if (t1084 != (int)58) {
                        v_l3224 = (int)(v_l3224 + (int)1);
                        t1086 = (int)((int)92);
                        *(unsigned short*)((char*)(t1085)) = (unsigned short)((unsigned short)(t1086));
                    }
                }
            }
            t1087 = (int)((*(int*)&v_l3152[5]));
            t1088 = (int)((*(int*)&v_l3152[4]));
            v_l3076 = (int)(t1087);
            t1089 = (int)(v_l3224);
            t1090 = (int)((int)512);
            t44 = (int)((int)((char*)&v_l3074[0] + 2));
            t45 = (int)(t1089 << (int)1);
            t1091 = (int)(t44 + t45);
            t1090 = (int)(t1090 - t1089);
            v_l3224 = (int)(t1091);
            do {
                t1093 = (int)(*(int*)((char*)(t1078) + 4));
                t1094 = (int)(v_l3224);
                ((void (__cdecl*)(...))(*(int*)g_013cc4f0))(t1094, t1093, t1090);
                t1098 = (int)((int)0);
                v_l2050 = (unsigned short)((unsigned short)(t1098));
                t1099 = (int)(v_l3156);
                t1102 = (int)((int)((char*)&v_l3074[0] + 2));
                t1103 = (int)((il2c_vc0*)(t1099))->s10((int)(t1102), (int)(t1011));
                v_l3220 = (int)(v_l3220 + t1103);
                t1078 = (int)(t1078 + (int)48);
                if (t1078 == t1088) {
                    t1106 = (int)(v_l3076);
                    t1106 = (int)(t1106 + (int)4);
                    t1078 = (int)(*(int*)((char*)(t1106)));
                    v_l3076 = (int)(t1106);
                    t1088 = (int)(t1078 + (int)192);
                }
            } while (t1078 != (*(int*)&v_l3152[6]));
            t1006 = (int)(v_l3160);
        }
        t1108 = (int)((int)&v_l3152);
        ((C_005f96c0*)(t1108))->FUN_005f96c0();
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1006));
    t1115 = (int)(v_l3220);
    return (int)(t1115);
}
