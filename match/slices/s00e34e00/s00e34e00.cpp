// 0x00e34e00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e34290/s00e34290.cpp, src/game/SPGonzago/SPUITCCCursorStrategy.cpp.
extern "C" unsigned char g_01654c04[];
extern "C" int __cdecl FUN_00b18740(...);
extern "C" int __cdecl FUN_00b18760(...);
extern "C" int __cdecl FUN_00b18790(...);
extern "C" int __cdecl FUN_00b187b0(...);
extern "C" int __cdecl FUN_00b187f0(...);
extern "C" int __cdecl FUN_00b188b0(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_00b673c0(...);
extern "C" void __cdecl FUN_00b69990(...);
extern "C" int __cdecl FUN_00b7c780(...);

static void FUN_00e34e00(int t1000)
{
    int t1002;
    int t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1018;
    int t1021;
    int t1024;
    int t1027;
    int t1030;
    if (t1000 != (int)0) {
        t1002 = (int)FUN_00b673c0((unsigned int)(t1000));
        if ((unsigned char)(t1002) != (unsigned char)0) {
            t1005 = (int)FUN_00b7c780();
            if ((unsigned char)(t1005) == (unsigned char)0) {
                t1008 = (int)FUN_00b3d4d0();
                t1011 = (int)(*(int*)((char*)(t1008) + 44));
                if (t1011 != (int)1) {
                    if (t1011 != (int)2) {
                        t1012 = (int)FUN_00b5b800();
                        if (t1012 == (int)g_01654c04) {
                            t1015 = (int)FUN_00b188b0((unsigned int)(t1000));
                            if ((unsigned char)(t1015) != (unsigned char)0) {
                                return;
                            }
                            t1018 = (int)FUN_00b18740((unsigned int)(t1000));
                            if ((unsigned char)(t1018) != (unsigned char)0) {
                                t1021 = (int)FUN_00b18760((unsigned int)(t1000));
                                if ((unsigned char)(t1021) == (unsigned char)0) {
                                    return;
                                }
                            }
                            t1024 = (int)FUN_00b187b0((unsigned int)(t1000));
                            if ((unsigned char)(t1024) != (unsigned char)0) {
                                return;
                            }
                            t1027 = (int)FUN_00b18790((unsigned int)(t1000));
                            if ((unsigned char)(t1027) != (unsigned char)0) {
                                return;
                            }
                            t1030 = (int)FUN_00b187f0((unsigned int)(t1000));
                            if ((unsigned char)(t1030) != (unsigned char)0) {
                                return;
                            }
                        }
                        FUN_00b69990((unsigned int)(t1000));
                    }
                }
            }
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_00e34e00(int t1000)
{
    FUN_00e34e00(t1000);
}

