// 0x00aea9e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aea5d0/s00aea5d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00c77bf0 { int FUN_00c77bf0(unsigned int); };
struct C_00dd6d10 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_01045a60 { void FUN_01045a60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" void __fastcall FUN_00aea9e0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1018;
    int t1028;
    int t1032;
    int t1033;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    if (t1003 == (int)0) {
        return;
    }
    t1004 = (int)(*(int*)((char*)(t1002) + 40));
    t1006 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1006 == t1004) {
        return;
    }
    while (t1003 != (int)*(int*)((char*)(t1006))) {
        t1006 = (int)(t1006 + (int)4);
        if (t1006 != t1004) {
            continue;
        }
        return;
    }
    t1009 = (int)(*(int*)((char*)(t1006)));
    ((C_00dd6d10*)((int)FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)(t1009) + 20))), (unsigned int)((int)0));
    t1018 = (int)(*(int*)((char*)(t1006)));
    ((C_01045a60*)((int)FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)(t1018) + 16))), (unsigned int)((int)1));
    t1028 = (int)(t1006 + (int)4);
    if ((unsigned int)(t1028) < (unsigned int)(((int)(*(int*)((char*)(t1002) + 40))))) {
        FUN_006782c0((unsigned int)(t1028), (unsigned int)(((int)(*(int*)((char*)(t1002) + 40)))), (unsigned int)(t1006));
    }
    *(int*)((char*)(t1002) + 40) += (int)(-4);
    t1032 = (int)(*(int*)((char*)(t1002) + 40));
    t1033 = (int)(*(int*)((char*)(t1032)));
    if (t1033 != (int)0) {
        ((il2c_vc0*)(t1033))->s1();
    }
    t1004 = (int)((C_00c77bf0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0((unsigned int)((int)92236422));
    return;
}
