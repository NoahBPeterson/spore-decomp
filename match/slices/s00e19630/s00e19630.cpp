// 0x00e19630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e18d40/s00e18d40.cpp, src/game/SPGonzago/_at_00e10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

extern "C" int __cdecl FUN_00921580(...);
struct C_00e19160 { void FUN_00e19160(unsigned int); };

struct il2c_m1_00e19630 {
    __forceinline void f() {
        int t1016;
        int t1022;
        int t1023;
        t1016 = (int)(*(int*)((char*)this + 12));
        ((C_00e19160*)((int)this))->FUN_00e19160((unsigned int)(t1016));
        t1022 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 8) = (int)(t1022);
        *(int*)((char*)(t1022)) = (int)(t1022);
        t1023 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1023);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1023));
        *(int*)((char*)((int)this) + 20) = (int)(t1023);
    }
};

extern "C" void __fastcall FUN_00e19630(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1013;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 68));
    t1006 = (int)(t1003 + (int)64);
    if (t1004 != t1006) {
        do {
            t1007 = (int)(*(int*)((char*)(t1004) + 20));
            ((il2c_vc0*)(t1007))->s5();
            t1013 = (int)FUN_00921580((unsigned int)(t1004));
            t1004 = (int)(t1013);
        } while (t1004 != t1006);
    }
    ((il2c_m1_00e19630*)((int)(t1003 + (int)60)))->f();
    return;
}
