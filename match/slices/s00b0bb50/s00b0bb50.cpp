// 0x00b0bb50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b0b3d0/s00b0b3d0.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0145c824[];
extern "C" unsigned char g_0145c828[];
extern "C" unsigned char g_0145c878[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
struct C_00750310 { void FUN_00750310(); };
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00b002a0 { void FUN_00b002a0(); };
struct C_00b006f0 { void FUN_00b006f0(unsigned int, unsigned int); };
struct C_00b04350 { void FUN_00b04350(unsigned int); };
struct C_00b04420 { void FUN_00b04420(unsigned int); };
struct C_00b051f0 { void FUN_00b051f0(unsigned int, unsigned int); };
struct C_00b0aee0 { void FUN_00b0aee0(unsigned int, unsigned int); };
struct C_00b5b9a0 { int FUN_00b5b9a0(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00b0bb50 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this + 12));
        ((C_00b04350*)((int)this))->FUN_00b04350((unsigned int)(t1052));
    }
};

extern "C" void __fastcall FUN_00b0bb50(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1014;
    int t1015;
    int t1016;
    int t1021;
    int t1025;
    int t1029;
    int t1037;
    int t1041;
    int t1042;
    int t1043;
    int t1048;
    int t1057;
    int t1058;
    int t1059;
    int t1064;
    int t1068;
    int t1069;
    int t1070;
    int t1075;
    int t1079;
    int t1080;
    int t1084;
    int t1085;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1093;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 91392));
    t1006 = (int)(t1003 + (int)4);
    *(int*)((char*)(t1003)) = (int)((int)g_0145c878);
    *(int*)((char*)(t1006)) = (int)((int)g_0145c828);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_0145c824);
    if (t1005 != (int)0) {
        t1007 = (int)(t1005);
        ((C_00750310*)(t1007))->FUN_00750310();
        FUN_00f47380((unsigned int)(t1005));
    }
    t1014 = (int)(*(int*)((char*)(t1003) + 1806132));
    t1015 = (int)(*(int*)((char*)(t1003) + 1806128));
    t1016 = (int)(t1003 + (int)1806128);
    ((C_00b0aee0*)(t1016))->FUN_00b0aee0((unsigned int)(t1015), (unsigned int)(t1014));
    t1021 = (int)(t1003 + (int)1806708);
    ((C_00ae6970*)(t1021))->FUN_00ae6970();
    t1025 = (int)(t1003 + (int)1806428);
    ((C_00ae6970*)(t1025))->FUN_00ae6970();
    t1029 = (int)(t1003 + (int)1806148);
    ((C_00ae6970*)(t1029))->FUN_00ae6970();
    ((C_00b002a0*)(t1016))->FUN_00b002a0();
    t1037 = (int)(t1003 + (int)1805844);
    ((C_00ae6970*)(t1037))->FUN_00ae6970();
    t1041 = (int)(*(int*)((char*)(t1003) + 124404));
    t1042 = (int)(*(int*)((char*)(t1003) + 124400));
    t1043 = (int)(t1003 + (int)124400);
    ((C_00b051f0*)(t1043))->FUN_00b051f0((unsigned int)(t1042), (unsigned int)(t1041));
    t1048 = (int)(*(int*)((char*)(t1043)));
    if (t1048 != (int)0) {
        if (t1048 != (int)*(int*)((char*)(t1043) + 16)) {
            FUN_00f47380((unsigned int)(t1048));
        }
    }
    ((il2c_m1_00b0bb50*)((int)(t1003 + (int)91552)))->f();
    t1057 = (int)(*(int*)((char*)(t1003) + 91400));
    t1058 = (int)(*(int*)((char*)(t1003) + 91396));
    t1059 = (int)(t1003 + (int)91396);
    ((C_005f3680*)(t1059))->FUN_005f3680((unsigned int)(t1058), (unsigned int)(t1057));
    t1064 = (int)(*(int*)((char*)(t1059)));
    if (t1064 != (int)0) {
        if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1064));
        }
    }
    t1068 = (int)(*(int*)((char*)(t1003) + 90348));
    t1069 = (int)(*(int*)((char*)(t1003) + 90344));
    t1070 = (int)(t1003 + (int)90344);
    ((C_00b006f0*)(t1070))->FUN_00b006f0((unsigned int)(t1069), (unsigned int)(t1068));
    t1075 = (int)(*(int*)((char*)(t1070)));
    if (t1075 != (int)0) {
        if ((int)*(int*)((char*)(t1075) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1075));
        }
    }
    t1079 = (int)(*(int*)((char*)(t1003) + 32908));
    t1080 = (int)(t1003 + (int)32896);
    int& t1080_r = t1080;
    ((C_00b04420*)(t1080_r))->FUN_00b04420((unsigned int)(t1079));
    t1084 = (int)(*(int*)((char*)(t1003) + 64));
    t1085 = (int)(t1003 + (int)52);
    int& t1085_r = t1085;
    ((C_00b04350*)(t1085_r))->FUN_00b04350((unsigned int)(t1084));
    t1089 = (int)(*(int*)((char*)(t1003) + 32));
    if (t1089 != (int)0) {
        t1090 = (int)(*(int*)((char*)(t1003) + 48));
        t1091 = (int)(*(int*)((char*)(t1003) + 44));
        t1092 = (int)(*(int*)((char*)(t1003) + 40));
        t1093 = (int)(*(int*)((char*)(t1003) + 36));
        *(int*)((char*)(t1003) + 32) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1089), (unsigned int)(t1093), (unsigned int)(t1092), (unsigned int)(t1091), (unsigned int)(t1090));
    }
    ((C_00b5b9a0*)(t1006))->FUN_00b5b9a0();
    *(int*)((char*)(t1003)) = (int)((int)g_013eb394);
    return;
}
