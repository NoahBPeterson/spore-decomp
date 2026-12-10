// 0x009037a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00903400/s00903400.cpp.
#include <string.h>

static int FUN_009037a0(int t1008, int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1007;
    int t1010;
    int t1013;
    int t1015;
    int t1025;
    int t1027;
    int t1036;
    int t1038;
    int t1039;
    int t1043;
    int t1052;
    int t1053;
    int t1054;
    int il2c_f1;
    t1002 = (int)(*(unsigned short*)((char*)((int)(a12))));
    if ((unsigned short)(t1002) == (unsigned short)0) {
        if ((int)*(int*)((char*)((int)(a4))) != (int)0) {
            return (int)(((int)((int)28)));
        }
    }
    t1007 = (int)((int)0);
    if ((unsigned short)(t1002) != (unsigned short)0) {
        do {
            t1007 = (int)(t1007 + (int)1);
        } while ((unsigned short)*(unsigned short*)((char*)((int)(a12)) + (t1007)*2) != (unsigned short)0);
    }
    if ((unsigned short)*(unsigned short*)((char*)(t1008) + 472) != (unsigned short)0) {
        t1007 = (int)(t1007 + (int)1);
    }
    t1010 = (int)(*(int*)((char*)(t1008) + 376));
    do {
        il2c_f1 = 0;
        if (t1010 != (int)0) {
            if (t1007 > (int)*(int*)((char*)(t1010) + 24)) {
                t1013 = (int)(t1007 + (int)24);
                t1015 = (int)((int (__cdecl*)(int, int))(((int)(*(int*)((char*)(t1008) + 16)))))((int)(((int)(*(int*)((char*)(t1010) + 16)))), (int)(((int)(t1013 + t1013))));
                if (t1015 == (int)0) {
                    t1036 = (int)((int)1);
                    return (int)(t1036);
                }
                *(int*)((char*)(t1010) + 24) = (int)(t1013);
                *(int*)((char*)(t1010) + 16) = (int)(t1015);
            }
            *(int*)((char*)(t1008) + 376) = (int)(((int)(*(int*)((char*)(t1010) + 4))));
            break;
        } else {
            t1010 = (int)(((int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1008) + 12)))))((int)((int)28))));
            if (t1010 != (int)0) {
                t1025 = (int)(t1007 + (int)24);
                t1027 = (int)((int (__cdecl*)(int))(((int)(*(int*)((char*)(t1008) + 12)))))((int)(((int)(t1025 + t1025))));
                *(int*)((char*)(t1010) + 16) = (int)(t1027);
                if (t1027 != (int)0) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    ((void (__cdecl*)(int))(((int)(*(int*)((char*)(t1008) + 20)))))((int)(t1010));
                }
            }
        }
        if (il2c_f1 == 0) {
            t1036 = (int)((int)1);
            return (int)(t1036);
        }
        *(int*)((char*)(t1010) + 24) = (int)(t1025);
    } while (0);
    t1038 = (int)(*(int*)((char*)(t1010) + 16));
    *(int*)((char*)(t1010) + 20) = (int)(t1007);
    t1039 = (int)(t1007 + t1007);
    memcpy((void*)((unsigned int)(t1038)), (const void*)((unsigned int)((int)(a12))), (unsigned int)((unsigned int)(t1039)));
    t1043 = (int)(*(unsigned short*)((char*)(t1008) + 472));
    if ((unsigned short)(t1043) != (unsigned short)0) {
        *(unsigned short*)((char*)(((int)(*(int*)((char*)(t1010) + 16)))) + t1039 - 2) = (unsigned short)((unsigned short)(t1043));
    }
    *(int*)((char*)(t1010)) = (int)((int)(a4));
    *(int*)((char*)(t1010) + 12) = (int)((int)(a8));
    *(int*)((char*)(t1010) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
    do {
        if ((unsigned short)*(unsigned short*)((char*)((int)(a12))) == (unsigned short)0) {
            if ((int)(a4) == ((int)(((int)(*(int*)((char*)(t1008) + 356))) + (int)152))) {
                *(int*)((char*)((int)(a4)) + 4) = (int)((int)0);
                break;
            }
        }
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1010);
    } while (0);
    *(int*)((char*)(t1010) + 4) = (int)(((int)(*(int*)((char*)((int)(a16))))));
    *(int*)((char*)((int)(a16))) = (int)(t1010);
    if ((int)(a8) != (int)0) {
        t1052 = (int)(*(int*)((char*)(t1008) + 100));
        if (t1052 != (int)0) {
            t1053 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1054 = (int)(*(int*)((char*)((int)(a4))));
            ((void (__cdecl*)(int, int, int))(t1052))((int)(((int)(*(int*)((char*)(t1008) + 4)))), (int)(t1054), (int)(((int)(((int)(t1053) != (int)((int)0)) ? (int)((int)(a12)) : (int)((int)0)))));
        }
    }
    return (int)(((int)((int)0)));
}

extern "C" int __cdecl il2c_caller_009037a0(int t1008, int a4, int a8, int a12, int a16)
{
    return FUN_009037a0(t1008, a4, a8, a12, a16);
}
