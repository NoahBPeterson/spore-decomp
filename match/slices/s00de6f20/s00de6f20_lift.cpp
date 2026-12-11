// 0x00de6f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de6170/s00de6170.cpp, src/game/SPGonzago/_at_00de0000.cpp.
extern "C" unsigned char g_0147e100[];
struct C_00a17a70 { void FUN_00a17a70(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d360(...);
struct C_00b7daf0 { int FUN_00b7daf0(unsigned int); };
struct C_00b8da30 { void FUN_00b8da30(unsigned int); };
struct C_00b8dde0 { void FUN_00b8dde0(unsigned int, unsigned int); };
struct C_00b8e180 { int FUN_00b8e180(); };
struct C_00b8f030 { void FUN_00b8f030(unsigned int); };
struct C_00ba6d80 { int FUN_00ba6d80(unsigned int); };
struct C_00bbaa60 { int FUN_00bbaa60(unsigned int); };
struct C_00c71750 { void FUN_00c71750(unsigned int); };
struct C_00c725a0 { int FUN_00c725a0(); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00de6f20(char* self, int edx_unused, int a4, int a8)
{
    int x8;
    int t1002;
    int t1005;
    int t1006;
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
    int t1041;
    int t1045;
    int t1047;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    t1002 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    t1006 = (int)((C_00e5c780*)((int)(self)))->FUN_00e5c780((unsigned int)(((int)((int)&x8))), (unsigned int)(t1002));
    if ((int)*(int*)((char*)(t1006)) == ((int)(t1005 + (int)4))) {
        int v_l8[2];
        t1016 = (int)((C_00ba6d80*)((int)FUN_00b3d2a0()))->FUN_00ba6d80((unsigned int)((int)0));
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
        t1041 = (int)(t1031);
        ((C_00b8da30*)(t1041))->FUN_00b8da30((unsigned int)((int)(a4)));
        *(unsigned char*)&(x8) = (unsigned char)((int)0);
        t1045 = (int)((int)(x8));
        t1047 = (int)(t1005 + (int)28);
        ((C_00a17a70*)(t1047))->FUN_00a17a70((unsigned int)(((int)((int)&v_l8))), (unsigned int)(t1002), (unsigned int)(t1045));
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
        t1006 = (int)((C_00b7daf0*)((int)FUN_00b3d360()))->FUN_00b7daf0((unsigned int)(t1058));
    }
    return;
}
