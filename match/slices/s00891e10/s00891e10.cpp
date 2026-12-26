// 0x00891e10: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_0142ea58[];
struct C_00886430 { int FUN_00886430(unsigned int, unsigned int); };
struct C_00886490 { void FUN_00886490(unsigned int, unsigned int, unsigned int); };
struct C_00890fc0 { void FUN_00890fc0(); };
extern "C" void __cdecl FUN_008c0710(...);
extern "C" void __cdecl FUN_008c1c30(...);

// @ 0x00891e10
extern "C" bool __fastcall FUN_00891e10(char* self, int edx_unused, int a4, int a8)
{
    int v_l24[6];
    int t1004;
    int t1005;
    int v_l40;
    int t1009;
    int t1010;
    int v_l36[3];
    int t1011;
    int t1013;
    int t1016;
    int t1020;
    bool t1030;
    unsigned short t1033;
    int t1034;
    int t1035;
    int t1046;
    int t1055;
    int t1057;
    float t1059;
    float t1061;
    float t1062;
    float t1065;
    float t1068;
    int t1073;
    int t1074;
    int t1076;
    int t1077;
    int t1086;
    bool t1093;
    int t1095;
    bool t1102;
    t1004 = (int)((int)(self));
    t1005 = (int)(t1004 + (int)40);
    v_l40 = (int)(t1005);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1005));
    t1009 = (int)((int)&a4);
    t1010 = (int)((int)&v_l36);
    t1011 = (int)(t1004 + (int)256);
    t1013 = (int)((C_00886430*)(((int)(t1011))))->FUN_00886430((unsigned int)(t1010), (unsigned int)(t1009));
    t1016 = (int)(*(int*)((char*)(t1013)));
    if (t1016 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1011) + 4)))) + (((int)(*(int*)((char*)(t1011) + 8))))*4)) {
        t1020 = (int)((int)(a8));
        *(int*)((char*)(t1020)) = (int)(((int)(*(int*)((char*)(t1016) + 4))));
        *(int*)((char*)(t1020) + 4) = (int)(((int)(*(int*)((char*)(t1016) + 8))));
        *(int*)((char*)(t1020) + 8) = (int)(((int)(*(int*)((char*)(t1016) + 12))));
        *(int*)((char*)(t1020) + 12) = (int)(((int)(*(int*)((char*)(t1016) + 16))));
        *(int*)((char*)(t1020) + 16) = (int)(((int)(*(int*)((char*)(t1016) + 20))));
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1005));
        t1030 = true;
        return (bool)(t1030);
    }
    t1033 = (unsigned short)((unsigned short)(a4));
    if (!((int)*(int*)((char*)(t1004) + 160) == (int)1 || (int)*(int*)((char*)(t1004) + 164) != (int)0)) {
        t1034 = (int)(*(int*)((char*)(t1004) + 348));
        t1035 = (int)(t1004 + (int)352);
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
        FUN_008c1c30((unsigned int)(t1034), (unsigned int)(((int)(t1033))), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)139), (unsigned int)(t1035));
        FUN_008c0710((unsigned int)(((int)(*(int*)((char*)(t1004) + 348)))), (unsigned int)((int)1), (unsigned int)(t1035));
    } else {
        *(unsigned char*)&(a4) = (unsigned char)((int)3);
    }
    t1046 = (int)(t1004 + (int)352);
    FUN_008c1c30((unsigned int)(((int)(*(int*)((char*)(t1004) + 348)))), (unsigned int)(((int)(t1033))), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)(((int)((int)(a4)))), (unsigned int)((int)139), (unsigned int)(t1046));
    if ((int)*(int*)((char*)(t1004) + 164) != (int)0) {
        ((C_00890fc0*)(((int)(t1004))))->FUN_00890fc0();
    }
    *(int*)((char*)(t1004) + 332) += (int)1;
    if (!((int)*(int*)((char*)(t1046)) != (int)0 || (t1055 = (int)(*(int*)((char*)(t1004) + 348)), (int)*(int*)((char*)(t1055) + 100) == (int)0))) {
        t1057 = (int)((int)(a8));
        *(float*)((char*)(t1057)) = (float)(*(int*)((char*)(t1055) + 268));
        t1059 = (float)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 348)))) + 272));
        *(float*)((char*)(t1057) + 4) = t1059;
        t1061 = (float)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 348)))) + 228));
        t1062 = 0.015625f;
        *(float*)((char*)(t1057) + 8) = (t1061 * t1062);
        t1065 = (float)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 348)))) + 224));
        *(float*)((char*)(t1057) + 12) = (t1065 * t1062);
        t1068 = (float)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 348)))) + 208));
        char* op1 = (char*)(t1057) + 16;
        *(float*)(op1) = (t1068 * *(float*)g_0142ea58);
        (*(int*)&v_l24[1]) = (int)(((int)(*(int*)((char*)(t1057)))));
        (*(int*)&v_l24[2]) = (int)(((int)(*(int*)((char*)(t1057) + 4))));
        t1073 = (int)(*(int*)((char*)(t1057) + 12));
        t1074 = (int)(*(int*)((char*)(t1057) + 16));
        (*(int*)&v_l24[3]) = (int)(((int)(*(int*)((char*)(t1057) + 8))));
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
        (*(int*)&v_l24[4]) = (int)(t1073);
        t1076 = (int)((int)&v_l24);
        (*(int*)&v_l24[5]) = (int)(t1074);
        t1077 = (int)((int)&v_l36);
        *(unsigned short*)&v_l24[0] = (unsigned short)(t1033);
        ((C_00886490*)(((int)(t1011))))->FUN_00886490((unsigned int)(t1077), (unsigned int)(t1076), (unsigned int)(((int)((int)(a4)))));
        FUN_008c0710((unsigned int)(((int)(*(int*)((char*)(t1004) + 348)))), (unsigned int)((int)1), (unsigned int)(t1046));
        t1086 = (int)(v_l40);
        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1086));
        t1093 = true;
        return (bool)(t1093);
    }
    t1095 = (int)(v_l40);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1095));
    t1102 = false;
    return (bool)(t1102);
}
