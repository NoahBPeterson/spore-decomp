// 0x00920ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009205e0/s009205e0.cpp, src/game/UTFSpore_Win32/_at_00920000.cpp.
extern "C" int __cdecl FUN_00920e30(...);

extern "C" void __cdecl FUN_00920ee0(int a4)
{
    int t1001;
    int t1002;
    t1001 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1002 = (int)(*(int*)((char*)((int)(a4))));
    FUN_00920e30((unsigned int)(t1002), (unsigned int)(t1001));
    return;
}
