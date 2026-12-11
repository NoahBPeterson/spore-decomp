// 0x00dc9680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc8d10/s00dc8d10.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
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

extern "C" unsigned char g_016a0058[];
extern "C" unsigned char g_016a005c[];
extern "C" unsigned char g_016a0060[];
struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00dc9680(int a4)
{
    int x4;
    int t1001;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1024;
    t1001 = (int)((int)(a4));
    *(int*)&(x4) = (int)(t1001);
    if (t1001 != (int)0) {
        t1004 = (int)(t1001);
        ((il2c_vc0*)(t1004))->s0();
    }
    t1008 = (int)((int)(*(int*)g_016a005c));
    if ((unsigned int)(((int)((int)(*(int*)g_016a005c)))) < (unsigned int)((int)(*(int*)g_016a0060))) {
        t1009 = (int)(((int)((int)(*(int*)g_016a005c))));
        t1010 = (int)(((int)((int)(*(int*)g_016a005c))) + (int)4);
        *(int*)g_016a005c = (int)(t1010);
        if (t1009 != (int)0) {
            *(int*)((char*)(t1009)) = (int)(t1001);
            if (t1001 == (int)0) {
                return;
            }
            t1013 = (int)(t1001);
            ((il2c_vc1*)(t1013))->s0();
        }
    } else {
        t1017 = (int)((int)&x4);
        t1018 = (int)((int)g_016a0058);
        ((C_00aea5d0*)(t1018))->FUN_00aea5d0((unsigned int)(t1008), (unsigned int)(t1017));
        t1001 = (int)((int)(x4));
    }
    if (t1001 != (int)0) {
        t1024 = (int)(t1001);
        ((il2c_vc2*)(t1024))->s1();
        return;
    }
    return;
}
