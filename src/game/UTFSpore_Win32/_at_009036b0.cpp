// 0x009036b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00903400/s00903400.cpp.
#include <string.h>

// @ 0x009036b0
extern "C" bool __cdecl FUN_009036b0(int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int t2;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t10;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    bool t1035;
    bool t1040;
    char* __restrict rp_a4 = (char*)(a4);
    if (*(int*)(rp_a4 + 364) != (int)0) {
        t1004 = (int)(*(int*)(rp_a4 + 364));
        for (;;) {
            t1006 = (int)(*(int*)((char*)(t1004) + 24));
            t1007 = (int)(*(int*)((char*)(t1004) + 36));
            t2 = (int)(t1006 + t1006);
            t1008 = (int)(t2 + (int)2);
            t1009 = (int)(t1007 + t1008);
            if ((int)*(int*)((char*)(t1004) + 4) != t1009) {
                t1010 = (int)(*(int*)((char*)(t1004) + 8));
                t1011 = (int)(*(int*)((char*)(t1004) + 40));
                t1012 = (int)(t1010 + (int)1);
                t1013 = (int)(t1012 & (int)(-2));
                t1014 = (int)(t1013 + t1008);
                t1015 = (int)(t1011 - t1007);
                if (t1014 > t1015) {
                    t1017 = (int)(*(int*)(rp_a4 + 16));
                    t1018 = (int)((int (__cdecl*)(int, int))(t1017))((int)(t1007), (int)(t1014));
                    if (t1018 == (int)0) {
                        t1040 = false;
                        return (bool)(t1040);
                    }
                    t1021 = (int)(*(int*)((char*)(t1004) + 36));
                    if ((int)*(int*)((char*)(t1004) + 12) == t1021) {
                        *(int*)((char*)(t1004) + 12) = (int)(t1018);
                    }
                    t1022 = (int)(*(int*)((char*)(t1004) + 16));
                    if (t1022 != (int)0) {
                        t1023 = (int)(t1022 - t1021);
                        t1024 = (int)(t1023 >> (int)1);
                        t10 = (int)(t1024 * (int)2);
                        t1025 = (int)(t1018 + t10);
                        *(int*)((char*)(t1004) + 16) = (int)(t1025);
                    }
                    t1026 = (int)(t1018 + t1014);
                    *(int*)((char*)(t1004) + 36) = (int)(t1018);
                    *(int*)((char*)(t1004) + 40) = (int)(t1026);
                    t1009 = (int)(t1018 + t1008);
                }
                t1027 = (int)(*(int*)((char*)(t1004) + 8));
                t1028 = (int)(*(int*)((char*)(t1004) + 4));
                memcpy((void*)((unsigned int)(t1009)), (const void*)((unsigned int)(t1028)), (unsigned int)((unsigned int)(t1027)));
                *(int*)((char*)(t1004) + 4) = (int)(t1009);
                t1004 = (int)(*(int*)((char*)(t1004)));
                if (t1004 != (int)0) {
                    continue;
                }
            }
            break;
        }
    }
    t1035 = true;
    return (bool)(t1035);
}
