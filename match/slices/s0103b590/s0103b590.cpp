// 0x0103b590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_0103b590(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    unsigned char t1014;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1007 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1008 = (int)(t1007 + (int)4);
            if ((int)(a8) != t1008) {
                t1009 = (int)(*(int*)((char*)((int)(a12))));
                t1010 = (int)(*(int*)((char*)((int)(a8)) + 16));
                if (t1009 != t1010) {
                    t1014 = (unsigned char)((unsigned int)(t1009) < (unsigned int)(t1010));
                } else {
                    t1011 = (int)(*(int*)((char*)((int)(a12)) + 8));
                    t1012 = (int)(*(int*)((char*)((int)(a8)) + 24));
                    if (t1011 != t1012) {
                        t1014 = (unsigned char)((unsigned int)(t1011) < (unsigned int)(t1012));
                    } else {
                        t1013 = (int)(*(int*)((char*)((int)(a12)) + 4));
                        t1014 = (unsigned char)((unsigned int)(t1013) < (unsigned int)(*(int*)((char*)((int)(a8)) + 20)));
                    }
                }
                *(int*)&(a16) = (int)((int)1);
                if (t1014 == (unsigned char)0) {
                    break;
                }
            }
        }
        *(int*)&(a16) = (int)((int)0);
    } while (0);
    t1015 = (int)FUN_00f473a0((unsigned int)((int)32), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1018 = (int)(t1015);
    t1019 = (int)(t1018 + (int)16);
    if (t1019 != (int)0) {
        t1020 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1019)) = (int)(t1020);
        t1021 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1019) + 4) = (int)(t1021);
        t1022 = (int)(*(int*)((char*)((int)(a12)) + 8));
        *(int*)((char*)(t1019) + 8) = (int)(t1022);
        t1023 = (int)(*(int*)((char*)((int)(a12)) + 12));
        *(int*)((char*)(t1019) + 12) = (int)(t1023);
    }
    t1024 = (int)((int)(a16));
    t1025 = (int)(t1007 + (int)4);
    FUN_009216a0((unsigned int)(t1018), (unsigned int)((int)(a8)), (unsigned int)(t1025), (unsigned int)(t1024));
    *(int*)((char*)(t1007) + 20) += (int)1;
    *(int*)((char*)((int)(a4))) = (int)(t1018);
    return (int)((int)(a4));
}
