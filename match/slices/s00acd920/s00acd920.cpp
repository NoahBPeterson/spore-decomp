// 0x00acd920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acd4a0/s00acd4a0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" unsigned char g_0145a158[];
struct C_00acbed0 { int FUN_00acbed0(unsigned int, unsigned int); };
struct C_00acbf30 { int FUN_00acbf30(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00acd920(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1025;
    int t1026;
    int t6;
    int t7;
    t1006 = (int)(*(int*)((char*)((int)(self))));
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
    t1008 = (int)(t1007 - ((int)(*(int*)((char*)((int)(self))))));
    t1015 = (int)(t1008 / (int)12);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1015)) {
        int v_l12[3];
        t1016 = (int)((int)&v_l12);
        t1017 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1018 = (int)(t1017 - ((int)(*(int*)((char*)((int)(self))))));
        t1025 = (int)(t1018 / (int)12);
        t1026 = (int)((int)(a4) - t1025);
        (*(int*)&v_l12[0]) = (int)((int)g_0145a158);
        (*(int*)&v_l12[2]) = (int)((int)0);
        ((C_00acbf30*)((int)(self)))->FUN_00acbf30((unsigned int)(t1002), (unsigned int)(t1026), (unsigned int)(t1016));
        return;
    }
    t6 = (int)((int)(a4) * (int)2);
    t7 = (int)(((int)((int)(a4) + t6)) * (int)4);
    ((C_00acbed0*)((int)(self)))->FUN_00acbed0((unsigned int)(((int)(t1006 + t7))), (unsigned int)(t1002));
    return;
}
