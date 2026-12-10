// 0x00aea720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aea5d0/s00aea5d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00dd6d10 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_01045a60 { void FUN_01045a60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" void __fastcall FUN_00aea720(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1020;
    int t1029;
    int t1033;
    int t1034;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1004 != (int)*(int*)((char*)(t1002) + 40)) {
        t1008 = (int)(t1004 + (int)4);
        do {
            t1009 = (int)(*(int*)((char*)(t1004)));
            if (t1009 != (int)0) {
                if ((int)*(int*)((char*)(t1009) + 12) == (int)0) {
                    if ((int)(a4) == (int)(-1) || (int)*(int*)((char*)(t1009) + 24) == (int)(a4)) {
                        if ((int)(a8) == (int)(-1) || (int)*(int*)((char*)(t1009) + 52) == (int)(a8)) {
                            if ((int)(a12) == (int)0 || (int)*(int*)((char*)(t1009) + 64) == (int)(a12)) {
                                if ((int)*(int*)((char*)(t1002) + 32) != t1009) {
                                    if ((unsigned char)*(unsigned char*)((char*)(t1009) + 48) != (unsigned char)0) {
                                        ((C_00dd6d10*)((int)FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)(t1009) + 20))), (unsigned int)((int)0));
                                        t1020 = (int)(*(int*)((char*)(t1004)));
                                        ((C_01045a60*)((int)FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)(t1020) + 16))), (unsigned int)((int)1));
                                    }
                                    t1029 = (int)(*(int*)((char*)(t1002) + 40));
                                    if ((unsigned int)(t1008) < (unsigned int)(t1029)) {
                                        FUN_006782c0((unsigned int)(t1008), (unsigned int)(t1029), (unsigned int)(t1004));
                                    }
                                    *(int*)((char*)(t1002) + 40) += (int)(-4);
                                    t1033 = (int)(*(volatile int*)((char*)(t1002) + 40));
                                    t1034 = (int)(*(int*)((char*)(t1033)));
                                    if (t1034 == (int)0) {
                                        continue;
                                    }
                                    ((il2c_vc0*)(t1034))->s1();
                                    continue;
                                }
                            }
                        }
                    }
                }
            }
            t1004 = (int)(t1004 + (int)4);
            t1008 = (int)(t1008 + (int)4);
        } while (t1004 != (int)*(int*)((char*)(t1002) + 40));
    }
    return;
}
