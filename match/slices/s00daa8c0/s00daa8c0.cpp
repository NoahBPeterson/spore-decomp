// 0x00daa8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00daa530/s00daa530.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
extern "C" int __cdecl FUN_00b3d4d0(...);
extern "C" int __cdecl FUN_00b3d4e0(...);
struct C_00bc3db0 { int FUN_00bc3db0(unsigned int); };
struct C_00bc7610 { int FUN_00bc7610(unsigned int, unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c0b770 { int FUN_00c0b770(); };
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00d997e0 { int FUN_00d997e0(); };

extern "C" float __cdecl FUN_00daa8c0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int x4;
    int t1001;
    int t1003;
    int t1006;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1022;
    int t1025;
    int t1032;
    int t1043;
    int t1058;
    t1001 = (int)((int)(a4));
    t1003 = (int)((C_00c22f50*)(((int)(t1001))))->FUN_00c22f50();
    *(int*)&(x4) = (int)(t1003);
    t1006 = (int)FUN_00b3d4d0();
    if ((int)*(int*)((char*)(t1006) + 44) == (int)1) {
        return (float)((float)0);
    }
    t1015 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)(t1001) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)64));
    t1018 = (int)(*(int*)((char*)(t1015) + 20));
    t1019 = (int)(*(int*)((char*)(t1015) + 12));
    t1020 = (int)(*(int*)((char*)(t1015) + 16));
    if (t1018 == (int)2110541438) {
        t1022 = (int)((C_00c0b770*)(((int)(t1001))))->FUN_00c0b770();
        if ((unsigned char)(t1022) != (unsigned char)0) {
            t1025 = (int)((int)(x4));
            if ((int)*(int*)((char*)(t1025) + 620) == (int)(-1)) {
                return (float)((float)0);
            }
        }
    }
    ((C_00bc98f0*)(((int)(((int)(*(int*)((char*)(t1001) + 2892))) + (int)8))))->FUN_00bc98f0((unsigned int)((int)0), (unsigned int)((int)64));
    t1032 = (int)(*(int*)((char*)(((int)((int)(x4)))) + 620));
    if (t1032 != (int)(-1)) {
        t1025 = (int)((C_00bc3db0*)((int)FUN_00b3d4e0()))->FUN_00bc3db0((unsigned int)(t1032));
        if (t1025 == (int)0) {
            return (float)((float)0);
        }
    }
    t1043 = (int)((C_00bc7610*)((int)FUN_00b3d4e0()))->FUN_00bc7610((unsigned int)(t1018), (unsigned int)((int)0));
    t1025 = (int)(((int)(((int)(*(int*)((char*)(t1043) + 4))) - (int)*(int*)((char*)(t1043)))) / (int)1972);
    if ((unsigned int)(t1019) > (unsigned int)(t1025)) {
        return (float)((float)0);
    }
    t1058 = (int)((int)(a20));
    if (t1058 != (int)0) {
        t1025 = (int)((C_00d997e0*)(((int)(t1058))))->FUN_00d997e0();
    }
    *(int*)((char*)(t1058) + 28) = (int)(t1018);
    *(int*)((char*)(t1058) + 24) = (int)(((int)(((int)(t1020 << (int)16)) | ((int)((unsigned short)(t1019))))));
    *(unsigned char*)((char*)(((int)((int)(a24))))) = (unsigned char)((int)1);
    return (float)((float)1);
}
