// 0x00866880: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.

extern "C" int __cdecl FUN_011e0744(...);

// @ 0x00866880
extern "C" int __cdecl FUN_00866880(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1000;
    int t1001;
    int t1002;
    int t1004;
    int t1;
    int t1006;
    int t1007;
    int t2;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    t1000 = (int)((int)(a8));
    t1001 = (int)((int)(a4));
    t1002 = (int)((int)(a16));
    t1004 = (int)((int)(a20));
    t1 = (int)(t1000 << (int)2);
    t1006 = (int)(t1001 + t1);
    t1007 = (int)((int)(a12));
    t2 = (int)(t1002 << (int)2);
    t1009 = (int)(t1007 + t2);
    if (t1004 > (int)0) {
        t1011 = (int)((int)(a24));
        do {
            t1012 = (int)(*(int*)((char*)(t1006)));
            t1006 = (int)(t1006 + (int)4);
            t1013 = (int)(*(int*)((char*)(t1009)));
            t1009 = (int)(t1009 + (int)4);
            t1007 = (int)FUN_011e0744((unsigned int)(t1013), (unsigned int)(t1012), (unsigned int)(t1011));
            t1004 = (int)(t1004 - (int)1);
        } while (t1004 > (int)0);
    }
    return (int)(t1007);
}
