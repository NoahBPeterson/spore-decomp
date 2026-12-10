// 0x00c96950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c96950/s00c96950.cpp, src/game/SPGonzago/SPTribe.cpp.
struct il2c_fr0 {
    int v_l104;
    char pad0[8];
    int v_l92[11];
    int v_l48;
    int v_l44[11];
};
struct C_00abf900 { void FUN_00abf900(); };
struct C_00c929a0 { void FUN_00c929a0(unsigned int, unsigned int); };
struct C_00c93750 { void FUN_00c93750(unsigned int); };
struct C_00c94d60 { void FUN_00c94d60(unsigned int, unsigned int, unsigned int); };
struct C_00ca09f0 { void FUN_00ca09f0(unsigned int); };

extern "C" int __fastcall FUN_00c96950(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    int t1035;
    int t1041;
    il2c_fr0 fr0;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l104);
    t1005 = (int)((int)(self));
    ((C_00c929a0*)((int)(self)))->FUN_00c929a0((unsigned int)(t1003), (unsigned int)(t1002));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l104);
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)((int)0);
        t1014 = (int)((int)&fr0.v_l92);
        (*(int*)&fr0.v_l92[0]) = (int)(t1013);
        (*(int*)&fr0.v_l92[1]) = (int)(t1013);
        (*(int*)&fr0.v_l92[2]) = (int)(t1013);
        (*(int*)&fr0.v_l92[3]) = (int)(t1013);
        (*(int*)&fr0.v_l92[4]) = (int)(t1013);
        (*(int*)&fr0.v_l92[5]) = (int)(t1013);
        (*(int*)&fr0.v_l92[6]) = (int)(t1013);
        (*(int*)&fr0.v_l92[7]) = (int)(t1013);
        (*(int*)&fr0.v_l92[8]) = (int)(t1013);
        (*(int*)&fr0.v_l92[9]) = (int)(t1013);
        ((C_00ca09f0*)(t1014))->FUN_00ca09f0((unsigned int)(t1013));
        t1018 = (int)(*(int*)((char*)(t1002)));
        t1019 = (int)((int)&fr0.v_l92);
        t1020 = (int)((int)&fr0.v_l44);
        fr0.v_l48 = (int)(t1018);
        ((C_00c93750*)(t1020))->FUN_00c93750((unsigned int)(t1019));
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1013));
        t1024 = (int)((int)(a4));
        t1025 = (int)((int)&fr0.v_l48);
        t1026 = (int)((int)&fr0.v_l104);
        t1027 = (int)(t1005);
        ((C_00c94d60*)(t1027))->FUN_00c94d60((unsigned int)(t1026), (unsigned int)(t1025), (unsigned int)(t1024));
        t1031 = (int)((int)&fr0.v_l44);
        ((C_00abf900*)(t1031))->FUN_00abf900();
        t1035 = (int)((int)&fr0.v_l92);
        ((C_00abf900*)(t1035))->FUN_00abf900();
        t1011 = (int)(fr0.v_l104);
    }
    t1041 = (int)(t1011 + (int)4);
    return (int)(t1041);
}
