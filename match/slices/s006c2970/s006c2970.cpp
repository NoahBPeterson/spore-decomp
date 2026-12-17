// 0x006c2970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006c1cd0/s006c1cd0.cpp, src/game/SPEngine/_at_006c0000.cpp.
extern "C" int __cdecl FUN_006c26f0(...);

extern "C" int __cdecl FUN_006c2970(int a4, int a8, int a12)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1019;
    int t1022;
    int t1026;
    int t1029;
    int t1032;
    int il2c_f1;
    int il2c_f2;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    t1007 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a8))));
    il2c_f1 = 0;
    il2c_f2 = 0;
    do {
        if ((unsigned int)(t1003) >= (unsigned int)(t1007)) {
            if ((unsigned int)(t1003) > (unsigned int)(t1007) || (unsigned int)(t1004) >= (unsigned int)(t1008)) {
                if (t1004 != t1008) {
                    break;
                }
                if (t1003 != t1007) {
                    break;
                }
                if ((unsigned __int64)*(__int64*)((char*)((int)(a4)) + 8) >= (unsigned __int64)*(__int64*)((char*)((int)(a8)) + 8)) {
                    break;
                }
            }
        }
        t1011 = (int)FUN_006c26f0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
        if ((unsigned char)(t1011) != (unsigned char)0) {
            il2c_f1 = 1;
            break;
        }
        t1014 = (int)FUN_006c26f0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)));
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1019 = (int)((int)(a12));
            return (int)(t1019);
        }
        il2c_f2 = 1;
        break;
    } while (0);
    if (il2c_f2 != 0) {
        t1022 = (int)((int)(a4));
        return (int)(t1022);
    }
    do {
        if (il2c_f1 == 0) {
            t1026 = (int)FUN_006c26f0((unsigned int)((int)(a4)), (unsigned int)((int)(a12)));
            if ((unsigned char)(t1026) != (unsigned char)0) {
                break;
            }
            t1029 = (int)FUN_006c26f0((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            t1032 = (int)((int)(a12));
            if ((unsigned char)(t1029) != (unsigned char)0) {
                return (int)(t1032);
            }
        }
        t1032 = (int)((int)(a8));
        return (int)(t1032);
    } while (0);
    t1022 = (int)((int)(a4));
    return (int)(t1022);
}
