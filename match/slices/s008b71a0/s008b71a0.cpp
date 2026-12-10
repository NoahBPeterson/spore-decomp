// 0x008b71a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008b6400/s008b6400.cpp, src/game/UTFSpore_Win32/t1.cpp.
static void FUN_008b71a0(int t1000, unsigned short t1004)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)(*(short*)((char*)(t1000) + 48));
    t1002 = (int)(*(int*)((char*)(t1000) + 56));
    t1003 = (int)((int)0);
    if (t1001 > (int)0) {
        while ((unsigned short)*(unsigned short*)((char*)(t1002) + (t1003)*2) != t1004 && (t1003 = (int)(t1003 + (int)1), t1003 < t1001)) {
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_008b71a0(int t1000, unsigned short t1004)
{
    FUN_008b71a0(t1000, t1004);
}
