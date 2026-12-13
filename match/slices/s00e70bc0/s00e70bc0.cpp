// 0x00e70bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e707d0/s00e707d0.cpp.
extern "C" unsigned char g_015a7c4c[];
extern "C" unsigned char g_015a7c50[];
extern "C" unsigned char g_015a7c54[];
extern "C" unsigned char g_015a7c58[];
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c28[];
extern "C" unsigned char g_016b3c2c[];
extern "C" unsigned char g_016b3c30[];
struct C_00b72160 { int FUN_00b72160(); };
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };
struct C_00b72210 { int FUN_00b72210(unsigned int); };
extern "C" float __cdecl FUN_00e6d200(...);

extern "C" void __cdecl FUN_00e70bc0(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    float t7;
    float t16;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    float t1027;
    int t1029;
    int t1030;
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
    int t1046;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1006 = (int)(t1000 + (int)28);
    t1007 = (int)((C_00b72210*)(t1006))->FUN_00b72210((unsigned int)(t1004));
    t1011 = (int)((int)0);
    t7 = (float)FUN_00e6d200((unsigned int)(t1007), (unsigned int)(t1011), (unsigned int)((int)22), (unsigned int)(((int)(*(int*)((char*)(t1007) + 432)))));
    t16 = t7;
    t1015 = (int)((int)(*(int*)g_016b3c04));
    t1016 = (int)(*(int*)((char*)((int)(a4))));
    t1017 = (int)(t1015 + (int)84);
    t1018 = (int)((C_00b72160*)(t1017))->FUN_00b72160();
    t1021 = (int)((int)(*(int*)g_016b3c04));
    t1022 = (int)(t1021 + (int)84);
    t1023 = (int)((C_00b72210*)(t1022))->FUN_00b72210((unsigned int)(t1018));
    t1027 = (float)0;
    *(float*)((char*)(t1023) + 28) = t16;
    *(int*)((char*)(t1023) + 40) = (int)(t1016);
    *(float*)((char*)(t1023) + 32) = t16;
    *(int*)((char*)(t1023) + 36) = (int)((int)13);
    *(int*)((char*)(t1023) + 44) = (int)((int)(a8));
    *(int*)((char*)(t1023) + 56) = (int)(t1011);
    *(int*)((char*)(t1023) + 60) = (int)(t1011);
    *(float*)((char*)(t1023) + 64) = t1027;
    *(float*)((char*)(t1023) + 68) = t1027;
    t1029 = (int)((int)(-1));
    *(int*)((char*)(t1023) + 48) = (int)(t1029);
    *(int*)((char*)(t1023) + 52) = (int)(t1029);
    t1030 = (int)((int)(*(int*)g_016b3c28));
    *(int*)((char*)(t1023) + 72) = (int)(t1030);
    t1031 = (int)((int)(*(int*)g_016b3c2c));
    *(int*)((char*)(t1023) + 76) = (int)(t1031);
    t1032 = (int)((int)(*(int*)g_016b3c30));
    *(int*)((char*)(t1023) + 80) = (int)(t1032);
    t1033 = (int)((int)(*(int*)g_016b3c28));
    *(int*)((char*)(t1023) + 84) = (int)(t1033);
    t1034 = (int)((int)(*(int*)g_016b3c2c));
    *(int*)((char*)(t1023) + 88) = (int)(t1034);
    t1035 = (int)((int)(*(int*)g_016b3c30));
    *(int*)((char*)(t1023) + 92) = (int)(t1035);
    t1036 = (int)((int)(*(int*)g_015a7c4c));
    *(int*)((char*)(t1023) + 96) = (int)(t1036);
    t1037 = (int)((int)(*(int*)g_015a7c50));
    *(int*)((char*)(t1023) + 100) = (int)(t1037);
    t1038 = (int)((int)(*(int*)g_015a7c54));
    *(int*)((char*)(t1023) + 104) = (int)(t1038);
    t1039 = (int)((int)(*(int*)g_015a7c58));
    *(int*)((char*)(t1023) + 108) = (int)(t1039);
    *(int*)((char*)(t1023) + 112) = (int)(t1011);
    *(unsigned char*)((char*)(t1023) + 116) = (unsigned char)((unsigned char)(t1011));
    *(int*)((char*)(t1023) + 120) = (int)(t1011);
    *(int*)((char*)(t1023) + 4) = (int)(t1011);
    *(unsigned char*)((char*)(t1023) + 8) = (unsigned char)((unsigned char)(t1011));
    t1040 = (int)(*(int*)((char*)((int)(a4))));
    t1041 = (int)((int)(*(int*)g_016b3c04));
    t1042 = (int)(t1041 + (int)28);
    t1043 = (int)((C_00b721d0*)(t1042))->FUN_00b721d0((unsigned int)(t1040));
    if (t1043 != t1011) {
        t1046 = (int)(*(int*)((char*)(t1043) + 396));
        *(unsigned char*)((char*)(t1043) + 382) = (unsigned char)((int)1);
        *(int*)((char*)(t1043) + 368) = (int)((int)(a8));
        if (t1046 != t1011) {
            if (t1046 != (int)22) {
                return;
            }
        }
        *(int*)((char*)(t1043) + 396) = (int)((int)22);
    }
    return;
}
