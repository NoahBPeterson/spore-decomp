// 0x0086d580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0086cc40(...);
extern "C" int __cdecl FUN_00876eb0(...);

extern "C" void __cdecl FUN_0086d580(int a4, int a8)
{
    int t1003;
    int t1006;
    int t9;
    int t1011;
    int t1012;
    int t1013;
    if ((int)(a4) != (int)0) {
        t1003 = (int)FUN_00876eb0((unsigned int)((int)(a4)));
        if (t1003 > (int)0) {
            t1006 = (int)(*(int*)((char*)((int)(a4)) + 204));
            t9 = (int)(t1003);
            do {
                t1011 = (int)((int)0);
                t1012 = (int)((int)(a8));
                if ((unsigned int)(t1006) > (unsigned int)0) {
                    do {
                        t1013 = (int)(*(int*)((char*)(t1012)));
                        t1003 = (int)FUN_0086cc40((unsigned int)((int)(a4)), (unsigned int)(t1013));
                        t1006 = (int)(*(int*)((char*)((int)(a4)) + 204));
                        t1011 = (int)(t1011 + (int)1);
                        t1012 = (int)(t1012 + (int)4);
                    } while ((unsigned int)(t1011) < (unsigned int)(t1006));
                }
                t9 = (int)(t9 - (int)1);
            } while (t9 != (int)0);
        }
    }
    return;
}

