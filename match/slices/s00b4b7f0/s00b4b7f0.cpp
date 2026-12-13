// 0x00b4b7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4b590/s00b4b590.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" int __cdecl FUN_00b41ea0(...);
struct C_00c797b0 { int FUN_00c797b0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b4b7f0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t24;
    int t25;
    int t1013;
    int t1014;
    int v_l8[2];
    int t29;
    int t26;
    int t1021;
    int t1027;
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005)));
    t24 = (int)(*(int*)((char*)(t1005) + 4));
    t25 = (int)FUN_00b41ea0((unsigned int)(t1007), (unsigned int)(t24), (unsigned int)((int)(a4)), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
    if (t25 == t24 || (t1013 = (int)(*(int*)((char*)((int)(a4)))), t1013 < (int)*(int*)((char*)(t25)))) {
        t1014 = (int)(*(int*)((char*)((int)(a4))));
        (*(int*)&v_l8[0]) = (int)(t1014);
        (*(int*)&v_l8[1]) = (int)((int)0);
        do {
            if (t25 != t24) {
                if (t1014 < (int)*(int*)((char*)(t25))) {
                    t29 = (int)((int)&v_l8);
                    t26 = (int)(t1007);
                    t25 = (int)FUN_00b41ea0((unsigned int)(t26), (unsigned int)(t25), (unsigned int)(t29), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
                    break;
                }
            }
            t29 = (int)((int)&v_l8);
            t26 = (int)(t25);
            t25 = (int)FUN_00b41ea0((unsigned int)(t26), (unsigned int)(t24), (unsigned int)(t29), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
        } while (0);
        if (t25 == t24 || t1014 < (int)*(int*)((char*)(t25))) {
            t1021 = (int)(t1005);
            t25 = (int)((C_00c797b0*)(t1021))->FUN_00c797b0((unsigned int)(t25), (unsigned int)((int)((int)&v_l8)));
        }
    }
    t1027 = (int)(t25 + (int)4);
    return (int)(t1027);
}
