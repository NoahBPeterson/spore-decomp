// 0x00f6a710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f69a30/s00f69a30.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
extern "C" unsigned char g_016c9824[];
extern "C" unsigned char g_016c9828[];
extern "C" unsigned char g_016c982c[];
extern "C" unsigned char g_016c9830[];
extern "C" unsigned char g_016c9834[];
extern "C" unsigned char g_016c9838[];
extern "C" unsigned char g_016c983c[];
extern "C" unsigned char g_016c9840[];
extern "C" unsigned char g_016c9844[];
extern "C" unsigned char g_016c9848[];
extern "C" unsigned char g_016c984c[];
extern "C" unsigned char g_016c9858[];
extern "C" unsigned char g_016c9898[];
extern "C" unsigned char g_016c990c[];
extern "C" unsigned char g_016c9910[];
extern "C" unsigned char g_016c9914[];
extern "C" unsigned char g_016c998c[];
struct C_004099b0 { void FUN_004099b0(float); };
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_005a2d90 { void FUN_005a2d90(float); };
struct C_006b9050 { void FUN_006b9050(float); };
struct C_006b9440 { void FUN_006b9440(unsigned int); };
extern "C" int __cdecl FUN_00777ae0(...);
struct C_00f684c0 { void FUN_00f684c0(unsigned int); };

extern "C" void __fastcall FUN_00f6a710(char* self, int edx_unused, int a4, int a8)
{
    int v_l56[5];
    int t1008;
    unsigned char t4;
    float t1009;
    float t1010;
    int t1011;
    float t1012;
    int t1013;
    float t1014;
    int t1015;
    int v_l36[9];
    float t1019;
    float t1020;
    int t1021;
    float t1025;
    float t1026;
    int t1027;
    float t1031;
    float t1032;
    int t1033;
    int t1037;
    int t16;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    int t21;
    ((C_00f684c0*)((int)(self)))->FUN_00f684c0((unsigned int)((int)(a4)));
    if ((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 6) != (unsigned char)0) {
        t1008 = (int)((int)1);
        t4 = (unsigned char)((unsigned char)(*(unsigned char*)g_016c9898) & (unsigned char)(t1008));
        if (t4 == (unsigned char)0) {
            *(int*)g_016c9898 = (int)((int)(*(int*)g_016c9898) | t1008);
        }
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(((int)((int)0))));
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(((int)((int)0))));
        (*(float*)&v_l56[1]) = (*(float*)g_016c990c);
        (*(float*)&v_l56[2]) = (*(float*)g_016c9910);
        (*(float*)&v_l56[3]) = (*(float*)g_016c9914);
        (*(float*)&v_l56[4]) = (1.0f);
        t1015 = (int)((int)&v_l36);
        ((C_0041cb40*)(t1015))->FUN_0041cb40((unsigned int)((int)g_016c998c));
        t1019 = *(float*)((char*)((int)(a8)) + 32);
        t1020 = t1019 * 0.017453292f;
        t1021 = (int)((int)&v_l56);
        ((C_005a2d90*)(t1021))->FUN_005a2d90(t1020);
        t1025 = *(float*)((char*)((int)(a8)) + 36);
        t1026 = t1025 * 0.017453292f;
        t1027 = (int)((int)&v_l56);
        ((C_006b9050*)(t1027))->FUN_006b9050(t1026);
        t1031 = *(float*)((char*)((int)(a8)) + 40);
        t1032 = t1031 * 0.017453292f;
        t1033 = (int)((int)&v_l56);
        ((C_004099b0*)(t1033))->FUN_004099b0(t1032);
        t1037 = (int)((int)&v_l56);
        ((C_006b9440*)(t1037))->FUN_006b9440((unsigned int)((int)g_016c9858));
        t16 = (int)((int)g_016c9858);
        FUN_00777ae0((unsigned int)((int)577), (unsigned int)(t16), (unsigned int)((int)0));
    } else {
        t16 = (int)((int)0);
        FUN_00777ae0((unsigned int)((int)577), (unsigned int)(t16), (unsigned int)((int)0));
    }
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4))) != (unsigned char)0) {
        t1044 = *(float*)((char*)((int)(a4)) + 4);
        *(float*)g_016c9824 = t1044;
        t1045 = *(float*)((char*)((int)(a4)) + 12);
        *(float*)g_016c9828 = t1045;
        t1046 = *(float*)((char*)((int)(a4)) + 28);
        *(float*)g_016c982c = t1046;
        t1047 = *(float*)((char*)((int)(a4)) + 36);
        *(float*)g_016c9830 = t1047;
        t1048 = *(float*)((char*)((int)(a4)) + 8);
        *(float*)g_016c9834 = t1048;
        t1049 = *(float*)((char*)((int)(a4)) + 16);
        *(float*)g_016c9838 = t1049;
        t1050 = *(float*)((char*)((int)(a4)) + 24);
        *(float*)g_016c983c = t1050;
        t1051 = *(float*)((char*)((int)(a4)) + 32);
        *(float*)g_016c9840 = t1051;
        t1052 = *(float*)((char*)((int)(a4)) + 20);
        *(float*)g_016c9844 = t1052;
        t1053 = *(float*)((char*)((int)(a4)) + 40);
        *(float*)g_016c9848 = t1053;
        t1054 = 0.001953125f;
        *(float*)g_016c984c = t1054;
        t21 = (int)((int)g_016c9824);
        FUN_00777ae0((unsigned int)((int)572), (unsigned int)(t21), (unsigned int)((int)0));
    } else {
        t21 = (int)((int)0);
        FUN_00777ae0((unsigned int)((int)572), (unsigned int)(t21), (unsigned int)((int)0));
    }
    return;
}
