// 0x00bdb3b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdb3b0/s00bdb3b0.cpp, src/game/SPGonzago/SPCity.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22();
};
struct il2c_gm2 { int m(); };
typedef int (il2c_gm2::*il2c_gp2)();

extern "C" unsigned char g_01654c04[];
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bef830 { int FUN_00bef830(); };

extern "C" void __fastcall FUN_00bdb3b0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    int t1011;
    int t1017;
    int t1039;
    int t1045;
    t1004 = (int)((int)(self));
    *(unsigned char*)((char*)(t1004) + 1608) = (unsigned char)((int)1);
    *(int*)((char*)(t1004) + 1600) = (int)((int)(a8));
    *(int*)((char*)(t1004) + 1604) = (int)((int)(a4));
    t1007 = (int)FUN_00b5b800();
    if (t1007 == (int)g_01654c04) {
        t1011 = (int)(*(int*)((char*)(t1004) + 1424));
        if ((int)(a4) != (int)0) {
            t1007 = (int)(((il2c_gm0*)(((int)((int)(a4) + (int)52))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 52)))) + 88))))();
            if ((unsigned char)(t1007) != (unsigned char)0) {
                if ((int)(a8) != (int)0) {
                    return;
                }
                if (t1011 == (int)0) {
                    return;
                }
                t1017 = (int)FUN_00b3d300();
                t1007 = (int)((C_00b25fb0*)(((int)(t1017))))->FUN_00b25fb0();
                if (t1011 == t1007) {
                    return;
                }
                ((C_00bef830*)(((int)(t1011))))->FUN_00bef830();
                return;
            }
        }
        t1007 = (int)((il2c_vc1*)((t1004 + (int)(288))))->s22();
        if ((unsigned char)(t1007) != (unsigned char)0) {
            t1039 = (int)(((il2c_gm2*)(((int)((int)(a4) + (int)1288))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 1288)))) + 16))))();
            t1007 = (int)((C_00b25f40*)(((int)FUN_00b3d300())))->FUN_00b25f40((unsigned int)(t1039));
            if ((int)(a8) == (int)0) {
                if (t1007 != (int)0) {
                    t1007 = (int)((C_00bef830*)(((int)(t1007))))->FUN_00bef830();
                }
            }
        }
    }
    return;
}

