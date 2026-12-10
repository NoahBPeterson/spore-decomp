// 0x00f270f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/SPPlanetSim.cpp.
extern "C" unsigned char g_0148c624[];
extern "C" unsigned char g_015aefd0[];
struct C_00695b40 { void FUN_00695b40(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_00f270f0(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1005;
    int t1007;
    int t1010;
    int t1015;
    t1001 = (int)(*(int*)((char*)((int)(a8)) + 20));
    if ((unsigned int)(t1001) < (unsigned int)1073741823) {
        t1003 = (int)(((int)(t1001 * (int)568)) + (int)*(int*)((char*)((int)(a8))));
    } else {
        t1003 = (int)(*(int*)((char*)((int)(a8)) + 4));
    }
    t1005 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1007 = (int)(t1003);
    if (t1005 != t1003) {
        do {
            t1010 = (int)(t1007 + (int)4);
            if (t1010 != (int)0) {
                ((C_00695b40*)(((int)((int)(a4)))))->FUN_00695b40((unsigned int)(t1010), (unsigned int)((int)g_015aefd0), (unsigned int)((int)g_0148c624));
            }
            for (;;) {
                t1015 = (int)(t1007);
                t1007 = (int)(t1007 + (int)568);
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1015))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1007))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t1005 != t1007);
    }
    return (bool)((true));
}

