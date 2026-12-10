// 0x00d7ce90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7c3e0/s00d7c3e0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct C_00c0b770 { int FUN_00c0b770(); };
struct C_00c0c0e0 { int FUN_00c0c0e0(); };
struct C_00c12400 { int FUN_00c12400(unsigned int); };
extern "C" void __cdecl FUN_00d7cdd0(...);

extern "C" bool __cdecl FUN_00d7ce90(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1002;
    int t1005;
    int t1006;
    bool t1010;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    bool t1028;
    t1002 = (int)(*(int*)((char*)((int)(a24))));
    t1005 = (int)((int)(a4));
    t1006 = (int)((C_00c12400*)(t1005))->FUN_00c12400((unsigned int)(t1002));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1010 = false;
        return (bool)(t1010);
    }
    t1012 = (int)((int)(a4));
    t1013 = (int)((C_00c0c0e0*)(t1012))->FUN_00c0c0e0();
    if ((unsigned char)(t1013) != (unsigned char)0) {
        if ((int)*(int*)((char*)((int)(a24)) + 4) == (int)2) {
            t1028 = true;
            return (bool)(t1028);
        }
        FUN_00d7cdd0((unsigned int)((int)(a4)), (unsigned int)((int)(a24)));
        t1028 = true;
        return (bool)(t1028);
    }
    t1016 = (int)((int)(a4));
    t1017 = (int)((C_00c0b770*)(t1016))->FUN_00c0b770();
    if ((unsigned char)(t1017) != (unsigned char)0) {
        if ((int)*(int*)((char*)((int)(a24)) + 4) != (int)1) {
            FUN_00d7cdd0((unsigned int)((int)(a4)), (unsigned int)((int)(a24)));
            t1028 = true;
            return (bool)(t1028);
        }
    }
    t1020 = (int)((int)(a4));
    t1021 = (int)((C_00c0b770*)(t1020))->FUN_00c0b770();
    if ((unsigned char)(t1021) != (unsigned char)0) {
        t1028 = true;
        return (bool)(t1028);
    }
    if ((int)*(int*)((char*)((int)(a24)) + 4) == (int)0) {
        t1028 = true;
        return (bool)(t1028);
    }
    FUN_00d7cdd0((unsigned int)((int)(a4)), (unsigned int)((int)(a24)));
    t1028 = true;
    return (bool)(t1028);
}

