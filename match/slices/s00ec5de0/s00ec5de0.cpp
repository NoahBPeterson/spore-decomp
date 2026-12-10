// 0x00ec5de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec51a0/s00ec51a0.cpp.
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_016c7aa4[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00ec4330 { void FUN_00ec4330(unsigned int); };
struct C_00ec5a60 { int FUN_00ec5a60(unsigned int, unsigned int, unsigned int); };
struct C_00ed8130 { void FUN_00ed8130(il2c_bv12); };

extern "C" bool __fastcall FUN_00ec5de0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    bool t1014;
    int t1018;
    bool t1022;
    int t1026;
    int t1027;
    int t15;
    bool t1038;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_00b5b800();
    if (t1005 != (int)g_01654c10) {
        if (t1005 == (int)46977490) {
            if ((unsigned char)(a8) == (unsigned char)0) {
                t1009 = (int)(t1004 + (int)(-20));
                t1010 = (int)(t1009);
                t1011 = (int)((C_00ec5a60*)(t1010))->FUN_00ec5a60((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)((int)0));
                if ((unsigned char)(t1011) != (unsigned char)0) {
                    if ((int)*(int*)((char*)(t1004) + 8) == (int)1) {
                        *(unsigned char*)((char*)(t1004) + 16) = (unsigned char)((int)1);
                        t1014 = true;
                        return (bool)(t1014);
                    }
                    t1018 = (int)(t1009);
                    ((C_00ec4330*)(t1018))->FUN_00ec4330((unsigned int)((int)(a4)));
                    t1022 = true;
                    return (bool)(t1022);
                }
            }
        }
    } else {
        t1026 = (int)((int)(*(int*)g_016c7aa4));
        if (t1026 != (int)0) {
            if ((int)*(int*)((char*)(t1026) + 204) == (int)1) {
                t1027 = (int)(*(int*)((char*)(t1026) + 20));
                if (t1027 != (int)0) {
                    t15 = (int)((int)(a4) + (int)0);
                    ((C_00ed8130*)(t1027))->FUN_00ed8130((*(il2c_bv12*)(t15)));
                }
            }
        }
    }
    t1038 = true;
    return (bool)(t1038);
}
