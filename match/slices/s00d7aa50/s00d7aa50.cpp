// 0x00d7aa50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7a5c0/s00d7a5c0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual int s48(int, float, float);
};

struct C_00c0d560 { int FUN_00c0d560(unsigned int, float, float); };
struct C_00c0ee70 { int FUN_00c0ee70(); };
extern "C" float __cdecl FUN_00d38a30(...);

extern "C" float __cdecl FUN_00d7aa50(float a4)
{
    int t1002;
    int t1004;
    int t1005;
    float t5;
    float t8;
    float v_l4;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1024;
    t1002 = (int)((int)(*(int*)&a4));
    t1004 = (int)(t1002);
    t1005 = (int)((C_00c0ee70*)(t1004))->FUN_00c0ee70();
    if (t1005 != (int)0) {
        t5 = (float)FUN_00d38a30((unsigned int)((int)1), (unsigned int)(t1002));
        *(float*)&(a4) = (float)(t5);
        t8 = (float)FUN_00d38a30((unsigned int)((int)2), (unsigned int)(t1002));
        v_l4 = (float)(t8);
        t1014 = (int)(t1002);
        t1015 = (int)((C_00c0ee70*)(t1014))->FUN_00c0ee70();
        t1018 = (int)(t1015);
        t1019 = (int)(t1002);
        t1005 = (int)((C_00c0d560*)(t1019))->FUN_00c0d560((unsigned int)(t1018), (float)((float)(a4)), (float)((float)0));
        if ((unsigned char)(t1005) != (unsigned char)0 || (t1024 = (int)(t1002), t1005 = (int)((il2c_vc0*)(t1024))->s48((int)(t1018), (float)(v_l4), (float)((float)0)), (unsigned char)(t1005) != (unsigned char)0)) {
            return (float)((float)0);
        }
    }
    return (float)((float)1);
}

