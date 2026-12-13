// 0x00b20b90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1fd50/s00b1fd50.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
#include <string.h>
struct C_00475ab0 { void FUN_00475ab0(unsigned int); };

extern "C" int __fastcall FUN_00b20b90(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1024;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1020;
    int t1025;
    int t1026;
    int t1029;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1004)) = (int)(t1005);
    t1006 = (int)((int)0);
    t1008 = (int)(t1004 + (int)4);
    *(int*)((char*)(t1008)) = (int)(t1006);
    *(int*)((char*)(t1008) + 4) = (int)((int)(*(int*)((char*)(t1008))));
    *(int*)((char*)(t1008) + 8) = (int)(t1006);
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1011 = (int)(t1024);
    t1014 = (int)(((int)(t1011 - t1010)) + (int)1);
    t1015 = (int)(t1008);
    ((C_00475ab0*)(t1015))->FUN_00475ab0((unsigned int)(t1014));
    t1020 = (int)(*(int*)((char*)(t1008)));
    memcpy((void*)((unsigned int)(t1020)), (const void*)((unsigned int)(t1010)), (unsigned int)((unsigned int)(((int)(t1011 - t1010)))));
    t1025 = (int)(t1020 - t1010);
    t1026 = (int)(t1025 + t1024);
    *(int*)((char*)(t1008) + 4) = (int)(t1026);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1008) + 4)))) = (unsigned char)((int)0);
    t1029 = (int)(t1004);
    return (int)(t1029);
}
