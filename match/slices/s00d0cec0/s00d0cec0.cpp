// 0x00d0cec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCommunityEditor.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

extern "C" int __cdecl FUN_00921580(...);
struct C_00d0c8e0 { void FUN_00d0c8e0(unsigned int); };
struct C_00d0c930 { void FUN_00d0c930(unsigned int); };

struct il2c_m1_00d0cec0 {
    __forceinline void f(int t1008) {
        int t1026;
        int t1032;
        t1026 = (int)(*(int*)((char*)this + 12));
        ((C_00d0c8e0*)((int)this))->FUN_00d0c8e0((unsigned int)(t1026));
        t1032 = (int)((int)this + (int)4);
        *(int*)((char*)(t1032)) = (int)(t1032);
        *(int*)((char*)((int)this) + 8) = (int)(t1032);
        *(int*)((char*)((int)this) + 12) = (int)(t1008);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)((int)this) + 20) = (int)(t1008);
    }
};
struct il2c_m2_00d0cec0 {
    __forceinline void f(int t1008) {
        int t1052;
        int t1058;
        t1052 = (int)(*(int*)((char*)this + 12));
        ((C_00d0c8e0*)((int)this))->FUN_00d0c8e0((unsigned int)(t1052));
        t1058 = (int)((int)this + (int)4);
        *(int*)((char*)(t1058)) = (int)(t1058);
        *(int*)((char*)((int)this) + 8) = (int)(t1058);
        *(int*)((char*)((int)this) + 12) = (int)(t1008);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)((int)this) + 20) = (int)(t1008);
    }
};
struct il2c_m3_00d0cec0 {
    __forceinline int f(int t1008) {
        int t1071;
        int t1077;
        t1071 = (int)(*(int*)((char*)this + 12));
        ((C_00d0c930*)((int)this))->FUN_00d0c930((unsigned int)(t1071));
        t1077 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 12) = (int)(t1008);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)((int)this) + 20) = (int)(t1008);
        *(int*)((char*)((int)this) + 8) = (int)(t1077);
        return t1077;
    }
};
struct il2c_m4_00d0cec0 {
    __forceinline void f(int t1008) {
        int t1010;
        int t1016;
        if ((int)this != t1008) {
            t1010 = (int)(*(int*)((char*)((int)this)));
            if (t1010 != t1008) {
                ((il2c_vc0*)(t1010))->s3((int)(t1008));
            }
            t1016 = (int)(*(int*)((char*)((int)this) + 4));
            if (t1016 != t1008) {
                ((il2c_vc1*)(t1016))->s3((int)(t1008));
            }
        }
    }
};
struct il2c_m5_00d0cec0 {
    __forceinline void f(int t1008) {
        int t1036;
        int t1042;
        if ((int)this != t1008) {
            t1036 = (int)(*(int*)((char*)((int)this)));
            if (t1036 != t1008) {
                ((il2c_vc2*)(t1036))->s3((int)(t1008));
            }
            t1042 = (int)(*(int*)((char*)((int)this) + 4));
            if (t1042 != t1008) {
                ((il2c_vc3*)(t1042))->s3((int)(t1008));
            }
        }
    }
};
struct il2c_m6_00d0cec0 {
    __forceinline void f(int t1008) {
        int t1062;
        if ((int)this != t1008) {
            t1062 = (int)(*(int*)((char*)((int)this)));
            if (t1062 != t1008) {
                ((il2c_vc4*)(t1062))->s3((int)(t1008));
            }
        }
    }
};

extern "C" void __fastcall FUN_00d0cec0(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1022;
    int t1025;
    int t1033;
    int t1034;
    int t1048;
    int t1051;
    int t1059;
    int t1060;
    int t1068;
    int t1077;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 532));
    t1007 = (int)(t1004 + (int)528);
    t1008 = (int)((int)0);
    if (t1006 != t1007) {
        do {
            ((il2c_m4_00d0cec0*)((int)(t1006 + (int)24)))->f(t1008);
            t1022 = (int)FUN_00921580((unsigned int)(t1006));
            t1006 = (int)(t1022);
            t1025 = (int)(t1004 + (int)528);
        } while (t1006 != t1025);
    }
    ((il2c_m1_00d0cec0*)((int)(t1004 + (int)524)))->f(t1008);
    t1033 = (int)(*(int*)((char*)(t1004) + 560));
    t1034 = (int)(t1004 + (int)556);
    if (t1033 != t1034) {
        do {
            ((il2c_m5_00d0cec0*)((int)(t1033 + (int)24)))->f(t1008);
            t1048 = (int)FUN_00921580((unsigned int)(t1033));
            t1033 = (int)(t1048);
            t1051 = (int)(t1004 + (int)556);
        } while (t1033 != t1051);
    }
    ((il2c_m2_00d0cec0*)((int)(t1004 + (int)552)))->f(t1008);
    t1059 = (int)(*(int*)((char*)(t1004) + 588));
    t1060 = (int)(t1004 + (int)584);
    if (t1059 != t1060) {
        do {
            ((il2c_m6_00d0cec0*)((int)(t1059 + (int)20)))->f(t1008);
            t1068 = (int)FUN_00921580((unsigned int)(t1059));
            t1059 = (int)(t1068);
        } while (t1059 != t1060);
    }
    t1077 = ((il2c_m3_00d0cec0*)((int)(t1004 + (int)580)))->f(t1008);
    *(int*)((char*)(t1077)) = (int)(t1077);
    return;
}

