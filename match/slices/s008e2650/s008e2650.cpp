// 0x008e2650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e1d50/s008e1d50.cpp, src/game/UTFSpore_Win32/Document.cpp.
struct C_008e2430 { int FUN_008e2430(unsigned int, unsigned int, unsigned int); };
struct C_008e25d0 { int FUN_008e25d0(unsigned int, unsigned int); };
struct C_00928ba0 { int FUN_00928ba0(unsigned int); };

extern "C" int __fastcall FUN_008e2650(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1006;
    int t1010;
    int t1012;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1037;
    int t1041;
    t1004 = (int)((int)(self));
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1006 = (int)((C_008e25d0*)((int)(self)))->FUN_008e25d0((unsigned int)(a4), (unsigned int)((int)(-1)));
        t1010 = (int)(t1004);
        a4 = (int)(t1006);
        t1012 = (int)((C_008e25d0*)(t1010))->FUN_008e25d0((unsigned int)(a8), (unsigned int)((int)(-1)));
        a8 = (int)(t1012);
    }
    if (a8 != (int)0) {
        if (a4 != (int)0) {
            t1016 = (int)(*(int*)((char*)(t1004) + 16));
            t1017 = (int)(t1016 - (int)*(int*)((char*)(t1004) + 20));
            t1019 = (int)(t1017 - (int)32);
            t1020 = (int)(t1004 + (int)8);
            if (t1019 >= (int)0 || (t1021 = (int)(t1020), t1022 = (int)((C_00928ba0*)(t1021))->FUN_00928ba0((unsigned int)((int)32)), (unsigned char)(t1022) != (unsigned char)0)) {
                t1025 = (int)(*(int*)((char*)(t1020) + 12));
                t1026 = (int)(t1025 + (int)32);
                *(int*)((char*)(t1020) + 12) = (int)(t1026);
                *(int*)((char*)(t1020) + 16) = (int)(t1026);
                if (t1025 != (int)0) {
                    t1027 = (int)((C_008e2430*)(t1025))->FUN_008e2430((unsigned int)(t1004), (unsigned int)(a4), (unsigned int)(a8));
                    return (int)(t1027);
                }
            }
            t1037 = (int)((int)0);
            return (int)(t1037);
        }
    }
    t1041 = (int)((int)0);
    return (int)(t1041);
}

