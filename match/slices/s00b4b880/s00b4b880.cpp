// 0x00b4b880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4b590/s00b4b590.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" int __cdecl FUN_00b41ea0(...);
struct C_00c72d00 { int FUN_00c72d00(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b4b880(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1007;
    int t25;
    int t29;
    int t1013;
    int t1014;
    float t1016;
    int v_l8[2];
    int t30;
    int t27;
    int t1023;
    int t1029;
    t1005 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1005)));
    t25 = (int)(*(int*)((char*)(t1005) + 4));
    t29 = (int)FUN_00b41ea0((unsigned int)(t1007), (unsigned int)(t25), (unsigned int)((int)(a4)), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
    if (t29 == t25 || (t1013 = (int)(*(int*)((char*)((int)(a4)))), t1013 < (int)*(int*)((char*)(t29)))) {
        t1014 = (int)(*(int*)((char*)((int)(a4))));
        t1016 = (float)0;
        (*(int*)&v_l8[0]) = (int)(t1014);
        (*(float*)&v_l8[1]) = t1016;
        do {
            if (t29 != t25) {
                if (t1014 < (int)*(int*)((char*)(t29))) {
                    t30 = (int)((int)&v_l8);
                    t27 = (int)(t1007);
                    t29 = (int)FUN_00b41ea0((unsigned int)(t27), (unsigned int)(t29), (unsigned int)(t30), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
                    break;
                }
            }
            t30 = (int)((int)&v_l8);
            t27 = (int)(t29);
            t29 = (int)FUN_00b41ea0((unsigned int)(t27), (unsigned int)(t25), (unsigned int)(t30), (unsigned int)((int)(*(unsigned char*)((char*)(t1005) + 20))));
        } while (0);
        if (t29 == t25 || t1014 < (int)*(int*)((char*)(t29))) {
            t1023 = (int)(t1005);
            t29 = (int)((C_00c72d00*)(t1023))->FUN_00c72d00((unsigned int)(t29), (unsigned int)((int)((int)&v_l8)));
        }
    }
    t1029 = (int)(t29 + (int)4);
    return (int)(t1029);
}
