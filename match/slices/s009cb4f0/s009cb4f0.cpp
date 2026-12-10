// 0x009cb4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009cb3f0/s009cb3f0.cpp, src/game/SPCreatureAnim/creature_spore.cpp.
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" unsigned char g_0166c068[];
struct C_009c96b0 { void FUN_009c96b0(unsigned int); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };
struct C_00b51640 { void FUN_00b51640(unsigned int, il2c_bi_ii); };

extern "C" void __fastcall FUN_009cb4f0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1024;
    int v_l16[4];
    int t1025;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 6052));
    t1006 = (int)(*(int*)((char*)(t1005)));
    if (t1006 == (int)0) {
        t1005 = (int)(t1005 + (int)4);
        if ((int)*(int*)((char*)(t1005)) == t1006) {
            do {
                t1005 = (int)(t1005 + (int)4);
            } while ((int)*(int*)((char*)(t1005)) == (int)0);
        }
        t1006 = (int)(*(volatile int*)((char*)(t1005)));
    }
    t1007 = (int)(*(int*)((char*)((int)(self)) + 6056));
    t1008 = (int)((int)(self) + (int)6048);
    t1009 = (int)(*(int*)((char*)(t1008) + 4));
    t1010 = (int)(*(int*)((char*)(t1009) + (t1007)*4));
    (*(int*)&v_l16[2]) = (int)(t1010);
    if (t1006 != t1010) {
        do {
            t1011 = (int)((int)(*(int*)g_0166c068));
            t1012 = (int)(*(int*)((char*)(t1011) + 4));
            t1013 = (int)(t1006 + (int)4);
            if ((unsigned int)(t1012) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
                t1014 = (int)(t1012 + (int)4);
                *(int*)((char*)(t1011) + 4) = (int)(t1014);
                if (t1012 != (int)0) {
                    t1015 = (int)(*(int*)((char*)(t1013)));
                    *(int*)((char*)(t1012)) = (int)(t1015);
                }
            } else {
                ((C_00a80dd0*)(t1011))->FUN_00a80dd0((unsigned int)(t1012), (unsigned int)(t1013));
            }
            t1019 = (int)(*(int*)((char*)(t1013)));
            ((C_009c96b0*)(t1019))->FUN_009c96b0((unsigned int)((int)0));
            t1024 = (int)((int)&v_l16);
            t1025 = (int)(t1008);
            ((C_00b51640*)(t1025))->FUN_00b51640((unsigned int)(t1024), (il2c_bi_ii((int)(t1006), (int)(t1005))));
            t1006 = (int)((*(int*)&v_l16[0]));
            t1005 = (int)((*(int*)&v_l16[1]));
        } while (t1006 != (*(int*)&v_l16[2]));
    }
    return;
}
