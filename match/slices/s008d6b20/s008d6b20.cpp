// 0x008d6b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d62f0/s008d62f0.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};

extern "C" unsigned char g_01436624[];
struct C_004e3e10 { void FUN_004e3e10(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00921580(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };

extern "C" int __fastcall FUN_008d6b20(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1006;
    int t1010;
    int t1039;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1035;
    t1003 = (int)((int)(self));
    t1006 = (int)(((int)(t1003 + (int)312)));
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01436624));
    t1010 = (int)(*(int*)((char*)(((int)(t1003 + (int)144))) + 4));
    t1039 = (int)((int)0);
    if (t1010 != ((int)(t1003 + (int)144))) {
        do {
            t1015 = (int)(t1010 + (int)16);
            if ((int)(a8) == (int)0 || (t1018 = (int)((int)(a8)), t1019 = (int)((il2c_vc0*)(t1018))->s1((int)(t1015)), (unsigned char)(t1019) != (unsigned char)0)) {
                if ((int)(a4) != (int)0) {
                    t1022 = (int)(*(int*)((char*)((int)(a4)) + 4));
                    if ((unsigned int)(t1022) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
                        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(t1022 + (int)12)));
                        if (t1022 != (int)0) {
                            t1024 = (int)(*(int*)((char*)(t1015)));
                            *(int*)((char*)(t1022)) = (int)(t1024);
                            t1025 = (int)(*(int*)((char*)(t1015) + 4));
                            *(int*)((char*)(t1022) + 4) = (int)(t1025);
                            t1026 = (int)(*(int*)((char*)(t1015) + 8));
                            *(int*)((char*)(t1022) + 8) = (int)(t1026);
                        }
                    } else {
                        t1027 = (int)((int)(a4));
                        ((C_004e3e10*)(t1027))->FUN_004e3e10((unsigned int)(t1022), (unsigned int)(t1015));
                    }
                }
                t1039 = (int)(t1039 + (int)1);
            }
            t1031 = (int)FUN_00921580((unsigned int)(t1010));
            t1010 = (int)(t1031);
        } while (t1010 != ((int)(t1003 + (int)144)));
    }
    t1035 = (int)(((int)(t1003 + (int)312)));
    ((C_00922270*)(t1035))->FUN_00922270();
    return (int)(t1039);
}
