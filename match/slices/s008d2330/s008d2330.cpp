// 0x008d2330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d1b30/s008d1b30.cpp, src/game/UTFSpore_Win32/InputMan.cpp.
struct il2c_fr0 {
    int v_l1676;
    int v_l1672[143];
    int v_l1100;
    int v_l1096[9];
    int v_l1060[265];
};
struct il2c_gm0 { int m(unsigned int, unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);

extern "C" unsigned char g_013cc4f0[];
extern "C" unsigned char g_014357f0[];
extern "C" unsigned char g_014357f8[];
extern "C" unsigned char g_01435804[];
extern "C" unsigned char g_01435828[];
extern "C" int __cdecl FUN_0092cc90(...);
extern "C" void __cdecl FUN_011e073e(...);

extern "C" void __fastcall FUN_008d2330(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1010;
    int t1014;
    int t1015;
    int t1018;
    int t1023;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1034;
    int t1038;
    int t1039;
    int t1042;
    int t1045;
    int t1049;
    int t1050;
    int t1051;
    int t1053;
    int t1056;
    int t1057;
    int t1058;
    int t1060;
    int t1063;
    int t1064;
    int t1065;
    int t1067;
    int t1070;
    int t1073;
    int t1074;
    int t5001;
    int t5002;
    il2c_fr0 fr0;
    t1006 = (int)((int)(a8) + (int)12);
    t1007 = (int)((int)g_01435828);
    *(int*)((char*)((int)(a8))) = (int)((int)1);
    *(int*)((char*)((int)(a8)) + 4) = (int)((int)6);
    *(int*)((char*)((int)(a8)) + 8) = (int)((int)(a4));
    t5001 = (int)((int)(t1006));
    do {
        t1010 = (int)(*(unsigned short*)((char*)(t1007)));
        *(unsigned short*)((char*)(t5001)) = (unsigned short)((unsigned short)(t1010));
        t1007 = (int)(t1007 + (int)2);
        t5001 = (int)(t5001 + (int)2);
    } while ((unsigned short)(t1010) != (unsigned short)0);
    t1014 = (int)(((int)(a4) * 192) + (int)(self));
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4) * 192) + (int)(self) + 216) != (unsigned char)(t1010)) {
        t1015 = (int)((int)g_01435804);
        t5002 = (int)((int)(t1006));
        do {
            t1018 = (int)(*(unsigned short*)((char*)(t1015)));
            *(unsigned short*)((char*)(t5002)) = (unsigned short)((unsigned short)(t1018));
            t1015 = (int)(t1015 + (int)2);
            t5002 = (int)(t5002 + (int)2);
        } while ((unsigned short)(t1018) != (unsigned short)0);
        *(int*)((char*)((int)(a8)) + 4) = (int)((int)3);
        return;
    }
    if ((int)*(int*)((char*)(t1014) + 224) != (int)0) {
        t1023 = (int)((int)&fr0.v_l1096);
        fr0.v_l1100 = (int)((int)1100);
        FUN_011e073e((unsigned int)(t1023), (unsigned int)((int)0), (unsigned int)((int)1096));
        t1027 = (int)(*(int*)((char*)(t1014) + 224));
        t1028 = (int)(*(int*)((char*)(t1027)));
        t1030 = (int)((int)&fr0.v_l1100);
        t1031 = (int)(((il2c_gm0*)(t1030))->*(*(il2c_gp0*)&(*(int*)((char*)(t1028) + 60))))((unsigned int)(t1027), (unsigned int)(t1030));
        if (t1031 >= (int)0) {
            t1034 = (int)((int)&fr0.v_l1060);
            ((void (__cdecl*)(...))(*(int*)g_013cc4f0))(t1006, t1034, (int)64);
            t1038 = (int)((int)0);
            *(unsigned short*)((char*)((int)(a8)) + 138) = (unsigned short)((unsigned short)(t1038));
            t1039 = (int)FUN_0092cc90((unsigned int)(t1006), (unsigned int)((int)g_014357f8));
            if (t1039 != (int)0) {
                t1042 = (int)FUN_0092cc90((unsigned int)(t1006), (unsigned int)((int)g_014357f0));
                if (t1042 != (int)0) {
                    *(int*)((char*)((int)(a8)) + 4) = (int)((int)3);
                    return;
                }
            }
            t1045 = (int)((int)&fr0.v_l1672);
            fr0.v_l1676 = (int)((int)576);
            FUN_011e073e((unsigned int)(t1045), (unsigned int)((int)0), (unsigned int)((int)572));
            t1049 = (int)(*(int*)((char*)(t1014) + 224));
            t1050 = (int)(*(int*)((char*)(t1049)));
            t1051 = (int)((int)&fr0.v_l1676);
            t1053 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1050) + 56)))((unsigned int)(t1049), (unsigned int)(t1051), (unsigned int)((int)12), (unsigned int)((int)1));
            if (t1053 >= (int)0) {
                t1056 = (int)(*(int*)((char*)(t1014) + 224));
                t1057 = (int)(*(int*)((char*)(t1056)));
                t1058 = (int)((int)&fr0.v_l1676);
                t1060 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1057) + 56)))((unsigned int)(t1056), (unsigned int)(t1058), (unsigned int)((int)16), (unsigned int)((int)1));
                if (t1060 >= (int)0) {
                    return;
                }
            }
            t1063 = (int)(*(int*)((char*)(t1014) + 224));
            t1064 = (int)(*(int*)((char*)(t1063)));
            t1065 = (int)((int)&fr0.v_l1676);
            t1067 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1064) + 56)))((unsigned int)(t1063), (unsigned int)(t1065), (unsigned int)((int)8), (unsigned int)((int)1));
            if (t1067 >= (int)0) {
                t1070 = (int)(*(int*)((char*)(t1014) + 224));
                t1073 = (int)((int)&fr0.v_l1676);
                t1074 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(((int)(*(int*)((char*)(t1070))))) + 56)))((unsigned int)(t1070), (unsigned int)(t1073), (unsigned int)((int)20), (unsigned int)((int)1));
                if (t1074 >= (int)0) {
                    *(int*)((char*)((int)(a8)) + 4) = (int)((int)1);
                }
            }
        }
    }
    return;
}
