// 0x01083320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01082350/s01082350.cpp, src/game/Havok/hkWorld.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" void __cdecl FUN_0107f530(...);
struct C_01082590 { void FUN_01082590(); };
struct C_01082bf0 { void FUN_01082bf0(); };
struct C_0108e370 { void FUN_0108e370(); };
struct C_0109afe0 { void FUN_0109afe0(unsigned int); };
extern "C" void __cdecl FUN_0109ed70(...);
extern "C" void __cdecl FUN_010a0d10(...);

struct il2c_m1_01083320 {
    __forceinline void f(int a4) {
        int t1028;
        int t1029;
        int t1031;
        int t1035;
        int t1036;
        int t1037;
        int t1038;
        t1028 = (int)(*(int*)((char*)this + 8));
        t1029 = (int)(*(int*)((char*)this + 4));
        t1031 = (int)(t1028 & (int)1073741823);
        if (t1029 == t1031) {
            FUN_0107f530((unsigned int)((int)this), (unsigned int)((int)4));
        }
        t1035 = (int)(*(int*)((char*)((int)this) + 4));
        t1036 = (int)(*(int*)((char*)((int)this)));
        *(int*)((char*)(t1036) + (t1035)*4) = (int)((int)(a4));
        t1037 = (int)(*(int*)((char*)((int)this) + 4));
        t1038 = (int)(t1037 + (int)1);
        *(int*)((char*)((int)this) + 4) = (int)(t1038);
    }
};
struct il2c_m2_01083320 {
    __forceinline void f(int t1002) {
        int t1050;
        unsigned char t1051;
        int t1052;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            t1051 = (unsigned char)(*(unsigned char*)((char*)this + 12));
            if (t1051 == (unsigned char)0) {
                t1052 = (int)(t1002);
                ((C_01082bf0*)(t1052))->FUN_01082bf0();
            }
        }
    }
};

extern "C" int __fastcall FUN_01083320(char* self, int edx_unused, int a4)
{
    int v_l8[2];
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1045;
    int t1056;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 140));
    t1004 = (int)(*(int*)((char*)(t1002) + 144));
    t1005 = (int)(t1004 + t1003);
    if (t1005 != (int)0) {
        t1007 = (int)(*(int*)((char*)(t1002) + 132));
        t1008 = (int)((int)&v_l8);
        *(unsigned char*)&v_l8[0] = (unsigned char)((int)13);
        (*(int*)&v_l8[1]) = (int)((int)(a4));
        ((C_0109afe0*)(t1007))->FUN_0109afe0((unsigned int)(t1008));
        t1012 = (int)((int)0);
        return (int)(t1012);
    }
    t1014 = (int)(t1003 + (int)1);
    *(int*)((char*)(t1002) + 140) = (int)(t1014);
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 36));
    if (t1017 == (int)0) {
        t1019 = (int)((int)(a4));
        t1020 = (int)((il2c_vc0*)(t1019))->s3();
        *(int*)((char*)((int)(a4)) + 36) = (int)(t1020);
    }
    t1024 = (int)((int)(a4));
    *(int*)((char*)((int)(a4)) + 8) = (int)(t1002);
    ((C_01082590*)(t1024))->FUN_01082590();
    ((il2c_m1_01083320*)((int)(t1002 + (int)204)))->f(a4);
    FUN_010a0d10((unsigned int)(t1002), (unsigned int)((int)(a4)));
    FUN_0109ed70((unsigned int)(t1002), (unsigned int)((int)(a4)));
    t1045 = (int)((int)(a4));
    ((C_0108e370*)(t1045))->FUN_0108e370();
    *(int*)((char*)(t1002) + 140) -= (int)1;
    if ((int)*(int*)((char*)(t1002) + 140) == (int)0) {
        ((il2c_m2_01083320*)((int)(t1002 + (int)136)))->f(t1002);
    }
    t1056 = (int)((int)(a4));
    return (int)(t1056);
}
