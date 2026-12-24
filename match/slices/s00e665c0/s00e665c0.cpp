// 0x00e665c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e65ad0/s00e65ad0.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct C_00743b50 { void FUN_00743b50(); };
extern "C" int __cdecl FUN_00e4cc40(...);
extern "C" int __cdecl FUN_00e4cce0(...);
extern "C" void __cdecl FUN_00e663b0(...);
struct C_00e82130 { int FUN_00e82130(); };

extern "C" void __cdecl FUN_00e665c0(int a4, int a8)
{
    int t1003;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1018;
    int t1019;
    int t1020;
    int t1033;
    int t1037;
    int t1043;
    int t20;
    int t1073;
    int t1049;
    int t1055;
    int t1061;
    int t1067;
    int t1081;
    {
        int v_l4;
        t1003 = (int)((int)&v_l4);
        ((C_00743b50*)(t1003))->FUN_00743b50();
        t1008 = (int)((int)&v_l4);
        t1009 = (int)FUN_00e4cc40((unsigned int)((int)(a8)), (unsigned int)(t1008));
        t1012 = (int)(t1009);
        t1013 = (int)((int)0);
        for (; t1013 < (int)*(int*)((char*)(t1012) + 8); t1013 = (int)(t1013 + (int)1)) {
            t1018 = (int)(*(int*)((char*)(t1012) + 12));
            t1020 = (int)(t1018 + (t1013*76));
            t1019 = (int)(*(int*)((char*)(t1020) + 40));
            switch ((unsigned int)(t1019)) {
              case 1:
                FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1020) + 28)))));
                break;
              case 0:
                FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1020) + 24)))));
                break;
              case 3:
                FUN_00e665c0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1020) + 32)))));
                break;
              case 2:
                t1033 = (int)(*(int*)((char*)(t1020) + 36));
                switch ((unsigned int)(t1033)) {
                  case 2:
                    t1037 = (int)FUN_00e4cce0((unsigned int)((int)16));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1037));
                    t1043 = (int)FUN_00e4cce0((unsigned int)((int)17));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1043));
                    t20 = (int)((int)18);
                    t1073 = (int)FUN_00e4cce0((unsigned int)(t20));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1073));
                    break;
                  case 1:
                    t1049 = (int)FUN_00e4cce0((unsigned int)((int)13));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1049));
                    t1055 = (int)FUN_00e4cce0((unsigned int)((int)14));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1055));
                    t20 = (int)((int)15);
                    t1073 = (int)FUN_00e4cce0((unsigned int)(t20));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1073));
                    break;
                  case 0:
                    t1061 = (int)FUN_00e4cce0((unsigned int)((int)10));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1061));
                    t1067 = (int)FUN_00e4cce0((unsigned int)((int)11));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1067));
                    t20 = (int)((int)12);
                    t1073 = (int)FUN_00e4cce0((unsigned int)(t20));
                    FUN_00e663b0((unsigned int)((int)(a4)), (unsigned int)(t1073));
                }
            }
        }
        t1081 = (int)((int)&v_l4);
        ((C_00e82130*)(t1081))->FUN_00e82130();
    }
    return;
}
