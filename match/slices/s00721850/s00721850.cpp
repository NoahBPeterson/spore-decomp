// 0x00721850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00721240/s00721240.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
#include <string.h>
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_00720590 { int FUN_00720590(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00721850(char* self, int edx_unused, int a4)
{
    int t1;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    unsigned int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    t1 = (int)((int)(a4) * (int)4);
    t1005 = (int)(t1);
    t1006 = (int)(t1005 + (int)4);
    t1008 = (int)((int)(self));
    int& il2c_rs = t1008;
    t1009 = (int)FUN_00f473a0((unsigned int)(t1006), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1012 = (int)(t1009);
    memset((void*)((unsigned int)(t1012)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1005)));
    *(int*)((char*)(t1005) + t1012) = (int)((int)(-1));
    t1016 = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(il2c_rs) + 8) > (unsigned int)(t1016)) {
        do {
            t1017 = (int)(*(int*)((char*)(il2c_rs) + 4));
            t1018 = (int)(*(int*)((char*)(t1017) + (t1016)*4));
            if (t1018 != (int)0) {
                do {
                    t1019 = (int)(il2c_rs + (int)2);
                    t1020 = (int)((C_00720590*)(t1019))->FUN_00720590((unsigned int)(t1018));
                    t1025 = (unsigned int)((unsigned int)(t1020) % (unsigned int)(a4));
                    t1026 = (int)(*(int*)((char*)(t1018) + 16));
                    t1027 = (int)(*(int*)((char*)(il2c_rs) + 4));
                    *(int*)((char*)(t1027) + (t1016)*4) = (int)(t1026);
                    t1028 = (int)(*(int*)((char*)(t1012) + ((int)(t1025))*4));
                    *(int*)((char*)(t1018) + 16) = (int)(t1028);
                    *(int*)((char*)(t1012) + ((int)(t1025))*4) = (int)(t1018);
                    t1029 = (int)(*(int*)((char*)(il2c_rs) + 4));
                    t1018 = (int)(*(int*)((char*)(t1029) + (t1016)*4));
                } while (t1018 != (int)0);
            }
            t1016 = (int)(t1016 + (int)1);
        } while ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(il2c_rs) + 8));
    }
    if ((unsigned int)*(int*)((char*)(il2c_rs) + 8) > (unsigned int)1) {
        t1030 = (int)(*(int*)((char*)(il2c_rs) + 4));
        FUN_00f47380((unsigned int)(t1030));
    }
    *(int*)((char*)(il2c_rs) + 4) = (int)(t1012);
    *(int*)((char*)(il2c_rs) + 8) = (int)((int)(a4));
    return;
}
