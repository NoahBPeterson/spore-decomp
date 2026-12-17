// 0x00d56510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d557f0/s00d557f0.cpp, src/game/SPGonzago/SPCityCivAttackBehaviors.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

struct C_00d548e0 { int FUN_00d548e0(unsigned int, unsigned int); };
struct C_00d54ed0 { void FUN_00d54ed0(unsigned int, il2c_bi_i, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00d56510(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1013;
    int v_l88[10];
    int t1014;
    int v_l48[12];
    int t1015;
    int t1025;
    int t1032;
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
            t1032 = (int)(t1010 + (int)24);
            return (int)(t1032);
        }
    }
    t1013 = (int)((int)&v_l88);
    t1014 = (int)((int)&v_l48);
    (*(int*)&v_l88[1]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[2]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[3]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[4]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[5]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[6]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[7]) = (int)(((int)((int)0)));
    (*(int*)&v_l88[8]) = (int)(((int)((int)0)));
    t1015 = (int)((C_00d548e0*)(t1014))->FUN_00d548e0((unsigned int)(t1000), (unsigned int)(t1013));
    *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(((int)((int)0))));
    ((C_00d54ed0*)(((int)(t1006))))->FUN_00d54ed0((unsigned int)(((int)((int)&a4))), (il2c_bi_i((int)(t1010))), (unsigned int)(t1015), (unsigned int)(((int)((int)(a4)))));
    t1025 = (int)((*(int*)&v_l48[3]));
    t1010 = (int)((int)(a4));
    if (t1025 != ((int)((int)0))) {
        ((il2c_vc1*)(t1025))->s5();
    }
    t1032 = (int)(t1010 + (int)24);
    return (int)(t1032);
}
