// 0x00ef7330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef6db0/s00ef6db0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
extern "C" int __stdcall FUN_00ef7330(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    unsigned char t1005;
    int t1006;
    int t1007;
    int t1008;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    il2c_f1 = 0;
    il2c_f2 = 0;
    if ((int)(a4) != (int)7) {
        if ((int)(a4) != (int)141) {
            if ((int)(a4) != (int)162) {
                if ((int)(a4) != (int)56) {
                    if ((int)(a4) == (int)36) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        il2c_f4 = 0;
                        if ((int)(a4) != (int)11) {
                            if ((int)(a4) != (int)116) {
                                if ((int)(a4) != (int)39) {
                                    il2c_f4 = 1;
                                }
                            }
                        }
                        if (il2c_f4 == 0) {
                            t1001 = (int)((int)30);
                            return (int)(t1001);
                        }
                        if ((int)(a4) != (int)60) {
                            il2c_f1 = 1;
                        }
                    }
                }
            }
        }
    }
    il2c_f3 = 0;
    if (il2c_f2 == 0) {
        if (il2c_f1 == 0) {
            t1002 = (int)((int)2);
            return (int)(t1002);
        }
        if ((int)(a4) != (int)23) {
            il2c_f3 = 1;
        }
    }
    if (il2c_f3 == 0) {
        t1003 = (int)((int)1);
        return (int)(t1003);
    }
    t1005 = (unsigned char)((int)((int)(a4)) != (int)((int)58));
    t1006 = (int)((int)(t1005) - (int)1);
    t1007 = (int)(t1006 & (int)2);
    t1008 = (int)(t1007);
    return (int)(t1008);
}

