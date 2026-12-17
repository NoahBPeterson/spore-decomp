// 0x00d0cc00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCommunityEditor.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bd9bf0 { int FUN_00bd9bf0(); };
struct C_00d09560 { void FUN_00d09560(unsigned int, unsigned int); };
struct C_00d0c820 { void FUN_00d0c820(unsigned int, unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" void __fastcall FUN_00d0cc00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1028;
    int t1031;
    int t1032;
    t1002 = (int)((int)(self));
    if ((int)(*(int*)((char*)(t1002) + 60)) != (int)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 60));
        t1006 = (int)((il2c_vc0*)(t1003))->s3((int)((int)(-291823054)));
        if (t1006 != (int)0) {
            t1009 = (int)(t1006);
            t1010 = (int)((C_00bd9bf0*)(t1009))->FUN_00bd9bf0();
            if (t1010 != (int)0) {
                if ((int)*(int*)((char*)((int)(a4))) != (int)0) {
                    t1015 = (int)(*(int*)((char*)(t1002) + 92));
                    if (t1015 != (int)(-1)) {
                        t1017 = (int)(t1002 + (int)(-4));
                        t1018 = (int)(t1017);
                        ((C_00d0c820*)(t1018))->FUN_00d0c820((unsigned int)(t1015), (unsigned int)((int)(a4)), (unsigned int)((int)0));
                        t1023 = (int)(t1017);
                        ((C_00d09560*)(t1023))->FUN_00d09560((unsigned int)(((int)(*(int*)((char*)(t1002) + 92)))), (unsigned int)((int)(a4)));
                    }
                    if ((int)*(int*)((char*)(t1002) + 92) == (int)(-1712771323)) {
                        t1028 = (int)FUN_00b3d300();
                        t1031 = (int)(t1028);
                        t1032 = (int)((C_00f67d90*)(t1031))->FUN_00f67d90();
                        *(int*)((char*)(t1032) + 4432) = (int)(((int)(*(int*)((char*)((int)(a4))))));
                        *(int*)((char*)(t1032) + 4436) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
                        *(int*)((char*)(t1032) + 4440) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
                    }
                }
            }
        }
    }
    *(int*)((char*)(t1002) + 68) = (int)((int)(-1));
    return;
}
