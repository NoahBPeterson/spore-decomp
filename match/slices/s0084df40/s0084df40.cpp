// 0x0084df40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0084dcd0/s0084dcd0.cpp, src/game/UTFSpore_Win32/pngread.cpp.
extern "C" int __cdecl FUN_0086a9b0(...);
extern "C" void __stdcall FUN_0087d4e0(unsigned int, unsigned int, unsigned int);
extern "C" void __stdcall FUN_0087d540(unsigned int, unsigned int, unsigned int);

extern "C" int __stdcall FUN_0084df40(int a4)
{
    int t1006;
    int v_l8[2];
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1019;
    FUN_0087d540((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)0));
    t1006 = (int)((int)&v_l8);
    FUN_0087d4e0((unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)((int)8));
    t1010 = (int)((int)&v_l8);
    t1011 = (int)FUN_0086a9b0((unsigned int)(t1010), (unsigned int)((int)8));
    if (t1011 == (int)0) {
        t1015 = (int)((int)&v_l8);
        t1016 = (int)FUN_0086a9b0((unsigned int)(t1015), (unsigned int)((int)4));
        if (t1016 != (int)0) {
            t1019 = (int)((int)50);
            return (int)(t1019);
        }
    } else {
        t1016 = (int)((int)100);
    }
    return (int)(t1016);
}

