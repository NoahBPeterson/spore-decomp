// 0x00d81340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d80a50/s00d80a50.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c12190 { void FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c12310 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c123f0 { int FUN_00c123f0(unsigned int); };
struct C_00c14f70 { int FUN_00c14f70(unsigned int, unsigned int, unsigned int); };
struct C_00c15150 { void FUN_00c15150(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_00d81340(int a4, int a8, int a12, int a16, int a20, int a24, int a28, float a32)
{
    int t1021;
    int t1024;
    float t1040;
    float t1041;
    int t1053;
    switch ((unsigned int)(((int)(*(int*)((char*)((int)(a24))))))) {
      case 0:
        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 2904)))) >> (int)9))) & (unsigned char)1)) == (unsigned char)0) {
            (((il2c_gm0*)(((int)((int)(a4) + (int)192))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 236))))();
        }
        ((C_00c12310*)(((int)((int)(a4)))))->FUN_00c12310((unsigned int)((int)40227211), (unsigned int)((int)(-1)), (unsigned int)((int)0));
        ((C_00c12190*)(((int)((int)(a4)))))->FUN_00c12190((unsigned int)((int)40227212), (unsigned int)((int)1), (unsigned int)((int)(-1)));
        if ((unsigned char)*(unsigned char*)((char*)((int)(a24)) + 28) != (unsigned char)0) {
            t1021 = (int)(*(int*)((char*)((int)(a24)) + 12));
            t1024 = (int)((C_00c14f70*)(((int)((int)(a4)))))->FUN_00c14f70((unsigned int)(((int)(*(int*)((char*)((int)(a24)) + 4)))), (unsigned int)(t1021), (unsigned int)(t1021));
            ((C_00b5f950*)(((int)((int)(a24) + (int)16))))->FUN_00b5f950((unsigned int)(t1024));
        }
        *(int*)((char*)((int)(a24))) = (int)((int)1);
      default:
        for (;;) {
            return (bool)((true));
          case 1:
            if (((int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)2048), (unsigned int)((int)0))) != (int)0) {
                continue;
            }
            t1040 = (float)(*(float*)((char*)((int)(a24)) + 32));
            t1041 = (float)(t1040 - (float)(a32));
            *(float*)((char*)((int)(a24)) + 32) = (float)(t1041);
            if (!(((float)((float)0)) > t1041)) {
                continue;
            }
            *(int*)((char*)((int)(a24))) = (int)((int)2);
            return (bool)((true));
          case 2:
            if ((int)*(int*)((char*)((int)(a24)) + 16) != (int)0) {
                ((C_00c15150*)(((int)((int)(a4)))))->FUN_00c15150((unsigned int)(((int)(*(int*)((char*)((int)(a24)) + 12)))), (unsigned int)((int)0));
                t1053 = (int)(*(int*)((char*)((int)(a24)) + 16));
                if (t1053 != (int)0) {
                    *(int*)((char*)((int)(a24)) + 16) = (int)((int)0);
                    ((il2c_vc1*)(t1053))->s1();
                }
            }
            ((C_00c12190*)(((int)((int)(a4)))))->FUN_00c12190((unsigned int)((int)40227213), (unsigned int)((int)1), (unsigned int)((int)(-1)));
            *(int*)((char*)((int)(a24))) = (int)((int)3);
            return (bool)((true));
          case 3:
            if ((unsigned char)(((int)((C_00c123f0*)((int)(a4)))->FUN_00c123f0((unsigned int)((int)0)))) != (unsigned char)0) {
                break;
            }
        }
        return (bool)((false));
    }
}
