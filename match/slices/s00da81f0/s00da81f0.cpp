// 0x00da81f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da7780/s00da7780.cpp, src/game/SPGonzago/SPCreatureCitizen.cpp.
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00da81f0(int a4)
{
    int t1004;
    int t1008;
    unsigned char t1009;
    int t1010;
    t1004 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)128));
    t1009 = (unsigned char)((int)0);
    t1008 = (int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))) + 472));
    if (t1008 == (int)73565518) {
        t1010 = (int)(*(volatile int*)((char*)((int)(a4)) + 2892));
        t1009 = (unsigned char)((unsigned int)(*(int*)((char*)(((int)(((int)(*(int*)((char*)(t1010) + 476))) * (int)172))) + t1010 + 352)) >= (unsigned int)((int)4));
    }
    if (t1004 == (int)0) {
        if (t1009 == (unsigned char)0) {
            if (t1008 != (int)86084531) {
                if (t1008 != (int)90358011) {
                    return (int)(((int)((int)1)));
                }
            }
        }
    }
    return (int)(((int)((int)0)));
}
