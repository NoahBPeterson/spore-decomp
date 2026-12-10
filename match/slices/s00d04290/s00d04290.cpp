// 0x00d04290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00d03fd0 { int FUN_00d03fd0(unsigned int, unsigned int); };
struct C_00f41aa0 { int FUN_00f41aa0(unsigned int); };

extern "C" int __fastcall FUN_00d04290(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t13;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int v_l8[2];
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1033;
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)36);
    t1007 = (int)(t1005);
    t1008 = (int)((C_00d03fd0*)(t1007))->FUN_00d03fd0((unsigned int)(t1006), (unsigned int)((int)(a4)));
    t13 = (int)(t1008);
    if (t13 > (int)0) {
        t1012 = (int)(*(int*)((char*)(t1005) + 44));
        *(int*)((char*)(t1005) + 64) = (int)(t1012);
    }
    t1013 = (int)(*(int*)((char*)(t1005) + 160));
    t1014 = (int)(*(int*)((char*)(t1005) + 156));
    (*(int*)&v_l8[1]) = (int)(t1013);
    if (t1014 != t1013) {
        do {
            t1017 = (int)(*(int*)((char*)(t1014)));
            t1018 = (int)(t1014 + (int)4);
            t1019 = (int)(t1005);
            (*(int*)&v_l8[0]) = (int)(t1017);
            t1020 = (int)((C_00d03fd0*)(t1019))->FUN_00d03fd0((unsigned int)(t1018), (unsigned int)((int)(a4)));
            t1023 = (int)(t1020);
            if (t1023 > (int)0) {
                t1024 = (int)(*(int*)((char*)(t1014) + 12));
                t1025 = (int)((int)&v_l8);
                t1026 = (int)(t1005 + (int)180);
                t1027 = (int)((C_00f41aa0*)(t1026))->FUN_00f41aa0((unsigned int)(t1025));
                *(int*)((char*)(t1027)) = (int)(t1024);
            }
            t13 = (int)(t13 + t1023);
            t1014 = (int)(t1014 + (int)32);
        } while (t1014 != (*(int*)&v_l8[1]));
    }
    t1033 = (int)(t13);
    return (int)(t1033);
}
