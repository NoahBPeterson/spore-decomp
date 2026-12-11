// 0x0088ec60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_bi_ii { int m0; int m1; __forceinline il2c_bi_ii(int p0, int p1) { m0 = p0; m1 = p1; } il2c_bi_ii(const il2c_bi_ii&); };

extern "C" unsigned char g_013cc2d8[];
extern "C" unsigned char g_013cc2dc[];
extern "C" unsigned char g_013cc50c[];
struct C_0088e8f0 { int FUN_0088e8f0(unsigned int, il2c_bi_ii); };

extern "C" int __fastcall FUN_0088ec60(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1029;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1022;
    int v_l8[2];
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1035;
    t1004 = (int)((int)(self));
    t1029 = (int)(t1004 + (int)12208);
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2d8))((unsigned int)(t1029));
    t1010 = (int)(*(int*)((char*)(t1004) + 652));
    t1011 = (int)(*(int*)((char*)(t1010)));
    t1012 = (int)((int)0);
    if (t1011 == (int)0) {
        t1010 = (int)(t1010 + (int)4);
        if ((int)*(int*)((char*)(t1010)) == t1012) {
            do {
                t1010 = (int)(t1010 + (int)4);
            } while ((int)*(int*)((char*)(t1010)) == t1012);
        }
        t1011 = (int)(*(int*)((char*)(t1010)));
    }
    t1015 = (int)(t1004 + (int)648);
    t1013 = (int)(*(int*)((char*)(t1015) + 8));
    t1014 = (int)(*(int*)((char*)(t1015) + 4));
    if (t1011 != (int)*(int*)((char*)(t1014) + (t1013)*4)) {
        do {
            t1017 = (int)(t1011 + (int)16);
            t1018 = (int)((int (__cdecl*)(...))(*(int*)g_013cc50c))(t1017, (int)(a4));
            if (t1018 == (int)0) {
                t1022 = (int)((int)&v_l8);
                t1023 = (int)(t1015);
                t1024 = (int)((C_0088e8f0*)(t1023))->FUN_0088e8f0((unsigned int)(t1022), (il2c_bi_ii((int)(t1011), (int)(t1010))));
                t1011 = (int)(*(int*)((char*)(t1024)));
                t1010 = (int)(*(int*)((char*)(t1024) + 4));
                t1012 = (int)(t1012 + (int)1);
            } else {
                t1011 = (int)(*(int*)((char*)(t1011) + 1228));
                if (t1011 == (int)0) {
                    do {
                        t1011 = (int)(*(int*)((char*)(t1010) + 4));
                        t1010 = (int)(t1010 + (int)4);
                    } while (t1011 == (int)0);
                }
            }
            t1027 = (int)(*(int*)((char*)(t1015) + 8));
            t1028 = (int)(*(int*)((char*)(t1015) + 4));
        } while (t1011 != (int)*(int*)((char*)(t1028) + (t1027)*4));
    }
    ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2dc))((unsigned int)(t1029));
    t1035 = (int)(t1012);
    return (int)(t1035);
}
