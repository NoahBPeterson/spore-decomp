// 0x008d7350: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d7220/s008d7220.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

extern "C" unsigned char g_01436624[];
struct C_008d7200 { void FUN_008d7200(unsigned int, il2c_bi_i); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
extern "C" void __cdecl FUN_0092fe60(...);
extern "C" int __cdecl FUN_00931fd0(...);
struct C_00a21dc0 { void FUN_00a21dc0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_008d7350(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    bool t1010;
    unsigned char t4;
    int t1012;
    int v_l528[2];
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int v_l520[130];
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1037;
    bool t1044;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)312);
    (*(int*)&v_l528[1]) = (int)(t1006);
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01436624));
    t1010 = false;
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 12) != t1010) {
        t4 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1004) + 24) & (unsigned char)2);
        if (t4 != (unsigned char)0) {
            t1012 = (int)((int)&v_l528);
            t1013 = (int)(t1004 + (int)140);
            t1014 = (int)(t1013);
            ((C_00a21dc0*)(t1014))->FUN_00a21dc0((unsigned int)(t1012), (unsigned int)((int)(a4)));
            t1018 = *(volatile int*)&v_l528[0];
            t1019 = (int)(t1004 + (int)144);
            if (t1018 != t1019) {
                t1020 = (int)(t1018 + (int)56);
                if ((int)*(int*)((char*)(t1020)) == t1020) {
                    t1021 = (int)(*(int*)((char*)(t1018) + 32));
                    t1022 = (int)(*(int*)((char*)(t1004) + 28));
                    t1023 = (int)((int)&v_l520);
                    FUN_0092fe60((unsigned int)(t1023), (unsigned int)(t1022), (unsigned int)(t1021));
                    t1027 = (int)((int)&v_l520);
                    t1028 = (int)FUN_00931fd0((unsigned int)(t1027));
                    if ((unsigned char)(t1028) != (unsigned char)0) {
                        t1032 = (int)((int)&v_l528);
                        t1033 = (int)(t1013);
                        ((C_008d7200*)(t1033))->FUN_008d7200((unsigned int)(t1032), (il2c_bi_i((int)(t1018))));
                        t1010 = true;
                    }
                }
            }
        }
    }
    t1037 = (int)((*(int*)&v_l528[1]));
    ((C_00922270*)(t1037))->FUN_00922270();
    t1044 = t1010;
    return t1044;
}
