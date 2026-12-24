// 0x00e3a730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e39ab0/s00e39ab0.cpp, src/game/SPGonzago/SPUITimeline.cpp.
extern "C" void __cdecl FUN_00b1b104(...);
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f6b3c[];
extern "C" int __cdecl FUN_00556440(...);
struct C_00677220 { void FUN_00677220(unsigned int, unsigned int, unsigned int); };
struct C_006775f0 { int FUN_006775f0(); };
struct C_00677700 { void FUN_00677700(unsigned int, unsigned int, unsigned int); };
struct C_00677d90 { void FUN_00677d90(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00677df0 { void FUN_00677df0(unsigned int, unsigned int, unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c756e0 { int FUN_00c756e0(unsigned int); };
extern "C" int __cdecl FUN_00e36f50(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" int __fastcall FUN_00e3a730(char* self, int edx_unused, int a4, int a8)
{
    int nn1;
    int t1006;
    int t1011;
    int t1014;
    int t1018;
    int t1022;
    int t1027;
    int t1031;
    int t1035;
    int t62;
    int t1050;
    int t1054;
    int v_l12[3];
    int t1079;
    int t1080;
    t1006 = 0;
    t1011 = (int)((C_00f67d90*)(int)FUN_00b3d300())->FUN_00f67d90();
    t1014 = 0;
    if (*(int*)((char*)(int)self + 480) == 731352134) {
        t1014 = (int)((C_00c756e0*)t1011)->FUN_00c756e0((unsigned int)a4);
    } else {
        t1022 = *(int*)((char*)*(int*)((char*)(int)self + 392) - 4);
        if (t1022 != 0) {
            t1014 = *(int*)((char*)t1022 + 240);
        }
    }
    if ((unsigned char)a8 != (unsigned char)0) {
        if (*(int*)((char*)t1011 + 4360) != 0) {
            t1014 = (int)FUN_00556440((unsigned int)*(int*)((char*)t1011 + 4348), (unsigned int)*(int*)((char*)t1011 + 4352), (unsigned int)*(int*)((char*)t1011 + 4356), (unsigned int)*(int*)((char*)t1011 + 4360));
        }
    }
    if (t1014 != 0) {
        t1031 = (int)FUN_00e36f50((unsigned int)a4);
        t1035 = (int)FUN_00f473a0((unsigned int)160, (unsigned int)(int)g_013f6b3c, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
        if (t1035 != 0) {
            t62 = (int)((C_006775f0*)t1035)->FUN_006775f0();
            if (t62 != 0) {
                ((il2c_vc0*)t62)->s0();
                t1006 = t62;
            }
        }
        nn1 = *(int*)((char*)(int)self + 48);
        t1050 = (int)((C_008105b0*)nn1)->FUN_008105b0((unsigned int)(t1031 + 103388960), (unsigned int)1);
        t1054 = (int)self + t1031 * 12 + 668;
        if (*(int*)(char*)t1054 == 0) {
            ((C_00677220*)t1006)->FUN_00677220((unsigned int)t1050, (unsigned int)1, (unsigned int)1);
            *(int*)&v_l12[0] = t1014;
            *(int*)&v_l12[1] = (int)&FUN_00b1b104;
            *(int*)&v_l12[2] = -127547529;
            ((C_00677700*)t1006)->FUN_00677700((unsigned int)1, (unsigned int)(int)&v_l12, (unsigned int)0);
        } else if (a4 == -1540984053) {
            ((C_00677df0*)t1006)->FUN_00677df0((unsigned int)t1050, (unsigned int)t1054, (unsigned int)t1014);
        } else {
            ((C_00677d90*)t1006)->FUN_00677d90((unsigned int)t1050, (unsigned int)t1054, (unsigned int)a4, (unsigned int)t1014);
        }
        if ((unsigned char)a8 != (unsigned char)0) {
            *(int*)&v_l12[0] = t1014;
            *(int*)&v_l12[1] = (int)&FUN_00b1b104;
            *(int*)&v_l12[2] = -127547529;
            ((C_00677700*)t1006)->FUN_00677700((unsigned int)1, (unsigned int)(int)&v_l12, (unsigned int)0);
        }
        t1080 = *(int*)((char*)(int)self + 408) + t1031 * 4;
        t1079 = *(int*)(char*)t1080;
        if (t1006 != t1079) {
            if (t1006 != 0) {
                ((il2c_vc1*)t1006)->s0();
            }
            *(int*)(char*)t1080 = t1006;
            if (t1079 != 0) {
                ((il2c_vc2*)t1079)->s1();
            }
        }
        if (t1006 != 0) {
            ((il2c_vc3*)t1006)->s1();
        }
    }
    return t1006;
}
