// 0x008024e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008019f0/s008019f0.cpp, src/game/Spui/SPUICursorManager.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

struct C_00801e90 { void FUN_00801e90(unsigned int, il2c_bi_i); };
struct C_008027a0 { bool FUN_008027a0(il2c_bi_i); };
struct C_008027e0 { void FUN_008027e0(); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_008024e0(char* self, int edx_unused, int a4)
{
    int x4;
    int t1001;
    int t1005;
    int v_l4;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    bool t1023;
    int t1026;
    int t1030;
    bool t1034;
    bool t1043;
    t1001 = (int)((int)(a4));
    t1005 = (int)((int)(self)); int& t1005_r = t1005;
    t1009 = (int)(t1005_r + (int)12);
    t1010 = (int)(t1009);
    *(int*)&(x4) = (int)(t1001);
    ((C_00e5c780*)(t1010))->FUN_00e5c780((unsigned int)(((int)((int)&v_l4))), (unsigned int)(((int)((int)&x4))));
    t1014 = *(volatile int*)&v_l4;
    t1015 = (int)(t1005_r + (int)16);
    if (t1014 != t1015) {
        t1016 = (int)(t1014 + (int)20);
        t1017 = (int)((int)0);
        if (t1016 == (int)*(int*)((char*)(t1005_r) + 48)) {
            *(int*)((char*)(t1005_r) + 48) = (int)(t1017);
        }
        if (t1016 == (int)*(int*)((char*)(t1005_r) + 44)) {
            *(int*)((char*)(t1005_r) + 44) = (int)(t1017);
        }
        if (t1016 == (int)*(int*)((char*)(t1005_r) + 56)) {
            *(int*)((char*)(t1005_r) + 56) = (int)(t1017);
        }
        if (t1016 == (int)*(int*)((char*)(t1005_r) + 52)) {
            *(int*)((char*)(t1005_r) + 52) = (int)(t1017);
        }
        t1019 = (int)(t1005_r);
        t1023 = ((C_008027a0*)(t1019))->FUN_008027a0((il2c_bi_i((int)(t1014))));
        t1026 = (int)(t1009);
        ((C_00801e90*)(t1026))->FUN_00801e90((unsigned int)(((int)((int)&x4))), (il2c_bi_i((int)(t1014))));
        if ((unsigned char)*(unsigned char*)((char*)(t1005_r) + 64) != (unsigned char)0) {
            if ((int)*(int*)((char*)(t1005_r) + 56) != (int)0) {
                t1030 = (int)(t1005_r);
                ((C_008027e0*)(t1030))->FUN_008027e0();
            }
        }
        t1034 = t1023;
        return t1034;
    }
    t1043 = false;
    return (bool)(t1043);
}
