// 0x00bcab00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bca040/s00bca040.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_0093db80 { void FUN_0093db80(unsigned int); };
struct C_00b638b0 { void FUN_00b638b0(); };

struct il2c_m1_00bcab00 {
    __forceinline void f(unsigned char t1007) {
        unsigned char t2;
        t2 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t2 != (unsigned char)0) {
            ((C_0093db80*)((int)this))->FUN_0093db80((unsigned int)((int)0));
        }
    }
};
struct il2c_m2_00bcab00 {
    __forceinline void f(unsigned char t1007) {
        unsigned char t6;
        t6 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t6 != (unsigned char)0) {
            ((C_0093db80*)((int)this))->FUN_0093db80((unsigned int)((int)0));
        }
    }
};
struct il2c_m3_00bcab00 {
    __forceinline void f(unsigned char t1007) {
        unsigned char t10;
        t10 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t10 != (unsigned char)0) {
            ((C_0093db80*)((int)this))->FUN_0093db80((unsigned int)((int)0));
        }
    }
};
struct il2c_m4_00bcab00 {
    __forceinline void f(unsigned char t1007) {
        unsigned char t14;
        t14 = (unsigned char)((unsigned char)*(unsigned char*)((char*)this + 16) & t1007);
        if (t14 != (unsigned char)0) {
            ((C_0093db80*)((int)this))->FUN_0093db80((unsigned int)((int)0));
        }
    }
};
struct il2c_m5_00bcab00 {
    __forceinline void f() {
        int t1025;
        t1025 = (int)(*(int*)((char*)this));
        if (t1025 != (int)0) {
            ((il2c_vc0*)(t1025))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00bcab00(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    unsigned char t1007;
    int t1008;
    int t1031;
    int t1035;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002)));
    if (t1004 != t1002) {
        t1007 = (unsigned char)((int)4);
        do {
            t1008 = (int)(t1004);
            t1004 = (int)(*(int*)((char*)(t1004)));
            ((il2c_m1_00bcab00*)((int)(t1008 + (int)125)))->f(t1007);
            ((il2c_m2_00bcab00*)((int)(t1008 + (int)105)))->f(t1007);
            ((il2c_m3_00bcab00*)((int)(t1008 + (int)85)))->f(t1007);
            ((il2c_m4_00bcab00*)((int)(t1008 + (int)65)))->f(t1007);
            ((il2c_m5_00bcab00*)((int)(t1008 + (int)48)))->f();
            t1031 = (int)(t1008 + (int)16);
            ((C_00b638b0*)(t1031))->FUN_00b638b0();
            t1035 = (int)(*(int*)((char*)(t1002) + 24));
            *(int*)((char*)(t1008)) = (int)(t1035);
            *(int*)((char*)(t1002) + 24) = (int)(t1008);
        } while (t1004 != t1002);
    }
    return;
}
