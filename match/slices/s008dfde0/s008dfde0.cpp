// 0x008dfde0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_008dee90 { void FUN_008dee90(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_009215c0(...);

extern "C" int __fastcall FUN_008dfde0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1005;
    int t1007;
    unsigned char t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    unsigned char t1021;
    int t1022;
    int t1023;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1043;
    int t1050;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    t1005 = (int)((int)(a8));
    t1007 = (int)(t1002 + (int)4);
    t1008 = (unsigned char)((int)1);
    if (t1003 != (int)0) {
        t1009 = (int)(*(int*)((char*)(t1005) + 12));
        do {
            t1010 = (int)(*(int*)((char*)(t1003) + 28));
            if (t1010 != t1009) {
                t1008 = (unsigned char)((int)(t1010) < (int)(t1009));
            } else {
                t1011 = (int)(*(int*)((char*)(t1005)));
                t1012 = (int)(*(int*)((char*)(t1003) + 16));
                if (t1011 != t1012) {
                    t1008 = (unsigned char)((unsigned int)(t1011) < (unsigned int)(t1012));
                } else {
                    t1013 = (int)(*(int*)((char*)(t1005) + 4));
                    t1014 = (int)(*(int*)((char*)(t1003) + 20));
                    if (t1013 != t1014) {
                        t1008 = (unsigned char)((unsigned int)(t1013) < (unsigned int)(t1014));
                    } else {
                        t1015 = (int)(*(int*)((char*)(t1005) + 8));
                        t1008 = (unsigned char)((unsigned int)(t1015) < (unsigned int)(*(int*)((char*)(t1003) + 24)));
                    }
                }
            }
            t1007 = (int)(t1003);
            if (t1008 != (unsigned char)0) {
                t1003 = (int)(*(int*)((char*)(t1003) + 4));
            } else {
                t1003 = (int)(*(int*)((char*)(t1003)));
            }
        } while (t1003 != (int)0);
    }
    t1016 = (int)(t1007);
    if (t1008 != (unsigned char)0) {
        if (t1007 != (int)*(int*)((char*)(t1002) + 8)) {
            t1007 = (int)FUN_009215c0((unsigned int)(t1007));
        } else {
            t1022 = (int)((int)&a8);
            t1023 = (int)(t1002);
            ((C_008dee90*)(t1023))->FUN_008dee90((unsigned int)(t1022), (unsigned int)(t1007), (unsigned int)(t1005), (unsigned int)((int)0));
            t1028 = (int)((int)(a8));
            *(int*)((char*)((int)(a4))) = (int)(t1028);
            *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)1);
            return (int)((int)(a4));
        }
    }
    t1019 = (int)(*(int*)((char*)(t1007) + 28));
    t1020 = (int)(*(int*)((char*)(t1005) + 12));
    if (t1020 != t1019) {
        t1021 = (unsigned char)((int)(t1020) < (int)(t1019));
    } else {
        t1032 = (int)(*(int*)((char*)(t1007) + 16));
        t1033 = (int)(*(int*)((char*)(t1005)));
        if (t1032 != t1033) {
            t1021 = (unsigned char)((unsigned int)(t1032) < (unsigned int)(t1033));
        } else {
            t1034 = (int)(*(int*)((char*)(t1007) + 20));
            t1035 = (int)(*(int*)((char*)(t1005) + 4));
            if (t1034 != t1035) {
                t1021 = (unsigned char)((unsigned int)(t1034) < (unsigned int)(t1035));
            } else {
                t1036 = (int)(*(int*)((char*)(t1007) + 24));
                t1021 = (unsigned char)((unsigned int)(t1036) < (unsigned int)(*(int*)((char*)(t1005) + 8)));
            }
        }
    }
    if (t1021 != (unsigned char)0) {
        t1037 = (int)((int)&a8);
        t1038 = (int)(t1002);
        ((C_008dee90*)(t1038))->FUN_008dee90((unsigned int)(t1037), (unsigned int)(t1016), (unsigned int)(t1005), (unsigned int)((int)0));
        t1043 = (int)((int)(a8));
        *(int*)((char*)((int)(a4))) = (int)(t1043);
        *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)1);
        return (int)((int)(a4));
    }
    *(int*)((char*)((int)(a4))) = (int)(t1007);
    *(unsigned char*)((char*)((int)(a4)) + 4) = (unsigned char)((int)0);
    t1050 = (int)((int)(a4));
    return (int)(t1050);
}
