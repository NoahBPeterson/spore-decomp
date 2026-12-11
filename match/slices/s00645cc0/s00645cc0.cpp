// 0x00645cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPUIAssetBrowser.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a12a0(...);

extern "C" int __fastcall FUN_00645cc0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1020;
    int t1021;
    int t1025;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1039;
    int t1047;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 492) != (unsigned char)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 188));
        if (t1004 != (int)0) {
            if ((int)*(int*)((char*)(t1004) + 224) != (int)0) {
                int v_l8;
                int* vq1240 = (int*)((char*)(t1004) + 224);
                t1007 = (int)(*(int*)((char*)(((int)(*vq1240))) + 24));
                v_l8 = (int)((int)0);
                t1008 = (int)FUN_0067de30();
                t1012 = (int)(t1008);
                if ((int)(v_l8) != (int)0) {
                    t1011 = (int)(v_l8);
                    v_l8 = (int)((int)0);
                    ((il2c_vc0*)(t1011))->s1();
                }
                t1020 = (int)((int)&v_l8);
                t1021 = (int)(t1012);
                ((il2c_vc1*)(t1021))->s11((int)(t1007), (int)((int)(-867656593)), (int)(t1020));
                t1025 = (int)(v_l8);
                if (t1025 != (int)0) {
                    int v_l4;
                    t1027 = (int)((int)&v_l4);
                    v_l4 = (int)((int)0);
                    FUN_006a12a0((unsigned int)(t1025), (unsigned int)((int)(-1769283152)), (unsigned int)(t1027));
                    t1031 = (int)(v_l4);
                    t1032 = (int)(v_l8);
                    if (t1031 != (int)0) {
                        t1033 = (int)(t1031);
                        if (t1032 != (int)0) {
                            ((il2c_vc2*)(t1032))->s1();
                        }
                        t1039 = (int)(t1033);
                        return (int)(t1039);
                    }
                    if (t1032 != (int)0) {
                        ((il2c_vc3*)(t1032))->s1();
                    }
                }
            }
        }
    }
    t1047 = (int)(*(int*)((char*)(t1002) + 476));
    return (int)(t1047);
}
