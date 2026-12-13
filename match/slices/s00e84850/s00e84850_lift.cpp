// 0x00e84850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCellSlowCompile.cpp.
#include <string.h>
struct C_00475ab0 { void FUN_00475ab0(unsigned int); };

extern "C" int __fastcall FUN_00e84850(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1020;
    int t1008;
    int t1011;
    int t1016;
    int t1021;
    int t1022;
    int t1026;
    t1004 = (int)((int)0);
    t1006 = (int)((int)(self));
    *(int*)((char*)(t1006)) = (int)(t1004);
    *(int*)((char*)(t1006) + 4) = (int)((int)(*(int*)((char*)(t1006))));
    *(int*)((char*)(t1006) + 8) = (int)(t1004);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    t1011 = (int)(((int)(t1020 - t1008)) + (int)1);
    ((C_00475ab0*)((int)(self)))->FUN_00475ab0((unsigned int)(t1011));
    t1016 = (int)(*(int*)((char*)(t1006)));
    memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1008)), (unsigned int)((unsigned int)(((int)(t1020 - t1008)))));
    t1021 = (int)(t1016 - t1008);
    t1022 = (int)(t1021 + t1020);
    *(int*)((char*)(t1006) + 4) = (int)(t1022);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1006) + 4)))) = (unsigned char)((int)0);
    *(int*)((char*)(t1006) + 16) = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))));
    *(int*)((char*)(t1006) + 20) = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))));
    t1026 = (int)(t1006);
    return (int)(t1026);
}
