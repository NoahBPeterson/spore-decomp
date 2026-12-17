// 0x01075ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010759c0/s010759c0.cpp, src/game/SPGonzago/SPUISpaceTrading.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};

extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };
extern "C" int __cdecl FUN_00b3d3d0(...);
struct C_00e36500 { void FUN_00e36500(); };
struct C_0103dbd0 { void FUN_0103dbd0(unsigned int); };
struct C_01075510 { void FUN_01075510(); };
struct C_01075570 { void FUN_01075570(); };
struct C_01075760 { void FUN_01075760(); };

struct il2c_m1_01075ef0 {
    __forceinline void f() {
        int t1003;
        int t1005;
        int t1006;
        int t1007;
        int t1008;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            t1005 = (int)(*(int*)((char*)this + 16));
            t1006 = (int)(*(int*)((char*)this + 12));
            t1007 = (int)(*(int*)((char*)this + 8));
            t1008 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1003), (unsigned int)(t1008), (unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005));
        }
    }
};
struct il2c_m2_01075ef0 {
    __forceinline void f() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            ((il2c_vc0*)(t1028))->s2();
        }
    }
};

extern "C" void __fastcall FUN_01075ef0(char* self, int edx_unused)
{
    int t1002;
    int t1027;
    int t1039;
    int t1063;
    t1002 = (int)((int)(self));
    *(unsigned char*)((char*)(t1002) + 284) = (unsigned char)((int)0);
    *(int*)((char*)(t1002) + 288) = (int)((int)(-1));
    il2c_m1_01075ef0* mp1 = (il2c_m1_01075ef0*)(t1002 + (int)264);
    mp1->f();
    ((C_0103dbd0*)((int)FUN_00b3d3d0()))->FUN_0103dbd0((unsigned int)((int)1));
    if (((int)(((int)((int)(-4))) & ((int)(((int)(*(int*)((char*)(t1002) + 44))) - (int)*(int*)((char*)(t1002) + 40))))) != (int)0) {
        do {
            int* vq2510 = (int*)((char*)(t1002) + 44);
            ((C_00811ad0*)(((int)(*(int*)((char*)(((int)(*vq2510))) - 4)))))->FUN_00811ad0((unsigned int)((int)1));
            *(int*)((char*)(t1002) + 44) += ((int)((int)(-4)));
            t1027 = (int)(*(volatile int*)((char*)(t1002) + 44));
            ((il2c_m2_01075ef0*)(t1027))->f();
        } while (((int)(((int)((int)(-4))) & ((int)(((int)(*(int*)((char*)(t1002) + 44))) - (int)*(int*)((char*)(t1002) + 40))))) != (int)0);
    }
    if (((int)(((int)((int)(-4))) & ((int)(((int)(*(int*)((char*)(t1002) + 64))) - (int)*(int*)((char*)(t1002) + 60))))) != (int)0) {
        do {
            int* vq3157 = (int*)((char*)(t1002) + 64);
            t1039 = (int)(*(int*)((char*)(((int)(*vq3157))) - 4));
            if (t1039 != (int)0) {
                delete (il2c_vc1*)(t1039);
            }
            *(int*)((char*)(t1002) + 64) += ((int)((int)(-4)));
        } while (((int)(((int)((int)(-4))) & ((int)(((int)(*(volatile int*)((char*)(t1002) + 64))) - (int)*(int*)((char*)(t1002) + 60))))) != (int)0);
    }
    ((C_01075510*)(((int)(t1002))))->FUN_01075510();
    ((C_01075570*)(((int)(t1002))))->FUN_01075570();
    ((C_01075760*)(((int)(t1002))))->FUN_01075760();
    ((C_00e36500*)(((int)(t1002 + (int)80))))->FUN_00e36500();
    t1063 = (int)FUN_0067dcc0();
    ((il2c_vc2*)(((int)(t1063))))->s6((int)((int)80153829), (int)((int)0), (int)((int)0), (int)((int)0));
    return;
}
