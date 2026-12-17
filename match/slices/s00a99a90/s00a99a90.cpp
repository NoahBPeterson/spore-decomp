// 0x00a99a90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a99640/s00a99640.cpp, src/game/Swarm/ParticlesDescription.cpp, src/game/Swarm/_at_00a90000.cpp.
struct C_00a99640 { int FUN_00a99640(unsigned int, unsigned int, unsigned int); };
struct C_00d73090 { int FUN_00d73090(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a99a90(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1016;
    float t1019;
    int t1020;
    int t1022;
    int t1030;
    int t1031;
    int t6;
    int t1039;
    int t1040;
    int t7;
    t1002 = (int)(*(int*)((char*)((int)(self))));
    t1005 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1006 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
    t1007 = (int)(t1006 - ((int)(*(int*)((char*)((int)(self))))));
    t1016 = (int)(t1007 / (int)28);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1016)) {
        int v_l28[7];
        t1019 = (float)0;
        t1020 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1022 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))) - ((int)(*(int*)((char*)((int)(self))))));
        t1030 = (int)(t1022 / (int)28);
        t1031 = (int)((int)(a4) - t1030);
        (*(float*)&v_l28[6]) = t1019;
        ((C_00a99640*)((int)(self)))->FUN_00a99640((unsigned int)(t1020), (unsigned int)(t1031), (unsigned int)(((int)((int)&v_l28))));
        return;
    }
    t6 = (int)((int)(a4) * (int)8);
    t1039 = (int)(t6);
    t1040 = (int)(t1039 - (int)(a4));
    t7 = (int)(t1040 * (int)4);
    ((C_00d73090*)((int)(self)))->FUN_00d73090((unsigned int)(((int)(t1002 + t7))), (unsigned int)(t1005));
    return;
}
