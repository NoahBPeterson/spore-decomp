// 0x00c4bc00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPMissionBiosphere.cpp.
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" void __cdecl FUN_00b3d460(...);
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
extern "C" int __cdecl FUN_00c4b8f0(...);
struct C_00d01ff0 { int FUN_00d01ff0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021370(...);

extern "C" bool __cdecl FUN_00c4bc00(int a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1012;
    int t6;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1028;
    bool t1031;
    int t1037;
    int t1044;
    bool t1047;
    if ((int)*(int*)((char*)((int)(a4)) + 40) != (int)2) {
        t1002 = (int)((int)(a4));
        t1003 = (int)((C_00b8dab0*)(t1002))->FUN_00b8dab0();
        if (t1003 == (int)5) {
            FUN_00b3d460();
            t1009 = (int)FUN_01021370();
            if ((int)(a4) != t1009) {
                t1012 = (int)(*(int*)((char*)((int)(a4)) + 208));
                if (t1012 != (int)*(int*)((char*)((int)(a4)) + 212)) {
                    t6 = (int)((int)*(int*)((char*)((int)(a4)) + 44) & (int)2048);
                    if (t6 == (int)0) {
                        t1013 = (int)FUN_00c4b8f0((unsigned int)((int)(a4)));
                        if (t1013 > (int)0) {
                            t1016 = (int)((int)(a4));
                            t1017 = (int)((C_00b8de30*)(t1016))->FUN_00b8de30();
                            t1020 = (int)(t1017);
                            t1021 = (int)((C_00b1fdb0*)(t1020))->FUN_00b1fdb0();
                            t1024 = (int)(t1021);
                            FUN_00b3d460();
                            t1028 = (int)FUN_01021090();
                            if (t1024 == t1028) {
                                t1031 = true;
                                return (bool)(t1031);
                            }
                            t1037 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1024));
                            if (t1037 != (int)0 && (t1044 = (int)((C_00d01ff0*)((int)FUN_00b3d2c0()))->FUN_00d01ff0((unsigned int)(t1037), (unsigned int)((int)0)), (unsigned char)(t1044) != (unsigned char)0)) {
                                t1031 = true;
                                return (bool)(t1031);
                            }
                        }
                    }
                }
            }
        }
    }
    t1047 = false;
    return (bool)(t1047);
}
