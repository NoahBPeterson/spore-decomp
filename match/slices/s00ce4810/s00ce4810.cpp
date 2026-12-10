// 0x00ce4810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce3eb0/s00ce3eb0.cpp, src/game/SPGonzago/SPTribePlanner.cpp.
extern "C" unsigned char g_015d1164[];
struct C_00bca2c0 { int FUN_00bca2c0(); };
struct C_00ce0e60 { int FUN_00ce0e60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ce2d20(...);

extern "C" bool __cdecl FUN_00ce4810(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1017;
    int t1020;
    int t1022;
    float t1027;
    int t1031;
    int t1032;
    int t1035;
    bool t1042;
    t1004 = (int)((C_00bca2c0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 4)))) + 16)))))->FUN_00bca2c0();
    if (t1004 != (int)0) {
        if ((unsigned int)*(int*)((char*)((int)(a4)) + 12) > (unsigned int)0) {
            t1007 = (int)(*(int*)((char*)(t1004)));
            t1008 = (int)(t1004 + (int)57);
            t1009 = (int)(*(unsigned short*)((char*)(t1008) + 18));
            do {
                if ((unsigned short)(t1009) != (unsigned short)10) {
                    if ((unsigned short)(t1009) != (unsigned short)16) {
                        t1010 = (int)((int)g_015d1164);
                        break;
                    }
                }
                if (((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1008) + 16) & (unsigned char)48)) != (unsigned char)0) {
                    t1010 = (int)(*(int*)((char*)(t1008)));
                } else {
                    t1010 = (int)(((int)(((int)((unsigned short)(t1009)))) != (int)((int)0)) ? (int)(t1008) : (int)((int)0));
                }
            } while (0);
            t1017 = (int)((C_00ce0e60*)(((int)(*(int*)((char*)((int)(a4)) + 4)))))->FUN_00ce0e60((unsigned int)(t1007), (unsigned int)(((int)(*(int*)((char*)(t1010))))));
            t1020 = (int)(t1017);
            if ((int)*(int*)((char*)(t1020) + 84) == (int)0) {
                t1022 = (int)FUN_00ce2d20((unsigned int)(((int)(*(int*)((char*)(t1020))))));
                *(int*)((char*)(t1020) + 84) = (int)(t1022);
            }
            t1027 = (float)(((float)(*(float*)((char*)((int)(a24))))) - (float)(a32));
            *(float*)((char*)((int)(a24))) = (float)(t1027);
            if (((float)((float)0)) > t1027) {
                *(float*)((char*)((int)(a24))) = (float)(((float)((float)(2.0f))));
                t1031 = (int)(*(int*)((char*)(t1020) + 28));
                t1032 = (int)(*(int*)((char*)(t1020) + 32));
                if (t1031 != t1032) {
                    do {
                        t1035 = (int)((C_00bca2c0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1031))))) + 2892)))))->FUN_00bca2c0();
                        if (t1035 != (int)0) {
                            t1042 = true;
                            return (bool)(t1042);
                        }
                        t1031 = (int)(t1031 + (int)4);
                    } while (t1031 != t1032);
                }
                return (bool)((false));
            }
            t1042 = true;
            return (bool)(t1042);
        }
    }
    return (bool)((false));
}

