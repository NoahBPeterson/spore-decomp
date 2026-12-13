// 0x00c735e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c72c60/s00c72c60.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct C_00c72d00 { int FUN_00c72d00(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d01260(...);

extern "C" int __fastcall FUN_00c735e0(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t25;
    int t26;
    int t1013;
    int t1014;
    int v_l8[2];
    int t28;
    int t27;
    int t1021;
    int t1027;
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005)));
    t25 = (int)(*(int*)((char*)(t1005) + 4));
    t26 = (int)FUN_00d01260((unsigned int)(t1007), (unsigned int)(t25), (unsigned int)((int)(a4)), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
    if (t26 == t25 || (t1013 = (int)(*(int*)((char*)((int)(a4)))), (unsigned int)(t1013) < (unsigned int)*(int*)((char*)(t26)))) {
        t1014 = (int)(*(int*)((char*)((int)(a4))));
        (*(int*)&v_l8[0]) = (int)(t1014);
        (*(unsigned char*)&v_l8[1]) = (unsigned char)((int)0);
        do {
            if (t26 != t25) {
                if ((unsigned int)(t1014) < (unsigned int)*(int*)((char*)(t26))) {
                    t28 = (int)((int)&v_l8);
                    t27 = (int)(t1007);
                    t26 = (int)FUN_00d01260((unsigned int)(t27), (unsigned int)(t26), (unsigned int)(t28), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
                    break;
                }
            }
            t28 = (int)((int)&v_l8);
            t27 = (int)(t26);
            t26 = (int)FUN_00d01260((unsigned int)(t27), (unsigned int)(t25), (unsigned int)(t28), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
        } while (0);
        if (t26 == t25 || (unsigned int)(t1014) < (unsigned int)*(int*)((char*)(t26))) {
            t1021 = (int)(t1005);
            t26 = (int)((C_00c72d00*)(t1021))->FUN_00c72d00((unsigned int)(t26), (unsigned int)((int)((int)&v_l8)));
        }
    }
    t1027 = (int)(t26 + (int)4);
    return (int)(t1027);
}
