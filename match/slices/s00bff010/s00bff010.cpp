// 0x00bff010: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00bff010.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00bf0000.cpp.

extern "C" unsigned char g_013ec4d0[];
extern "C" unsigned char g_014699c8[];
extern "C" unsigned char g_01469a30[];
extern "C" unsigned char g_01469af4[];
extern "C" unsigned char g_01469b08[];
struct C_00b18660 { void FUN_00b18660(); };
struct C_00b63890 { int FUN_00b63890(); };
struct C_00bc30f0 { void FUN_00bc30f0(); };
struct C_00bfd4e0 { void FUN_00bfd4e0(); };
struct C_00c89630 { void FUN_00c89630(); };
struct C_00ca09f0 { void FUN_00ca09f0(unsigned int); };

extern "C" int __fastcall FUN_00bff010(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    float t1018;
    int t1019;
    int t1020;
    int t1021;
    float t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1035;
    int t1040;
    t1004 = (int)((int)(self));
    ((C_00b18660*)((int)(self)))->FUN_00b18660();
    t1008 = (int)(t1004 + (int)52);
    t1009 = (int)(t1008);
    ((C_00c89630*)(t1009))->FUN_00c89630();
    t1013 = (int)(t1004 + (int)264);
    t1014 = (int)(t1013);
    ((C_00bfd4e0*)(t1014))->FUN_00bfd4e0();
    t1018 = (float)((float)(*(float*)g_013ec4d0));
    *(int*)((char*)(t1013)) = (int)((int)g_014699c8);
    t1019 = (int)((int)0);
    *(int*)((char*)(t1008)) = (int)((int)g_01469a30);
    *(int*)((char*)(t1004)) = (int)((int)g_01469b08);
    *(int*)((char*)(t1004) + 4) = (int)((int)g_01469af4);
    *(float*)((char*)(t1004) + 464) = (float)(t1018);
    *(float*)((char*)(t1004) + 468) = (float)(t1018);
    *(int*)((char*)(t1004) + 472) = (int)(t1019);
    *(int*)((char*)(t1004) + 476) = (int)(t1019);
    *(int*)((char*)(t1004) + 480) = (int)(t1019);
    t1020 = (int)(t1004 + (int)496);
    t1021 = (int)(t1020);
    *(unsigned char*)((char*)(t1004) + 484) = (unsigned char)((unsigned char)(t1019));
    *(unsigned char*)((char*)(t1004) + 485) = (unsigned char)((unsigned char)(t1019));
    *(unsigned char*)((char*)(t1004) + 486) = (unsigned char)((unsigned char)(t1019));
    *(unsigned char*)((char*)(t1004) + 487) = (unsigned char)((unsigned char)(t1019));
    *(unsigned char*)((char*)(t1004) + 488) = (unsigned char)((unsigned char)(t1019));
    *(unsigned char*)((char*)(t1004) + 489) = (unsigned char)((unsigned char)(t1019));
    *(int*)((char*)(t1004) + 492) = (int)(t1019);
    ((C_00b63890*)(t1021))->FUN_00b63890();
    t1025 = (float)((float)0);
    t1026 = (int)(t1004 + (int)560);
    *(int*)((char*)(t1004) + 528) = (int)(t1019);
    *(float*)((char*)(t1004) + 548) = (float)(t1025);
    *(float*)((char*)(t1004) + 552) = (float)(t1025);
    *(float*)((char*)(t1004) + 556) = (float)(t1025);
    t1027 = (int)((int)(-1));
    *(int*)((char*)(t1004) + 532) = (int)(t1027);
    *(int*)((char*)(t1004) + 536) = (int)(t1027);
    *(int*)((char*)(t1004) + 540) = (int)(t1027);
    *(int*)((char*)(t1004) + 544) = (int)(t1027);
    *(int*)((char*)(t1026)) = (int)(t1019);
    *(int*)((char*)(t1026) + 4) = (int)(t1019);
    *(int*)((char*)(t1026) + 8) = (int)(t1019);
    *(int*)((char*)(t1026) + 12) = (int)(t1019);
    *(int*)((char*)(t1026) + 16) = (int)(t1019);
    *(int*)((char*)(t1026) + 20) = (int)(t1019);
    *(int*)((char*)(t1026) + 24) = (int)(t1019);
    *(int*)((char*)(t1026) + 28) = (int)(t1019);
    *(int*)((char*)(t1026) + 32) = (int)(t1019);
    *(int*)((char*)(t1026) + 36) = (int)(t1019);
    ((C_00ca09f0*)(t1026))->FUN_00ca09f0((unsigned int)(t1019));
    t1031 = (int)(t1004 + (int)616);
    *(int*)((char*)(t1004) + 608) = (int)(t1019);
    *(int*)((char*)(t1004) + 612) = (int)(t1019);
    ((C_00b63890*)(t1031))->FUN_00b63890();
    t1035 = (int)(t1020);
    *(int*)((char*)(t1004) + 648) = (int)(t1019);
    ((C_00bc30f0*)(t1035))->FUN_00bc30f0();
    t1040 = (int)(t1004);
    return (int)(t1040);
}

