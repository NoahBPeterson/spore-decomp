// 0x011cfb50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0117ddb0(...);
extern "C" int __cdecl FUN_0117dde0(...);
extern "C" int __cdecl FUN_0117ddf0(...);
extern "C" int __cdecl FUN_011835c0(...);

extern "C" void __cdecl FUN_011cfb50(int a4)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1015;
    int t1016;
    int t1020;
    int t1031;
    if ((int)*(int*)((char*)((int)(a4)) + 4) == (int)0) {
        t1003 = (int)(*(int*)((char*)((int)(a4)) + 8));
        t1006 = (int)FUN_0117dde0((unsigned int)(t1003));
        t1009 = (int)(t1006);
        t1010 = (int)(t1009 - (int)1);
        if (t1010 >= (int)0) {
            do {
                t1012 = (int)FUN_0117ddf0((unsigned int)(t1003), (unsigned int)(t1010));
                t1015 = (int)(t1012);
                t1016 = (int)(*(int*)((char*)(t1015) + 8));
                FUN_011835c0((unsigned int)(t1016));
                t1020 = (int)(*(int*)((char*)(t1015) + 4));
                FUN_011835c0((unsigned int)(t1020));
                FUN_011835c0((unsigned int)(t1015));
                t1010 = (int)(t1010 - (int)1);
            } while (t1010 >= (int)0);
        }
        if (t1003 != (int)0) {
            FUN_0117ddb0((unsigned int)(t1003));
        }
        t1031 = (int)(*(int*)((char*)((int)(a4))));
        FUN_011835c0((unsigned int)(t1031));
        FUN_011835c0((unsigned int)((int)(a4)));
    }
    return;
}

