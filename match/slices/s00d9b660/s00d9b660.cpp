// 0x00d9b660: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9af60/s00d9af60.cpp, src/game/SPGonzago/_at_00d90000.cpp.
extern "C" void __cdecl FUN_00d9b2d0(...);
extern "C" void __cdecl FUN_00db4a20(...);
extern "C" void __cdecl FUN_018eb4b7(...);
extern "C" unsigned char g_0147c1ac[];
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca620 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bca810 { void FUN_00bca810(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int); };
struct C_00bcb0b0 { int FUN_00bcb0b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bcb480 { void FUN_00bcb480(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d994c0(...);
extern "C" int __cdecl FUN_00d999d0(...);
extern "C" void __cdecl FUN_00da6270(...);

extern "C" bool __cdecl FUN_00d9b660(int a4)
{
    int t1004;
    int t1013;
    int t1016;
    int t1019;
    int t1026;
    int v_l8[2];
    int t1031;
    t1004 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)4096), (unsigned int)((int)0));
    if (t1004 == (int)0) {
        FUN_00da6270((unsigned int)((int)(a4)), (unsigned int)((int)21));
        return (bool)((false));
    }
    t1013 = (int)FUN_00d999d0((unsigned int)(t1004));
    t1016 = (int)FUN_00d994c0((unsigned int)(t1013));
    t1019 = (int)(t1016);
    if (t1019 == (int)0) {
        FUN_00da6270((unsigned int)((int)(a4)), (unsigned int)((int)21));
        return (bool)((false));
    }
    t1026 = (int)((int)&v_l8);
    (*(int*)&v_l8[0]) = (int)((int)(a4));
    (*(int*)&v_l8[1]) = (int)(t1019);
    t1031 = (int)((C_00bca620*)((int)FUN_00bc9b00()))->FUN_00bca620((unsigned int)((int)359379398), (unsigned int)((int)&FUN_00d9b2d0), (unsigned int)(t1026));
    if (t1031 == (int)0) {
        t1031 = (int)((C_00bcb0b0*)((int)FUN_00bc9b00()))->FUN_00bcb0b0((unsigned int)((int)359379398), (unsigned int)((int)32), (unsigned int)((int)&FUN_018eb4b7), (unsigned int)((int)g_0147c1ac));
        *(int*)((char*)(t1031) + 548) = (int)((int)&FUN_00db4a20);
        *(int*)((char*)(t1031) + 420) = (int)((int)0);
        *(int*)((char*)(t1031) + 428) = (int)((int)0);
        *(int*)((char*)(t1031) + 424) = (int)(t1019);
        *(int*)((char*)(t1031) + 432) = (int)((int)0);
    }
    ((C_00bcb480*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))))->FUN_00bcb480((unsigned int)(t1031), (unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)0));
    ((C_00bca810*)(((int)(*(int*)((char*)((int)(a4)) + 2888)))))->FUN_00bca810((unsigned int)((int)1), (unsigned int)((int)2), (unsigned int)((int)(a4)), (float)((float)(3.402823466e38f)), (unsigned int)((int)0), (unsigned int)((int)0));
    return (bool)((true));
}
