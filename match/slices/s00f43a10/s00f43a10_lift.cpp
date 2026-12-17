// 0x00f43a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f43a10/s00f43a10.cpp.
extern "C" void __cdecl FUN_013c9910(...);
extern "C" unsigned char g_016c89ac[];
extern "C" unsigned char g_016c89b0[];
extern "C" unsigned char g_016c89b4[];
extern "C" unsigned char g_016c89b8[];
extern "C" unsigned char g_016c89c4[];
extern "C" unsigned char g_016c8b34[];
struct C_00dfd020 { void FUN_00dfd020(unsigned int); };
struct C_00f0b390 { void FUN_00f0b390(unsigned int); };
struct C_00f2bd10 { void FUN_00f2bd10(); };
struct C_00f2e0e0 { void FUN_00f2e0e0(unsigned int, unsigned int); };
struct C_00f3be60 { int FUN_00f3be60(unsigned int); };
extern "C" void __cdecl FUN_011e07ef(...);

extern "C" int __fastcall FUN_00f43a10(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1010;
    unsigned char t5;
    int t1017;
    int t1027;
    int t1031;
    int t1032;
    int t1037;
    int t1039;
    int t1044;
    t1002 = (int)((int)(-1));
    t1004 = (int)((C_00f3be60*)((int)(self)))->FUN_00f3be60((unsigned int)((int)(a4)));
    if (t1004 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1004) + 136));
        t1008 = (int)(t1007 - (int)*(int*)((char*)(t1004) + 132));
        t1010 = (int)(t1004 + (int)132);
        t1002 = (int)(t1008 / (int)392);
        if (t1002 < (int)3) {
            t5 = (unsigned char)((unsigned char)(*(unsigned char*)g_016c8b34) & (unsigned char)1);
            if (t5 == (unsigned char)0) {
                *(int*)g_016c8b34 = (int)((int)(*(int*)g_016c8b34) | (int)1);
                t1017 = (int)((int)g_016c89ac);
                ((C_00f2bd10*)(t1017))->FUN_00f2bd10();
                FUN_011e07ef((unsigned int)((int)&FUN_013c9910));
            }
            *(int*)g_016c89ac = (int)((int)(a8));
            t1027 = (int)((int)g_016c89c4);
            *(int*)g_016c89b0 = (int)((int)(a12));
            *(int*)g_016c89b4 = (int)((int)(a16));
            *(int*)g_016c89b8 = (int)((int)1);
            ((C_00f0b390*)(t1027))->FUN_00f0b390((unsigned int)((int)5));
            t1031 = (int)(*(int*)((char*)(t1010) + 4));
            if ((unsigned int)(t1031) < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                t1032 = (int)(t1031 + (int)392);
                *(int*)((char*)(t1010) + 4) = (int)(t1032);
                if (t1031 != (int)0) {
                    ((C_00dfd020*)(t1031))->FUN_00dfd020((unsigned int)((int)g_016c89ac));
                }
            } else {
                t1039 = (int)(t1010);
                ((C_00f2e0e0*)(t1039))->FUN_00f2e0e0((unsigned int)(t1031), (unsigned int)((int)g_016c89ac));
            }
        }
    }
    t1044 = (int)(t1002);
    return (int)(t1044);
}
