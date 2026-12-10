// 0x008e0eb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Manager.cpp.
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_005f8700 { int FUN_005f8700(unsigned int, unsigned int); };
struct C_008db3d0 { void FUN_008db3d0(unsigned int, unsigned int); };
struct C_008e0390 { void FUN_008e0390(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_008e0eb0(char* self, int edx_unused, int a4)
{
    int t1003;
    int v_l44[4];
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int v_l28[7];
    int t1018;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1037;
    t1003 = (int)((int)&v_l44);
    t1005 = (int)((int)(self));
    ((C_008db3d0*)((int)(self)))->FUN_008db3d0((unsigned int)(t1003), (unsigned int)(a4));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)((*(int*)&v_l44[0]));
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)12);
        return (int)(t1013);
    }
    t1015 = (int)((int)g_01667bac);
    (*(int*)&v_l44[0]) = (int)(t1015);
    (*(int*)&v_l44[1]) = (int)(t1015);
    t1016 = (int)((int)&v_l44);
    t1017 = (int)((int)&v_l28);
    (*(int*)&v_l44[2]) = (int)((int)g_01667bae);
    t1018 = (int)((C_005f8700*)(t1017))->FUN_005f8700((unsigned int)(a4), (unsigned int)(t1016));
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    t1022 = (int)((int)&v_l44);
    t1023 = (int)(t1005);
    ((C_008e0390*)(t1023))->FUN_008e0390((unsigned int)(t1022), (unsigned int)(t1018), (unsigned int)(a4));
    t1027 = (int)((*(int*)&v_l28[5]));
    t1028 = (int)((*(int*)&v_l28[3]));
    t1029 = (int)((*(int*)&v_l44[0]));
    t1030 = (int)(t1027 - t1028);
    t1031 = (int)(t1030 & (int)(-2));
    t1032 = (int)(t1029 + (int)12);
    if (t1031 > (int)2) {
        if (t1028 != (int)0) {
            FUN_00f47380((unsigned int)(t1028));
        }
    }
    t1037 = (int)(t1032);
    return (int)(t1037);
}

