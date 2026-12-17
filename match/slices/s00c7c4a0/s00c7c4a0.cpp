// 0x00c7c4a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c7c0c0/s00c7c0c0.cpp, src/game/SPGonzago/SPPlayer.cpp.
struct C_00ad92d0 { int FUN_00ad92d0(); };
struct C_00c7be50 { int FUN_00c7be50(unsigned int, unsigned int); };
struct C_00c7bea0 { void FUN_00c7bea0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c7c4a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1026;
    int t1027;
    int t1031;
    int t7;
    int t8;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1006 = (int)(*(int*)((char*)((int)(self))));
    t1007 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
    t1008 = (int)(t1007 - ((int)(*(int*)((char*)((int)(self))))));
    t1015 = (int)(t1008 / (int)20);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1015)) {
        int v_l20[5];
        t1016 = (int)((int)0);
        (*(int*)&v_l20[0]) = (int)(t1016);
        (*(int*)&v_l20[1]) = (int)(t1016);
        (*(int*)&v_l20[2]) = (int)(t1016);
        t1017 = (int)((int)&v_l20);
        t1018 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1019 = (int)(t1018 - ((int)(*(int*)((char*)((int)(self))))));
        t1026 = (int)(t1019 / (int)20);
        t1027 = (int)((int)(a4) - t1026);
        ((C_00c7bea0*)((int)(self)))->FUN_00c7bea0((unsigned int)(((int)(*(int*)((char*)((int)(self)) + 4)))), (unsigned int)(t1027), (unsigned int)(t1017));
        t1031 = (int)((int)&v_l20);
        ((C_00ad92d0*)(t1031))->FUN_00ad92d0();
        return;
    }
    t7 = (int)((int)(a4) * (int)4);
    t8 = (int)(((int)((int)(a4) + t7)) * (int)4);
    ((C_00c7be50*)((int)(self)))->FUN_00c7be50((unsigned int)(((int)(t1006 + t8))), (unsigned int)(t1002));
    return;
}
