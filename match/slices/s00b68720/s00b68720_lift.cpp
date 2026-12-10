// 0x00b68720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b68720/s00b68720.cpp, src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_01687348[];
struct C_00b72230 { int FUN_00b72230(unsigned int); };
struct C_00e31100 { int FUN_00e31100(); };

extern "C" int __cdecl FUN_00b68720(int a4)
{
    int t1003;
    int t1006;
    int v_l4;
    int t1008;
    int t1011;
    unsigned char t1012;
    float t1013;
    unsigned char t6;
    unsigned char t1021;
    int t1016;
    int t1024;
    t1003 = (int)((C_00e31100*)(((int)((int)(*(int*)g_01687348)))))->FUN_00e31100();
    t1006 = (int)((int)(*(int*)g_01687348));
    v_l4 = (int)(t1003);
    t1008 = (int)((C_00b72230*)(t1006))->FUN_00b72230((unsigned int)(((int)((int)&v_l4))));
    t1011 = (int)(t1008);
    if (t1011 != (int)0) {
        t1012 = (unsigned char)((unsigned char)(a4));
        do {
            t1013 = (float)((float)0);
            if ((int)*(int*)((char*)(t1011) + 4) != (int)0) {
                t6 = (unsigned char)(t1012 & (unsigned char)8);
                do {
                    if (t6 != (unsigned char)0) {
                        t1021 = (unsigned char)((int)(*(int*)((char*)(t1011) + 188)) != (int)((int)0));
                    } else {
                        if (((unsigned char)(t1012 & (unsigned char)2)) != (unsigned char)0) {
                            if ((int)*(int*)((char*)(t1011) + 80) == (int)0) {
                                continue;
                            }
                            if (((float)(*(float*)((char*)(t1011) + 68))) != t1013) {
                                continue;
                            }
                            t1016 = (int)(*(int*)((char*)(t1011) + 4));
                            return (int)(t1016);
                        }
                        if (((unsigned char)(t1012 & (unsigned char)4)) != (unsigned char)0) {
                            if ((int)*(int*)((char*)(t1011) + 80) == (int)0) {
                                continue;
                            }
                            if (((float)(*(float*)((char*)(t1011) + 68))) != t1013) {
                                t1016 = (int)(*(int*)((char*)(t1011) + 4));
                                return (int)(t1016);
                            }
                            continue;
                        }
                        if (((unsigned char)(t1012 & (unsigned char)16)) == (unsigned char)0) {
                            break;
                        }
                        t1021 = (unsigned char)((int)(*(int*)((char*)(t1011) + 288)) != (int)((int)0));
                    }
                    if (t1021 != (unsigned char)0) {
                        t1016 = (int)(*(int*)((char*)(t1011) + 4));
                        return (int)(t1016);
                    }
                } while (0);
            }
            t1024 = (int)((C_00b72230*)(((int)((int)(*(int*)g_01687348)))))->FUN_00b72230((unsigned int)(((int)((int)&v_l4))));
            t1011 = (int)(t1024);
        } while (t1011 != (int)0);
    }
    return (int)(((int)((int)0)));
}

