// 0x008d61e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
extern "C" unsigned char g_013cc4a8[];
extern "C" unsigned char g_013cc50c[];
extern "C" unsigned char g_01436624[];
extern "C" int __cdecl FUN_00921580(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" int __fastcall FUN_008d61e0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int v_l8;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int v_l4;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1034;
    int t1040;
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)312);
    v_l8 = (int)(t1006);
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01436624));
    t1010 = (int)((int)(a4));
    if ((unsigned short)*(unsigned short*)((char*)(t1010)) == (unsigned short)46) {
        t1010 = (int)(t1010 + (int)2);
    }
    t1011 = (int)(*(int*)((char*)(t1005) + 116));
    t1012 = (int)(t1005 + (int)112);
    if (t1011 != t1012) {
        t1013 = (int)((int)(*(int*)g_013cc50c));
        do {
            t1014 = (int)(*(int*)((char*)(t1011) + 16));
            t1015 = (int)((int (__cdecl*)(int, int))(t1013))((int)(t1014), (int)(t1010));
            if (t1015 == (int)0) {
                t1027 = (int)(*(int*)((char*)(t1011) + 32));
                t1026 = (int)(v_l8);
                ((C_00922270*)(t1026))->FUN_00922270();
                t1040 = (int)(t1027);
                return (int)(t1040);
            }
            t1018 = (int)FUN_00921580((unsigned int)(t1011));
            t1011 = (int)(t1018);
        } while (t1011 != t1012);
    }
    t1021 = (int)((int)&v_l4);
    t1022 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4a8))(t1010, t1021, (int)16);
    t1025 = (int)(v_l4);
    t1026 = (int)(v_l8);
    t1027 = (int)(t1022);
    if ((unsigned short)*(unsigned short*)((char*)(t1025)) == (unsigned short)0) {
        ((C_00922270*)(t1026))->FUN_00922270();
        t1040 = (int)(t1027);
        return (int)(t1040);
    }
    ((C_00922270*)(t1026))->FUN_00922270();
    t1034 = (int)((int)(-1));
    return (int)(t1034);
    t1027 = (int)(*(int*)((char*)(t1011) + 32));
    t1026 = (int)(v_l8);
    ((C_00922270*)(t1026))->FUN_00922270();
    t1040 = (int)(t1027);
    return (int)(t1040);
}
