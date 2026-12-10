// 0x011bd830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0117da60(...);
extern "C" int __cdecl FUN_0117fa60(...);
extern "C" int __cdecl FUN_01191250(...);
extern "C" int __cdecl FUN_011914c0(...);
extern "C" void __cdecl FUN_01191780(...);

extern "C" int __cdecl FUN_011bd830(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1008;
    int t1011;
    int t1014;
    int t1020;
    int t1023;
    int t1026;
    int t1029;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)0);
    if (t1002 == (int)0) {
        return (int)(((int)((int)0)));
    }
    t1008 = (int)((int)(a8));
    if (t1008 == (int)0) {
        t1011 = (int)FUN_0117da60((unsigned int)(t1002));
        t1014 = (int)(t1011);
    } else {
        t1014 = (int)(t1008);
    }
    if (t1014 == (int)0) {
        return (int)(((int)((int)0)));
    }
    t1020 = (int)(*(int*)((char*)(t1014)));
    if (t1020 <= (int)116) {
        if (t1020 != (int)116) {
            if (t1020 != (int)6) {
                if (t1020 == (int)28) {
                    t1003 = (int)(t1020 + (int)40);
                }
            } else {
                t1003 = (int)((int)49);
            }
        } else {
            t1003 = (int)((int)18);
        }
    } else if (t1020 == (int)408) {
        t1003 = (int)((int)88);
    }
    t1023 = (int)FUN_0117fa60((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))))))));
    t1026 = (int)FUN_011914c0((unsigned int)(t1023));
    if (t1026 != (int)6) {
        if (t1026 != (int)116) {
            if (t1026 == (int)408) {
                t1003 = (int)(t1003 | (int)1024);
            }
        } else {
            t1003 = (int)(t1003 | (int)512);
        }
    } else {
        t1003 = (int)(t1003 | (int)256);
    }
    t1029 = (int)FUN_01191250((unsigned int)(t1014));
    if (t1029 <= (int)128) {
        t1003 = (int)(t1003 | (int)4096);
    }
    if (t1008 == (int)0) {
        FUN_01191780((unsigned int)(t1014));
    }
    return (int)(((int)(t1003)));
}

