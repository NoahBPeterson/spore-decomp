// 0x01079ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01079260/s01079260.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct C_010799f0 { int FUN_010799f0(unsigned int, unsigned int); };
struct C_01079a60 { int FUN_01079a60(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_01079ff0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1015;
    float t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1027;
    int t1028;
    int t6;
    int t7;
    t1006 = (int)(*(int*)((char*)((int)(self))));
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
    t1008 = (int)(t1007 - ((int)(*(int*)((char*)((int)(self))))));
    t1015 = (int)(t1008 / (int)12);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1015)) {
        int v_l12[3];
        t1017 = (float)0;
        t1018 = (int)((int)&v_l12);
        t1019 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1020 = (int)(t1019 - ((int)(*(int*)((char*)((int)(self))))));
        t1027 = (int)(t1020 / (int)12);
        t1028 = (int)((int)(a4) - t1027);
        (*(int*)&v_l12[0]) = (int)((int)0);
        (*(float*)&v_l12[1]) = t1017;
        (*(unsigned char*)&v_l12[2]) = (unsigned char)((int)1);
        ((C_01079a60*)((int)(self)))->FUN_01079a60((unsigned int)(t1002), (unsigned int)(t1028), (unsigned int)(t1018));
        return;
    }
    t6 = (int)((int)(a4) * (int)2);
    t7 = (int)(((int)((int)(a4) + t6)) * (int)4);
    ((C_010799f0*)((int)(self)))->FUN_010799f0((unsigned int)(((int)(t1006 + t7))), (unsigned int)(t1002));
    return;
}
