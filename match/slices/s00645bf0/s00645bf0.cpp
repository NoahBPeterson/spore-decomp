// 0x00645bf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" int __fastcall FUN_00645bf0(char* self, int edx_unused)
{
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1018;
    int t1019;
    int t1023;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1037;
    int t1044;
    int t1046;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 492) != (unsigned char)0) {
        t1001 = (int)(*(int*)((char*)((int)(self)) + 188));
        if (t1001 != (int)0) {
            if ((int)*(int*)((char*)(t1001) + 224) != (int)0) {
                int v_l8;
                int* vq1220 = (int*)((char*)(t1001) + 224);
                t1005 = (int)(*(int*)((char*)(((int)(*vq1220))) + 24));
                v_l8 = (int)((int)0);
                t1006 = (int)FUN_0067de30();
                t1010 = (int)(t1006);
                if ((int)(v_l8) != (int)0) {
                    t1009 = (int)(v_l8);
                    v_l8 = (int)((int)0);
                    ((il2c_vc0*)(t1009))->s1();
                }
                t1018 = (int)((int)&v_l8);
                t1019 = (int)(t1010);
                ((il2c_vc1*)(t1019))->s11((int)(t1005), (int)((int)(-867656593)), (int)(t1018));
                t1023 = (int)(v_l8);
                if (t1023 != (int)0) {
                    int v_l4;
                    t1025 = (int)((int)&v_l4);
                    v_l4 = (int)((int)0);
                    FUN_006a12a0((unsigned int)(t1023), (unsigned int)((int)(-1769283151)), (unsigned int)(t1025));
                    t1029 = (int)(v_l4);
                    t1030 = (int)(v_l8);
                    if (t1029 != (int)0) {
                        t1031 = (int)(t1029);
                        if (t1030 != (int)0) {
                            ((il2c_vc2*)(t1030))->s1();
                        }
                        t1037 = (int)(t1031);
                        return (int)(t1037);
                    }
                    if (t1030 != (int)0) {
                        ((il2c_vc3*)(t1030))->s1();
                    }
                }
            }
        }
        t1044 = (int)((int)0);
        return (int)(t1044);
    }
    t1046 = (int)(*(int*)((char*)((int)(self)) + 568));
    return (int)(t1046);
}
