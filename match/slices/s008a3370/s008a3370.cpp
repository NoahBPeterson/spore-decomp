// 0x008a3370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00897790 { int FUN_00897790(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_008a2d60 { void FUN_008a2d60(unsigned int, unsigned int); };
struct C_008a3110 { void FUN_008a3110(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_008a3370(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int v_l72[18];
    int t1003;
    int t1008;
    int t1010;
    int t1011;
    int t4;
    int t5;
    int t1018;
    int t6;
    int t1019;
    int t1021;
    int t1024;
    int t1026;
    int t1028;
    int t1029;
    int t1031;
    int t15;
    int t16;
    int t1032;
    int t17;
    int t1034;
    t1003 = (int)((int)(self));
    (*(int*)&v_l72[1]) = (int)(((int)(((int)(*(int*)((char*)(t1003) + 1072))) + ((int)(a4) * 12))));
    t1010 = (int)((int)0);
    t1011 = (int)((int)0);
    (*(int*)&v_l72[0]) = (int)((int)0);
    t1008 = (int)((int)0);
    if ((unsigned int)((int)(a16)) <= (unsigned int)(t1008)) {
        return;
    }
    do {
        t4 = (int)((int)&v_l72[2]);
        t5 = (int)(t1008 * (int)2);
        t1018 = (int)((int)(a16) - t1011);
        t6 = (int)(t1011 * (int)2);
        t1019 = (int)((int)(a12) + t6);
        t1021 = (int)((C_00897790*)(t1003))->FUN_00897790((unsigned int)(t1019), (unsigned int)(t1018), (unsigned int)(((int)((*(int*)&v_l72[1])))), (unsigned int)(((int)(t4 + t5))), (unsigned int)(((int)((int)&v_l72))), (unsigned int)((int)0), (unsigned int)((int)0));
        t1024 = (int)((*(int*)&v_l72[1]));
        t1026 = (int)(t1021);
        t1028 = (int)(((int)(*(int*)((char*)(t1024) + 8))) << (int)16);
        t1029 = (int)(t1028 >> (int)28);
        t1031 = (int)(((int)((*(int*)&v_l72[0]))) - t1010);
        t15 = (int)((int)&v_l72[2]);
        t16 = (int)(t1010 * (int)2);
        t1032 = (int)(t15 + t16);
        t17 = (int)(t1011 * (int)2);
        t1034 = (int)((int)(a12) + t17);
        ((C_008a3110*)(t1003))->FUN_008a3110((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1034), (unsigned int)(t1026), (unsigned int)(t1032), (unsigned int)(t1031), (unsigned int)(t1029));
        ((C_008a2d60*)(t1003))->FUN_008a2d60((unsigned int)(((int)(t1011 + (int)(a4)))), (unsigned int)(t1026));
        t1008 = (int)((*(int*)&v_l72[0]));
        t1011 = (int)(t1011 + t1026);
        t1010 = (int)(t1008);
    } while ((unsigned int)(t1011) < (unsigned int)((int)(a16)));
    return;
}
