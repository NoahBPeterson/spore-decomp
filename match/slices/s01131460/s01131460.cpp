// 0x01131460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01130c50/s01130c50.cpp.
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e6268[];
struct C_0112c850 { void FUN_0112c850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_0113ec90(...);
extern "C" void __cdecl FUN_0113f750(...);
extern "C" void __cdecl FUN_0113f9b0(...);
struct C_011e7c70 { void FUN_011e7c70(unsigned int); };

extern "C" int __cdecl FUN_01131460(int a4)
{
    int t1002;
    int t1007;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    if ((int)(a4) != (int)0) {
        if ((int)*(int*)((char*)((int)(a4)) + 8) != (int)2) {
            t1002 = (int)(*(int*)((char*)((int)(a4)) + 176));
            FUN_0113f9b0((unsigned int)(t1002));
            t1007 = (int)(*(int*)((char*)((int)(a4)) + 176));
            FUN_0113f750((unsigned int)(t1007));
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 240));
            if (t1011 != (int)0) {
                t1012 = (int)(*(int*)((char*)((int)(a4)) + 224));
                ((C_011e7c70*)(t1012))->FUN_011e7c70((unsigned int)(t1011));
                *(int*)((char*)((int)(a4)) + 240) = (int)((int)0);
            }
            t1018 = (int)((int)(a4) + (int)184);
            t1019 = (int)((int)10);
            do {
                t1020 = (int)(*(int*)((char*)(t1018)));
                if (t1020 != (int)0) {
                    t1021 = (int)(*(int*)((char*)((int)(a4)) + 224));
                    ((C_011e7c70*)(t1021))->FUN_011e7c70((unsigned int)(t1020));
                    *(int*)((char*)(t1018)) = (int)((int)0);
                }
                t1018 = (int)(t1018 + (int)4);
                t1019 = (int)(t1019 - (int)1);
            } while (t1019 != (int)0);
            *(int*)((char*)((int)(a4)) + 8) = (int)((int)2);
        }
        if ((int)*(int*)((char*)((int)(a4)) + 252) != (int)0) {
            t1027 = (int)((int)(*(int*)g_016e6268));
            t1028 = (int)((int)(a4) + (int)244);
            if (t1028 == t1027) {
                t1029 = (int)(*(int*)((char*)(t1027)));
                *(int*)g_016e6268 = (int)(t1029);
            }
            t1030 = (int)(*(int*)((char*)(t1028) + 4));
            if (t1030 != (int)0) {
                t1031 = (int)(*(int*)((char*)(t1028)));
                *(int*)((char*)(t1030)) = (int)(t1031);
            }
            t1032 = (int)(*(int*)((char*)(t1028)));
            if (t1032 != (int)0) {
                t1033 = (int)(*(int*)((char*)(t1028) + 4));
                *(int*)((char*)(t1032) + 4) = (int)(t1033);
            }
            FUN_0113ec90((unsigned int)(t1028), (unsigned int)((int)16));
        }
        t1037 = (int)((int)(*(int*)g_016e61a8));
        ((C_0112c850*)(t1037))->FUN_0112c850((unsigned int)((int)(a4)), (unsigned int)((int)0));
    }
    t1041 = (int)((int)0);
    return (int)(t1041);
}

