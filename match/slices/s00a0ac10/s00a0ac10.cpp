// 0x00a0ac10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a099e0/s00a099e0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
struct C_009e0480 { int FUN_009e0480(unsigned int, unsigned int); };
struct C_00a099e0 { int FUN_00a099e0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a0ac10(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1015;
    float t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1026;
    int t1027;
    float t1028;
    int t6;
    int t7;
    t1006 = (int)(*(int*)((char*)((int)(self))));
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
    t1008 = (int)(t1007 - ((int)(*(int*)((char*)((int)(self))))));
    t1015 = (int)(t1008 / (int)12);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1015)) {
        int v_l12[3];
        t1016 = 1.0f;
        t1017 = (int)((int)&v_l12);
        t1018 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1019 = (int)(t1018 - ((int)(*(int*)((char*)((int)(self))))));
        t1026 = (int)(t1019 / (int)12);
        t1027 = (int)((int)(a4) - t1026);
        (*(float*)&v_l12[2]) = t1016;
        t1028 = -1.0f;
        (*(int*)&v_l12[0]) = (int)((int)0);
        (*(float*)&v_l12[1]) = t1028;
        ((C_00a099e0*)((int)(self)))->FUN_00a099e0((unsigned int)(t1002), (unsigned int)(t1027), (unsigned int)(t1017));
        return;
    }
    t6 = (int)((int)(a4) * (int)2);
    t7 = (int)(((int)((int)(a4) + t6)) * (int)4);
    ((C_009e0480*)((int)(self)))->FUN_009e0480((unsigned int)(((int)(t1006 + t7))), (unsigned int)(t1002));
    return;
}
