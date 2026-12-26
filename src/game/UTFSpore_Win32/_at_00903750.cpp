// 0x00903750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00903400/s00903400.cpp.
extern "C" int __cdecl FUN_009036b0(...);
extern "C" int __cdecl FUN_00907fb0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned char);

// @ 0x00903750
extern "C" int __cdecl FUN_00903750(int a4, int a8, int a12, int a16)
{
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    t1009 = (int)FUN_00907fb0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 144)))), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (unsigned char)(((unsigned char)((int)(*(unsigned char*)((char*)((int)(a4)) + 484)) == (int)((int)0)))));
    t1012 = (int)(t1009);
    if (t1012 == (int)0) {
        t1013 = (int)FUN_009036b0((unsigned int)((int)(a4)));
        t1016 = (int)(t1012 + (int)1);
        if ((unsigned char)(t1013) == (unsigned char)0) {
            return (int)(t1016);
        }
    }
    t1016 = (int)(t1012);
    return (int)(t1016);
}
