// 0x01058b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01058b60/s01058b60.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_016e0d08[];
extern "C" unsigned char g_018c43e8[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00b3d430(...);
struct C_00bbe470 { int FUN_00bbe470(unsigned int); };
struct C_00c8b5a0 { int FUN_00c8b5a0(); };
struct C_00c8b5b0 { int FUN_00c8b5b0(); };
extern "C" int __cdecl FUN_01021230(...);
extern "C" int __cdecl FUN_010212a0(...);
extern "C" int __cdecl FUN_01021300(...);
struct C_0104c4f0 { int FUN_0104c4f0(unsigned int); };
extern "C" void __cdecl FUN_010527f0(...);
extern "C" int __stdcall FUN_01056160(unsigned int, unsigned int, unsigned int);

extern "C" bool __stdcall FUN_01058b60(int a4, int a8, int a12)
{
    int t1006;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1029;
    int t1030;
    int t1038;
    int t1041;
    bool t1045;
    int t1047;
    int t1050;
    int t1051;
    int t1056;
    int t1054;
    int t1055;
    int t1057;
    int t1062;
    int t1073;
    bool t1079;
    int t1081;
    int t33;
    bool t1087;
    bool t1090;
    t1006 = (int)FUN_01056160((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1011 = (int)FUN_01021230();
        t1014 = (int)(t1011);
        if (!(t1014 == (int)0 || (t1015 = (int)(t1014), t1016 = (int)((C_00c8b5a0*)(t1015))->FUN_00c8b5a0(), t1016 <= (int)1))) {
            t1019 = (int)FUN_01021300();
            t1022 = (int)(*(int*)((char*)(t1019) + 132));
            t1023 = (int)(t1014);
            t1024 = (int)((C_00c8b5b0*)(t1023))->FUN_00c8b5b0();
            if (t1024 != t1022) {
                t1027 = (int)((int)(*(int*)g_016e0d08));
                t1029 = (int)(*(int*)((char*)(t1014) + 72));
                t1030 = (int)(*(int*)((char*)(t1027) + 16));
                *(int*)((char*)(t1027) + 16) = (int)(t1029);
                FUN_010527f0((unsigned int)((int)(a4)), (unsigned int)((int)708586284), (unsigned int)((int)(a8)));
                if ((int)(a12) != (int)0) {
                    t1038 = (int)((C_0104c4f0*)((int)FUN_00b3d390()))->FUN_0104c4f0((unsigned int)((int)24));
                    *(int*)((char*)((int)(a12))) = (int)(t1038);
                }
                t1041 = (int)((int)(*(int*)g_016e0d08));
                *(int*)((char*)(t1041) + 16) = (int)(t1030);
                t1045 = false;
                return (bool)(t1045);
            }
        }
        t1047 = (int)FUN_00b3d300();
        t1050 = (int)(t1047);
        t1051 = (int)((C_00b21340*)(t1050))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
        t1056 = (int)(t1051 + (int)4);
        t1054 = (int)(*(int*)((char*)(t1056) + 4));
        t1055 = (int)(t1054 - (int)*(int*)((char*)(t1056)));
        t1057 = (int)(t1055 >> (int)2);
        t1062 = (int)((C_00bbe470*)((int)FUN_00b3d430()))->FUN_00bbe470((unsigned int)((int)0));
        if (t1057 > (int)0) {
            if (t1057 >= t1062) {
                FUN_010527f0((unsigned int)((int)(a4)), (unsigned int)((int)(-995589417)), (unsigned int)((int)(a8)));
                if ((int)(a12) == (int)0) {
                    t1045 = false;
                    return (bool)(t1045);
                }
                t1073 = (int)((C_0104c4f0*)((int)FUN_00b3d390()))->FUN_0104c4f0((unsigned int)((int)25));
                *(int*)((char*)((int)(a12))) = (int)(t1073);
                t1079 = false;
                return (bool)(t1079);
            }
        }
        t1081 = (int)FUN_010212a0();
        if (t1081 != (int)0 && (t33 = (int)((int)*(int*)((char*)(t1081) + 44) & (int)2048), t33 != (int)0)) {
            t1045 = false;
            return (bool)(t1045);
        }
        t1087 = true;
        return (bool)(t1087);
    }
    t1090 = false;
    return (bool)(t1090);
}
