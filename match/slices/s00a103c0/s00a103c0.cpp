// 0x00a103c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/_at_00a10000.cpp.
#include <string.h>
struct C_00a0ff50 { void FUN_00a0ff50(unsigned int); };
struct C_00a0fff0 { void FUN_00a0fff0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00a103c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t15;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1055;
    int t1056;
    t15 = (int)((int)(a12));
    t1006 = (int)((int)(self));
    if (t15 == (int)0) {
        t1007 = (int)((int)(a8));
        t1010 = (int)strlen((const char*)(t1007));
        t15 = (int)(t1010);
    }
    t1011 = (int)(*(int*)((char*)(t1006) + 68));
    t1012 = (int)(t1011 - (int)*(int*)((char*)(t1006) + 44));
    t1013 = (int)(*(int*)((char*)(t1006)));
    t1014 = (int)(t1012 + t1013);
    t15 = (int)(t15 + (int)1);
    if ((unsigned int)(t1014) < (unsigned int)4) {
        t1016 = (int)(*(int*)((char*)(t1006) + 4));
        t1017 = (int)(t1016 - t1013);
        t1018 = (int)(t1017 + t1017);
        t1019 = (int)(t1006);
        ((C_00a0ff50*)(t1019))->FUN_00a0ff50((unsigned int)(t1018));
    }
    t1023 = (int)(*(int*)((char*)(t1006) + 44));
    *(int*)((char*)(t1023)) = (int)((int)(a4));
    *(int*)((char*)(t1006) + 44) += (int)4;
    t1025 = (int)(*(volatile int*)((char*)(t1006) + 44));
    t1026 = (int)(*(int*)((char*)(t1006) + 68));
    t1027 = (int)(*(int*)((char*)(t1006)));
    t1028 = (int)(t1026 - t1025);
    t1029 = (int)(t1028 + t1027);
    if ((unsigned int)(t1029) < (unsigned int)4) {
        t1030 = (int)(*(int*)((char*)(t1006) + 4));
        t1031 = (int)(t1030 - t1027);
        t1032 = (int)(t1031 + t1031);
        t1033 = (int)(t1006);
        ((C_00a0ff50*)(t1033))->FUN_00a0ff50((unsigned int)(t1032));
    }
    t1037 = (int)(*(int*)((char*)(t1006) + 44));
    *(int*)((char*)(t1037)) = (int)(t15);
    *(int*)((char*)(t1006) + 44) += (int)4;
    t1038 = (int)(*(volatile int*)((char*)(t1006) + 44));
    t1039 = (int)(*(int*)((char*)(t1006) + 68));
    t1040 = (int)(*(int*)((char*)(t1006)));
    t1041 = (int)(t1039 - t1038);
    t1042 = (int)(t1041 + t1040);
    if ((unsigned int)(t1042) < (unsigned int)4) {
        t1043 = (int)(*(int*)((char*)(t1006) + 4));
        t1044 = (int)(t1043 - t1040);
        t1045 = (int)(t1044 + t1044);
        t1046 = (int)(t1006);
        ((C_00a0ff50*)(t1046))->FUN_00a0ff50((unsigned int)(t1045));
    }
    t1050 = (int)(*(int*)((char*)(t1006) + 44));
    *(int*)((char*)(t1050)) = (int)((int)3);
    *(int*)((char*)(t1006) + 44) += (int)4;
    t1051 = (int)(t1006);
    ((C_00a0fff0*)(t1051))->FUN_00a0fff0((unsigned int)((int)(a8)), (unsigned int)(t15));
    *(int*)((char*)(t1006) + 72) += (int)1;
    t1055 = (int)(*(volatile int*)((char*)(t1006) + 72));
    t1056 = (int)(*(int*)((char*)(t1006) + 60));
    *(int*)((char*)(t1056)) = (int)(t1055);
    return;
}
