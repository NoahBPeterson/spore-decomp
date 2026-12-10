// 0x00cc5f80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4fa0/s00cc4fa0.cpp, src/game/SPGonzago/SPNpcTribeController.cpp.
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" unsigned char g_018c6d19[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc5f0 { void FUN_00bfc5f0(); };
extern "C" int __cdecl FUN_00cc5850(...);

extern "C" void __cdecl FUN_00cc5f80(void)
{
    int t1004;
    int t1007;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1019;
    int t1020;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1004 = (int)FUN_00b3d300();
    t1007 = (int)(t1004);
    ((C_00bfc5f0*)(t1007))->FUN_00bfc5f0();
    t1011 = (int)FUN_00b3d300();
    t1014 = (int)(t1011);
    t1015 = (int)((C_00b21340*)(t1014))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6d19));
    t1018 = (int)(t1015);
    t1021 = (int)(t1018 + (int)4);
    t1019 = (int)(*(int*)((char*)(t1021) + 4));
    t1020 = (int)(t1019 - (int)*(int*)((char*)(t1021)));
    t1022 = (int)(t1020 >> (int)2);
    t1023 = (int)((int)0);
    if ((unsigned int)(t1022) > (unsigned int)0) {
        do {
            t1024 = (int)(*(int*)((char*)(t1021)));
            t1025 = (int)(*(int*)((char*)(t1024) + (t1023)*4));
            t1015 = (int)FUN_00cc5850((unsigned int)(t1025));
            t1023 = (int)(t1023 + (int)1);
        } while ((unsigned int)(t1023) < (unsigned int)(t1022));
    }
    return;
}

