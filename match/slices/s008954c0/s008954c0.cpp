// 0x008954c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00894440/s00894440.cpp.
extern "C" int __cdecl FUN_00894e80(...);
struct C_008950f0 { void FUN_008950f0(unsigned int); };
struct C_00895450 { int FUN_00895450(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_008954c0 { il2c_R FUN_008954c0(int a8, int a12); };
il2c_R D_008954c0::FUN_008954c0(int a8, int a12)
{
    int v_l8[2];
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    unsigned int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t3;
    int t1019;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1039;
    unsigned int t1041;
    int t1042;
    int t1046;
    int t20;
    int t1047;
    int t1048;
    int t1049;
    int t1051;
    int t1054;
    int t1058;
    int il2c_f1;
    t1005 = (int)((int)(this));
    t1006 = (int)(*(int*)((char*)((int)(a8))));
    t1007 = (int)(*(unsigned char*)((char*)(t1006)));
    t1009 = (int)((int)(-2128831035));
    if (t1007 != (int)0) {
        do {
            t1010 = (int)(t1009 * (int)16777619);
            t1006 = (int)(t1006 + (int)1);
            t1009 = (int)(t1010 ^ t1007);
            t1007 = (int)(*(unsigned char*)((char*)(t1006)));
        } while (t1007 != (int)0);
    }
    t1011 = (int)(*(volatile int*)((char*)(t1005) + 8));
    t1013 = (int)(t1009);
    t1015 = (unsigned int)((unsigned int)(t1013) % (unsigned int)(t1011));
    t1017 = (int)((int)(t1015));
    t1018 = (int)(((int*)((int)(*(int*)((char*)(t1005) + 4))))[(unsigned int)(t1017)]);
    t1019 = (int)((int*)((int)(*(int*)((char*)(t1005) + 4))) + (unsigned int)(t1017));
    (*(int*)&v_l8[0]) = (int)(t1019);
    il2c_f1 = 0;
    if (t1018 != (int)0) {
        for (;;) {
            t1021 = (int)FUN_00894e80((unsigned int)((int)(a8)), (unsigned int)(t1018));
            if ((unsigned char)(t1021) == (unsigned char)0) {
                t1018 = (int)(*(int*)((char*)(t1018) + 36));
                if (t1018 != (int)0) {
                    continue;
                }
            } else if (t1018 != (int)0) {
                il2c_f1 = 1;
                break;
            }
            break;
        }
    }
    if (il2c_f1 == 0) {
        t1024 = (int)(*(volatile int*)((char*)(t1005) + 12));
        t1025 = (int)(*(int*)((char*)(t1005) + 8));
        t1026 = (int)((int)&v_l8);
        t1027 = (int)(t1005 + (int)16);
        ((C_00921440*)(t1027))->FUN_00921440((unsigned int)(t1026), (unsigned int)(t1025), (unsigned int)(t1024), (unsigned int)((int)1));
        t1032 = (int)(t1005);
        t1033 = (int)((C_00895450*)(t1032))->FUN_00895450((unsigned int)((int)(a8)));
        t1036 = (int)(t1033);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1037 = (int)((*(int*)&v_l8[1]));
            t1039 = (int)(t1009);
            t1041 = (unsigned int)((unsigned int)(t1039) % (unsigned int)(t1037));
            t1042 = (int)(t1005);
            t1017 = (int)((int)(t1041));
            ((C_008950f0*)(t1042))->FUN_008950f0((unsigned int)(t1037));
        }
        t1046 = (int)(*(int*)((char*)(t1005) + 4));
        t20 = (int)(t1017 * (int)4);
        t1047 = (int)(t20);
        t1048 = (int)(*(int*)((char*)(t1047) + t1046));
        *(int*)((char*)(t1036) + 36) = (int)(t1048);
        t1049 = (int)(*(int*)((char*)(t1005) + 4));
        *(int*)((char*)(t1047) + t1049) = (int)(t1036);
        *(int*)((char*)(t1005) + 12) += (int)1;
        t1051 = (int)(*(int*)((char*)(t1005) + 4));
        t1054 = (int)(t1051 + t1047);
        return il2c_R((t1036), (t1054), ((int)1));
    }
    t1058 = (int)((*(int*)&v_l8[0]));
    return il2c_R((t1018), (t1058), ((int)0));
}
