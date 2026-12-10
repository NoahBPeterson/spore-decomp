// 0x0086d5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void __cdecl FUN_0086aaa0(...);
extern "C" void __cdecl FUN_0086cf70(...);
extern "C" void __cdecl FUN_0086d710(...);
extern "C" void __cdecl FUN_0086d850(...);

extern "C" void __cdecl FUN_0086d5e0(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1014;
    int t1018;
    t1004 = (int)((int)0);
    t1005 = (int)((int)0);
    t1006 = (int)((int)0);
    if ((int)(a4) != (int)0) {
        t1004 = (int)(*(int*)((char*)((int)(a4))));
        t1005 = (int)(*(int*)((char*)(t1004) + 588));
        t1006 = (int)(*(int*)((char*)(t1004) + 580));
    }
    if ((int)(a8) != (int)0) {
        t1009 = (int)(*(int*)((char*)((int)(a8))));
        if (t1009 != (int)0) {
            if (t1004 != (int)0) {
                FUN_0086aaa0((unsigned int)(t1004), (unsigned int)(t1009), (unsigned int)((int)32767), (unsigned int)((int)(-1)));
                if ((int)*(int*)((char*)(t1004) + 544) != (int)0) {
                    t1014 = (int)(*(int*)((char*)(t1004) + 548));
                    FUN_0086d850((unsigned int)(t1004), (unsigned int)(t1014));
                    t1018 = (int)((int)0);
                    *(int*)((char*)(t1004) + 548) = (int)(t1018);
                    *(int*)((char*)(t1004) + 544) = (int)(t1018);
                }
            }
            FUN_0086d710((unsigned int)(t1009), (unsigned int)(t1005), (unsigned int)(t1006));
            *(int*)((char*)((int)(a8))) = (int)((int)0);
        }
    }
    if (t1004 != (int)0) {
        FUN_0086cf70((unsigned int)(t1004));
        FUN_0086d710((unsigned int)(t1004), (unsigned int)(t1005), (unsigned int)(t1006));
        *(int*)((char*)((int)(a4))) = (int)((int)0);
    }
    return;
}
