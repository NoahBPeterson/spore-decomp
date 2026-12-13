// 0x009ced30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009cddf0/s009cddf0.cpp, src/game/SPCreatureAnim/gait_dynamics.cpp.
struct C_009ce790 { int FUN_009ce790(unsigned int); };

extern "C" void __cdecl FUN_009ced30(int a4, int a8, int a12, int a16)
{
    int pa4;
    int t1005;
    int t1006;
    int t1009;
    int t1013;
    int t1016;
    float t1020;
    int t1021;
    int t1023;
    int t1027;
    int t1029;
    int t1032;
    pa4 = a4;
    t1005 = (int)(a12 + (int)(-1));
    t1006 = (int)(t1005 >> (int)1);
    if (a12 > (int)(a8)) {
        int v_l528[66];
        for (;;) {
            int v_l264[66];
            t1009 = (int)((int)&v_l264);
            ((C_009ce790*)(t1009))->FUN_009ce790((unsigned int)(((int)((int)&a16))));
            t1013 = (int)(t1006);
            t1016 = (int)((int)&v_l528);
            ((C_009ce790*)(t1016))->FUN_009ce790((unsigned int)(((int)(((int)(t1013) * 264) + (int)(pa4)))));
            if ((float)((*(float*)&v_l528[43])) > (*(float*)&v_l264[43])) {
                t1021 = (int)(a12);
                t1023 = (int)(((int)(t1021) * 264) + (int)(pa4));
                ((C_009ce790*)(t1023))->FUN_009ce790((unsigned int)(((int)(((int)(t1013) * 264) + (int)(pa4)))));
                a12 = (int)(t1006);
                t1027 = (int)(t1006 - (int)1);
                t1006 = (int)(t1027 >> (int)1);
                if (a12 > (int)(a8)) {
                    continue;
                }
            }
            break;
        }
    }
    t1029 = (int)(a12);
    t1032 = (int)(((int)(t1029) * 264) + (int)(pa4));
    ((C_009ce790*)(t1032))->FUN_009ce790((unsigned int)(((int)((int)&a16))));
    return;
}
