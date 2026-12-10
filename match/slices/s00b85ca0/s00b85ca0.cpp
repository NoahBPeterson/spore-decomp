// 0x00b85ca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b85380/s00b85380.cpp, src/game/SPGonzago/SPPlanetModel.cpp.
struct C_00b83af0 { void FUN_00b83af0(unsigned int, unsigned int); };
struct C_00b848f0 { void FUN_00b848f0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b85ca0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int v_l52[5];
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    float t1015;
    int v_l32[8];
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    float t1020;
    int t1021;
    float t1022;
    int t1023;
    int t1028;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&v_l52);
    t1005 = (int)((int)(self));
    ((C_00b83af0*)((int)(self)))->FUN_00b83af0((unsigned int)(t1003), (unsigned int)(t1002));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)((*(int*)&v_l52[0]));
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1012 = (int)(*(int*)((char*)(t1002)));
        t1013 = (int)(*(int*)((char*)(t1002) + 8));
        t1014 = (int)(*(int*)((char*)(t1002) + 4));
        t1015 = (float)((*(float*)&v_l52));
        (*(int*)&v_l32[0]) = (int)(t1012);
        t1016 = (int)((*(int*)&v_l52[3]));
        (*(int*)&v_l32[1]) = (int)(t1014);
        t1017 = (int)((*(int*)&v_l52[4]));
        (*(int*)&v_l32[2]) = (int)(t1013);
        *(unsigned char*)&(a4) = (unsigned char)((int)0);
        t1018 = (int)((int)(a4));
        (*(int*)&v_l32[6]) = (int)(t1016);
        (*(int*)&v_l32[7]) = (int)(t1017);
        t1019 = (int)((int)&v_l32);
        (*(float*)&v_l32[3]) = (float)(t1015);
        t1020 = (float)((*(float*)&v_l52[1]));
        t1021 = (int)((int)&v_l52);
        (*(float*)&v_l32[4]) = (float)(t1020);
        t1022 = (float)((*(float*)&v_l52[2]));
        t1023 = (int)(t1005);
        (*(float*)&v_l32[5]) = (float)(t1022);
        ((C_00b848f0*)(t1023))->FUN_00b848f0((unsigned int)(t1021), (unsigned int)(t1019), (unsigned int)(t1018));
        t1011 = (int)((*(int*)&v_l52[0]));
    }
    t1028 = (int)(t1011 + (int)12);
    return (int)(t1028);
}
