// 0x009b8650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b77a0/s009b77a0.cpp, src/game/SPCreatureAnim/creature.cpp.
struct C_0097e850 { int FUN_0097e850(); };
struct C_00ff3ba0 { int FUN_00ff3ba0(); };

extern "C" int __fastcall FUN_009b8650(char* self, int edx_unused, float a4)
{
    int t1001;
    float t1002;
    float t1003;
    float v_l8;
    int t1005;
    int t1006;
    int v_l4;
    int t1007;
    int t1010;
    int t1011;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    float t1048;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 740));
    t1002 = (float)((float)(a4));
    t1003 = (float)(t1002 - (float)*(float*)((char*)(t1001) + 72));
    v_l8 = (float)(t1003);
    if (t1003 > (float)(1.0e-6f)) {
        t1005 = (int)((int)(self) + (int)5560);
        t1006 = (int)(t1005);
        *(float*)((char*)(t1001) + 76) = (float)(t1003);
        v_l4 = (int)(t1005);
        t1007 = (int)((C_0097e850*)(t1006))->FUN_0097e850();
        t1010 = (int)(*(int*)((char*)(t1007) + 4));
        t1011 = (int)(t1010 - (int)*(int*)((char*)(t1007)));
        t1001 = (int)(t1011 / (int)260);
        if (t1001 != (int)0) {
            t1021 = (int)((int)0);
            *(int*)&(a4) = (int)(t1001);
            do {
                t1022 = (int)(t1005);
                t1023 = (int)((C_0097e850*)(t1022))->FUN_0097e850();
                t1026 = (int)(*(int*)((char*)(t1023)));
                t1027 = (int)(t1026 + t1021);
                t1028 = (int)(t1027);
                t1029 = (int)((C_00ff3ba0*)(t1028))->FUN_00ff3ba0();
                t1032 = (int)(*(int*)((char*)(t1029) + 4));
                t1033 = (int)(t1032 - (int)*(int*)((char*)(t1029)));
                t1001 = (int)(t1033 / (int)56);
                if (t1001 != (int)0) {
                    t1041 = (int)((int)0);
                    t1042 = (int)(t1001);
                    do {
                        t1043 = (int)(t1027);
                        t1044 = (int)((C_00ff3ba0*)(t1043))->FUN_00ff3ba0();
                        t1001 = (int)(*(int*)((char*)(t1044)));
                        t1047 = (int)(*(int*)((char*)(t1041) + t1001));
                        t1048 = (float)(v_l8);
                        t1041 = (int)(t1041 + (int)56);
                        t1042 = (int)(t1042 - (int)1);
                        *(float*)((char*)(t1047) + 76) = (float)(t1048);
                    } while (t1042 != (int)0);
                    t1005 = (int)(v_l4);
                }
                t1021 = (int)(t1021 + (int)260);
                *(int*)&(a4) = (int)((int)(*(int*)&a4) - (int)1);
            } while ((int)(*(int*)&a4) != (int)0);
        }
    }
    return (int)(t1001);
}
