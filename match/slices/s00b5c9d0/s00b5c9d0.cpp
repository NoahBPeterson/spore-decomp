// 0x00b5c9d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5b540/s00b5b540.cpp.
extern "C" void __cdecl FUN_00dbdba1(...);
extern "C" unsigned char g_01654bff[];
extern "C" unsigned char g_01654c02[];
extern "C" unsigned char g_01654c04[];
extern "C" unsigned char g_01654c06[];
extern "C" unsigned char g_01654c08[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_01654c11[];

extern "C" int __cdecl FUN_00b5c9d0(int a4)
{
    int t12;
    int t1001;
    int t1002;
    int t1003;
    int il2c_f1;
    t12 = (int)((int)(a4));
    do {
        il2c_f1 = 0;
        if ((unsigned int)(t12) <= (unsigned int)((int)g_01654c10)) {
            if (t12 == (int)g_01654c10) {
                break;
            }
            if ((unsigned int)(t12) <= (unsigned int)((int)g_01654c06)) {
                if ((unsigned int)(t12) >= (unsigned int)((int)g_01654c04)) {
                    break;
                }
                if (t12 != (int)14408609) {
                    if ((unsigned int)(t12) > (unsigned int)((int)g_01654bff)) {
                        if ((unsigned int)(t12) <= (unsigned int)((int)g_01654c02)) {
                            break;
                        }
                        t1001 = (int)((int)(-1));
                        return (int)(t1001);
                    }
                } else {
                    t1002 = (int)((int)&FUN_00dbdba1);
                    return (int)(t1002);
                }
            } else if (t12 == (int)g_01654c08) {
                break;
            }
        } else {
            if (t12 == (int)46977490) {
                break;
            }
            if (t12 == (int)(-1994983123)) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                if (t12 == (int)(-2)) {
                    break;
                }
            }
        }
        if (il2c_f1 == 0) {
            t1003 = (int)((int)(-1));
            return (int)(t1003);
        }
        t12 = (int)((int)g_01654c11);
    } while (0);
    return (int)(t12);
}

