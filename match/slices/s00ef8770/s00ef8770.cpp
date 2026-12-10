// 0x00ef8770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef7d90/s00ef7d90.cpp, src/game/SPEditors/_at_00ef0000.cpp.
extern "C" unsigned char g_0154df28[];
struct C_00921260 { void FUN_00921260(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00921360 { int FUN_00921360(unsigned int); };
struct C_00ef7b90 { int FUN_00ef7b90(unsigned int); };

extern "C" int __fastcall FUN_00ef8770(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    float t1000;
    int t1006;
    int t1008;
    int t1009;
    float t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1018;
    int t1019;
    int t1021;
    int t1023;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1036;
    t1000 = (float)((float)(1.0f));
    t1006 = (int)((int)(self));
    t1008 = (int)((int)0);
    *(int*)((char*)(t1006) + 8) = (int)(t1008);
    *(int*)((char*)(t1006) + 12) = (int)(t1008);
    t1009 = (int)(t1006 + (int)16);
    *(float*)((char*)(t1009)) = (float)(t1000);
    t1010 = (float)((float)(2.0f));
    *(float*)((char*)(t1009) + 4) = (float)(t1010);
    *(int*)((char*)(t1009) + 8) = (int)(t1008);
    t1011 = (int)(*(int*)((char*)((int)(a28))));
    t1012 = (int)(t1006 + (int)28);
    t1013 = (int)(t1012);
    *(int*)((char*)(t1012)) = (int)(t1008);
    ((C_00921260*)(t1013))->FUN_00921260((unsigned int)(t1011), (unsigned int)((int)128), (unsigned int)((int)8), (unsigned int)((int)4), (unsigned int)(t1008));
    *(int*)((char*)(t1012) + 8) = (int)(t1011);
    t1018 = (int)(t1011 - (int)(-128));
    *(int*)((char*)(t1012) + 12) = (int)(t1018);
    *(int*)((char*)(t1012) + 16) = (int)((int)8);
    t1019 = (int)(*(int*)((char*)((int)(a28)) + 20));
    *(int*)((char*)(t1012) + 20) = (int)(t1019);
    if ((unsigned int)((int)(a4)) < (unsigned int)2) {
        t1021 = (int)((int)0);
        *(int*)((char*)(t1006) + 12) = (int)(t1021);
        *(int*)((char*)(t1006) + 24) = (int)(t1021);
        *(int*)((char*)(t1006) + 8) = (int)((int)1);
        *(int*)((char*)(t1006) + 4) = (int)((int)g_0154df28);
        t1023 = (int)(t1006);
        return (int)(t1023);
    }
    t1027 = (int)(t1009);
    t1028 = (int)((C_00921360*)(t1027))->FUN_00921360((unsigned int)((int)(a4)));
    t1031 = (int)(t1006);
    *(int*)((char*)(t1006) + 8) = (int)(t1028);
    t1032 = (int)((C_00ef7b90*)(t1031))->FUN_00ef7b90((unsigned int)(t1028));
    *(int*)((char*)(t1006) + 4) = (int)(t1032);
    t1036 = (int)(t1006);
    return (int)(t1036);
}
