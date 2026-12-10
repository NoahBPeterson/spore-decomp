// 0x00aea8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aea5d0/s00aea5d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
struct C_00aea3d0 { int FUN_00aea3d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00c77bf0 { void FUN_00c77bf0(unsigned int); };
struct C_00dd6d10 { void FUN_00dd6d10(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_01045a60 { void FUN_01045a60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01046fc0(...);

extern "C" void __fastcall FUN_00aea8e0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    unsigned char v_l1;
    int t1011;
    int t1015;
    int t1016;
    int t1022;
    int t1023;
    int t1026;
    int t1035;
    int t1055;
    int t1059;
    int t1060;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1004 != (int)*(int*)((char*)(t1002) + 40)) {
        t1007 = (int)(t1004 + (int)4);
        do {
            t1008 = (int)(*(int*)((char*)(t1004)));
            t1009 = (int)(*(int*)((char*)(t1008) + 72));
            v_l1 = (unsigned char)((int)0);
            if (t1009 != (int)0) {
                *(int*)((char*)(t1008) + 76) += (int)(a4);
                if ((unsigned int)(t1009) < (unsigned int)*(int*)((char*)(t1008) + 76)) {
                    t1011 = (int)(*(int*)((char*)(t1002) + 40));
                    if ((unsigned int)(t1007) < (unsigned int)(t1011)) {
                        FUN_006782c0((unsigned int)(t1007), (unsigned int)(t1011), (unsigned int)(t1004));
                    }
                    *(int*)((char*)(t1002) + 40) += (int)(-4);
                    t1015 = (int)(*(volatile int*)((char*)(t1002) + 40));
                    t1016 = (int)(*(int*)((char*)(t1015)));
                    if (t1016 != (int)0) {
                        ((il2c_vc0*)(t1016))->s1();
                    }
                    v_l1 = (unsigned char)((int)1);
                }
            }
            if ((unsigned char)*(unsigned char*)((char*)(t1008) + 48) != (unsigned char)0) {
                t1022 = (int)(t1002);
                t1023 = (int)((C_00aea3d0*)(t1022))->FUN_00aea3d0((unsigned int)(t1008));
                if ((unsigned char)(t1023) != (unsigned char)0) {
                    t1026 = (int)(*(int*)((char*)(t1004)));
                    ((C_00dd6d10*)((int)FUN_00b3d3e0()))->FUN_00dd6d10((unsigned int)((int)(*(int*)((char*)(t1026) + 20))), (unsigned int)((int)0));
                    t1035 = (int)(*(int*)((char*)(t1004)));
                    ((C_01045a60*)((int)FUN_01046fc0()))->FUN_01045a60((unsigned int)((int)(*(int*)((char*)(t1035) + 16))), (unsigned int)((int)1));
                    ((C_00c77bf0*)((int)((C_00f67d90*)((int)FUN_00b3d300()))->FUN_00f67d90()))->FUN_00c77bf0((unsigned int)((int)92236422));
                    t1055 = (int)(*(int*)((char*)(t1002) + 40));
                    if ((unsigned int)(t1007) < (unsigned int)(t1055)) {
                        FUN_006782c0((unsigned int)(t1007), (unsigned int)(t1055), (unsigned int)(t1004));
                    }
                    *(int*)((char*)(t1002) + 40) += (int)(-4);
                    t1059 = (int)(*(volatile int*)((char*)(t1002) + 40));
                    t1060 = (int)(*(int*)((char*)(t1059)));
                    if (t1060 == (int)0) {
                        continue;
                    }
                    ((il2c_vc1*)(t1060))->s1();
                    continue;
                }
            }
            if (v_l1 == (unsigned char)0) {
                t1004 = (int)(t1004 + (int)4);
                t1007 = (int)(t1007 + (int)4);
            }
        } while (t1004 != (int)*(int*)((char*)(t1002) + 40));
    }
    *(unsigned char*)((char*)(t1002) + 96) = (unsigned char)((int)0);
    return;
}
