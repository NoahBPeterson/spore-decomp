// 0x0091c140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091b5d0/s0091b5d0.cpp, src/game/UTFSpore_Win32/MapFile.cpp.
#include <string.h>
struct C_00475ab0 { void FUN_00475ab0(unsigned int); };

extern "C" int __fastcall FUN_0091c140(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1026;
    int t1020;
    int t1014;
    int t1015;
    int t1021;
    int t1025;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1044;
    int t1032;
    int t1034;
    int t1035;
    int t1040;
    int t1045;
    int t1046;
    int t1048;
    t1004 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1004)) = (int)(t1007);
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1009 = (int)((int)0);
    *(int*)((char*)(t1004) + 4) = (int)(t1008);
    t1010 = (int)(t1004 + (int)8);
    *(int*)((char*)(t1010)) = (int)(t1009);
    *(int*)((char*)(t1010) + 4) = (int)((int)(*(int*)((char*)(t1010))));
    *(int*)((char*)(t1010) + 8) = (int)(t1009);
    t1026 = (int)(*(int*)((char*)((int)(a4)) + 12));
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1014 = (int)(((int)(t1026 - t1020)) + (int)1);
    t1015 = (int)(t1010);
    ((C_00475ab0*)(t1015))->FUN_00475ab0((unsigned int)(t1014));
    t1021 = (int)(*(int*)((char*)(t1010)));
    memcpy((void*)((unsigned int)(t1021)), (const void*)((unsigned int)(t1020)), (unsigned int)((unsigned int)(((int)(t1026 - t1020)))));
    t1025 = (int)(t1021 - t1020);
    t1027 = (int)(t1025 + t1026);
    *(int*)((char*)(t1010) + 4) = (int)(t1027);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1010) + 4)))) = (unsigned char)((int)0);
    t1028 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1029 = (int)((int)0);
    *(int*)((char*)(t1004) + 24) = (int)(t1028);
    t1030 = (int)(t1004 + (int)28);
    *(int*)((char*)(t1030)) = (int)(t1029);
    *(int*)((char*)(t1030) + 4) = (int)((int)(*(int*)((char*)(t1030))));
    *(int*)((char*)(t1030) + 8) = (int)(t1029);
    t1044 = (int)(*(int*)((char*)((int)(a4)) + 32));
    t1032 = (int)(*(int*)((char*)((int)(a4)) + 28));
    t1034 = (int)(((int)(t1044 - t1032)) + (int)1);
    t1035 = (int)(t1030);
    ((C_00475ab0*)(t1035))->FUN_00475ab0((unsigned int)(t1034));
    t1040 = (int)(*(int*)((char*)(t1030)));
    memcpy((void*)((unsigned int)(t1040)), (const void*)((unsigned int)(t1032)), (unsigned int)((unsigned int)(((int)(t1044 - t1032)))));
    t1045 = (int)(t1040 - t1032);
    t1046 = (int)(t1045 + t1044);
    *(int*)((char*)(t1030) + 4) = (int)(t1046);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1030) + 4)))) = (unsigned char)((int)0);
    t1048 = (int)(t1004);
    return (int)(t1048);
}
