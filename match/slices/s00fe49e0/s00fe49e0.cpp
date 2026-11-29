// 0x00fe49e0: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00fe49e0.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPBadgeManager.cpp.

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01494278[];
extern "C" unsigned char g_0149429c[];
struct C_006b5240 { void FUN_006b5240(); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00d0c930 { int FUN_00d0c930(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01068400 { void FUN_01068400(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00fe49e0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1034;
    int t1035;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)172);
    *(int*)((char*)(t1002)) = (int)((int)g_0149429c);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01494278);
    ((C_006b5240*)(t1004))->FUN_006b5240();
    t1008 = (int)(*(int*)((char*)(t1002) + 136));
    t1009 = (int)(*(int*)((char*)(t1002) + 132));
    t1010 = (int)(t1002 + (int)128);
    t1011 = (int)(t1010);
    ((C_01068400*)(t1011))->FUN_01068400((unsigned int)(t1009), (unsigned int)(t1008));
    *(int*)((char*)(t1010) + 12) = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1010) + 8) > (unsigned int)1) {
        t1015 = (int)(*(int*)((char*)(t1010) + 4));
        FUN_00f47380((unsigned int)(t1015));
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 112));
    t1020 = (int)(t1002 + (int)100);
    ((C_009a9600*)(t1020))->FUN_009a9600((unsigned int)(t1019));
    t1024 = (int)(*(int*)((char*)(t1002) + 84));
    t1025 = (int)(t1002 + (int)72);
    ((C_009a9600*)(t1025))->FUN_009a9600((unsigned int)(t1024));
    t1029 = (int)(*(int*)((char*)(t1002) + 56));
    t1030 = (int)(t1002 + (int)44);
    ((C_009a9600*)(t1030))->FUN_009a9600((unsigned int)(t1029));
    t1034 = (int)(*(int*)((char*)(t1002) + 28));
    t1035 = (int)(t1002 + (int)16);
    ((C_00d0c930*)(t1035))->FUN_00d0c930((unsigned int)(t1034));
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013eb938);
    *(int*)((char*)(t1002)) = (int)((int)g_013ec458);
    return;
}

