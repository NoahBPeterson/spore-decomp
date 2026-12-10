// 0x009cb760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009cb3f0/s009cb3f0.cpp, src/game/SPCreatureAnim/creature_spore.cpp.
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" unsigned char g_0166c068[];
struct C_009c96b0 { void FUN_009c96b0(unsigned int); };
struct C_009c9910 { int FUN_009c9910(unsigned int); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };
struct C_00b51640 { void FUN_00b51640(unsigned int, il2c_bi_ii); };

extern "C" void __cdecl FUN_009cb760(int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1027;
    int v_l8[2];
    int t1032;
    int t1033;
    char* __restrict rp_a4 = (char*)a4;
    t1005 = *(int*)(rp_a4 + 6052);
    t1006 = *(int*)(char*)t1005;
    if (t1006 == 0) {
        t1005 = t1005 + 4;
        if (*(int*)(char*)t1005 == t1006) {
            do {
                t1005 = t1005 + 4;
            } while (*(int*)(char*)t1005 == 0);
        }
        t1006 = (int)(*(volatile int*)((char*)(t1005)));
    }
    t1009 = a4 + 6048;
    if (t1006 != (int)*(int*)((char*)(((int)(*(volatile int*)(rp_a4 + 6052)))) + (((int)(*(int*)(rp_a4 + 6056))))*4)) {
        do {
            t1010 = *(int*)((char*)t1006 + 4);
            t1011 = t1006 + 4;
            do {
                if (t1010 != 0) {
                    if ((unsigned char)(int)((C_009c9910*)a4)->FUN_009c9910((unsigned int)t1010) != (unsigned char)0) {
                        t1006 = *(int*)((char*)t1006 + 8);
                        if (t1006 != 0) {
                            break;
                        }
                        do {
                            t1006 = *(int*)((char*)t1005 + 4);
                            t1005 = t1005 + 4;
                        } while (t1006 == 0);
                        break;
                    }
                }
                t1015 = *(int*)g_0166c068;
                t1016 = *(int*)((char*)t1015 + 4);
                if ((unsigned int)t1016 < (unsigned int)*(int*)((char*)t1015 + 8)) {
                    *(int*)((char*)t1015 + 4) = t1016 + 4;
                    if (t1016 != 0) {
                        *(int*)(char*)t1016 = *(int*)(char*)t1011;
                    }
                } else {
                    ((C_00a80dd0*)t1015)->FUN_00a80dd0((unsigned int)t1016, (unsigned int)t1011);
                }
                ((C_009c96b0*)*(int*)(char*)t1011)->FUN_009c96b0((unsigned int)0);
                ((C_00b51640*)t1009)->FUN_00b51640((unsigned int)(int)&v_l8, il2c_bi_ii(t1006, t1005));
                t1006 = *(int*)&v_l8[0];
                t1005 = *(int*)&v_l8[1];
            } while (0);
            t1032 = *(int*)((char*)t1009 + 8);
            t1033 = *(int*)((char*)t1009 + 4);
        } while (t1006 != *(int*)((char*)t1033 + t1032 * 4));
    }
    return;
}
