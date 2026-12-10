// 0x009b8d50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009b8720/s009b8720.cpp, src/game/SPCreatureAnim/creature.cpp.
struct C_009b7c00 { void FUN_009b7c00(float, unsigned int, float); };
struct C_009b7da0 { void FUN_009b7da0(float); };
struct C_009d3200 { void FUN_009d3200(unsigned int, float); };
struct C_009d32d0 { void FUN_009d32d0(); };
struct C_009d3a20 { float FUN_009d3a20(unsigned int, float, unsigned int, float); };
struct C_009d3b50 { void FUN_009d3b50(float); };
struct C_009d3f70 { void FUN_009d3f70(unsigned int); };
struct C_009d6700 { int FUN_009d6700(float); };
struct C_009dbd50 { float FUN_009dbd50(); };

extern "C" void __fastcall FUN_009b8d50(char* self, int edx_unused, float a4)
{
    float t1000;
    int t1004;
    float t1005;
    int t1006;
    float v_l16;
    int v_l12[3];
    float t1007;
    float t1008;
    int t1012;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1026;
    int t1030;
    float t15;
    int t1034;
    int t1035;
    float t21;
    int t1039;
    int t1043;
    t1000 = (float)((float)(a4));
    t1004 = (int)((int)(self));
    if (t1000 > (float)(1.0e-6f)) {
        t1005 = (float)(*(float*)((char*)(t1004) + 5728));
        t1006 = (int)(t1004 + (int)5728);
        v_l16 = (float)(*(float*)((char*)(t1004) + 5740));
        (*(float*)&v_l12[0]) = (float)(t1005);
        t1007 = (float)(*(float*)((char*)(t1006) + 4));
        (*(float*)&v_l12[1]) = (float)(t1007);
        t1008 = (float)(*(float*)((char*)(t1006) + 8));
        (*(float*)&v_l12[2]) = (float)(t1008);
        ((C_009b7da0*)((int)(self)))->FUN_009b7da0((float)((float)(a4)));
        t1012 = (int)(t1004 + (int)5560);
        ((C_009d3200*)(t1012))->FUN_009d3200((unsigned int)(t1006), (float)(*(float*)((char*)(t1004) + 5740)));
        t1016 = (int)((int)&v_l12);
        t1017 = (int)(t1004);
        ((C_009b7c00*)(t1017))->FUN_009b7c00((float)((float)(a4)), (unsigned int)(t1016), (float)(v_l16));
    }
    t1021 = (int)(t1004 + (int)5560);
    t1022 = (int)(t1021);
    ((C_009d3f70*)(t1022))->FUN_009d3f70((unsigned int)(t1004));
    t1026 = (int)(t1021);
    ((C_009d32d0*)(t1026))->FUN_009d32d0();
    t1030 = (int)(t1004 + (int)760);
    t15 = (float)((C_009dbd50*)(t1030))->FUN_009dbd50();
    t1034 = (int)(t1004 + (int)5744);
    t1035 = (int)(t1021);
    t21 = (float)((C_009d3a20*)(t1035))->FUN_009d3a20((unsigned int)(t1004), (float)(t15), (unsigned int)(t1034), (float)(*(float*)((char*)(t1004) + 5756)));
    t1039 = (int)(t1021);
    ((C_009d3b50*)(t1039))->FUN_009d3b50((float)(t21));
    t1043 = (int)(t1021);
    ((C_009d6700*)(t1043))->FUN_009d6700((float)((float)(a4)));
    return;
}

