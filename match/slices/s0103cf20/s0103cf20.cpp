// 0x0103cf20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103c3a0/s0103c3a0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01444434[];
extern "C" unsigned char g_01499ba0[];
extern "C" unsigned char g_01499bc4[];
extern "C" unsigned char g_016df56c[];
extern "C" unsigned char g_016df570[];
extern "C" unsigned char g_016df574[];
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
struct C_00b63890 { void FUN_00b63890(); };
struct C_00cc4160 { void FUN_00cc4160(unsigned int, unsigned int); };
struct C_00eeee80 { void FUN_00eeee80(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0103cf20(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1020;
    int v_l4;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    float t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1054;
    t1004 = (int)((int)(self));
    t1006 = (int)((int)0);
    *(int*)((char*)(t1004) + 4) = (int)(t1006);
    *(volatile int*)((char*)(t1004) + 8) = (int)((int)g_01444434);
    t1007 = (int)(t1004 + (int)16);
    *(int*)((char*)(t1004)) = (int)((int)g_01499bc4);
    *(int*)((char*)(t1004) + 8) = (int)((int)g_01499ba0);
    ((C_00b63890*)(t1007))->FUN_00b63890();
    *(int*)((char*)(t1004) + 52) = (int)(t1006);
    *(int*)((char*)(t1004) + 56) = (int)(t1006);
    *(int*)((char*)(t1004) + 60) = (int)(t1006);
    *(int*)((char*)(t1004) + 72) = (int)(t1006);
    *(int*)((char*)(t1004) + 76) = (int)(t1006);
    *(int*)((char*)(t1004) + 80) = (int)(t1006);
    t1011 = (int)(t1004 + (int)96);
    t1012 = (int)(t1011 + (int)24);
    *(int*)((char*)(t1011) + 16) = (int)(t1012);
    *(int*)((char*)(t1011) + 4) = (int)(t1012);
    *(int*)((char*)(t1011)) = (int)(t1012);
    t1013 = (int)(t1004 + (int)156);
    t1014 = (int)(t1012 + (int)36);
    *(int*)((char*)(t1011) + 8) = (int)(t1014);
    t1015 = (int)(t1013 + (int)24);
    *(int*)((char*)(t1013) + 16) = (int)(t1015);
    *(int*)((char*)(t1013) + 4) = (int)(t1015);
    *(int*)((char*)(t1013)) = (int)(t1015);
    t1016 = (int)(t1015 + (int)12);
    *(int*)((char*)(t1013) + 8) = (int)(t1016);
    *(int*)((char*)(t1004) + 12) = (int)((int)(-1));
    _ReadWriteBarrier();
    il2c_e0 = (char*)(t1013) + 0;
    t1017 = (int)(*(int*)(il2c_e0 + 4));
    t1018 = (int)(*(int*)il2c_e0);
    t1020 = (int)(*(int*)((char*)(t1013) + 4) - t1017);
    v_l4 = (int)(t1018);
    memcpy((void*)((unsigned int)(t1018)), (const void*)((unsigned int)(t1017)), (unsigned int)((unsigned int)(t1020)));
    t1024 = (int)(t1017 - v_l4);
    t1025 = (int)(t1024 >> (int)2);
    t1026 = (int)(-t1025);
    t1027 = (int)(t1026 + t1026);
    t1028 = (int)(t1027 + t1027);
    *(int*)((char*)(t1013) + 4) += t1028;
    t1029 = (int)(*(int*)((char*)(t1011) + 4));
    t1030 = (int)(*(int*)((char*)(t1011)));
    t1031 = (int)(t1011);
    ((C_009e0480*)(t1031))->FUN_009e0480((unsigned int)(t1030), (unsigned int)(t1029));
    *(unsigned char*)((char*)(t1004) + 92) = (unsigned char)((int)0);
    t1035 = (int)((int)3);
    do {
        t1036 = (int)(*(int*)((char*)(t1013) + 4));
        t1037 = (float)((float)0);
        *(float*)&(v_l4) = (float)(t1037);
        if ((unsigned int)(t1036) < (unsigned int)*(int*)((char*)(t1013) + 8)) {
            t1038 = (int)(t1036 + (int)4);
            *(int*)((char*)(t1013) + 4) = (int)(t1038);
            if (t1036 != (int)0) {
                *(float*)((char*)(t1036)) = (float)(t1037);
            }
        } else {
            t1039 = (int)((int)&v_l4);
            t1040 = (int)(t1013);
            ((C_00cc4160*)(t1040))->FUN_00cc4160((unsigned int)(t1036), (unsigned int)(t1039));
        }
        t1044 = (int)(*(int*)((char*)(t1011) + 4));
        if ((unsigned int)(t1044) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
            t1045 = (int)(t1044 + (int)12);
            *(int*)((char*)(t1011) + 4) = (int)(t1045);
            if (t1044 != (int)0) {
                t1046 = (int)((int)(*(int*)g_016df56c));
                *(int*)((char*)(t1044)) = (int)(t1046);
                _ReadWriteBarrier();
                t1047 = (int)((int)(*(int*)g_016df570));
                *(int*)((char*)(t1044) + 4) = (int)(t1047);
                _ReadWriteBarrier();
                t1048 = (int)((int)(*(int*)g_016df574));
                *(int*)((char*)(t1044) + 8) = (int)(t1048);
            }
        } else {
            t1049 = (int)(t1011);
            ((C_00eeee80*)(t1049))->FUN_00eeee80((unsigned int)(t1044), (unsigned int)((int)g_016df56c));
        }
        t1035 = (int)(t1035 - (int)1);
    } while (t1035 != (int)0);
    t1054 = (int)(t1004);
    return (int)(t1054);
}
