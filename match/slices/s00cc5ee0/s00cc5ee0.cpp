// 0x00cc5ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4fa0/s00cc4fa0.cpp, src/game/SPGonzago/SPNpcTribeController.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00b63890 { int FUN_00b63890(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00cc53e0 { int FUN_00cc53e0(unsigned int, unsigned int); };
struct C_00cc5c70 { void FUN_00cc5c70(unsigned int, il2c_bi_i, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00cc5ee0(char* self, int edx_unused, int a4)
{
    int v_l72[18];
    int t1001;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int t1026;
    int t1030;
    int t1036;
    t1001 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 12));
    t1008 = (int)(((int)(t1005 + (int)4)));
    if (t1006 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1001)));
        do {
            if ((unsigned int)*(int*)((char*)(t1006) + 16) >= (unsigned int)(t1009)) {
                t1008 = (int)(t1006);
                t1006 = (int)(*(int*)((char*)(t1006) + 4));
            } else {
                t1006 = (int)(*(int*)((char*)(t1006)));
            }
        } while (t1006 != (int)0);
    }
    if (t1008 == ((int)(t1005 + (int)4)) || (t1010 = (int)(*(int*)((char*)(t1001))), (unsigned int)(t1010) < (unsigned int)*(int*)((char*)(t1008) + 16))) {
        int x4;
        t1011 = (int)((int)&v_l72);
        t1012 = (int)((C_00b63890*)(t1011))->FUN_00b63890();
        t1015 = (int)((int)&v_l72[8]);
        t1016 = (int)((C_00cc53e0*)(t1015))->FUN_00cc53e0((unsigned int)(t1001), (unsigned int)(t1012));
        *(unsigned char*)&(x4) = (unsigned char)((int)0);
        t1019 = (int)((int)(x4));
        t1022 = (int)(t1005);
        ((C_00cc5c70*)(t1022))->FUN_00cc5c70((unsigned int)(((int)((int)&x4))), (il2c_bi_i((int)(t1008))), (unsigned int)(t1016), (unsigned int)(t1019));
        t1008 = (int)((int)(x4));
        t1026 = (int)((int)&v_l72[10]);
        ((C_00b638b0*)(t1026))->FUN_00b638b0();
        if ((int)((*(int*)&v_l72[8])) != (int)0) {
            t1030 = (int)((*(int*)&v_l72[8]));
            ((il2c_vc1*)(t1030))->s1();
        }
        t1036 = (int)((int)&v_l72);
        ((C_00b638b0*)(t1036))->FUN_00b638b0();
    }
    t1008 = (int)(t1008 + (int)24);
    return (int)(t1008);
}
