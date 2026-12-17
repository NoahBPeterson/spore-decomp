// 0x00be0f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdfd30/s00bdfd30.cpp, src/game/SPGonzago/SPCity.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc720 { void FUN_00bfc720(); };
struct C_00c3f2d0 { void FUN_00c3f2d0(unsigned int); };
struct C_00c8b2e0 { void FUN_00c8b2e0(); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00be0f20(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    int t1035;
    int t1041;
    int t1045;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 484));
    t1006 = (int)(*(int*)((char*)(t1004) + 480));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - ((int)(*(int*)((char*)(t1004) + 484))));
    memcpy((void*)((unsigned int)(t1006)), (const void*)((unsigned int)(((int)(*(int*)((char*)(t1004) + 484))))), (unsigned int)((unsigned int)(t1008)));
    t1012 = (int)(t1005 - t1006);
    t1013 = (int)(t1012 >> (int)2);
    t1014 = (int)(-t1013);
    t1015 = (int)(t1014 + t1014);
    t1016 = (int)(t1004 + (int)500);
    t1017 = (int)(t1015 + t1015);
    *(int*)((char*)(t1004) + 484) += t1017;
    t1018 = (int)(*(int*)((char*)(t1016) + 4));
    t1019 = (int)(*(int*)((char*)(t1016)));
    ((C_00e25bd0*)(t1016))->FUN_00e25bd0((unsigned int)(t1019), (unsigned int)(t1018));
    t1023 = (int)(*(int*)((char*)(t1004) + 520));
    ((C_00c3f2d0*)(t1023))->FUN_00c3f2d0((unsigned int)((int)0));
    t1027 = (int)(*(int*)((char*)(t1004) + 520));
    ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1027));
    t1035 = (int)(*(int*)((char*)(t1004) + 520));
    if (t1035 != (int)0) {
        *(int*)((char*)(t1004) + 520) = (int)((int)0);
        ((il2c_vc0*)(t1035))->s1();
    }
    t1041 = (int)(t1004 + (int)256);
    ((C_00c8b2e0*)(t1041))->FUN_00c8b2e0();
    t1045 = (int)(t1004 + (int)56);
    ((C_00bfc720*)(t1045))->FUN_00bfc720();
    return;
}
