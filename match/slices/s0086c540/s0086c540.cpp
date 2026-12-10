// 0x0086c540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0086aaa0(...);
extern "C" void __cdecl FUN_0086c2b0(...);
extern "C" void __cdecl FUN_0086d710(...);

extern "C" void __cdecl FUN_0086c540(int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1007;
    int t1032;
    int t1011;
    t1004 = (int)((int)0);
    t1005 = (int)((int)0);
    if ((int)(a4) != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a4))));
        if (t1007 != (int)0) {
            t1011 = (int)(*(int*)((char*)(t1007) + 588));
            t1032 = (int)(*(int*)((char*)(t1007) + 580));
            if ((int)(a8) != (int)0) {
                t1004 = (int)(*(int*)((char*)((int)(a8))));
            }
            if ((int)(a12) != (int)0) {
                t1005 = (int)(*(int*)((char*)((int)(a12))));
            }
            FUN_0086c2b0((unsigned int)(t1007), (unsigned int)(t1004), (unsigned int)(t1005));
            if (t1004 != (int)0) {
                FUN_0086aaa0((unsigned int)(t1007), (unsigned int)(t1004), (unsigned int)((int)16384), (unsigned int)((int)(-1)));
                FUN_0086d710((unsigned int)(t1004), (unsigned int)(t1011), (unsigned int)(t1032));
                *(int*)((char*)((int)(a8))) = (int)((int)0);
            }
            if (t1005 != (int)0) {
                FUN_0086aaa0((unsigned int)(t1007), (unsigned int)(t1005), (unsigned int)((int)16384), (unsigned int)((int)(-1)));
                FUN_0086d710((unsigned int)(t1005), (unsigned int)(t1011), (unsigned int)(t1032));
                *(int*)((char*)((int)(a12))) = (int)((int)0);
            }
            FUN_0086d710((unsigned int)(t1007), (unsigned int)(t1011), (unsigned int)(t1032));
            *(int*)((char*)((int)(a4))) = (int)((int)0);
        }
    }
    return;
}
