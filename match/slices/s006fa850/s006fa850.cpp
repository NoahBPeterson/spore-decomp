// 0x006fa850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006fa2c0/s006fa2c0.cpp, src/game/SPEngine/SPGraphicsFragmentPS.cpp.
#include <string.h>
struct C_00475ab0 { void FUN_00475ab0(unsigned int); };

extern "C" int __fastcall FUN_006fa850(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1020;
    int t1009;
    int t1011;
    int t1016;
    int t1021;
    int t1022;
    int t1029;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005)) = (int)(t1003);
    *(int*)((char*)(t1005) + 4) = (int)((int)(*(int*)((char*)(t1005))));
    *(int*)((char*)(t1005) + 8) = (int)(t1003);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1009 = (int)(*(int*)((char*)((int)(a4))));
    t1011 = (int)(((int)(t1020 - t1009)) + (int)1);
    ((C_00475ab0*)((int)(self)))->FUN_00475ab0((unsigned int)(t1011));
    t1016 = (int)(*(int*)((char*)(t1005)));
    memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1009)), (unsigned int)((unsigned int)(((int)(t1020 - t1009)))));
    t1021 = (int)(t1016 - t1009);
    t1022 = (int)(t1021 + t1020);
    *(int*)((char*)(t1005) + 4) = (int)(t1022);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1005) + 4)))) = (unsigned char)((int)0);
    *(unsigned short*)((char*)(t1005) + 16) = (unsigned short)((unsigned short)(((int)(*(unsigned short*)((char*)((int)(a4)) + 16)))));
    *(unsigned short*)((char*)(t1005) + 18) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a4)) + 18))));
    *(unsigned short*)((char*)(t1005) + 20) = (unsigned short)(((unsigned short)(*(unsigned short*)((char*)((int)(a4)) + 20))));
    *(unsigned short*)((char*)(t1005) + 22) = (unsigned short)((unsigned short)(((int)(*(unsigned short*)((char*)((int)(a4)) + 22)))));
    *(int*)((char*)(t1005) + 24) = (int)(((int)(*(int*)((char*)((int)(a4)) + 24))));
    t1029 = (int)(t1005);
    return (int)(t1029);
}
