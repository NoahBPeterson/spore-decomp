// 0x00b780d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b77db0/s00b77db0.cpp, src/game/SPGonzago/_at_00b70000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00b72290(...);
extern "C" void __cdecl FUN_00b72560(...);
extern "C" void __cdecl FUN_00b72580(...);
extern "C" void __cdecl FUN_00b725a0(...);
struct C_00473810 { void FUN_00473810(unsigned int); };
struct C_0050f740 { void FUN_0050f740(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00699a10(...);
extern "C" int __cdecl FUN_00921240(...);
extern "C" int __cdecl FUN_00b72dc0(...);
extern "C" void __cdecl FUN_00b768d0(...);
extern "C" void __cdecl FUN_00b77940(...);

extern "C" int __cdecl FUN_00b780d0(int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1013;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1039;
    int t1046;
    int t1047;
    int t1054;
    int t1056;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1070;
    int t1075;
    int t1080;
    int t1088;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 4));
    _ReadWriteBarrier();
    t1006 = (int)(t1005 - t1004);
    t1013 = (int)(t1006 / (int)12);
    if (t1013 > (int)0) {
        FUN_00b77940((unsigned int)(t1004), (unsigned int)(t1002), (unsigned int)((int)&FUN_00b72290));
        t1019 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1020 = (int)(*(int*)((char*)((int)(a4))));
        t1021 = (int)FUN_00b72dc0((unsigned int)(t1020), (unsigned int)(t1019), (unsigned int)((int)&FUN_00b725a0));
        t1024 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1025 = (int)((int)(a4));
        ((C_0050f740*)(t1025))->FUN_0050f740((unsigned int)(t1021), (unsigned int)(t1024));
        t1029 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1030 = (int)(*(int*)((char*)((int)(a4))));
        t1031 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1032 = (int)(t1031 - t1030);
        t1039 = (int)(t1032 / (int)12);
        FUN_00b768d0((unsigned int)(t1030), (unsigned int)(t1029), (unsigned int)((int)FUN_00921240()), (unsigned int)((int)&FUN_00b72560));
        t1046 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1047 = (int)(*(int*)((char*)((int)(a4))));
        FUN_00b768d0((unsigned int)(t1047), (unsigned int)(t1046), (unsigned int)((int)FUN_00921240()), (unsigned int)((int)&FUN_00b72580));
        t1054 = (int)(t1039 + (int)1);
        t1056 = (int)((int)(a8));
        ((C_00473810*)(t1056))->FUN_00473810((unsigned int)(t1054));
        t1060 = (int)(*(int*)((char*)((int)(a4))));
        t1061 = (int)(*(int*)((char*)((int)(a4)) + 4));
        t1062 = (int)(*(int*)((char*)((int)(a8))));
        t1063 = (int)(t1061 - t1060);
        t1070 = (int)(t1063 / (int)12);
        t1013 = (int)FUN_00699a10((unsigned int)(t1060), (unsigned int)(t1070), (unsigned int)(t1062));
    } else {
    }
    t1075 = (int)((int)(a8));
    ((C_00473810*)(t1075))->FUN_00473810((unsigned int)(t1013));
    t1080 = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))) - (int)*(int*)((char*)((int)(a8))));
    t1088 = (int)(t1080 / (int)12);
    return (int)(t1088);
}
