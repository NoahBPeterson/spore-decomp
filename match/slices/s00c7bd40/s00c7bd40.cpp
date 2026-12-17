// 0x00c7bd40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7b120/s00c7b120.cpp, src/game/SPGonzago/SPPlayer.cpp.
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(const float& p0, const float& p1, const float& p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" unsigned char g_01654c05[];
struct C_005c65e0 { int FUN_005c65e0(); };
struct C_00aeb3e0 { int FUN_00aeb3e0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bb5ae0 { int FUN_00bb5ae0(unsigned int); };
struct C_00bc3130 { void FUN_00bc3130(); };
struct C_00c308d0 { int FUN_00c308d0(); };
struct C_00c313d0 { int FUN_00c313d0(il2c_bi_fff); };
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
struct C_00c7bc50 { int FUN_00c7bc50(unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
extern "C" int __cdecl FUN_01021240(...);
extern "C" int __cdecl FUN_01021300(...);

extern "C" void __fastcall FUN_00c7bd40(char* self, int edx_unused, int a4)
{
    int x4;
    int t1004;
    int t1005;
    int t1007;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1040;
    int t1043;
    int t1046;
    int t1047;
    int t1051;
    int t1052;
    int t1055;
    int t1060;
    int t1063;
    int t1064;
    int t1065;
    t1004 = (int)a4;
    t1005 = (int)(*(int*)((char*)(t1004) + 132));
    t1007 = (int)self;
    *(int*)&(x4) = (int)(t1005);
    t1010 = (int)((C_00c7bc50*)(((int)(t1007 + (int)4600))))->FUN_00c7bc50((unsigned int)(((int)((int)&x4))));
    t1013 = (int)(t1010);
    *(int*)((char*)(t1013) + 8) = (int)(t1005);
    t1014 = (int)((int)0);
    t1015 = (int)(t1004);
    *(int*)((char*)(t1013) + 60) = (int)(t1014);
    *(int*)((char*)(t1013) + 56) = (int)(t1014);
    t1016 = (int)((C_00c308d0*)(t1015))->FUN_00c308d0();
    t1020 = (int)(((int)(*(int*)((char*)(t1016) + 4))) - (int)*(int*)((char*)(t1016)));
    t1021 = (int)(t1020 >> (int)2);
    *(int*)((char*)(t1013) + 52) = (int)(t1021);
    t1022 = (int)FUN_01021300();
    t1025 = (int)(t1022);
    t1026 = (int)((C_00c308d0*)(t1025))->FUN_00c308d0();
    t1030 = (int)(((int)(*(int*)((char*)(t1026) + 4))) - (int)*(int*)((char*)(t1026)));
    t1031 = (int)(t1013 + (int)16);
    t1032 = (int)(t1030 >> (int)2);
    *(int*)((char*)(t1013) + 48) = (int)(t1032);
    ((C_00bc3130*)(t1031))->FUN_00bc3130();
    t1036 = (int)(t1007);
    ((C_00c77bf0*)(t1036))->FUN_00c77bf0((unsigned int)((int)91632135));
    t1040 = (int)FUN_00b5b800();
    if (t1040 == (int)g_01654c05) {
        t1043 = (int)FUN_01021240();
        t1046 = (int)(t1043);
        t1047 = (int)((C_005c65e0*)(t1046))->FUN_005c65e0();
        t1051 = (int)(t1004);
        t1052 = (int)((C_00c313d0*)(t1051))->FUN_00c313d0((il2c_bi_fff(*(float*)((char*)(t1047)), *(float*)((char*)(t1047) + 4), *(float*)((char*)(t1047) + 8))));
        t1055 = (int)(t1052);
        t1060 = (int)((C_00bb5ae0*)((int)FUN_00b3d2a0()))->FUN_00bb5ae0((unsigned int)(t1055));
        t1063 = (int)(*(int*)((char*)(t1004) + 132));
        t1064 = (int)(t1060);
        t1040 = (int)((C_00aeb3e0*)((int)FUN_00b3d4a0()))->FUN_00aeb3e0((unsigned int)(t1063), (unsigned int)(t1055), (unsigned int)(((C_00ce6950*)(t1064))->FUN_00ce6950()), (unsigned int)((int)(-1782858756)), (unsigned int)((int)1449372498), (unsigned int)((int)2), (unsigned int)(t1014), (unsigned int)((int)1));
    }
    return;
}
