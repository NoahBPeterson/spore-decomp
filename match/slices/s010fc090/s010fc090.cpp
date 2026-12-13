// 0x010fc090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010fbd10/s010fbd10.cpp.
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0107f5d0(...);
struct C_010fbb80 { void FUN_010fbb80(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_010fbd10(...);

extern "C" void __cdecl FUN_010fc090(int a4, int a8)
{
    int pa8;
    int t1006;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t7;
    int t1026;
    int t1027;
    int t1028;
    int t1034;
    int t1038;
    int t1043;
    int t1046;
    int t1048;
    pa8 = a8;
    if ((int)*(int*)((char*)((int)(a4)) + 16) != ((int)(*(unsigned short*)((char*)((int)(a4)) + 22)))) {
        t1006 = (int)((int)(*(int*)g_013cc2bc));
        for (;;) {
            t1008 = (int)(*(int*)((char*)((int)(pa8)) + 4));
            if (t1008 != (int)0) {
                t1013 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(pa8)))))) + (t1008)*4 - 4))) - ((int)(*(unsigned short*)((char*)((int)(pa8)) + 20))));
                t1012 = (int)(*(int*)((char*)((int)(pa8)) + 16));
                t1014 = (int)(t1013 + t1012);
                FUN_010fbd10((unsigned int)((int)(a4)), (unsigned int)(t1014));
                t1018 = (int)(*(unsigned short*)((char*)((int)(pa8)) + 20));
                t1020 = (int)(((int)(*(int*)((char*)((int)(pa8)) + 16))) - t1018);
                *(int*)((char*)((int)(pa8)) + 16) = (int)(t1020);
                if ((int)(*(int*)((char*)((int)(pa8)) + 16)) == (int)0) {
                    t1021 = (int)(*(int*)((char*)((int)(pa8)) + 4));
                    t1022 = (int)(*(int*)((char*)((int)(pa8))));
                    t1023 = (int)(*(int*)((char*)(t1022) + (t1021)*4 - 4));
                    t1024 = (int)(t1021 + (int)(-1));
                    t1025 = (int)(*(int*)((char*)((int)(pa8)) + 8));
                    *(int*)((char*)((int)(pa8)) + 4) = (int)(t1024);
                    t7 = (int)(t1025 & (int)(-2147483648));
                    if (t7 == (int)0) {
                        t1026 = (int)(t1024 + (int)1);
                        if (t1026 < (int)1 || (t1027 = (int)(t1025 & (int)1073741823), t1028 = (int)(t1026 + t1026), t1028 < t1027)) {
                            FUN_0107f5d0((unsigned int)((int)(pa8)), (unsigned int)((int)4), (unsigned int)(((int)((int)(pa8) + (int)12))), (unsigned int)((int)1));
                        }
                    }
                    t1034 = (int)((int (__stdcall*)(unsigned int))(t1006))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
                    t1038 = (int)(t1034);
                    ((C_0107db10*)(t1038))->FUN_0107db10((unsigned int)(t1023), (unsigned int)(((int)(*(unsigned short*)((char*)((int)(pa8)) + 22)))), (unsigned int)((int)36));
                    *(int*)((char*)((int)(pa8)) + 16) = (int)(((int)(*(unsigned short*)((char*)((int)(pa8)) + 22))));
                }
                t1043 = (int)(*(unsigned short*)((char*)((int)(a4)) + 22));
                if ((int)*(int*)((char*)((int)(a4)) + 16) != t1043) {
                    continue;
                }
            }
            break;
        }
    }
    t1046 = (int)(*(int*)((char*)((int)(pa8)) + 4));
    if (t1046 != (int)0) {
        t1048 = (int)((int)(a4));
        ((C_010fbb80*)(t1048))->FUN_010fbb80((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 4)))), (unsigned int)((int)(pa8)));
        *(int*)((char*)((int)(a4)) + 16) = (int)(((int)(*(int*)((char*)((int)(pa8)) + 16))));
        *(int*)((char*)((int)(pa8)) + 4) = (int)((int)0);
        *(int*)((char*)((int)(pa8)) + 16) = (int)(((int)(*(unsigned short*)((char*)((int)(a4)) + 22))));
    }
    return;
}
