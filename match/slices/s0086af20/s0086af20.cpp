// 0x0086af20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#include <string.h>
extern "C" int __cdecl FUN_0086d690(...);

extern "C" int __cdecl FUN_0086af20(int a4)
{
    int t1004;
    int t1007;
    int t1011;
    if ((int)(a4) == (int)0) {
        return (int)((int)(a4));
    }
    t1004 = (int)FUN_0086d690((unsigned int)((int)2), (unsigned int)((int)(*(int*)((char*)((int)(a4)) + 584))), (unsigned int)((int)(*(int*)((char*)((int)(a4)) + 580))));
    t1007 = (int)(t1004);
    if (t1007 != (int)0) {
        memset((void*)((unsigned int)(t1007)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)288)));
    }
    t1011 = (int)(t1007);
    return (int)(t1011);
}

