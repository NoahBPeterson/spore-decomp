// 0x0116b740: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0116b1c0/s0116b1c0.cpp.
extern "C" void __cdecl FUN_0113ec90(...);
struct C_01175da0 { int FUN_01175da0(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0116b740(int a4, int a8, int a12, int a16)
{
    int hs_a16;
    int t1000;
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t5;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    t1000 = (int)((int)(a16));
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 32));
    *(int*)&(hs_a16) = (int)(t1000);
    if ((unsigned int)(t1003) >= (unsigned int)*(int*)((char*)((int)(a4)) + 28)) {
        t1004 = (int)((int)(-1));
        return (int)(t1004);
    }
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 40));
    t1009 = (int)((int)&hs_a16);
    t1010 = (int)((C_01175da0*)(t1006))->FUN_01175da0((unsigned int)(t1009), (unsigned int)((int)(a8)));
    t1013 = (int)((int)(hs_a16));
    *(int*)((char*)((int)(a4)) + 32) += t1010;
    t5 = (int)(t1010 * (int)4);
    t1014 = (int)(t1013 + t5);
    *(int*)&(hs_a16) = (int)(t1014);
    if (t1010 < (int)(a8)) {
        t1015 = (int)((int)(a8) - t1010);
        t1016 = (int)(t1015 + t1015);
        t1017 = (int)(t1016 + t1016);
        FUN_0113ec90((unsigned int)(t1014), (unsigned int)(t1017));
    }
    t1022 = (int)((int)1);
    return (int)(t1022);
}
