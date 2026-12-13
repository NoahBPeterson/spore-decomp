// 0x008387c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008387c0/s008387c0.cpp, src/game/UTFSpore_Win32/ArgumentSpec.cpp.
#include <string.h>
extern "C" unsigned char g_013cc4d0[];
extern "C" unsigned char g_014089dc[];
extern "C" unsigned char g_014089f4[];
extern "C" unsigned char g_014089fc[];
extern "C" unsigned char g_01408a04[];
extern "C" unsigned char g_01408a34[];
extern "C" unsigned char g_01408a3c[];
extern "C" unsigned char g_01408a5c[];
extern "C" unsigned char g_01408a60[];
extern "C" unsigned char g_01408e1c[];
extern "C" unsigned char g_0141b2d8[];
extern "C" unsigned char g_0141b2ec[];
extern "C" unsigned char g_0141b2f4[];
extern "C" int __cdecl FUN_00838760(...);
extern "C" int __cdecl FUN_00838780(...);
extern "C" int __cdecl FUN_008387a0(...);

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_008387c0(char* self, int edx_unused, int a4)
{
    int t1006;
    int t1007;
    int t1155;
    int t1010;
    int t1011;
    int t1012;
    int t1019;
    int t1022;
    int t1029;
    int t1032;
    int t1039;
    int t1042;
    int t1049;
    int t1052;
    int t1059;
    int t1062;
    int t1065;
    int t1068;
    int t1075;
    int t1078;
    int t1085;
    int t1088;
    int t1095;
    int t1098;
    int t1105;
    int t1108;
    int t1115;
    int t1119;
    int t1127;
    int t1126;
    int t1128;
    int t1130;
    int t1131;
    int t1135;
    int t1145;
    int t1149;
    int t1150;
    int t1159;
    t1006 = (int)((int)(a4));
    t1007 = (int)((int)(self));
    t1155 = (int)((int)0);
    t1010 = (int)strlen((const char*)(t1006));
    if ((unsigned int)(t1010) > (unsigned int)2) {
        if ((unsigned char)*(unsigned char*)((char*)(t1010) + (int)(a4) - 2) == (unsigned char)91) {
            if ((unsigned char)*(unsigned char*)((char*)(t1010) + (int)(a4) - 1) == (unsigned char)93) {
                t1155 = (int)((int)16384);
                t1010 = (int)(t1010 - (int)2);
            }
        }
    }
    t1011 = (int)((int)(*(int*)g_013cc4d0));
    t1012 = (int)((int (__cdecl*)(int, int, int))(t1011))((int)((int)(a4)), (int)((int)g_01408a60), (int)(t1010));
    if (t1012 == (int)0) {
        t1019 = (int)(t1155 | (int)1);
        return (int)(t1019);
    }
    t1022 = (int)((int (__cdecl*)(int, int, int))(t1011))((int)((int)(a4)), (int)((int)g_01408a5c), (int)(t1010));
    if (t1022 == (int)0) {
        t1029 = (int)(t1155 | (int)2);
        return (int)(t1029);
    }
    t1032 = (int)((int (__cdecl*)(int, int, int))(t1011))((int)((int)(a4)), (int)((int)g_01408a3c), (int)(t1010));
    if (t1032 == (int)0) {
        t1039 = (int)(t1155 | (int)3);
        return (int)(t1039);
    }
    t1042 = (int)((int (__cdecl*)(int, int, int))(t1011))((int)((int)(a4)), (int)((int)g_01408e1c), (int)(t1010));
    if (t1042 == (int)0) {
        t1049 = (int)(t1155 | (int)4);
        return (int)(t1049);
    }
    t1052 = (int)((int (__cdecl*)(int, int, int))(t1011))((int)((int)(a4)), (int)((int)g_01408a34), (int)(t1010));
    if (t1052 == (int)0) {
        t1059 = (int)(t1155 | (int)6);
        return (int)(t1059);
    }
    t1062 = (int)FUN_00838780((unsigned int)((int)(a4)), (unsigned int)((int)g_0141b2f4), (unsigned int)(t1010));
    if ((unsigned char)(t1062) == (unsigned char)0) {
        t1065 = (int)FUN_00838780((unsigned int)((int)(a4)), (unsigned int)((int)g_0141b2ec), (unsigned int)(t1010));
        if ((unsigned char)(t1065) == (unsigned char)0) {
            t1068 = (int)FUN_00838780((unsigned int)((int)(a4)), (unsigned int)((int)g_01408a04), (unsigned int)(t1010));
            if ((unsigned char)(t1068) != (unsigned char)0) {
                t1075 = (int)(t1155 | (int)7);
                return (int)(t1075);
            }
            t1078 = (int)FUN_00838780((unsigned int)((int)(a4)), (unsigned int)((int)g_014089fc), (unsigned int)(t1010));
            if ((unsigned char)(t1078) != (unsigned char)0) {
                t1085 = (int)(t1155 | (int)8);
                return (int)(t1085);
            }
            t1088 = (int)FUN_00838780((unsigned int)((int)(a4)), (unsigned int)((int)g_014089f4), (unsigned int)(t1010));
            if ((unsigned char)(t1088) != (unsigned char)0) {
                t1095 = (int)(t1155 | (int)9);
                return (int)(t1095);
            }
            t1098 = (int)FUN_00838760((unsigned int)((int)(a4)), (unsigned int)((int)g_0141b2d8));
            if ((unsigned char)(t1098) != (unsigned char)0) {
                t1105 = (int)(t1155 | (int)10);
                return (int)(t1105);
            }
            t1108 = (int)FUN_00838780((unsigned int)((int)(a4)), (unsigned int)((int)g_014089dc), (unsigned int)(t1010));
            if ((unsigned char)(t1108) != (unsigned char)0) {
                t1115 = (int)(t1155 | (int)11);
                return (int)(t1115);
            }
            t1119 = (int)(((il2c_vr*)((char*)(t1007) + 88))->d4());
            t1127 = (int)(t1119 / (int)24);
            t1126 = (int)((int)0);
            if (t1127 != (int)0) {
                t1128 = (int)((int)0);
                do {
                    t1130 = (int)(((int)(*(int*)((char*)(t1007) + 88))) + t1128);
                    t1131 = (int)FUN_008387a0((unsigned int)(t1130), (unsigned int)((int)(a4)));
                    if ((unsigned char)(t1131) != (unsigned char)0) {
                        t1149 = (int)(t1126 + (int)12);
                        t1150 = (int)(t1149 | t1155);
                        return (int)(t1150);
                    }
                    t1135 = (int)(((il2c_vr*)((char*)(t1007) + 88))->d4());
                    t1119 = (int)(t1135 / (int)24);
                    t1126 = (int)(t1126 + (int)1);
                    t1128 = (int)(t1128 + (int)24);
                } while ((unsigned int)(t1126) < (unsigned int)(t1119));
            }
            t1145 = (int)((int)0);
            return (int)(t1145);
        }
    }
    t1159 = (int)(t1155 | (int)5);
    return (int)(t1159);
}
