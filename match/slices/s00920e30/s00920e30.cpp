// 0x00920e30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009205e0/s009205e0.cpp, src/game/UTFSpore_Win32/_at_00920000.cpp.
extern "C" unsigned char g_01667b88[];
extern "C" int __cdecl FUN_00920c60(...);

extern "C" int __cdecl FUN_00920e30(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    if (a8 == (int)(*(int*)g_01667b88)) {
        t1004 = (int)(a4);
        if ((unsigned short)*(unsigned short*)((char*)(a4)) != (unsigned short)0) {
            do {
                t1004 = (int)(t1004 + (int)2);
            } while ((unsigned short)*(unsigned short*)((char*)(t1004)) != (unsigned short)0);
        }
        a8 = (int)(t1004);
    }
    if ((unsigned int)(a4) >= (unsigned int)(a8) || (t1005 = (int)(*(unsigned short*)((char*)(a8) - 2)), !((unsigned short)(t1005) == (unsigned short)92 || (unsigned short)(t1005) == (unsigned short)47))) {
        t1006 = (int)(a4 + (int)4);
        if ((unsigned int)(t1006) <= (unsigned int)(a8)) {
            t1007 = (int)(*(unsigned short*)((char*)(a4)));
            if ((unsigned short)(t1007) == (unsigned short)92 || (unsigned short)(t1007) == (unsigned short)47) {
                t1008 = (int)(*(unsigned short*)((char*)(a4) + 2));
                if ((unsigned short)(t1008) == (unsigned short)92 || (unsigned short)(t1008) == (unsigned short)47) {
                    t1010 = (int)FUN_00920c60((unsigned int)(a4), (unsigned int)(a8));
                    a4 = (int)(t1010);
                }
            }
        }
        t1013 = (int)(a8 + (int)(-2));
        if ((unsigned int)(t1013) >= (unsigned int)(a4)) {
            for (;;) {
                t1014 = (int)(*(unsigned short*)((char*)(t1013)));
                t1015 = (int)((unsigned short)(t1014));
                if ((unsigned short)(t1015) != (unsigned short)92) {
                    if ((unsigned short)(t1015) != (unsigned short)47) {
                        if ((unsigned short)(t1014) != (unsigned short)58) {
                            if ((unsigned short)(t1014) == (unsigned short)46) {
                                return (int)(t1013);
                            }
                            t1013 = (int)(t1013 - (int)2);
                            if ((unsigned int)(t1013) >= (unsigned int)(a4)) {
                                continue;
                            }
                        }
                    }
                }
                break;
            }
        }
    }
    t1013 = (int)(a8);
    return (int)(t1013);
}

