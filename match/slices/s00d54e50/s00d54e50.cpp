// 0x00d54e50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d54ce0/s00d54ce0.cpp, src/game/SPGonzago/SPCityCivAttackBehaviors.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

extern "C" unsigned char g_0147b8ec[];
extern "C" unsigned char g_0147b900[];
extern "C" unsigned char g_0169ebc0[];
extern "C" unsigned char g_0169ebe0[];
struct C_00abf190 { void FUN_00abf190(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00bc3110 { void FUN_00bc3110(); };
struct C_00d54ac0 { void FUN_00d54ac0(unsigned int); };

struct il2c_m1_00d54e50 {
    __forceinline void f() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this + 12));
        ((C_00d54ac0*)((int)this))->FUN_00d54ac0((unsigned int)(t1021));
    }
};

extern "C" void __fastcall FUN_00d54e50(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1013;
    int t1017;
    int t1026;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0147b900);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0147b8ec);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 216) == (unsigned char)0) {
        t1003 = (int)((int)g_0169ebc0);
        ((C_00bc3110*)(t1003))->FUN_00bc3110();
        t1007 = (int)((int)(*(int*)g_0169ebe0));
        if (t1007 != (int)0) {
            ((il2c_vc0*)(t1007))->s3((int)((int)0));
        }
    }
    t1013 = (int)(t1002 + (int)224);
    ((C_00b638b0*)(t1013))->FUN_00b638b0();
    t1017 = (int)(t1002 + (int)144);
    ((C_00b638b0*)(t1017))->FUN_00b638b0();
    ((il2c_m1_00d54e50*)((int)(t1002 + (int)116)))->f();
    t1026 = (int)(t1002);
    ((C_00abf190*)(t1026))->FUN_00abf190();
    return;
}

