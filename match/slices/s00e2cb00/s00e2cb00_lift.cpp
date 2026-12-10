// 0x00e2cb00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2cb00/s00e2cb00.cpp, src/game/SPGonzago/SPUIRolloverCivCity.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };

struct C_006b5060 { int FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b56f0 { void FUN_006b56f0(unsigned int); };
struct C_00e2c770 { void FUN_00e2c770(unsigned int, il2c_bi_i, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00e2cb00(char* self, int edx_unused, int a4)
{
    int hs_a4;
    int t1001;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int v_l44[5];
    int t1012;
    int t1015;
    int v_l24[6];
    int t1016;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1028;
    int t1032;
    int t1037;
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
        t1011 = (int)((int)&v_l44);
        t1012 = (int)((C_006b5060*)(t1011))->FUN_006b5060();
        t1015 = (int)(*(int*)((char*)(t1001)));
        (*(int*)&v_l24) = (int)(t1015);
        t1016 = (int)((int)&v_l24[1]);
        ((C_006b56f0*)(t1016))->FUN_006b56f0((unsigned int)(t1012));
        *(unsigned char*)&(hs_a4) = (unsigned char)((int)0);
        t1020 = (int)((int)(hs_a4));
        t1021 = (int)((int)&v_l24);
        t1023 = (int)((int)&hs_a4);
        t1024 = (int)(t1005);
        ((C_00e2c770*)(t1024))->FUN_00e2c770((unsigned int)(t1023), (il2c_bi_i((int)(t1008))), (unsigned int)(t1021), (unsigned int)(t1020));
        t1008 = (int)((int)(hs_a4));
        t1028 = (int)((int)&v_l24[1]);
        ((C_006b5240*)(t1028))->FUN_006b5240();
        t1032 = (int)((int)&v_l44);
        ((C_006b5240*)(t1032))->FUN_006b5240();
    }
    t1037 = (int)(t1008 + (int)20);
    return (int)(t1037);
}
