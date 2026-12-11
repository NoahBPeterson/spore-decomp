// 0x00de7010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de6170/s00de6170.cpp, src/game/SPGonzago/_at_00de0000.cpp.
extern "C" int __cdecl FUN_00921580(...);
extern "C" int __cdecl FUN_00b3d360(...);
struct C_00b7d4f0 { int FUN_00b7d4f0(unsigned int); };
struct C_00de6f20 { void FUN_00de6f20(unsigned int, unsigned int); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00de7010(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    int t1013;
    int t1018;
    int t1021;
    int v_l8;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int v_l4;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1038;
    int t1041;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00b3d360();
    t1006 = (int)(t1003 + (int)32);
    if ((int)*(int*)((char*)(t1006)) == t1006) {
        if ((int)*(int*)((char*)(t1003) + 52) == (int)0) {
            t1008 = (int)(*(int*)((char*)(t1002) + 64));
            t1010 = (int)(t1002 + (int)60);
            t1011 = (int)((int)0);
            if (t1008 != t1010) {
                for (;;) {
                    if (t1011 < (int)10) {
                        t1013 = (int)(t1008 + (int)28);
                        t1018 = (int)((C_00b7d4f0*)((int)FUN_00b3d360()))->FUN_00b7d4f0((unsigned int)(t1013));
                        do {
                            if ((unsigned char)(t1018) != (unsigned char)0) {
                                t1021 = (int)((int)&v_l8);
                                t1022 = (int)(t1002);
                                t1023 = (int)((C_00e5c780*)(t1022))->FUN_00e5c780((unsigned int)(t1021), (unsigned int)(t1013));
                                t1026 = (int)(t1002 + (int)4);
                                if ((int)*(int*)((char*)(t1023)) != t1026) {
                                    break;
                                }
                                t1027 = (int)((int)&v_l4);
                                t1028 = (int)(t1002 + (int)28);
                                t1029 = (int)((C_00e5c780*)(t1028))->FUN_00e5c780((unsigned int)(t1027), (unsigned int)(t1013));
                                t1032 = (int)(t1002 + (int)32);
                                if ((int)*(int*)((char*)(t1029)) != t1032) {
                                    break;
                                }
                            }
                            t1033 = (int)(t1008 + (int)16);
                            t1034 = (int)(t1002);
                            t1011 = (int)(t1011 + (int)1);
                            ((C_00de6f20*)(t1034))->FUN_00de6f20((unsigned int)(t1033), (unsigned int)(t1013));
                        } while (0);
                        t1038 = (int)FUN_00921580((unsigned int)(t1008));
                        t1008 = (int)(t1038);
                        t1041 = (int)(t1002 + (int)60);
                        if (t1008 != t1041) {
                            continue;
                        }
                    }
                    break;
                }
            }
        }
    }
    return;
}
