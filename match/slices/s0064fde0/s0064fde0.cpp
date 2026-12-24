// 0x0064fde0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0064fa20/s0064fa20.cpp, src/game/SPEditors/SPUIAssetGrid.cpp.
struct il2c_vc0 {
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
    virtual void s11();
    virtual void s12(int, int);
};
struct il2c_bi_ff { float m0; float m1; __forceinline il2c_bi_ff(const float& p0, const float& p1) { m0 = p0; m1 = p1; } il2c_bi_ff(const il2c_bi_ff&); };

extern "C" int __cdecl FUN_00401030(...);
extern "C" int __cdecl FUN_004e1c30(...);
extern "C" int __cdecl FUN_0064f350(...);
struct C_0064fc40 { void FUN_0064fc40(); };
struct C_0064fd00 { int FUN_0064fd00(); };
extern "C" int __cdecl FUN_006573e0(...);
struct C_00657dd0 { int FUN_00657dd0(); };
struct C_00658e00 { void FUN_00658e00(il2c_bi_ff, unsigned int); };
struct C_00658e80 { void FUN_00658e80(); };
struct C_00659340 { void FUN_00659340(); };
extern "C" void __cdecl FUN_0065aed0(...);

extern "C" bool __fastcall FUN_0064fde0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1009;
    int t1012;
    int v_l8;
    int t1013;
    int t1014;
    int t1018;
    int t1021;
    int t1030;
    int t1046;
    int t1049;
    int t1052;
    int t1055;
    int t1056;
    int t1059;
    float t1074;
    float t1075;
    float v_l4;
    float t1079;
    int il2c_f1;
    int il2c_f2;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 252));
    if (t1004 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1004) + 16));
        do {
            il2c_f1 = 0;
            il2c_f2 = 0;
            if (t1007 != (int)0) {
                t1009 = (int)((C_00657dd0*)(((int)(t1007))))->FUN_00657dd0();
                if ((unsigned char)(t1009) != (unsigned char)0 || (unsigned char)*(unsigned char*)((char*)(t1003) + 256) != (unsigned char)(t1009)) {
                    t1012 = (int)(*(int*)((char*)(t1003) + 252));
                    v_l8 = (int)(t1012);
                    *(int*)((char*)(t1003) + 252) = (int)((int)0);
                    *(unsigned char*)((char*)(t1003) + 256) = (unsigned char)((int)0);
                    if (t1012 == (int)0) {
                        break;
                    }
                    t1013 = (int)(*(int*)((char*)(t1012) + 16));
                    t1014 = (int)((int)4);
                    if (((int)FUN_00401030()) != (int)0) {
                        t1018 = (int)FUN_00401030();
                        if ((int)*(int*)((char*)(t1018) + 24) != (int)0) {
                            t1021 = (int)FUN_00401030();
                            int hs_v2 = *(int*)((char*)(t1021) + 24);
                            t1014 = (int)(((int)FUN_004e1c30((unsigned int)(((int)(hs_v2))), (unsigned int)((int)(-1816141911)), (unsigned int)(t1014))));
                        }
                    }
                    t1030 = (int)(((int)(((int)(*(int*)((char*)(t1003) + 276))) + t1014)) * (int)*(int*)((char*)(t1003) + 272));
                    FUN_0065aed0((unsigned int)(((int)(t1030 + (int)1))));
                    ((il2c_vc0*)(((int)(t1013))))->s12((int)((int)1), (int)((int)1));
                    ((C_00659340*)(((int)(t1013))))->FUN_00659340();
                    if ((int)*(int*)((char*)((int)(a4))) != (int)2 || (t1046 = (int)FUN_00401030(), (t1046 != (int)0 && (t1049 = (int)FUN_00401030(), ((int)*(int*)((char*)(t1049) + 24) != (int)0 && (t1052 = (int)FUN_00401030(), t1055 = (int)(*(int*)((char*)(t1052) + 24)), t1056 = (int)FUN_0064f350((unsigned int)(t1055), (unsigned int)((int)1241483741), (unsigned int)((int)1)), (unsigned char)(t1056) == (unsigned char)0)))))) {
                        il2c_f1 = 1;
                    }
                    if (il2c_f1 == 0) {
                        t1059 = (int)(v_l8);
                        ((C_00658e00*)(((int)(t1013))))->FUN_00658e00((il2c_bi_ff(*(float*)((char*)(t1059) + 20), *(float*)((char*)(t1059) + 24))), (unsigned int)((int)0));
                        ((C_00658e80*)(((int)(t1013))))->FUN_00658e80();
                        il2c_f2 = 1;
                    }
                }
            }
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    return (bool)((false));
                }
                t1074 = *(float*)((char*)(t1003) + 388);
                t1075 = (float)(t1074 - (float)*(float*)((char*)(t1003) + 264));
                *(float*)&(v_l8) = t1075;
                v_l4 = (float)0;
                t1079 = *(float*)((char*)(((!(!(t1075 > (float)0))) ? ((int)((int)&v_l8)) : ((int)((int)&v_l4)))));
                ((C_00658e00*)(((int)(t1013))))->FUN_00658e00((il2c_bi_ff((float)0, t1079)), (unsigned int)((int)0));
            }
            if (((int)FUN_006573e0()) > t1030) {
                ((C_0064fc40*)(((int)(t1003))))->FUN_0064fc40();
            }
        } while (0);
    }
    if ((unsigned char)(((int)((C_0064fd00*)(((int)(t1003))))->FUN_0064fd00())) == (unsigned char)0) {
        *(int*)((char*)((int)(a4))) = (int)((int)0);
    }
    return (bool)((true));
}
