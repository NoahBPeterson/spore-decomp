// 0x00f401a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f3fd90/s00f3fd90.cpp.
struct C_00f40090 { int FUN_00f40090(unsigned int); };

extern "C" bool __fastcall FUN_00f401a0(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    bool t1007;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 140));
    t1007 = true;
    if (t1006 != (int)0) {
        t1007 = ((int)((unsigned char)(((int)((C_00f40090*)((int)(self)))->FUN_00f40090((unsigned int)(t1006))))) != (int)((int)0));
    }
    t1011 = (int)(*(int*)((char*)(t1005) + 16));
    t1012 = (int)(*(int*)((char*)(t1011) + 11300));
    if ((unsigned int)(t1012) < (unsigned int)1073741823) {
        t1014 = (int)(((int)(t1012 * (int)568)) + (int)*(int*)((char*)(t1011) + 11280));
    } else {
        t1014 = (int)(*(int*)((char*)(t1011) + 11284));
    }
    t1015 = (int)(*(int*)((char*)(t1011) + 11284));
    t1016 = (int)(t1014);
    if (t1015 != t1014) {
        do {
            t1019 = (int)((C_00f40090*)(((int)(t1005))))->FUN_00f40090((unsigned int)(((int)(t1016 + (int)4))));
            do {
                if (t1007 != (unsigned char)0) {
                    if ((unsigned char)(t1019) != (unsigned char)0) {
                        t1007 = true;
                        break;
                    }
                }
                t1007 = false;
            } while (0);
            for (;;) {
                t1022 = (int)(t1016);
                t1016 = (int)(t1016 + (int)568);
                if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1022))))) >> (int)30))) & (unsigned char)1)) == (unsigned char)0) {
                    if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1016))))) >> (int)31))) & (unsigned char)1)) != (unsigned char)0) {
                        continue;
                    }
                }
                break;
            }
        } while (t1015 != t1016);
    }
    return (t1007);
}

