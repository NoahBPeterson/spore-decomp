// 0x00d1e720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d1df40/s00d1df40.cpp, src/game/SPGonzago/SPCreatureAbility.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();

extern "C" int __cdecl FUN_00b3d4c0(...);
struct C_00ba3f90 { int FUN_00ba3f90(unsigned int, unsigned int, unsigned int); };
struct C_00bca0c0 { int FUN_00bca0c0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c0bc00 { int FUN_00c0bc00(); };
struct C_00c0e6a0 { int FUN_00c0e6a0(); };

extern "C" int __cdecl FUN_00d1e720(int a4, int a8)
{
    int t1007;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1025;
    int t1031;
    int t1038;
    int t1039;
    int t1044;
    if ((int)(a8) == (int)0) {
        return (int)(((int)((int)(a8) + (int)4)));
    }
    t1014 = (int)((C_00ba3f90*)(((int)FUN_00b3d4c0())))->FUN_00ba3f90((unsigned int)(((C_00c0bc00*)(((int)((int)(a8)))))->FUN_00c0bc00()), (unsigned int)((int)(a8)), (unsigned int)((int)(a4)));
    if (!(t1014 != (int)5 || (t1017 = (int)(*(int*)((char*)((int)(a8)) + 2888)), t1018 = (int)((C_00bca0c0*)(t1017))->FUN_00bca0c0((unsigned int)((int)2), (unsigned int)((int)1), (unsigned int)((int)0), (unsigned int)((int)0)), t1018 != (int)(-1))) || (unsigned char)*(unsigned char*)((char*)((int)(a8)) + 2910) != (unsigned char)0) {
        return (int)(((int)((int)1)));
    }
    t1025 = (int)((C_00c0e6a0*)(((int)((int)(a8)))))->FUN_00c0e6a0();
    if (t1025 == (int)0) {
        t1031 = (int)(((il2c_gm0*)(((int)((int)(a8)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 212))))();
        if ((unsigned char)(t1031) != (unsigned char)0) {
            return (int)(((int)((int)6)));
        }
    }
    if ((int)*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))) + 472) == (int)(-1810115393)) {
        t1038 = (int)(*(int*)((char*)((int)(a8)) + 2892));
        if ((int)*(int*)((char*)(t1038) + 472) == (int)874239166) {
            t1039 = (int)(*(int*)((char*)(t1038) + 1536));
            if (t1039 == (int)0) {
                t1044 = (int)((int)0);
                return (int)(t1044);
            }
            if ((int)*(int*)((char*)(t1039) + 8) != (int)352123246) {
                t1044 = (int)((int)0);
                return (int)(t1044);
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1039) + 484) != (unsigned char)0) {
                t1044 = (int)((int)0);
                return (int)(t1044);
            }
        }
        return (int)(((int)((int)5)));
    }
    t1044 = (int)((int)0);
    return (int)(t1044);
}

