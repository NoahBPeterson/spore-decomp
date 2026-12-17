// 0x00abc1a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00abc1a0/s00abc1a0.cpp.
struct C_00abbf20 { void FUN_00abbf20(unsigned int, unsigned int); };
struct C_00abbf70 { void FUN_00abbf70(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00abc1a0(char* self, int edx_unused, int a4)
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
    int t1030;
    int t9;
    int t10;
    t1002 = (int)(*(int*)((char*)((int)(self))));
    t1006 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1007 = (int)(t1006);
    t1008 = (int)(t1007 - t1002);
    t1015 = (int)(t1008 / (int)40);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1015)) {
        int v_l40[10];
        t1016 = (int)((int)&v_l40);
        t1017 = (int)(((int)(*(int*)((char*)((int)(self)) + 4))));
        t1018 = (int)(t1017 - ((int)(*(int*)((char*)((int)(self))))));
        t1025 = (int)(t1018 / (int)40);
        t1026 = (int)((int)(a4) - t1025);
        (*(int*)&v_l40[4]) = (int)((int)0);
        (*(int*)&v_l40[5]) = (int)((int)0);
        (*(int*)&v_l40[6]) = (int)((int)0);
        ((C_00abbf70*)((int)(self)))->FUN_00abbf70((unsigned int)(t1006), (unsigned int)(t1026), (unsigned int)(t1016));
        t1030 = (int)((*(int*)&v_l40[4]));
        if (t1030 == (int)0) {
            return;
        }
        if ((int)*(int*)((char*)(t1030) - 4) == (int)0) {
            return;
        }
        FUN_00f47380((unsigned int)(t1030));
        return;
    }
    t9 = (int)((int)(a4) * (int)4);
    t10 = (int)(((int)((int)(a4) + t9)) * (int)8);
    ((C_00abbf20*)((int)(self)))->FUN_00abbf20((unsigned int)(((int)(t1002 + t10))), (unsigned int)(t1006));
    return;
}
