// 0x011d0070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" void __cdecl FUN_0119a480(...);

extern "C" void __cdecl FUN_011d0070(int a4)
{
    int t1002;
    int t1007;
    int t1011;
    t1002 = (int)((int)(a4) + (int)20);
    FUN_0119a480((unsigned int)(t1002));
    t1007 = (int)((int)(a4) + (int)36);
    FUN_0119a480((unsigned int)(t1007));
    t1011 = (int)((int)(a4) + (int)4);
    FUN_0119a480((unsigned int)(t1011));
    memset((void*)((unsigned int)((int)(a4))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)184)));
    return;
}

