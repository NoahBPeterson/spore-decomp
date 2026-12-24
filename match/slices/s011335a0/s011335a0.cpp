// 0x011335a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01132ad0/s01132ad0.cpp, src/game/cmn/_at_01130000.cpp.
extern "C" unsigned char g_016e7c1c[];
extern "C" int __cdecl FUN_01132300(...);
extern "C" int __cdecl FUN_0113f720(...);
extern "C" int __cdecl FUN_01141270(...);
struct C_011e6bf0 { int FUN_011e6bf0(); };

extern "C" int __cdecl FUN_011335a0(int a4, int a8)
{
    int t1001;
    int t1005;
    int t1010;
    int t1013;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    unsigned int t1028;
    int t1031;
    int t1034;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    unsigned int t1043;
    int t1047;
    t1001 = (int)((int)0);
    *(int*)((char*)((int)(a8)) + 8) = (int)(t1001);
    *(int*)((char*)((int)(a8)) + 4) = (int)(t1001);
    *(int*)((char*)((int)(a8))) = (int)(t1001);
    if ((unsigned char)(*(unsigned char*)g_016e7c1c) == (unsigned char)(t1001)) {
        t1005 = (int)(t1001 + (int)(-10));
        return (int)(t1005);
    }
    t1010 = (int)FUN_01132300((unsigned int)((int)(a4)));
    t1013 = (int)(t1010);
    if (t1013 == t1001) {
        t1016 = (int)((int)(-8));
        return (int)(t1016);
    }
    t1018 = (int)(*(int*)((char*)(t1013) + 284));
    *(int*)((char*)((int)(a8))) = (int)(t1018);
    if (t1018 != t1001) {
        t1019 = (int)(*(volatile int*)((char*)(t1013) + 276));
        t1020 = (int)(*(int*)((char*)(t1019) + 12));
        *(int*)((char*)((int)(a8)) + 4) = (int)(t1020);
        if ((unsigned short)*(unsigned short*)((char*)(t1013) + 24) != (unsigned short)(t1001)) {
            t1022 = (int)FUN_0113f720((unsigned int)(((int)(*(int*)((char*)(t1013) + 12)))));
            t1025 = (int)(t1022 * (int)1000);
            t1026 = (int)(*(unsigned short*)((char*)(t1013) + 24));
            t1028 = (unsigned int)((unsigned int)(t1025) / (unsigned int)(t1026));
            *(int*)((char*)((int)(a8)) + 8) = (int)((int)(t1028));
            if ((int)(t1028) == t1001) {
                t1031 = (int)FUN_01141270((unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 4)))));
                t1034 = (int)(t1031);
                if ((int)*(volatile int*)((char*)(t1034) + 16) != (int)0) {
                    t1036 = (int)(*(int*)((char*)(t1013) + 4));
                    t1037 = (int)((C_011e6bf0*)(t1036))->FUN_011e6bf0();
                    if ((unsigned int)(t1037) > (unsigned int)4000000) {
                        t1037 = (int)((int)4000000);
                    }
                    t1040 = (int)(*(volatile int*)((char*)(t1034) + 16));
                    t1041 = (int)(t1037 * (int)1000);
                    t1043 = (unsigned int)((unsigned int)(t1041) / (unsigned int)(t1040));
                    *(int*)((char*)((int)(a8)) + 8) = (int)((int)(t1043));
                }
            }
        }
    }
    t1047 = (int)((int)0);
    return (int)(t1047);
}
