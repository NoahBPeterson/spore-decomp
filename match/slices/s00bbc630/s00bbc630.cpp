// 0x00bbc630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbb9d0/s00bbb9d0.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
struct C_00ff0760 { int FUN_00ff0760(); };
struct C_00ff0870 { int FUN_00ff0870(); };

extern "C" bool __cdecl FUN_00bbc630(int a4, int a8)
{
    int t1005;
    int t1010;
    int t1013;
    int t1016;
    int t1021;
    int t1024;
    bool t1028;
    return (int)((C_00ff0870*)a4)->FUN_00ff0870() + (int)((C_00ff0760*)a4)->FUN_00ff0760() < (int)((C_00ff0870*)a8)->FUN_00ff0870() + (int)((C_00ff0760*)a8)->FUN_00ff0760();
}
