// 0x01004fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01004bb0/s01004bb0.cpp, src/game/SPGonzago/SPSimulatorSpaceGame.cpp.
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_008414c0 { int FUN_008414c0(); };
extern "C" int __cdecl FUN_00ac0d80(...);
struct C_00ac10a0 { int FUN_00ac10a0(unsigned int); };
extern "C" int __cdecl FUN_00b3d450(...);
struct C_00c74730 { void FUN_00c74730(unsigned int, unsigned int); };
struct C_00c7ed00 { void FUN_00c7ed00(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);
extern "C" int __cdecl FUN_01041d30(...);

extern "C" void __stdcall FUN_01004fc0(int a4)
{
    int t1002;
    int t1005;
    int t1007;
    int t1011;
    int t1017;
    int t1018;
    int t1022;
    int t1025;
    int v_l12[3];
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1043;
    int t1047;
    int t1048;
    int t1052;
    t1002 = (int)FUN_010212a0();
    t1005 = (int)((int)0);
    if (t1002 != t1005) {
        t1007 = (int)(*(int*)((char*)(t1002) + 212));
        t1011 = (int)FUN_00ac0d80((unsigned int)((int)(*(int*)((char*)(t1002) + 208))), (unsigned int)(t1007), (unsigned int)((int)(a4)));
        if (t1011 != t1007) {
            t1018 = (int)((C_004df550*)(((int)FUN_00401090())))->FUN_004df550((unsigned int)((int)(a4)));
            if (t1018 != t1005) {
                if ((int)*(int*)((char*)(t1018) + 1404) == (int)(-1633484006)) {
                    t1022 = (int)FUN_01041d30((unsigned int)(t1018));
                    t1025 = (int)(t1022);
                    (*(int*)&v_l12[0]) = (int)(t1005);
                    (*(int*)&v_l12[1]) = (int)(t1005);
                    (*(int*)&v_l12[2]) = (int)(t1005);
                    t1026 = (int)((int)0);
                    t1027 = (int)FUN_00b3d450();
                    t1030 = (int)((*(int*)&v_l12[2]));
                    t1031 = (int)((*(int*)&v_l12[1]));
                    t1032 = (int)(t1027);
                    t1033 = (int)((*(int*)&v_l12[0]));
                    while (t1033 == (int)0 || !((t1033 != (int)*(int*)((char*)((int)(a4))) || t1031 != (int)*(int*)((char*)((int)(a4)) + 4)) || t1030 != (int)*(int*)((char*)((int)(a4)) + 8))) {
                        t1034 = (int)(t1032);
                        t1035 = (int)((C_00ac10a0*)(t1034))->FUN_00ac10a0((unsigned int)(t1025));
                        t1026 = (int)(t1035);
                        if (t1026 == (int)0) {
                            return;
                        }
                        t1033 = (int)(*(int*)((char*)(t1026) + 1284));
                        (*(int*)&v_l12[0]) = (int)(t1033);
                        t1031 = (int)(*(int*)((char*)(t1026) + 1288));
                        (*(int*)&v_l12[1]) = (int)(t1031);
                        t1030 = (int)(*(int*)((char*)(t1026) + 1292));
                        (*(int*)&v_l12[2]) = (int)(t1030);
                    }
                    if (t1026 != (int)0) {
                        t1038 = (int)FUN_01021260();
                        t1041 = (int)(t1038);
                        if (t1041 != (int)0) {
                            t1043 = (int)(t1041);
                            ((C_00c74730*)(t1043))->FUN_00c74730((unsigned int)((int)(a4)), (unsigned int)((int)((int)&v_l12)));
                            t1047 = (int)(t1041);
                            t1048 = (int)((C_008414c0*)(t1047))->FUN_008414c0();
                            if (t1048 != (int)0) {
                                t1052 = (int)(t1048);
                                ((C_00c7ed00*)(t1052))->FUN_00c7ed00((unsigned int)((int)(a4)), (unsigned int)((int)((int)&v_l12)));
                            }
                        }
                    }
                }
            }
        }
    }
    return;
}

