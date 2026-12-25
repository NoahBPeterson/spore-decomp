// 0x00dae980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dae980/s00dae980.cpp, src/game/SPGonzago/SPTribeBehaviorTrees.cpp.
struct S8_00dae980;
struct S1_00dae980;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();

extern "C" float g_0147c218;
extern "C" float g_01581368;
extern "C" unsigned char g_01581374[];
extern "C" float g_01581378;
struct C_00b1f9d0 { int FUN_00b1f9d0(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b5f950 { void FUN_00b5f950(S1_00dae980*); };
struct C_00bc97f0 { void FUN_00bc97f0(S1_00dae980*, unsigned int, float, S1_00dae980*); };
struct C_00bfc5f0 { S1_00dae980* FUN_00bfc5f0(); };
struct C_00d00780 { void FUN_00d00780(float); };
struct C_00d05a20 { float FUN_00d05a20(unsigned int, unsigned int, unsigned int); };
struct C_00d06240 { double FUN_00d06240(unsigned int, unsigned int, unsigned int, float); };
extern "C" bool __cdecl FUN_00da6270(...);
extern "C" void __cdecl FUN_00da63e0(...);

struct S1_00dae980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
    char pad_4[712];
    float f_2cc;
};
struct S2_00dae980 {
    int f_0;
    int f_4;
};
struct S3_00dae980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    int FUN_00c12310(unsigned int, unsigned int, unsigned int);
    bool FUN_00c12400(unsigned int);
    S1_00dae980* FUN_00c22f50();
    int FUN_00c232d0();
    char pad_4[2888];
    S8_00dae980* f_b4c;
};
struct S5_00dae980 {
    char pad_0[2892];
    int f_b4c;
};
struct S8_00dae980 {
    char pad_0[1536];
    int f_600;
};
struct S9_00dae980 {
    char pad_0[420];
    int f_1a4;
    char pad_1a8[4];
    unsigned char f_1ac;
};
struct S10_00dae980 {
    bool FUN_00a75010();
};
extern "C" bool __cdecl FUN_00dae980(S3_00dae980* arg1, int arg2, int arg3, int arg4, int arg5, S2_00dae980* arg6)
{
    int t1019;
    S1_00dae980* obj1;
    bool ok1;
    int t1086;
    int t1087;
    S9_00dae980* obj2 = (S9_00dae980*)arg1->f_b4c->f_600;
    if (((S10_00dae980*)arg1->f_b4c->f_600)->FUN_00a75010()) {
        return false;
    }
    int r1 = arg1->FUN_00c232d0();
    int il2c_f1b = 0;
    int il2c_f2c = 0;
    if ((unsigned char)r1 != 0) {
        t1019 = (int)arg1 + 192;
        if ((unsigned char)((int)(((il2c_gm0*)(t1019))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1019))))) + 88))))()) != (unsigned char)0) {
            switch ((unsigned int)obj2->f_1a4) {
              default:
                il2c_f1b = 1;
                break;
              case 2:
                obj1 = 0;
                ((C_00bc97f0*)((int)arg1->f_b4c + 8))->FUN_00bc97f0(obj1, 32, g_0147c218, obj1);
                ok1 = FUN_00da6270(arg1, 22);
                _ReadWriteBarrier();
                return (bool)(unsigned char)ok1;
              case 1:
                if (!arg1->FUN_00c12400(arg6->f_4)) {
                    il2c_f2c = 1;
                    break;
                }
                obj2->f_1a4 = 2;
                return true;
              case 0:
                arg6->f_4 = arg1->FUN_00c12310(-1259686100, -1, 0);
                obj2->f_1a4 = 1;
                return true;
            }
        }
    }
    if (il2c_f2c == 0) {
        if (il2c_f1b == 0) {
            switch ((unsigned int)arg6->f_0) {
              case 2:
                if (arg1->FUN_00c12400(arg6->f_4)) {
                    return false;
                  case 1:
                    if (arg1->FUN_00c12400(arg6->f_4)) {
                        arg6->f_4 = arg1->FUN_00c12310(92143877, -1, 0);
                        arg6->f_0 = 2;
                        return true;
                      case 0:
                        t1086 = (int)arg1 + 192;
                        t1087 = (int)(((il2c_gm1*)(t1086))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1086))))) + 88))))();
                        if ((unsigned char)t1087 == 0) {
                            if (obj2->f_1ac == (unsigned char)t1087) {
                                obj2->f_1ac = 1;
                                float f1 = ((C_00d05a20*)FUN_00b3d2c0())->FUN_00d05a20(arg1->v19(), ((C_00b1f9d0*)FUN_00b3d300())->FUN_00b1f9d0(), 0);
                                float f2 = f1;
                                ((C_00d00780*)FUN_00b3d2c0())->FUN_00d00780(f1);
                                float f3 = g_01581368 - f2;
                                float f4 = f3;
                                if (f3 > 0.0f) {
                                    ((C_00d06240*)FUN_00b3d2c0())->FUN_00d06240(arg1->v19(), ((C_00b1f9d0*)FUN_00b3d300())->FUN_00b1f9d0(), 87084807, f4);
                                }
                                ((C_00b5f950*)((int)obj2 + 424))->FUN_00b5f950(arg1->FUN_00c22f50());
                                if (*g_01581374 != 0) {
                                    arg1->FUN_00c22f50()->f_2cc = g_01581378;
                                    S1_00dae980* obj3 = ((C_00bfc5f0*)FUN_00b3d300())->FUN_00bfc5f0();
                                    S2_00dae980* obj4 = (S2_00dae980*)arg1->FUN_00c22f50()->v36();
                                    int n1 = obj4->f_0;
                                    int n2 = obj4->f_4;
                                    int n3 = obj4->f_4;
                                    if (n1 != n2) {
                                        do {
                                            S5_00dae980* obj5 = (S5_00dae980*)*(int*)n1;
                                            FUN_00da63e0(obj5, obj3);
                                            ((C_00bc97f0*)(obj5->f_b4c + 8))->FUN_00bc97f0(0, 4194304, 5.0f, obj3);
                                            n1 += 4;
                                        } while (n1 != n3);
                                    }
                                    S2_00dae980* obj6 = (S2_00dae980*)obj3->v36();
                                    int n4 = obj6->f_0;
                                    int n5 = obj6->f_4;
                                    if (n4 != n5) {
                                        do {
                                            S5_00dae980* obj7 = (S5_00dae980*)*(int*)n4;
                                            FUN_00da63e0(obj7, arg1->FUN_00c22f50());
                                            ((C_00bc97f0*)(obj7->f_b4c + 8))->FUN_00bc97f0(0, 4194304, 5.0f, arg1->FUN_00c22f50());
                                            n4 += 4;
                                        } while (n4 != n5);
                                    }
                                }
                            }
                        }
                        int r2 = arg1->FUN_00c12310(1424674173, -1, 0);
                        arg6->f_0 = 1;
                        arg6->f_4 = r2;
                    }
                }
            }
        }
    }
    return true;
}
