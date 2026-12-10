// 0x00a0bbd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a0aca0/s00a0aca0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014490bc[];
struct C_00a09e70 { int FUN_00a09e70(unsigned int, unsigned int); };
struct C_00a0a360 { void FUN_00a0a360(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00a0bbd0 {
    __forceinline int f(int& a4, int t1012) {
        int t1019;
        int t1021;
        int t1024;
        int t1028;
        int t1034;
        t1019 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)this + 8)) {
                t1021 = (int)(t1019 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1021);
                if (t1019 != (int)0) {
                    *(int*)((char*)(t1019)) = (int)(t1012);
                    if (t1012 == (int)0) {
                        break;
                    }
                    t1024 = (int)(t1012);
                    ((il2c_vc1*)(t1024))->s0();
                }
            } else {
                t1028 = (int)((int)&a4);
                ((C_00a0a360*)((int)this))->FUN_00a0a360((unsigned int)(t1019), (unsigned int)(t1028));
                t1012 = (int)((int)(a4));
            }
            if (t1012 != (int)0) {
                t1034 = (int)(t1012);
                ((il2c_vc2*)(t1034))->s1();
            }
        } while (0);
        return t1012;
    }
};

extern "C" int __fastcall FUN_00a0bbd0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1039;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f473a0((unsigned int)((int)12348), (unsigned int)((int)g_014490bc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1004 != (int)0) {
        t1007 = (int)((int)(a4));
        t1008 = (int)(t1004);
        t1009 = (int)((C_00a09e70*)(t1008))->FUN_00a09e70((unsigned int)(t1003), (unsigned int)(t1007));
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    *(int*)&(a4) = (int)(t1012);
    if (t1012 != (int)0) {
        t1015 = (int)(t1012);
        ((il2c_vc0*)(t1015))->s0();
    }
    t1012 = ((il2c_m1_00a0bbd0*)((int)(t1003 + (int)104)))->f(a4, t1012);
    t1039 = (int)(t1012);
    return (int)(t1039);
}
