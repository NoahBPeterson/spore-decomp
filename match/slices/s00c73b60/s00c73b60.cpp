// 0x00c73b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c72c60/s00c72c60.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00b21080(...);
extern "C" void __cdecl FUN_00b236c0(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_014655ec[];
extern "C" unsigned char g_018c6d19[];
extern "C" unsigned char g_018c816a[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b8de60 { void FUN_00b8de60(); };
struct C_00b8df20 { void FUN_00b8df20(); };
struct C_00b8ef00 { int FUN_00b8ef00(unsigned int); };
struct C_00bef6c0 { int FUN_00bef6c0(); };
struct C_00c72e10 { void FUN_00c72e10(unsigned int); };
struct C_00c8ea30 { void FUN_00c8ea30(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00ff0610 { int FUN_00ff0610(unsigned int); };

extern "C" void __fastcall FUN_00c73b60(char* self, int edx_unused)
{
    int t1065;
    int t1005;
    int t1010;
    int t1014;
    int t38;
    int t1018;
    int t1019;
    int t1022;
    int t1025;
    int t1023;
    int t1024;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1040;
    int t1041;
    int t1044;
    int t1047;
    int t1045;
    int t1046;
    int t1048;
    int t1049;
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    int t1060;
    int t1061;
    int t1066;
    t1065 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1065) + 316));
    ((C_00b8de60*)(t1005))->FUN_00b8de60();
    t1010 = (int)(*(int*)((char*)(t1065) + 316));
    ((C_00b8df20*)(t1010))->FUN_00b8df20();
    t1014 = (int)FUN_00b3d300();
    t38 = (int)(t1014);
    t1018 = (int)(t38);
    t1019 = (int)((C_00b21340*)(t1018))->FUN_00b21340((unsigned int)((int)&FUN_00b21080), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00b236c0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c816a));
    t1022 = (int)(t1019);
    t1025 = (int)(t1022 + (int)4);
    t1023 = (int)(*(int*)((char*)(t1025) + 4));
    t1024 = (int)(t1023 - (int)*(int*)((char*)(t1025)));
    t1026 = (int)(t1024 >> (int)2);
    t1027 = (int)((int)0);
    if (t1026 > (int)0) {
        do {
            t1028 = (int)(*(int*)((char*)(t1025)));
            t1029 = (int)(*(int*)((char*)(t1028) + (t1027)*4));
            t1030 = (int)(t1029);
            t1031 = (int)((C_00bef6c0*)(t1030))->FUN_00bef6c0();
            t1034 = (int)(*(int*)((char*)(t1031)));
            if (t1034 != (int)*(int*)((char*)(t1031) + 4) || (t1035 = (int)(*(int*)((char*)(t1029) + 176)), t1035 != (int)*(int*)((char*)(t1029) + 180))) {
                ((C_00c72e10*)(t1065))->FUN_00c72e10((unsigned int)(t1029));
            }
            t1027 = (int)(t1027 + (int)1);
        } while (t1027 < t1026);
    }
    t1040 = (int)(t38);
    t1041 = (int)((C_00b21340*)(t1040))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6d19));
    t1044 = (int)(t1041);
    t1047 = (int)(t1044 + (int)4);
    t1045 = (int)(*(int*)((char*)(t1047) + 4));
    t1046 = (int)(t1045 - (int)*(int*)((char*)(t1047)));
    t1048 = (int)(t1046 >> (int)2);
    t1049 = (int)((int)0);
    if (t1048 > (int)0) {
        do {
            t1050 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_014655ec), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1050 != (int)0) {
                t1053 = (int)(*(int*)((char*)(t1047)));
                t1054 = (int)(*(int*)((char*)(t1053) + (t1049)*4));
                t1055 = (int)(t1050);
                t1056 = (int)((C_00ff0610*)(t1055))->FUN_00ff0610((unsigned int)(t1054));
                _ReadWriteBarrier();
                t1059 = (int)(t1056);
            } else {
                _ReadWriteBarrier();
                t1059 = (int)((int)0);
            }
            t1060 = (int)(*(int*)((char*)(t1047)));
            t1061 = (int)(*(int*)((char*)(t1060) + (t1049)*4));
            ((C_00c8ea30*)(t1061))->FUN_00c8ea30((unsigned int)(t1059));
            t1066 = (int)(*(int*)((char*)(t1065) + 316));
            t1041 = (int)((C_00b8ef00*)(t1066))->FUN_00b8ef00((unsigned int)(t1059));
            t1049 = (int)(t1049 + (int)1);
        } while (t1049 < t1048);
    }
    return;
}

