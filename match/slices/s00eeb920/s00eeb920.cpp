// 0x00eeb920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eeb770/s00eeb770.cpp, src/game/SPEditors/_at_00ee0000.cpp.
#include <string.h>
extern "C" void __cdecl FUN_00eea760(...);
struct C_00455660 { void FUN_00455660(unsigned int, unsigned int); };
struct C_004b5ad0 { void FUN_004b5ad0(unsigned int, unsigned int); };
struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e26de0(...);

extern "C" void __fastcall FUN_00eeb920(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_e0;
    int t1001;
    int v_l16;
    int t1004;
    int t1005;
    int t1006;
    int t1012;
    int t1013;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    float t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1041;
    float t1042;
    float t1043;
    float t1044;
    int v_l12[3];
    int t1045;
    int t1046;
    int t1047;
    int t1051;
    t1001 = (int)((int)(a4));
    v_l16 = (int)((int)(self));
    if (t1001 != (int)0) {
        t1004 = (int)((int)(a8));
        if (t1004 != (int)0) {
            t1005 = (int)(*(int*)((char*)((int)(self)) + 64));
            t1006 = (int)(*(int*)((char*)((int)(self)) + 60));
            FUN_00e26de0((unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)((int)&FUN_00eea760));
            il2c_e0 = (char*)(t1001) + 0;
            t1012 = (int)(*(int*)(il2c_e0 + 4));
            t1013 = (int)(*(int*)il2c_e0);
            t1015 = (int)(*(int*)((char*)(t1001) + 4) - t1012);
            memcpy((void*)((unsigned int)(t1013)), (const void*)((unsigned int)(t1012)), (unsigned int)((unsigned int)(t1015)));
            t1019 = (int)(t1012 - t1013);
            t1020 = (int)(t1019 >> (int)2);
            t1021 = (int)(-t1020);
            t1022 = (int)(t1021 + t1021);
            t1023 = (int)(t1022 + t1022);
            *(int*)((char*)(t1001) + 4) += t1023;
            t1024 = (int)(*(int*)((char*)(t1004) + 4));
            t1025 = (int)(*(int*)((char*)(t1004)));
            t1026 = (int)(t1004);
            ((C_0050f740*)(t1026))->FUN_0050f740((unsigned int)(t1025), (unsigned int)(t1024));
            t1030 = (int)(v_l16);
            t1031 = (int)(*(int*)((char*)(t1030) + 60));
            if (t1031 != (int)*(int*)((char*)(t1030) + 64)) {
                do {
                    t1032 = (int)(*(int*)((char*)(t1031)));
                    t1033 = (int)(*(int*)((char*)(t1001) + 4));
                    t1034 = (float)(*(float*)((char*)(t1032) + 48));
                    *(float*)&(a4) = (float)(t1034);
                    if ((unsigned int)(t1033) < (unsigned int)*(int*)((char*)(t1001) + 8)) {
                        t1035 = (int)(t1033 + (int)4);
                        *(int*)((char*)(t1001) + 4) = (int)(t1035);
                        if (t1033 != (int)0) {
                            *(float*)((char*)(t1033)) = (float)(t1034);
                        }
                    } else {
                        t1036 = (int)((int)&a4);
                        t1037 = (int)(t1001);
                        ((C_00455660*)(t1037))->FUN_00455660((unsigned int)(t1033), (unsigned int)(t1036));
                    }
                    t1041 = (int)(*(int*)((char*)(t1004) + 4));
                    t1042 = (float)(*(float*)((char*)(t1032) + 52));
                    t1043 = (float)(*(float*)((char*)(t1032) + 56));
                    t1044 = (float)(*(float*)((char*)(t1032) + 60));
                    (*(float*)&v_l12[0]) = (float)(t1042);
                    (*(float*)&v_l12[1]) = (float)(t1043);
                    (*(float*)&v_l12[2]) = (float)(t1044);
                    if ((unsigned int)(t1041) < (unsigned int)*(int*)((char*)(t1004) + 8)) {
                        t1045 = (int)(t1041 + (int)12);
                        *(int*)((char*)(t1004) + 4) = (int)(t1045);
                        if (t1041 != (int)0) {
                            *(float*)((char*)(t1041)) = (float)(t1042);
                            *(float*)((char*)(t1041) + 4) = (float)(t1043);
                            *(float*)((char*)(t1041) + 8) = (float)(t1044);
                        }
                    } else {
                        t1046 = (int)((int)&v_l12);
                        t1047 = (int)(t1004);
                        ((C_004b5ad0*)(t1047))->FUN_004b5ad0((unsigned int)(t1041), (unsigned int)(t1046));
                    }
                    t1051 = (int)(v_l16);
                    t1031 = (int)(t1031 + (int)4);
                } while (t1031 != (int)*(int*)((char*)(t1051) + 64));
            }
        }
    }
    return;
}
