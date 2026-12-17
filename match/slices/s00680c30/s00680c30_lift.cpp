// 0x00680c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00680c30/s00680c30.cpp, src/game/SPEngine/_at_00680000.cpp.
#include <string.h>
struct C_00475ab0 { void FUN_00475ab0(unsigned int); };
struct C_00680a50 { void FUN_00680a50(unsigned int); };
struct S0_00680c30 { char pad[4]; __forceinline S0_00680c30(char* self, int a4) {
        int t1008;
        int t1009;
        int t1016;
        int v_l20;
        *(int*)((char*)((int)(self))) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 4) = (int)((int)(0));
        *(int*)((char*)((int)(self)) + 8) = (int)((int)(0));
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1009 = (int)(*(int*)((char*)((int)(a4))));
        v_l20 = (int)(t1008);
        ((C_00475ab0*)((int)(self)))->FUN_00475ab0((unsigned int)(((int)(((int)(t1008 - t1009)) + (int)1))));
        t1016 = (int)(*(int*)((char*)((int)(self))));
        memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1009)), (unsigned int)((unsigned int)(((int)(t1008 - t1009)))));
        *(int*)((char*)((int)(self)) + 4) = (int)(((int)(((int)(t1016 - t1009)) + ((int)(v_l20)))));
        *(unsigned char*)((char*)(((int)(((int)(t1016 - t1009)) + ((int)(v_l20)))))) = (unsigned char)((int)0);
    } ~S0_00680c30(); };
struct FUN_00680c30 { S0_00680c30 m0; FUN_00680c30(int a4); };

FUN_00680c30::FUN_00680c30(int a4) : m0((char*)this, a4)
{
    char* self = (char*)this;
    int t1003;
    int t1007;
    int t1023;
    int t1031;
    ((C_00680a50*)(((int)((int)(self) + (int)16))))->FUN_00680a50((unsigned int)(((int)((int)(a4) + (int)16))));
    return;
}
