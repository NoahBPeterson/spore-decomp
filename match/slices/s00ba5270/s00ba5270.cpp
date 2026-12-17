// 0x00ba5270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00ba0000.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();

extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_007ec160 { int FUN_007ec160(unsigned int, unsigned int); };
struct C_00b316c0 { __int64 FUN_00b316c0(); };
extern "C" int __cdecl FUN_00b3d380(...);
extern "C" int __cdecl FUN_00ba5220(...);
struct C_00c71e30 { int FUN_00c71e30(); };
struct C_00ce6950 { int FUN_00ce6950(); };
extern "C" int __stdcall FUN_011e0970(unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" int __cdecl FUN_00ba5270(int a4, int a8)
{
    int t1003;
    int t1005;
    int t1009;
    int t1016;
    int t1019;
    int t1020;
    int t1024;
    int t1027;
    __int64 t9;
    int t1031;
    int t1041;
    int t1046;
    int t1047;
    int t1050;
    int t1055;
    int t1056;
    int t1061;
    t1003 = (int)((int)0);
    if ((int)(a4) == t1003) {
        t1005 = (int)((int)0);
        return (int)(t1005);
    }
    t1009 = (int)FUN_00ba5220();
    t1016 = (int)((C_007ec160*)((int)FUN_0067de90()))->FUN_007ec160((unsigned int)(t1009), (unsigned int)(t1003));
    t1019 = (int)(t1016);
    if (t1019 != t1003) {
        t1020 = (int)(t1019);
        ((C_007eb820*)(t1020))->FUN_007eb820((unsigned int)((int)12));
        t1024 = (int)FUN_00b3d380();
        t1027 = (int)(t1024);
        t9 = (__int64)((C_00b316c0*)(t1027))->FUN_00b316c0();
        t1031 = (int)((int (__stdcall*)(__int64, int, int))FUN_011e0970)(t9, (unsigned int)((int)1000), (unsigned int)(t1003));
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12))))) = (int)(t1031);
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 4) = (int)(t1003);
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 8) = (int)(t1003);
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 12) = (int)(t1003);
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 16) = (int)((int)(a8));
        t1041 = (int)((C_00ce6950*)(((int)(*(int*)((char*)((int)(a4)) + 316)))))->FUN_00ce6950();
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 20) = (int)(t1041);
        t1046 = (int)((int)(a4));
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 24) = (int)((int)5);
        t1047 = (int)((C_00c71e30*)(t1046))->FUN_00c71e30();
        if (t1047 != t1003) {
            t1050 = (int)(*(int*)((char*)(t1047) + 16));
        } else {
            t1050 = (int)((int)(-11047047));
        }
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 28) = (int)(t1050);
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 32) = (int)(t1003);
        t1055 = (int)((int)(a4) + (int)212);
        t1056 = (int)(((il2c_gm0*)(t1055))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1055))))) + 76))))();
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 36) = (int)(t1056);
        *(int*)((char*)(((int)(*(int*)((char*)(t1019) + 12)))) + 40) = (int)((int)(-188097446));
    }
    t1061 = (int)(t1019);
    return (int)(t1061);
}
