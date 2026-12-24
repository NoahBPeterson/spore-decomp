// 0x00c14750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c14350/s00c14350.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_016c7aa4[];
struct C_00a01f10 { void FUN_00a01f10(unsigned int, unsigned int); };
struct C_00a02b40 { int FUN_00a02b40(unsigned int); };
extern "C" int __cdecl FUN_00ac8960(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c04750 { int FUN_00c04750(); };
struct C_00c0c630 { void FUN_00c0c630(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c0e040 { int FUN_00c0e040(); };
struct C_00c14590 { void FUN_00c14590(unsigned int, unsigned int); };
struct C_00c14640 { void FUN_00c14640(); };

extern "C" void __fastcall FUN_00c14750(char* self, int edx_unused, int a4)
{
    int nn1;
    int nn2;
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1031;
    unsigned char t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1048;
    int t1056;
    int t1062;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 2910) == (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 3640) == (unsigned char)0) {
            t1003 = (int)(*(int*)((char*)(t1002) + 2900));
            if (t1003 != (int)0) {
                if ((int)*(int*)((char*)(t1003) + 388) != (int)0) {
                    int v_l4;
                    int v_l12;
                    int v_l8;
                    t1004 = (int)FUN_00b5b800();
                    if (t1004 == (int)g_01654c10) {
                        if ((int)*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 204) == (int)1) {
                            t1008 = (int)FUN_00ac8960((unsigned int)(t1002));
                            t1011 = (int)(t1008);
                            t1012 = (int)((C_00c04750*)(t1011))->FUN_00c04750();
                            if (t1012 != (int)0) {
                                if ((unsigned char)*(unsigned char*)((char*)(t1012) + 2) != (unsigned char)0) {
                                    return;
                                }
                            }
                        }
                    }
                    t1018 = (int)(t1002);
                    t1019 = (int)((C_00c0e040*)(t1018))->FUN_00c0e040();
                    t1023 = (int)((int)&v_l8);
                    t1024 = (int)(t1019);
                    t1025 = (int)((int)&v_l12);
                    t1026 = (int)((int)&v_l4);
                    t1027 = (int)(t1002);
                    v_l4 = (int)(t1024);
                    v_l12 = (int)(t1024);
                    v_l8 = (int)((int)(-1));
                    ((C_00c0c630*)(t1027))->FUN_00c0c630((unsigned int)((int)(a4)), (unsigned int)(t1026), (unsigned int)(t1025), (unsigned int)(t1023));
                    t1031 = *(volatile int*)&v_l12;
                    if (t1024 != t1031) {
                        if ((unsigned char)((int)((C_00a02b40*)(((int)(*(int*)((char*)(t1002) + 2900)))))->FUN_00a02b40((unsigned int)(t1031))) != (unsigned char)0) {
                            if ((unsigned char)(a4) == (unsigned char)0) {
                                return;
                            }
                        }
                        t1037 = (unsigned char)((int)((unsigned char)(a4)) != (int)((int)0));
                        t1038 = (int)((int)(t1037));
                        t1039 = (int)(t1002);
                        ((C_00c14590*)(t1039))->FUN_00c14590((unsigned int)(t1031), (unsigned int)(t1038));
                        t1043 = (int)(v_l8);
                        if (t1043 != (int)(-1)) {
                            t1044 = (int)(t1002);
                            ((C_00c14590*)(t1044))->FUN_00c14590((unsigned int)(t1043), (unsigned int)(t1038));
                            t1048 = (int)(t1002);
                            ((C_00c14640*)(t1048))->FUN_00c14640();
                            return;
                        }
                        t1056 = (int)(*(int*)((char*)(t1002) + 2900));
                        nn1 = (int)(((int)(*(int*)((char*)(t1056) + 388))));
                        ((C_00a01f10*)(nn1))->FUN_00a01f10((unsigned int)(((int)(*(int*)((char*)(t1056) + 392)))), (unsigned int)((int)0));
                        t1062 = (int)(*(int*)((char*)(t1002) + 2900));
                        nn2 = (int)(((int)(*(int*)((char*)(t1062) + 388))));
                        ((C_00a01f10*)(nn2))->FUN_00a01f10((unsigned int)(((int)(*(int*)((char*)(t1062) + 396)))), (unsigned int)((int)0));
                        *(int*)((char*)(((int)(*(int*)((char*)(t1002) + 2900)))) + 396) = (int)((int)0);
                    }
                }
            }
        }
    }
    return;
}
