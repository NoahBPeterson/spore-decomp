// 0x00a67370: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a670b0/s00a670b0.cpp, src/game/SPAudio/eapdsymbolmanager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};

struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00a66b40 { void FUN_00a66b40(unsigned int); };

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00a67370 { il2c_R FUN_00a67370(int a8, int a12); };
il2c_R D_00a67370::FUN_00a67370(int a8, int a12)
{
    int v_l8[2];
    int t1004;
    int t1018;
    unsigned int t1021;
    int t1022;
    int t1031;
    int t14;
    int t1036;
    int t1037;
    int t1038;
    int t1040;
    int t1044;
    int il2c_f1;
    t1004 = (int)((int)(this));
    ((C_00921440*)(((int)(t1004 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 12)))), (unsigned int)((int)1));
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        ((C_00a66b40*)(((int)(t1004))))->FUN_00a66b40((unsigned int)(((int)((*(int*)&v_l8[1])))));
    }
    t1018 = (int)(*(int*)((char*)((int)(a8))));
    ((unsigned int)(t1018) / (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1021 = (unsigned int)((unsigned int)(t1018) % (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1022 = (int)(*(int*)((char*)(t1004) + 64));
    if (t1022 != (int)0) {
        *(int*)((char*)(t1004) + 64) = (int)(((int)(*(int*)((char*)(t1022)))));
    } else {
        t1022 = (int)((il2c_vc0*)((t1004 + (int)(40))))->s2((int)(((int)(*(int*)((char*)(t1004) + 52)))));
    }
    if (t1022 != (int)0) {
        *(int*)((char*)(t1004) + 68) += (int)1;
        t1031 = (int)(*(volatile int*)((char*)(t1004) + 68));
        if ((unsigned int)(t1031) > (unsigned int)*(int*)((char*)(t1004) + 72)) {
            *(int*)((char*)(t1004) + 72) = (int)(t1031);
        }
        *(int*)((char*)(t1022)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1022) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    }
    *(int*)((char*)(t1022) + 8) = (int)((int)0);
    t14 = (int)(((int)((int)(t1021))) * (int)4);
    t1036 = (int)(*(int*)((char*)(((int)(t14))) + ((int)(*(int*)((char*)(t1004) + 4)))));
    t1037 = (int)(*(int*)((char*)(((int)(t14))) + ((int)(*(int*)((char*)(t1004) + 4)))));
    il2c_f1 = 0;
    if (t1037 != (int)0) {
        t1038 = (int)(*(int*)((char*)((int)(a8))));
        do {
            if (t1038 == (int)*(int*)((char*)(t1037))) {
                il2c_f1 = 1;
                break;
            }
            t1037 = (int)(*(int*)((char*)(t1037) + 8));
        } while (t1037 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1022) + 8) = (int)(t1036);
        *(int*)((char*)(((int)(t14))) + ((int)(*(int*)((char*)(t1004) + 4)))) = (int)(t1022);
    } else {
        t1040 = (int)(*(int*)((char*)(t1037) + 8));
        *(int*)((char*)(t1022) + 8) = (int)(t1040);
        *(int*)((char*)(t1037) + 8) = (int)(t1022);
    }
    *(int*)((char*)(t1004) + 12) += (int)1;
    t1044 = (int)(((int)(*(int*)((char*)(t1004) + 4))) + ((int)(t14)));
    return il2c_R((t1022), (t1044));
}
