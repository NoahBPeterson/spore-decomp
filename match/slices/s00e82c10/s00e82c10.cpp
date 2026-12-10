// 0x00e82c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCellSlowCompile.cpp.
struct C_0060f370 { int FUN_0060f370(unsigned int, unsigned int, __int64); };
extern "C" int __cdecl FUN_0067cb30(...);

extern "C" void __cdecl FUN_00e82c10(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1002;
    int t1012;
    int t1021;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(a4));
    ((C_0060f370*)((int)FUN_0067cb30()))->FUN_0060f370((unsigned int)((int)552995913), (unsigned int)(t1002), (__int64)(t1000));
    t1012 = (int)((int)(a12));
    ((C_0060f370*)((int)FUN_0067cb30()))->FUN_0060f370((unsigned int)((int)(-197514165)), (unsigned int)(t1002), (__int64)(t1012));
    t1021 = (int)((int)(a16));
    ((C_0060f370*)((int)FUN_0067cb30()))->FUN_0060f370((unsigned int)((int)1059673549), (unsigned int)(t1002), (__int64)(t1021));
    return;
}
