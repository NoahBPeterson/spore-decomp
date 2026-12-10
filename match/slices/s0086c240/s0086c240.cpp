// 0x0086c240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0086bd90(...);
extern "C" int __cdecl FUN_00876eb0(...);

extern "C" void __cdecl FUN_0086c240(int a4, int a8)
{
    int t1004;
    int t1007;
    int t10;
    int t1010;
    int t1011;
    int t1012;
    if ((int)(a4) != (int)0) {
        t1004 = (int)FUN_00876eb0((unsigned int)((int)(a4)));
        t1007 = (int)(*(int*)((char*)((int)(a4)) + 204));
        *(int*)((char*)((int)(a4)) + 208) = (int)(t1007);
        if (t1004 > (int)0) {
            t10 = (int)(t1004);
            do {
                t1010 = (int)((int)(a8));
                if ((unsigned int)(t1007) > (unsigned int)0) {
                    t1011 = (int)(t1007);
                    do {
                        t1012 = (int)(*(int*)((char*)(t1010)));
                        t1004 = (int)FUN_0086bd90((unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)((int)0));
                        t1010 = (int)(t1010 + (int)4);
                        t1011 = (int)(t1011 - (int)1);
                    } while (t1011 != (int)0);
                }
                t10 = (int)(t10 - (int)1);
            } while (t10 != (int)0);
        }
    }
    return;
}

