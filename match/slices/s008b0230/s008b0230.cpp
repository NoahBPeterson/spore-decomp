// 0x008b0230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008af670/s008af670.cpp, src/game/UTFSpore_Win32/glyph.cpp.
extern "C" int __cdecl FUN_008d14d0(...);

extern "C" void __cdecl FUN_008b0230(int a4, int a8)
{
    int t1006;
    int t1007;
    int t1009;
    int t4;
    int t1012;
    int t5;
    int t1013;
    int t6;
    int t1014;
    int t7;
    int t1015;
    t1006 = (int)((int)(a8) + (int)4);
    t1007 = (int)(t1006);
    t1009 = (int)FUN_008d14d0((unsigned int)((int)(*(int*)((char*)((int)(a4))))), (unsigned int)((int)(t1007 * (int)13)), (unsigned int)((int)1));
    *(int*)((char*)((int)(a4)) + 80) = (int)(t1009);
    t4 = (int)(t1006 * (int)4);
    t1012 = (int)(t1009 + t4);
    *(int*)((char*)((int)(a4)) + 84) = (int)(t1012);
    t5 = (int)(t1006 * (int)4);
    t1013 = (int)(t1012 + t5);
    *(int*)((char*)((int)(a4)) + 68) = (int)(t1013);
    t6 = (int)(t1006 * (int)2);
    t1014 = (int)(t1013 + t6);
    t7 = (int)(t1006 * (int)2);
    t1015 = (int)(t1014 + t7);
    *(int*)((char*)((int)(a4)) + 8) = (int)((int)(a8));
    *(int*)((char*)((int)(a4)) + 72) = (int)(t1014);
    *(int*)((char*)((int)(a4)) + 76) = (int)(t1015);
    return;
}

