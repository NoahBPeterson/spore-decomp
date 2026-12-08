// 0x00f217a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f20a60/s00f20a60.cpp, src/game/SPGonzago/_at_00f20000.cpp.

extern "C" unsigned char g_016c83cc[];
extern "C" int __cdecl FUN_00ac8fa0(...);

// @ 0x00f217a0
extern "C" void __cdecl FUN_00f217a0(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = (int)((int)(*(int*)g_016c83cc));
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 24));
    int& t1002_r = t1002;
    FUN_00ac8fa0((unsigned int)(t1002_r), (unsigned int)(t1000), (unsigned int)((int)0));
    return;
}
