// 0x00fec590: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fec590/s00fec590.cpp, src/game/SPGonzago/SPMissionManager.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual int s30();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a1250(...);
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c45d30 { void FUN_00c45d30(unsigned int); };
struct C_00c470f0 { void FUN_00c470f0(unsigned int); };
struct C_00c47140 { void FUN_00c47140(unsigned int); };
struct C_00febb50 { void FUN_00febb50(unsigned int); };
struct C_00fec0a0 { int FUN_00fec0a0(); };
struct C_00fec0c0 { int FUN_00fec0c0(); };
struct C_00fec0e0 { int FUN_00fec0e0(); };
struct C_00fec100 { int FUN_00fec100(); };
struct C_00fec120 { int FUN_00fec120(); };
struct C_00fec140 { int FUN_00fec140(); };
struct C_00fec160 { int FUN_00fec160(); };
struct C_00fec180 { int FUN_00fec180(); };
struct C_00fec1a0 { int FUN_00fec1a0(); };
struct C_00fec1c0 { int FUN_00fec1c0(); };
struct C_00fec1e0 { int FUN_00fec1e0(); };
struct C_00fec200 { int FUN_00fec200(); };
struct C_00fec220 { int FUN_00fec220(); };
struct C_00fec240 { int FUN_00fec240(); };
struct C_00fec260 { int FUN_00fec260(); };
struct C_00fec280 { int FUN_00fec280(); };
struct C_00fec2a0 { int FUN_00fec2a0(); };
struct C_00fec2c0 { int FUN_00fec2c0(); };
struct C_00fec2e0 { int FUN_00fec2e0(); };
struct C_00fec300 { int FUN_00fec300(); };
struct C_00fec320 { int FUN_00fec320(); };
struct C_00fec340 { int FUN_00fec340(); };
struct C_00fec360 { int FUN_00fec360(); };
struct C_00fec380 { int FUN_00fec380(); };
struct C_00fec3a0 { int FUN_00fec3a0(); };

extern "C" int __stdcall FUN_00fec590(int arg1, int arg2, int arg3, int arg4)
{
    int n1;
    int r1;
    int r2 = FUN_00b3d300();
    int n2 = 0;
    if (r2 == n2) {
        return 0;
    }
    int n3 = n2;
    il2c_vc1* obj1 = (il2c_vc1*)FUN_0067de30();
    int n4 = n3;
    il2c_vc1* obj2 = obj1;
    if (n4 != n2) {
        il2c_vc0* r1015 = (il2c_vc0*)n3;
        n3 = n2;
        if (r1015 != 0) {
            r1015->s1();
        }
    }
    obj2->s11(arg1, 44964494, (int)&n3);
    int n5 = n3;
    int il2c_f1c = 0;
    int il2c_f2d = 0;
    int il2c_f3e = 0;
    if (n5 != n2) {
        int buf1[3];
        *&buf1[0] = n2;
        *&buf1[1] = n2;
        *&buf1[2] = n2;
        if ((unsigned char)FUN_006a1250(n5, -2025118282, &buf1) != 0) {
            int n6 = *&buf1[0];
            n1 = 0;
            switch (n6) {
              default:
                il2c_f1c = 1;
                break;
              case -1679982320:
                r1 = ((C_00fec260*)r2)->FUN_00fec260();
                do {
                    break;
                  case -1680779401:
                    r1 = ((C_00fec3a0*)r2)->FUN_00fec3a0();
                    break;
                  case -1856824256:
                    r1 = ((C_00fec340*)r2)->FUN_00fec340();
                    break;
                  case -1590072376:
                    r1 = ((C_00fec280*)r2)->FUN_00fec280();
                    break;
                  case -1498060304:
                    r1 = ((C_00fec200*)r2)->FUN_00fec200();
                    break;
                  case -1531927841:
                    r1 = ((C_00fec0e0*)r2)->FUN_00fec0e0();
                    break;
                  case -1479990119:
                    r1 = ((C_00fec1a0*)r2)->FUN_00fec1a0();
                    break;
                  case -996840793:
                    r1 = ((C_00fec100*)r2)->FUN_00fec100();
                    break;
                  case -1336264545:
                    r1 = ((C_00fec300*)r2)->FUN_00fec300();
                    break;
                  case -698355871:
                    r1 = ((C_00fec320*)r2)->FUN_00fec320();
                    break;
                  case 149908066:
                    r1 = ((C_00fec1e0*)r2)->FUN_00fec1e0();
                    break;
                  case -120426818:
                    r1 = ((C_00fec220*)r2)->FUN_00fec220();
                    break;
                  case 328105010:
                    r1 = ((C_00fec360*)r2)->FUN_00fec360();
                    break;
                  case 579523862:
                    r1 = ((C_00fec120*)r2)->FUN_00fec120();
                    break;
                  case 429005311:
                    r1 = ((C_00fec240*)r2)->FUN_00fec240();
                    break;
                  case 414484101:
                    r1 = ((C_00fec2a0*)r2)->FUN_00fec2a0();
                    break;
                  case 786652439:
                    r1 = ((C_00fec380*)r2)->FUN_00fec380();
                    break;
                  case 1057044067:
                    r1 = ((C_00fec0c0*)r2)->FUN_00fec0c0();
                    break;
                  case 823968015:
                    r1 = ((C_00fec0a0*)r2)->FUN_00fec0a0();
                    break;
                  case 1113986025:
                    r1 = ((C_00fec1c0*)r2)->FUN_00fec1c0();
                    break;
                  case 1170462185:
                    r1 = ((C_00fec180*)r2)->FUN_00fec180();
                    break;
                  case 1157518596:
                    r1 = ((C_00fec140*)r2)->FUN_00fec140();
                    break;
                  case 1406820192:
                    r1 = ((C_00fec2e0*)r2)->FUN_00fec2e0();
                    break;
                  case 2072526005:
                    r1 = ((C_00fec2c0*)r2)->FUN_00fec2c0();
                    break;
                  case 1615209827:
                    r1 = ((C_00fec160*)r2)->FUN_00fec160();
                } while (0);
                n1 = r1;
                if (n1 == n2) {
                    il2c_f2d = 1;
                    break;
                }
                ((C_00c470f0*)n1)->FUN_00c470f0(arg1);
                ((C_00c47140*)n1)->FUN_00c47140(arg2);
                ((C_00c45d30*)n1)->FUN_00c45d30(arg3);
                ((C_00febb50*)n1)->FUN_00febb50(arg4);
                if ((unsigned char)((il2c_vc2*)n1)->s30() != 0) {
                    il2c_f3e = 1;
                    break;
                }
                ((C_00b225d0*)r2)->FUN_00b225d0(n1);
            }
        }
        if (il2c_f3e == 0) {
            if (il2c_f2d == 0) {
                if (il2c_f1c == 0) {
                    int n7 = n3;
                    if (n7 != n2) {
                        ((il2c_vc3*)n7)->s1();
                    }
                }
            }
        }
    }
    if (il2c_f3e == 0) {
        if (il2c_f2d == 0) {
            if (il2c_f1c == 0) {
                return 0;
            }
        }
    }
    int n8 = n3;
    if (n8 != n2) {
        ((il2c_vc4*)n8)->s1();
    }
    return n1;
}
