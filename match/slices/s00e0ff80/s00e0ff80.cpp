// 0x00e0ff80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPUIMinimapWin.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00e0c610 { int FUN_00e0c610(unsigned int, unsigned int); };
struct C_00e0f1f0 { void FUN_00e0f1f0(unsigned int, il2c_bi_i, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00e0ff80(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1016;
    int v_l76[9];
    int t1017;
    int v_l40[10];
    int t1018;
    int t1028;
    int t1034;
    int t1041;
    t1000 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 12));
    t1010 = (int)(((int)(t1006 + (int)4)));
    if (t1007 != ((int)((int)0))) {
        t1011 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1007) + 16) >= (unsigned int)(t1011)) {
                t1010 = (int)(t1007);
                t1007 = (int)(*(int*)((char*)(t1007) + 4));
            } else {
                t1007 = (int)(*(int*)((char*)(t1007)));
            }
        } while (t1007 != ((int)((int)0)));
    }
    if (t1010 != ((int)(t1006 + (int)4))) {
        if ((unsigned int)(((int)(*(int*)((char*)(t1000))))) >= (unsigned int)*(int*)((char*)(t1010) + 16)) {
            t1041 = (int)(t1010 + (int)20);
            return (int)(t1041);
        }
    }
    t1016 = (int)((int)&v_l76);
    t1017 = (int)((int)&v_l40);
    (*(int*)&v_l76[0]) = (int)(((int)((int)0)));
    (*(float*)&v_l76[1]) = (float)0;
    (*(float*)&v_l76[2]) = (float)0;
    (*(float*)&v_l76[3]) = -1.0f;
    (*(int*)&v_l76[4]) = (int)((int)1);
    (*(int*)&v_l76[5]) = (int)(((int)((int)0)));
    (*(float*)&v_l76[6]) = (float)0;
    (*(int*)&v_l76[7]) = (int)(((int)((int)0)));
    (*(int*)&v_l76[8]) = (int)(((int)((int)0)));
    t1018 = (int)((C_00e0c610*)(t1017))->FUN_00e0c610((unsigned int)(t1000), (unsigned int)(t1016));
    *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(((int)((int)0))));
    ((C_00e0f1f0*)(((int)(t1006))))->FUN_00e0f1f0((unsigned int)(((int)((int)&a4))), (il2c_bi_i((int)(t1010))), (unsigned int)(t1018), (unsigned int)(((int)((int)(a4)))));
    t1028 = (int)((*(int*)&v_l40[6]));
    t1010 = (int)((int)(a4));
    if (t1028 != ((int)((int)0))) {
        ((il2c_vc1*)(t1028))->s1();
    }
    t1034 = (int)((*(int*)&v_l76[5]));
    if (t1034 != ((int)((int)0))) {
        ((il2c_vc2*)(t1034))->s1();
    }
    t1041 = (int)(t1010 + (int)20);
    return (int)(t1041);
}
