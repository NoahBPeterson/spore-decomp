// 0x008ec280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008eb250/s008eb250.cpp, src/game/UTFSpore_Win32/Page.cpp.
struct il2c_dw { int x; };
struct C_00894440 { int FUN_00894440(il2c_dw); };
struct C_008ebb30 { void FUN_008ebb30(unsigned int); };
struct C_008ec0e0 { int FUN_008ec0e0(il2c_dw); };
struct C_008ec130 { int FUN_008ec130(unsigned int, il2c_dw, unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_008ec280(char* self, int edx_unused, int a4, il2c_dw a8, int a12)
{
    int t1006;
    int t1008;
    int t1011;
    unsigned int t1014;
    int t1016;
    int t1017;
    int t3;
    int t1020;
    int t1021;
    int t1024;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1040;
    unsigned int t1042;
    int t1043;
    int t19;
    int t1048;
    int t1051;
    int t1052;
    int t1058;
    int t1060;
    t1006 = (int)((int)(self));
    t1008 = (int)((C_00894440*)(((int)(t1006 + (int)2))))->FUN_00894440(a8);
    t1011 = (int)(t1008);
    ((unsigned int)(t1008) / (unsigned int)*(unsigned int*)((char*)(t1006) + 8));
    t1014 = (unsigned int)((unsigned int)(t1008) % (unsigned int)*(unsigned int*)((char*)(t1006) + 8));
    t1016 = (int)(t1006);
    t1017 = (int)((int)(t1014));
    t3 = (int)(t1017 * (int)4);
    t1020 = (int)(t3);
    t1021 = (int)((C_008ec130*)(t1016))->FUN_008ec130((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1006) + 4)))) + (t1017)*4)))), a8, (unsigned int)(t1011));
    t1024 = (int)(t1021);
    if (t1024 == (int)0) {
        int v_l8[2];
        ((C_00921440*)(((int)(t1006 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 12)))), (unsigned int)((int)1));
        t1033 = (int)(t1006);
        t1034 = (int)((C_008ec0e0*)(t1033))->FUN_008ec0e0(a8);
        t1037 = (int)(t1034);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1040 = (int)(t1011);
            t1038 = (int)((*(int*)&v_l8[1]));
            t1042 = (unsigned int)((unsigned int)(t1040) % (unsigned int)(t1038));
            t1043 = (int)(t1006);
            t1017 = (int)((int)(t1042));
            ((C_008ebb30*)(t1043))->FUN_008ebb30((unsigned int)(t1038));
        }
        t19 = (int)(t1017 * (int)4);
        t1048 = (int)(t19);
        *(int*)((char*)(t1037) + 632) = (int)(((int)(*(int*)((char*)(t1048) + ((int)(*(int*)((char*)(t1006) + 4)))))));
        *(int*)((char*)(t1048) + ((int)(*(int*)((char*)(t1006) + 4)))) = (int)(t1037);
        *(int*)((char*)(t1006) + 12) += (int)1;
        int* lq1 = (int*)((char*)(t1006) + 4);
        t1051 = (int)(*lq1);
        t1052 = (int)(t1051 + t1048);
        *(int*)((char*)((int)(a4))) = (int)(t1037);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1052);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)1);
    } else {
        t1058 = (int)(*(int*)((char*)(t1006) + 4));
        t1060 = (int)(t1058 + t1020);
        *(int*)((char*)((int)(a4))) = (int)(t1024);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1060);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)0);
    }
    return (int)((int)(a4));
}
