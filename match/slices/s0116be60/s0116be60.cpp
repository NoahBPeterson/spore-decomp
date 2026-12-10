// 0x0116be60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0116b1c0/s0116b1c0.cpp.
extern "C" void __cdecl FUN_0113ec90(...);
struct C_01175f80 { int FUN_01175f80(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0116be60(int a4, int a8, int a12, int a16)
{
    int hs_a16;
    int t1000;
    int t1003;
    int t1004;
    int t1006;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t5;
    int t1016;
    int t1017;
    int t7;
    int t1018;
    int t1023;
    t1000 = (int)((int)(a16));
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 40));
    *(int*)&(hs_a16) = (int)(t1000);
    if (t1003 >= (int)*(int*)((char*)((int)(a4)) + 36)) {
        t1004 = (int)((int)(-1));
        return (int)(t1004);
    }
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 28));
    t1010 = (int)((int)&hs_a16);
    t1011 = (int)((C_01175f80*)(t1006))->FUN_01175f80((unsigned int)(t1010), (unsigned int)((int)(a8)));
    t1014 = (int)(t1011);
    t1015 = (int)((int)(hs_a16));
    *(int*)((char*)((int)(a4)) + 40) += t1014;
    t5 = (int)(t1014 * (int)4);
    t1016 = (int)(t1015 + t5);
    *(int*)&(hs_a16) = (int)(t1016);
    if (t1014 < (int)(a8)) {
        t1017 = (int)((int)(a8) - t1014);
        t7 = (int)(t1017 * (int)4);
        t1018 = (int)(t7);
        FUN_0113ec90((unsigned int)(t1016), (unsigned int)(t1018));
        t1014 = (int)(t1014 + t1017);
    }
    t1023 = (int)(t1014);
    return (int)(t1023);
}
