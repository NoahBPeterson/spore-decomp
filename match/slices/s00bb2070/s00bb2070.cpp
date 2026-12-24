// 0x00bb2070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bb1bd0/s00bb1bd0.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
struct C_00bb1340 { int FUN_00bb1340(unsigned int); };
struct C_00bb9ae0 { int FUN_00bb9ae0(); };
struct C_00bb9af0 { int FUN_00bb9af0(unsigned int); };
struct C_00c341a0 { void FUN_00c341a0(unsigned int); };

extern "C" void __fastcall FUN_00bb2070(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t29;
    int t1063;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1035;
    int t1038;
    int t1042;
    int t1043;
    int t31;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1064;
    int t1067;
    int t5001;
    int t5002;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 204));
    t1002 = (int)(t1001 - (int)*(int*)((char*)((int)(self)) + 200));
    t29 = (int)(t1002 / (int)20);
    t1063 = (int)((int)(self));
    t5001 = (int)((int)0);
    for (; t5001 < t29; t5001 = (int)(t5001 + (int)1)) {
        t1014 = (int)(*(int*)((char*)((int)(self)) + 200));
        t1015 = (int)(t1014 + (t5001*20));
        t1016 = (int)((int)0);
        t1017 = (int)(*(int*)((char*)(t1015) + 4));
        t1018 = (int)(t1017 - (int)*(int*)((char*)(t1015)));
        t1019 = (int)(t1018 >> (int)2);
        for (; t1016 < t1019; t1016 = (int)(t1016 + (int)1)) {
            t1020 = (int)(*(int*)((char*)(t1015)));
            t1021 = (int)(*(int*)((char*)(t1020) + (t1016)*4));
            t1022 = (int)(t1021);
            t1023 = (int)((C_00bb9ae0*)(t1022))->FUN_00bb9ae0();
            if (!(t1023 != (int)5 || (t1026 = (int)(t1021), t1027 = (int)((C_00bb9af0*)(t1026))->FUN_00bb9af0((unsigned int)((int)4)), (unsigned char)(t1027) == (unsigned char)0)) || (t1030 = (int)(t1021), t1031 = (int)((C_00bb9af0*)(t1030))->FUN_00bb9af0((unsigned int)((int)2)), (unsigned char)(t1031) != (unsigned char)0)) {
                t1035 = (int)((C_00bb1340*)(t1063))->FUN_00bb1340((unsigned int)(t1021));
                t1038 = (int)(t1035);
                ((C_00c341a0*)(t1038))->FUN_00c341a0((unsigned int)(t1021));
            }
        }
    }
    t1042 = (int)(*(int*)((char*)((int)(self)) + 204));
    t1043 = (int)(t1042 - (int)*(int*)((char*)((int)(self)) + 200));
    t31 = (int)(t1043 / (int)20);
    t5002 = (int)((int)0);
    for (; t5002 < t31; t5002 = (int)(t5002 + (int)1)) {
        t1051 = (int)(*(int*)((char*)((int)(self)) + 200));
        t1052 = (int)(t1051 + (t5002*20));
        t1053 = (int)((int)0);
        t1054 = (int)(*(int*)((char*)(t1052) + 4));
        t1055 = (int)(t1054 - (int)*(int*)((char*)(t1052)));
        t1056 = (int)(t1055 >> (int)2);
        for (; t1053 < t1056; t1053 = (int)(t1053 + (int)1)) {
            t1057 = (int)(*(int*)((char*)(t1052)));
            t1058 = (int)(*(int*)((char*)(t1057) + (t1053)*4));
            t1059 = (int)(t1058);
            t1060 = (int)((C_00bb9ae0*)(t1059))->FUN_00bb9ae0();
            if (t1060 == (int)5) {
                t1064 = (int)((C_00bb1340*)(t1063))->FUN_00bb1340((unsigned int)(t1058));
                t1067 = (int)(t1064);
                ((C_00c341a0*)(t1067))->FUN_00c341a0((unsigned int)(t1058));
            }
        }
    }
    return;
}
