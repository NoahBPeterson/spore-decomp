// 0x00c3e2c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c3daa0/s00c3daa0.cpp, src/game/SPGonzago/_at_00c30000.cpp.
extern "C" unsigned char g_013f94d4[];
struct C_00b18460 { int FUN_00b18460(unsigned int); };
struct C_00c41d00 { int FUN_00c41d00(unsigned int); };

extern "C" int __fastcall FUN_00c3e2c0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1009;
    int t1011;
    int t1014;
    int t1015;
    int t1021;
    int t1024;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1004 = (int)((int)(self));
    il2c_f1 = 0;
    do {
        il2c_f2 = 0;
        il2c_f3 = 0;
        if ((int)(a4) <= (int)18615203) {
            if ((int)(a4) != (int)18615203) {
                if ((int)(a4) == (int)(-1363986764) || (int)(a4) == (int)(-297840274)) {
                    t1006 = (int)(t1004);
                    return (int)(t1006);
                }
            } else {
                if (t1004 == (int)0) {
                    break;
                }
                t1009 = (int)(t1004 + (int)1512);
                return (int)(t1009);
            }
        } else {
            if ((int)(a4) == (int)g_013f94d4) {
                il2c_f3 = 1;
            }
            if (il2c_f3 == 0) {
                if ((int)(a4) == (int)271189018) {
                    il2c_f2 = 1;
                }
            }
        }
        if (il2c_f3 == 0) {
            if (il2c_f2 == 0) {
                t1011 = (int)((C_00b18460*)((int)(self)))->FUN_00b18460((unsigned int)((int)(a4)));
                if (t1011 != (int)0) {
                    il2c_f1 = 1;
                    break;
                }
                t1014 = (int)(t1004 + (int)52);
                t1015 = (int)((C_00c41d00*)(t1014))->FUN_00c41d00((unsigned int)((int)(a4)));
                return (int)(t1015);
            }
            if (t1004 == (int)0) {
                break;
            }
            t1021 = (int)(t1004 + (int)1284);
            return (int)(t1021);
        }
        if (t1004 != (int)0) {
            t1024 = (int)(t1004 + (int)1312);
            return (int)(t1024);
        }
    } while (0);
    if (il2c_f1 == 0) {
        t1011 = (int)((int)0);
    }
    return (int)(t1011);
}
