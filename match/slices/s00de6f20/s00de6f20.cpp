// 0x00de6f20: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00de6f20.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00de0000.cpp.

extern "C" unsigned char g_0147e100[];
struct C_00a17a70 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
struct C_00b3d2a0 { int FUN_00b3d2a0(unsigned int); };
extern "C" int __stdcall FUN_00b3d360(unsigned int);
struct C_00b7daf0 { int FUN_00b7daf0(); };
struct C_00b8da30 { void FUN_00b8da30(unsigned int); };
struct C_00b8dde0 { void FUN_00b8dde0(unsigned int, unsigned int); };
struct C_00b8e180 { int FUN_00b8e180(); };
struct C_00b8f030 { void FUN_00b8f030(unsigned int); };
struct C_00ba6d80 { int FUN_00ba6d80(); };
struct C_00bbaa60 { int FUN_00bbaa60(unsigned int); };
struct C_00c71750 { void FUN_00c71750(unsigned int); };
struct C_00c725a0 { int FUN_00c725a0(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00de6f20(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1036;
    int t1040;
    int t1041;
    int t1045;
    int t1046;
    int v_l8[2];
    int t1047;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1063;
    int t1066;
    t1002 = (int)((int)(a8));
    t1003 = (int)((int)&a8);
    t1005 = (int)((int)(self));
    t1006 = (int)((C_00e5c780*)((int)(self)))->FUN_00e5c780((unsigned int)(t1003), (unsigned int)(t1002));
    t1009 = (int)(t1005 + (int)4);
    if ((int)*(int*)((char*)(t1006)) == t1009) {
        t1012 = (int)((C_00b3d2a0*)(t1009))->FUN_00b3d2a0((unsigned int)((int)0));
        t1015 = (int)(t1012);
        t1016 = (int)((C_00ba6d80*)(t1015))->FUN_00ba6d80();
        t1019 = (int)(t1016);
        t1020 = (int)((C_00bbaa60*)(t1019))->FUN_00bbaa60((unsigned int)((int)0));
        t1023 = (int)(t1020);
        t1024 = (int)FUN_00f473a0((unsigned int)((int)432), (unsigned int)((int)g_0147e100), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1024 != (int)0) {
            t1027 = (int)(t1024);
            t1028 = (int)((C_00b8e180*)(t1027))->FUN_00b8e180();
            t1031 = (int)(t1028);
        } else {
            t1031 = (int)((int)0);
        }
        t1032 = (int)(t1031);
        ((C_00b8f030*)(t1032))->FUN_00b8f030((unsigned int)(t1023));
        t1036 = (int)(t1031);
        ((C_00b8dde0*)(t1036))->FUN_00b8dde0((unsigned int)(t1002), (unsigned int)((int)0));
        t1040 = (int)((int)(a4));
        t1041 = (int)(t1031);
        ((C_00b8da30*)(t1041))->FUN_00b8da30((unsigned int)(t1040));
        *(unsigned char*)&(a8) = (unsigned char)((int)0);
        t1045 = (int)((int)(a8));
        t1046 = (int)((int)&v_l8);
        t1047 = (int)(t1005 + (int)28);
        ((C_00a17a70*)(t1047))->FUN_00a17a70((unsigned int)(t1046), (unsigned int)(t1002), (unsigned int)(t1045));
        t1051 = (int)FUN_00f473a0((unsigned int)((int)456), (unsigned int)((int)g_0147e100), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1051 != (int)0) {
            t1054 = (int)(t1051);
            t1055 = (int)((C_00c725a0*)(t1054))->FUN_00c725a0();
            t1058 = (int)(t1055);
        } else {
            t1058 = (int)((int)0);
        }
        t1059 = (int)(t1058);
        ((C_00c71750*)(t1059))->FUN_00c71750((unsigned int)(t1031));
        t1063 = (int)FUN_00b3d360((unsigned int)(t1058));
        t1066 = (int)(t1063);
        t1006 = (int)((C_00b7daf0*)(t1066))->FUN_00b7daf0();
    }
    return;
}

