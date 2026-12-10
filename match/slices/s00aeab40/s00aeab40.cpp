// 0x00aeab40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aea5d0/s00aea5d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
struct C_00dd6d10 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_01045a60 { void FUN_01045a60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" void __fastcall FUN_00aeab40(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1017;
    int t1026;
    int t1030;
    int t1031;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1004 != (int)*(int*)((char*)(t1002) + 40)) {
        t1006 = (int)(t1004 + (int)4);
        do {
            t1007 = (int)(*(int*)((char*)(t1004)));
            if ((unsigned char)*(unsigned char*)((char*)(t1007) + 48) != (unsigned char)0) {
                if ((int)*(int*)((char*)(t1007) + 52) == (int)(a4)) {
                    ((C_00dd6d10*)((int)FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)(t1007) + 20))), (unsigned int)((int)0));
                    t1017 = (int)(*(int*)((char*)(t1004)));
                    ((C_01045a60*)((int)FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)(t1017) + 16))), (unsigned int)((int)1));
                    t1026 = (int)(*(int*)((char*)(t1002) + 40));
                    if ((unsigned int)(t1006) < (unsigned int)(t1026)) {
                        FUN_006782c0((unsigned int)(t1006), (unsigned int)(t1026), (unsigned int)(t1004));
                    }
                    *(int*)((char*)(t1002) + 40) += (int)(-4);
                    t1030 = (int)(*(volatile int*)((char*)(t1002) + 40));
                    t1031 = (int)(*(int*)((char*)(t1030)));
                    if (t1031 != (int)0) {
                        ((il2c_vc0*)(t1031))->s1();
                    }
                    ((C_00c77bf0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0((unsigned int)((int)92236422));
                    continue;
                }
            }
            t1004 = (int)(t1004 + (int)4);
            t1006 = (int)(t1006 + (int)4);
        } while (t1004 != (int)*(int*)((char*)(t1002) + 40));
    }
    return;
}
